// FUN_0c8b9fd8 @ 0xc8b9fd8  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9fd8(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  uint *puVar13;
  byte *pbVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  uint *puVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint *puVar21;
  int *piVar22;
  uint uVar23;
  uint uVar24;
  undefined4 *unaff_r7;
  uint *puVar25;
  uint *puVar26;
  int *piVar27;
  byte *pbVar28;
  int *piVar29;
  byte *pbVar30;
  uint *puVar31;
  bool bVar32;
  char cVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float unaff_s16;
  undefined6 uVar37;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  FUN_0c688864();
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4f) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x51],unaff_r7[0x4f] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x48) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4a],unaff_r7[0x48] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x41) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x43],unaff_r7[0x41] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3a) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3c],unaff_r7[0x3a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f) < 0) goto LAB_0c8b9f62;
LAB_0c8b7a86:
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x33) << 0x1f)) goto LAB_0c8b7a86;
LAB_0c8b9f62:
    FUN_0c688864(unaff_r7[0x35],unaff_r7[0x33] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2e],unaff_r7[0x2c] & 0xfffffffe);
  }
  puVar15 = (uint *)0x0;
  puVar12 = (uint *)0x2;
  piVar27 = (int *)0x2013d2f4;
  unaff_r7[0x1c] = &UNK_0c973199;
  unaff_r7[0x1e] = 0;
  unaff_r7[0x1d] = &UNK_0c971dc9;
  *(undefined1 *)(unaff_r7 + 0x21) = 2;
  unaff_r7[0x23] = &UNK_0c9730e5;
  unaff_r7[0x1b] = 0x108;
  unaff_r7[0x24] = &UNK_0c971de9;
  puVar13 = puRam2013d2f8;
  unaff_r7[0x22] = 0xba;
  unaff_r7[0x25] = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 2;
  if (puVar13 != (uint *)0x0) {
    do {
      puVar12 = puRam2013d2f4;
      puRam2013d2f4[(int)puVar15] = 0;
      puVar26 = puRam2013d2fc;
      puVar15 = (uint *)((int)puVar15 + 1);
    } while (puVar13 != puVar15);
    puRam2013d2fc = (uint *)0x0;
    uRam2013d300 = 0;
    if (puVar26 != (uint *)0x0) {
      puVar6 = unaff_r7 + 0x22;
      puVar13 = puVar12;
      puVar15 = puVar26;
      do {
        puVar25 = puVar15;
        puVar21 = puVar25 + 2;
        puVar25[2] = puVar6[-7];
        puVar25[3] = puVar6[-6];
        puVar25[4] = puVar6[-5];
        unaff_r7[7] = puVar6;
        FUN_0c15daf8(puVar25 + 5,puVar6 + -4);
        puVar5 = (uint *)*puVar21;
        *(byte *)(puVar25 + 8) = *(byte *)(puVar6 + -1);
        puVar15 = (uint *)*puVar25;
        puVar25[1] = (uint)puVar5;
        puVar20 = puRam2013d2f8;
        puVar18 = puRam2013d2f4;
        if (puRam2013d2f8 == (uint *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d300 + 1) / fRam2013d304,0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (puVar12 < (uint *)0x2) {
            puVar13 = (uint *)FUN_0c689664(8);
            if (puRam2013d2f4 != (uint *)0x0) {
              puVar12 = (uint *)0x2;
              puVar26 = puRam2013d2f4;
              puRam2013d2f4 = puVar13;
              goto LAB_0c8b93aa;
            }
            puVar12 = (uint *)0x2;
            puRam2013d2f4 = puVar13;
            *puVar13 = 0;
            puRam2013d2f8 = (uint *)0x2;
LAB_0c8b93c6:
            iVar7 = 4;
            do {
              pbVar28 = (byte *)((int)puRam2013d2f4 + iVar7);
              pbVar28[0] = 0;
              puVar13 = puRam2013d2fc;
              pbVar28[1] = 0;
              pbVar28[2] = 0;
              pbVar28[3] = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar12 * 4);
            puVar21 = puRam2013d2f8;
            if (puRam2013d2fc != (uint *)0x0) {
              pbVar28 = (byte *)((int)puVar12 + -1);
              puVar26 = (uint *)puRam2013d2fc[1];
              if (((uint)pbVar28 & (uint)puVar12) != 0) {
                if (puVar12 <= puVar26) {
                  puVar26 = (uint *)((int)puVar26 - (int)puVar12 * ((uint)puVar26 / (uint)puVar12));
                }
                puRam2013d2f4[(int)puVar26] = 0x2013d2fc;
                puVar18 = (uint *)*puVar13;
joined_r0x0c8b9404:
                puVar21 = puRam2013d2f8;
                if (puVar18 != (uint *)0x0) {
                  do {
                    puVar20 = (uint *)puVar18[1];
                    if (puVar12 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
                    }
                    if (puVar20 != puVar26) {
                      if (puRam2013d2f4[(int)puVar20] != 0) goto code_r0x0c8b9416;
                      puRam2013d2f4[(int)puVar20] = (uint)puVar13;
                    }
                    puVar5 = (uint *)*puVar18;
                    puVar26 = puVar20;
                    puVar13 = puVar18;
                    puVar18 = puVar5;
                    puVar21 = puRam2013d2f8;
                    if (puVar5 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8b9456;
              }
              goto LAB_0c8b9dae;
            }
          }
          else {
            if (puVar12 == (uint *)0x0) {
              puVar12 = (uint *)0x1;
            }
            puVar18 = (uint *)((int)puVar12 + -1);
            if (((uint)puVar18 & (uint)puVar12) != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
            cVar33 = (uint *)0x3fffffff < puVar12;
            if ((bool)cVar33) goto LAB_0c8ba4d6;
            puVar13 = (uint *)FUN_0c689664((int)puVar12 << 2);
            bVar32 = puRam2013d2f4 != (uint *)0x0;
            puVar26 = puRam2013d2f4;
            puRam2013d2f4 = puVar13;
            if (bVar32) {
LAB_0c8b93aa:
              FUN_0c688864(puVar26,(int)puRam2013d2f8 << 2);
            }
            puRam2013d2f8 = puVar12;
            *puRam2013d2f4 = 0;
            if (puVar12 != (uint *)0x1) goto LAB_0c8b93c6;
            puVar21 = puRam2013d2f8;
            if (puRam2013d2fc == (uint *)0x0) goto LAB_0c8b9456;
            pbVar28 = (byte *)0x0;
            puVar26 = (uint *)puRam2013d2fc[1];
LAB_0c8b9dae:
            puVar12 = puRam2013d2fc;
            puRam2013d2f4[(uint)puVar26 & (uint)pbVar28] = 0x2013d2fc;
            uVar23 = (uint)puVar26 & (uint)pbVar28;
            puVar13 = (uint *)*puVar12;
            while (puVar26 = puVar13, puVar21 = puRam2013d2f8, puVar26 != (uint *)0x0) {
              uVar24 = puVar26[1] & (uint)pbVar28;
              if (uVar24 != uVar23) {
                if (puRam2013d2f4[uVar24] == 0) {
                  puRam2013d2f4[uVar24] = (uint)puVar12;
                }
                else {
                  *puVar12 = *puVar26;
                  *puVar26 = *(uint *)puRam2013d2f4[uVar24];
                  *(uint **)puRam2013d2f4[uVar24] = puVar26;
                  uVar24 = uVar23;
                  puVar26 = puVar12;
                }
              }
              uVar23 = uVar24;
              puVar12 = puVar26;
              puVar13 = (uint *)*puVar26;
            }
          }
LAB_0c8b9456:
          pbVar28 = (byte *)((int)puVar21 + -1);
          puVar5 = (uint *)puVar25[1];
          puVar13 = (uint *)((uint)puVar21 & (uint)pbVar28);
          puVar20 = puVar21;
          puVar18 = puRam2013d2f4;
LAB_0c8b9466:
          if (puVar13 == (uint *)0x0) goto LAB_0c8b97d6;
          if (puVar20 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
          }
          puVar19 = (undefined4 *)puVar18[(int)puVar5];
          if (puVar19 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
          *puVar25 = (uint)puRam2013d2fc;
          puRam2013d2fc = puVar25;
          puRam2013d2f4[(int)puVar5] = 0x2013d2fc;
          puVar26 = puRam2013d2f4;
          puVar12 = puVar13;
          if (*puVar25 != 0) {
            puVar12 = *(uint **)(*puVar25 + 4);
            if (puVar13 == (uint *)0x0) {
              puVar12 = (uint *)((uint)puVar12 & (uint)pbVar28);
            }
            else if (puVar20 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)puVar20 * ((uint)puVar12 / (uint)puVar20));
            }
            puRam2013d2f4[(int)puVar12] = (uint)puVar25;
            puVar12 = puVar26;
          }
        }
        else {
          pbVar28 = (byte *)((int)puRam2013d2f8 + -1);
          puVar13 = (uint *)((uint)puRam2013d2f8 & (uint)pbVar28);
          if (puVar13 == (uint *)0x0) {
            unaff_r7[6] = (uint *)((uint)puVar5 & (uint)pbVar28);
            puVar12 = (uint *)((uint)puVar5 & (uint)pbVar28);
LAB_0c8b7b4a:
            piVar16 = (int *)puRam2013d2f4[(int)puVar12];
            puVar18 = puRam2013d2f4;
            if (piVar16 == (int *)0x0) goto LAB_0c8b98ec;
LAB_0c8b7b58:
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) goto LAB_0c8b98ec;
            puVar31 = (uint *)unaff_r7[6];
            if (puVar13 == (uint *)0x0) {
              do {
                while (puVar18 = puVar13, puVar5 != (uint *)piVar16[1]) {
                  if ((puVar31 != (uint *)((uint)pbVar28 & (uint)piVar16[1])) ||
                     (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8b9704;
                }
                puVar12 = (uint *)piVar16[2];
                puVar26 = puVar13;
                if (puVar12 == (uint *)*puVar21) goto LAB_0c8b7bae;
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
            else {
              unaff_r7[6] = puVar13;
              do {
                puVar12 = (uint *)piVar16[1];
                if (puVar5 == puVar12) {
                  puVar12 = (uint *)*puVar21;
                  puVar26 = puVar18;
                  if (puVar12 == (uint *)piVar16[2]) goto LAB_0c8b7bae;
                }
                else {
                  if (puVar20 <= puVar12) {
                    puVar18 = (uint *)((uint)puVar12 / (uint)puVar20);
                    puVar12 = (uint *)((int)puVar12 - (int)puVar20 * (int)puVar18);
                  }
                  if (puVar31 != puVar12) break;
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
              puVar13 = (uint *)unaff_r7[6];
            }
LAB_0c8b9704:
            fVar35 = (float)(uRam2013d300 + 1);
            fVar34 = (float)puVar20 * fRam2013d304;
            if (fVar35 != fVar34 && fVar35 < fVar34 == (NAN(fVar35) || NAN(fVar34)))
            goto LAB_0c8b972e;
            puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
            puVar18 = puRam2013d2f4;
            goto LAB_0c8b9466;
          }
          if (puVar5 < puRam2013d2f8) {
            unaff_r7[6] = puVar5;
            puVar12 = puVar5;
            goto LAB_0c8b7b4a;
          }
          iVar7 = (int)puVar5 - (int)puRam2013d2f8 * ((uint)puVar5 / (uint)puRam2013d2f8);
          unaff_r7[6] = iVar7;
          piVar16 = (int *)puVar18[iVar7];
          if (piVar16 != (int *)0x0) goto LAB_0c8b7b58;
LAB_0c8b98ec:
          fVar35 = (float)(uRam2013d300 + 1);
          if (-1 < (int)((uint)((float)puVar20 * fRam2013d304 < fVar35) << 0x1f)) goto LAB_0c8b9466;
LAB_0c8b972e:
          puVar5 = (uint *)((int)puVar20 * 2);
          puVar26 = puVar18;
          if (puVar20 < (uint *)0x3) {
            fVar34 = (float)FPRoundInt(fVar35 / fRam2013d304,0x20,1,0);
            puVar12 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (puVar12 < (uint *)((int)puVar5 + 1)) {
              puVar12 = (uint *)((int)puVar5 + 1);
            }
            puVar18 = (uint *)((int)puVar12 + -1);
            if (((uint)puVar18 & (uint)puVar12) == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
            puVar12 = (uint *)FUN_0c14b6ec(puVar12);
            puVar20 = puRam2013d2f8;
LAB_0c8b9762:
            if (puVar20 < puVar12) goto LAB_0c8b9390;
            puVar21 = puVar20;
            if (puVar12 < puVar20) goto LAB_0c8b976c;
            goto LAB_0c8b9456;
          }
          fVar34 = (float)FPRoundInt(fVar35 / fRam2013d304,0x20,1,0);
          puVar18 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (puVar13 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          puVar12 = puVar5;
          if (puVar5 < puVar18) {
            puVar12 = puVar18;
          }
          if (puVar12 != (uint *)0x1) {
            puVar18 = (uint *)((int)puVar12 + -1);
            if (((uint)puVar18 & (uint)puVar12) != 0) goto LAB_0c8b99ac;
            goto LAB_0c8b9762;
          }
          puVar12 = (uint *)0x2;
LAB_0c8b976c:
          fVar34 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
          puVar5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
          puVar26 = puVar12;
          if (((uint *)0x2 < puVar20) &&
             (puVar18 = (uint *)((int)puVar20 + -1), ((uint)puVar18 & (uint)puVar20) == 0)) {
            if ((uint *)0x1 < puVar5) {
              puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar5 + -1)));
              puVar5 = (uint *)(1 << ((uint)puVar18 & 0xff));
              if (puVar12 < puVar5) goto LAB_0c8b9bf8;
              goto LAB_0c8b9bfe;
            }
            puVar18 = puVar5;
            if (puVar5 <= puVar12) goto LAB_0c8b97a2;
            puVar26 = (uint *)0x1;
LAB_0c8b9c06:
            puVar13 = (uint *)FUN_0c689664((int)puVar26 * 4);
            puVar12 = puRam2013d2f4;
            bVar32 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar13;
            if (bVar32) {
              FUN_0c688864(puVar12,(int)puRam2013d2f8 << 2);
            }
            pbVar28 = (byte *)0x0;
            puRam2013d2f8 = puVar26;
            *puRam2013d2f4 = 0;
            if (puVar26 == (uint *)0x1) {
              puVar21 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                puVar12 = (uint *)puRam2013d2fc[1];
LAB_0c8ba374:
                puVar13 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar12 & (uint)pbVar28] = 0x2013d2fc;
                uVar23 = (uint)puVar12 & (uint)pbVar28;
                puVar12 = (uint *)*puVar13;
                while (puVar26 = puVar12, puVar21 = puRam2013d2f8, puVar26 != (uint *)0x0) {
                  uVar24 = puVar26[1] & (uint)pbVar28;
                  if (uVar24 != uVar23) {
                    if (puRam2013d2f4[uVar24] == 0) {
                      puRam2013d2f4[uVar24] = (uint)puVar13;
                    }
                    else {
                      *puVar13 = *puVar26;
                      *puVar26 = *(uint *)puRam2013d2f4[uVar24];
                      *(uint **)puRam2013d2f4[uVar24] = puVar26;
                      uVar24 = uVar23;
                      puVar26 = puVar13;
                    }
                  }
                  uVar23 = uVar24;
                  puVar13 = puVar26;
                  puVar12 = (uint *)*puVar26;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar28 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar28[0] = 0;
                puVar13 = puRam2013d2fc;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar26 * 4 != iVar7);
              puVar21 = puRam2013d2f8;
              if (puRam2013d2fc != (uint *)0x0) {
                pbVar28 = (byte *)((int)puVar26 + -1);
                puVar12 = (uint *)puRam2013d2fc[1];
                if (((uint)pbVar28 & (uint)puVar26) == 0) goto LAB_0c8ba374;
                if (puVar26 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar26 * ((uint)puVar12 / (uint)puVar26));
                }
                puRam2013d2f4[(int)puVar12] = 0x2013d2fc;
LAB_0c8b9c74:
                puVar20 = puVar13;
                puVar18 = puVar12;
                puVar13 = (uint *)*puVar20;
                puVar21 = puRam2013d2f8;
                if (puVar13 != (uint *)0x0) {
                  while( true ) {
                    puVar12 = (uint *)puVar13[1];
                    if (puVar26 <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)puVar26 * ((uint)puVar12 / (uint)puVar26));
                    }
                    if (puVar12 == puVar18) goto LAB_0c8b9c74;
                    if (puRam2013d2f4[(int)puVar12] == 0) break;
                    *puVar20 = *puVar13;
                    *puVar13 = *(uint *)puRam2013d2f4[(int)puVar12];
                    *(uint **)puRam2013d2f4[(int)puVar12] = puVar13;
                    puVar13 = (uint *)*puVar20;
                    puVar21 = puRam2013d2f8;
                    if (puVar13 == (uint *)0x0) goto LAB_0c8b9456;
                  }
                  puRam2013d2f4[(int)puVar12] = (uint)puVar20;
                  goto LAB_0c8b9c74;
                }
              }
            }
            goto LAB_0c8b9456;
          }
          puVar5 = (uint *)FUN_0c14b6ec(puVar5);
          if (puVar12 < puVar5) {
LAB_0c8b9bf8:
            puVar21 = puRam2013d2f8;
            puVar26 = puVar5;
            if (puVar20 <= puVar5) goto LAB_0c8b9456;
LAB_0c8b9bfe:
            cVar33 = (uint *)0x3fffffff < puVar26;
            if ((bool)cVar33) goto LAB_0c8ba4d6;
            goto LAB_0c8b9c06;
          }
LAB_0c8b97a2:
          puVar5 = puRam2013d2f4;
          if (puVar12 != (uint *)0x0) goto LAB_0c8b9bfe;
          if (puRam2013d2f4 == (uint *)0x0) {
            puVar18 = (uint *)0x0;
            puRam2013d2f4 = puVar12;
          }
          else {
            puRam2013d2f4 = puVar12;
            FUN_0c688864(puVar5,(int)puRam2013d2f8 << 2);
            puVar18 = puRam2013d2f4;
          }
          puVar20 = (uint *)0x0;
          pbVar28 = (byte *)0xffffffff;
          puVar5 = (uint *)puVar25[1];
          puRam2013d2f8 = puVar12;
LAB_0c8b97d6:
          puVar5 = (uint *)((uint)puVar5 & (uint)pbVar28);
          puVar19 = (undefined4 *)puVar18[(int)puVar5];
          puVar13 = (uint *)0x0;
          if (puVar19 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
          puVar12 = (uint *)*puVar19;
          *puVar25 = (uint)puVar12;
          *puVar19 = puVar25;
        }
        uRam2013d300 = uRam2013d300 + 1;
        puVar26 = puVar18;
LAB_0c8b7bae:
        if (puVar15 == (uint *)0x0) goto LAB_0c8b7bfa;
        puVar6 = puVar6 + 7;
        puVar13 = puVar12;
      } while (unaff_r7 + 0x30 != puVar6);
      puVar13 = (uint *)*puVar15;
      puVar12 = (uint *)(uint)(byte)puVar15[5];
      if ((int)puVar12 << 0x1f < 0) goto LAB_0c8b7be2;
      while (FUN_0c688864(puVar15,0x24), puVar15 = puVar13, puVar13 != (uint *)0x0) {
        while( true ) {
          puVar13 = (uint *)*puVar15;
          puVar12 = (uint *)(uint)(byte)puVar15[5];
          if (-1 < (int)puVar12 << 0x1f) break;
LAB_0c8b7be2:
          FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
          FUN_0c688864(puVar15,0x24);
          puVar15 = puVar13;
          if (puVar13 == (uint *)0x0) goto LAB_0c8b7bfa;
        }
      }
LAB_0c8b7bfa:
      if ((undefined4 *)unaff_r7[7] == unaff_r7 + 0x29) {
LAB_0c8b7c06:
        puVar12 = unaff_r7 + 0x29;
        if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
          bVar1 = *(byte *)(unaff_r7 + 0x1e);
        }
        else {
          bVar1 = *(byte *)(unaff_r7 + 0x1e);
        }
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
        }
        puVar6 = (undefined4 *)FUN_0c689664(0x10);
        unaff_r7[0x12] = 0xe;
        *(undefined1 *)((int)puVar6 + 0xe) = 0;
        unaff_r7[0x14] = &UNK_0c971e09;
        unaff_r7[0x13] = puVar6;
        uVar2 = uRam2cca6e68;
        uVar8 = uRam2cca6e64;
        puVar6[2] = uRam2cca6e6c;
        uVar3 = uRam2cca6e70;
        *puVar6 = uVar8;
        puVar6[1] = uVar2;
        *(undefined2 *)(puVar6 + 3) = uVar3;
        unaff_r7[0x11] = 0x11;
        *(undefined1 *)(unaff_r7 + 0x15) = 2;
        puVar6 = (undefined4 *)FUN_0c689664(0x10);
        piVar27 = (int *)0x2013d2e0;
        unaff_r7[0x16] = 0x11;
        *(undefined1 *)((int)puVar6 + 0xd) = 0;
        unaff_r7[0x19] = &UNK_0c972509;
        unaff_r7[0x18] = puVar6;
        unaff_r7[0x17] = 0xd;
        uVar2 = uRam2cca6e78;
        uVar8 = uRam2cca6e74;
        iVar7 = iRam2013d2e4;
        puVar6[2] = uRam2cca6e7c;
        uVar4 = uRam2cca6e80;
        *(undefined1 *)(unaff_r7 + 0x1a) = 2;
        *puVar6 = uVar8;
        puVar6[1] = uVar2;
        *(undefined1 *)(puVar6 + 3) = uVar4;
        if (iVar7 != 0) {
          iVar17 = 0;
          do {
            *(undefined4 *)(iRam2013d2e0 + iVar17 * 4) = 0;
            puVar13 = puRam2013d2e8;
            iVar17 = iVar17 + 1;
          } while (iVar7 != iVar17);
          puRam2013d2e8 = (uint *)0x0;
          uRam2013d2ec = 0;
          if (puVar13 != (uint *)0x0) {
            unaff_s16 = 0.0;
            puVar25 = (uint *)0x5bd1e995;
            puVar18 = unaff_r7 + 0x11;
            *unaff_r7 = puVar12;
            goto LAB_0c8b7cb8;
          }
        }
        unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
        puVar26 = (uint *)0x5bd1e995;
        unaff_r7[7] = unaff_r7[5] + 1;
        unaff_r7[1] = puVar12;
        do {
          pbVar28 = (byte *)unaff_r7[7];
          if ((int)((uint)pbVar28[-1] << 0x1f) < 0) {
            uVar23 = *(uint *)(pbVar28 + 3);
            pbVar28 = *(byte **)(pbVar28 + 7);
          }
          else {
            uVar23 = (uint)(*(byte *)unaff_r7[5] >> 1);
          }
          pbVar30 = pbVar28;
          uVar24 = uVar23;
          uVar10 = uVar23;
          if (3 < uVar23) {
            do {
              pbVar14 = pbVar30 + 4;
              uVar10 = uVar10 * 0x5bd1e995 ^
                       (*(int *)pbVar30 * 0x5bd1e995 ^ (uint)(*(int *)pbVar30 * 0x5bd1e995) >> 0x18)
                       * 0x5bd1e995;
              pbVar30 = pbVar14;
            } while (pbVar28 + (uVar23 - 4 & 0xfffffffc) + 4 != pbVar14);
            pbVar30 = pbVar28 + (uVar23 - 4 & 0xfffffffc) + 4;
            uVar24 = uVar23 & 3;
          }
          if (uVar24 == 2) {
LAB_0c8b8518:
            uVar10 = uVar10 ^ (uint)pbVar30[1] << 8;
LAB_0c8b82f4:
            uVar10 = (*pbVar30 ^ uVar10) * 0x5bd1e995;
          }
          else {
            if (uVar24 == 3) {
              uVar10 = uVar10 ^ (uint)pbVar30[2] << 0x10;
              goto LAB_0c8b8518;
            }
            if (uVar24 == 1) goto LAB_0c8b82f4;
          }
          uVar24 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
          puVar12 = (uint *)piVar27[1];
          puVar20 = (uint *)(uVar24 ^ uVar24 >> 0xf);
          if (puVar12 == (uint *)0x0) {
            unaff_r7[6] = 0;
          }
          else {
            pbVar30 = (byte *)((int)puVar12 + -1);
            unaff_r7[4] = (uint)puVar12 & (uint)pbVar30;
            if (((uint)puVar12 & (uint)pbVar30) == 0) {
              puVar5 = (uint *)((uint)puVar20 & (uint)pbVar30);
            }
            else {
              puVar5 = puVar20;
              if (puVar12 <= puVar20) {
                puVar5 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
              }
            }
            piVar16 = *(int **)(*piVar27 + (int)puVar5 * 4);
            unaff_r7[6] = (int)puVar5 << 2;
            puVar25 = puVar5;
            if ((piVar16 != (int *)0x0) && (piVar16 = (int *)*piVar16, piVar16 != (int *)0x0)) {
              unaff_r7[2] = pbVar30;
              unaff_r7[3] = pbVar28;
              do {
                puVar13 = (uint *)piVar16[1];
                if (puVar20 != puVar13) {
                  if (unaff_r7[4] == 0) {
                    do {
                      if ((puVar5 != (uint *)((uint)puVar13 & unaff_r7[2])) ||
                         (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0)) goto LAB_0c8b838e;
                      puVar13 = (uint *)piVar16[1];
                    } while (puVar20 != puVar13);
                  }
                  else {
                    do {
                      if (puVar12 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
                      }
                      if ((puVar5 != puVar13) || (piVar16 = (int *)*piVar16, piVar16 == (int *)0x0))
                      goto LAB_0c8b838e;
                      puVar13 = (uint *)piVar16[1];
                    } while (puVar20 != puVar13);
                  }
                }
                bVar1 = *(byte *)(piVar16 + 2);
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  if ((piVar16[3] == uVar23) &&
                     (iVar7 = FUN_0c130b48(piVar16[4],unaff_r7[3],uVar23), iVar7 == 0))
                  goto LAB_0c8b841c;
                }
                else if (uVar23 == bVar1 >> 1) {
                  if (uVar23 == 0) goto LAB_0c8b841c;
                  pcVar11 = (char *)(unaff_r7[3] + -1);
                  piVar29 = piVar16 + 2;
                  while( true ) {
                    piVar29 = (int *)((int)piVar29 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)piVar29 != *pcVar11) break;
                    if ((char *)((int)(piVar16 + 2) + ((uint)(bVar1 >> 1) - (int)piVar29)) ==
                        (char *)0x0) goto LAB_0c8b841c;
                  }
                }
                piVar16 = (int *)*piVar16;
              } while (piVar16 != (int *)0x0);
            }
          }
LAB_0c8b838e:
          piVar16 = (int *)FUN_0c689664(0x1c);
          puVar15 = (uint *)(piVar16 + 2);
          if (puVar15 != (uint *)0x0) {
            puVar13 = (uint *)unaff_r7[7];
            puVar18 = (uint *)(uint)*(byte *)((int)puVar13 + -1);
            if ((int)puVar18 << 0x1f < 0) {
              puVar25 = *(uint **)((int)puVar13 + 3);
              uVar8 = *(undefined4 *)((int)puVar13 + 7);
              if (puVar25 < (uint *)0xb) {
                *(char *)(piVar16 + 2) = (char)((int)puVar25 << 1);
                iVar7 = (int)piVar16 + 9;
              }
              else {
                cVar33 = (uint *)0xffffffee < puVar25;
                unaff_r7[3] = uVar8;
                if ((uint *)0xffffffef < puVar25) goto LAB_0c8ba4d6;
                unaff_r7[4] = (uint)(puVar25 + 4) & 0xfffffff0;
                iVar7 = FUN_0c689664((uint)(puVar25 + 4) & 0xfffffff0);
                uVar23 = unaff_r7[4];
                piVar16[4] = iVar7;
                piVar16[2] = uVar23 | 1;
                uVar8 = unaff_r7[3];
                piVar16[3] = (int)puVar25;
              }
              func_0x0c4c7d80(iVar7,uVar8,(byte *)((int)puVar25 + 1));
            }
            else {
              iVar7 = *(int *)((int)puVar13 + 3);
              iVar17 = *(int *)((int)puVar13 + 7);
              *puVar15 = *(uint *)((int)puVar13 + -1);
              piVar16[3] = iVar7;
              piVar16[4] = iVar17;
            }
            iVar7 = *(int *)(unaff_r7[7] + 0xf);
            piVar16[5] = *(int *)(unaff_r7[7] + 0xb);
            piVar16[6] = iVar7;
          }
          fVar34 = (float)piVar27[4];
          fVar36 = (float)(piVar27[3] + 1);
          fVar35 = (float)puVar12 * fVar34;
          puVar13 = (uint *)0x0;
          piVar16[1] = (int)puVar20;
          *piVar16 = 0;
          puVar5 = puVar25;
          if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
            if (puVar12 == (uint *)0x0) {
              puVar18 = (uint *)0x1;
              goto LAB_0c8b8548;
            }
            iVar7 = *piVar27;
            iVar17 = unaff_r7[6];
LAB_0c8b8400:
            piVar29 = *(int **)(iVar7 + iVar17);
            if (piVar29 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
            *piVar16 = piVar27[2];
            iVar17 = unaff_r7[6];
            piVar27[2] = (int)piVar16;
            *(undefined4 *)(iVar7 + iVar17) = 0x2013d2e8;
            if (*piVar16 != 0) {
              puVar13 = *(uint **)(*piVar16 + 4);
              if (((uint)puVar12 & (uint)((int)puVar12 + -1)) == 0) {
                puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar12 + -1));
              }
              else if (puVar12 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
              }
              *(int **)(*piVar27 + (int)puVar13 * 4) = piVar16;
            }
          }
          else {
            puVar18 = (uint *)((int)puVar12 * 2);
            if (puVar12 < (uint *)0x3) {
              puVar18 = (uint *)((int)puVar18 + 1);
            }
            else if (((uint)((int)puVar12 + -1) & (uint)puVar12) != 0) {
              puVar18 = (uint *)((int)puVar18 + 1);
            }
LAB_0c8b8548:
            fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
            puVar15 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (puVar15 < puVar18) {
              puVar15 = puVar18;
            }
            if (puVar15 == (uint *)0x1) {
              puVar12 = (uint *)piVar27[1];
              if ((uint *)0x1 < puVar12) {
                puVar15 = (uint *)0x2;
                puVar18 = (uint *)0x1;
                goto LAB_0c8b89b4;
              }
              puVar6 = (undefined4 *)FUN_0c689664(8);
              iVar7 = *piVar27;
              *piVar27 = (int)puVar6;
              if (iVar7 != 0) {
                puVar15 = (uint *)0x2;
                goto LAB_0c8b8592;
              }
              puVar15 = (uint *)0x2;
              *puVar6 = 0;
              piVar27[1] = 2;
LAB_0c8b85ae:
              iVar7 = 4;
              do {
                *(undefined4 *)(*piVar27 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while (iVar7 != (int)puVar15 * 4);
              piVar29 = (int *)piVar27[2];
              if (piVar29 != (int *)0x0) {
                pbVar28 = (byte *)((int)puVar15 + -1);
                puVar12 = (uint *)piVar29[1];
                if (((uint)pbVar28 & (uint)puVar15) != 0) {
                  if (puVar15 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15)
                                      );
                  }
                  *(undefined4 *)(*piVar27 + (int)puVar12 * 4) = 0x2013d2e8;
                  piVar22 = (int *)*piVar29;
joined_r0x0c8b85ec:
                  if (piVar22 != (int *)0x0) {
                    do {
                      piVar9 = piVar22;
                      puVar13 = (uint *)piVar9[1];
                      if (puVar15 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar15 * ((uint)puVar13 / (uint)puVar15));
                      }
                      if (puVar13 != puVar12) {
                        if (*(int *)(*piVar27 + (int)puVar13 * 4) != 0) goto code_r0x0c8b85fe;
                        *(int **)(*piVar27 + (int)puVar13 * 4) = piVar29;
                      }
                      piVar22 = (int *)*piVar9;
                      piVar29 = piVar9;
                      puVar12 = puVar13;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b863a;
                }
LAB_0c8b8e9a:
                *(undefined4 *)(*piVar27 + ((uint)puVar12 & (uint)pbVar28) * 4) = 0x2013d2e8;
                uVar23 = (uint)puVar12 & (uint)pbVar28;
                piVar22 = (int *)*piVar29;
                while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                  uVar24 = piVar9[1] & (uint)pbVar28;
                  if (uVar24 != uVar23) {
                    if (*(int *)(*piVar27 + uVar24 * 4) == 0) {
                      *(int **)(*piVar27 + uVar24 * 4) = piVar29;
                    }
                    else {
                      *piVar29 = *piVar9;
                      *piVar9 = **(int **)(*piVar27 + uVar24 * 4);
                      **(undefined4 **)(*piVar27 + uVar24 * 4) = piVar9;
                      piVar9 = piVar29;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  piVar29 = piVar9;
                  piVar22 = (int *)*piVar9;
                }
              }
LAB_0c8b863a:
              puVar12 = (uint *)piVar27[1];
              puVar5 = puVar25;
            }
            else {
              puVar18 = (uint *)((int)puVar15 + -1);
              if (((uint)puVar18 & (uint)puVar15) != 0) {
                puVar15 = (uint *)FUN_0c14b6ec(puVar15);
              }
              puVar12 = (uint *)piVar27[1];
              if (puVar12 < puVar15) {
                cVar33 = (uint *)0x3fffffff < puVar15;
                if ((bool)cVar33) goto LAB_0c8ba4d6;
                puVar6 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
                iVar7 = *piVar27;
                *piVar27 = (int)puVar6;
                if (iVar7 != 0) {
LAB_0c8b8592:
                  FUN_0c688864(iVar7,piVar27[1] << 2);
                  puVar6 = (undefined4 *)*piVar27;
                }
                pbVar28 = (byte *)0x0;
                piVar27[1] = (int)puVar15;
                *puVar6 = 0;
                if (puVar15 != (uint *)0x1) goto LAB_0c8b85ae;
                piVar29 = (int *)piVar27[2];
                if (piVar29 != (int *)0x0) {
                  puVar12 = (uint *)piVar29[1];
                  goto LAB_0c8b8e9a;
                }
                goto LAB_0c8b863a;
              }
LAB_0c8b89b4:
              if (puVar15 < puVar12) {
                fVar34 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],0x20,1,0);
                puVar25 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((puVar12 < (uint *)0x3) ||
                   (puVar18 = (uint *)((int)puVar12 + -1), ((uint)puVar18 & (uint)puVar12) != 0)) {
                  puVar5 = (uint *)FUN_0c14b6ec();
                  if (puVar15 < puVar5) {
LAB_0c8b8ad2:
                    puVar25 = puVar5;
                    if (puVar12 <= puVar5) goto LAB_0c8b863a;
                  }
                  else {
LAB_0c8b90e6:
                    puVar25 = puVar15;
                    if (puVar15 == (uint *)0x0) {
                      iVar7 = *piVar27;
                      *piVar27 = 0;
                      if (iVar7 == 0) {
                        piVar27[1] = 0;
                        iVar7 = 0;
                      }
                      else {
                        FUN_0c688864(iVar7,piVar27[1] << 2);
                        iVar7 = *piVar27;
                        piVar27[1] = 0;
                      }
                      iVar17 = (int)puVar20 << 2;
                      puVar12 = (uint *)0x0;
                      unaff_r7[6] = iVar17;
                      goto LAB_0c8b8400;
                    }
                  }
LAB_0c8b89fe:
                  cVar33 = (uint *)0x3fffffff < puVar25;
                  if ((bool)cVar33) goto LAB_0c8ba4d6;
                }
                else {
                  if ((uint *)0x1 < puVar25) {
                    puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar25 + -1)));
                    puVar5 = (uint *)(1 << ((uint)puVar18 & 0xff));
                    puVar25 = puVar15;
                    if (puVar15 < puVar5) goto LAB_0c8b8ad2;
                    goto LAB_0c8b89fe;
                  }
                  if (puVar25 <= puVar15) goto LAB_0c8b90e6;
                  puVar25 = (uint *)0x1;
                }
                puVar6 = (undefined4 *)FUN_0c689664((int)puVar25 * 4);
                iVar7 = *piVar27;
                *piVar27 = (int)puVar6;
                if (iVar7 == 0) {
                  piVar27[1] = (int)puVar25;
                }
                else {
                  FUN_0c688864(iVar7,piVar27[1] << 2);
                  puVar6 = (undefined4 *)*piVar27;
                  piVar27[1] = (int)puVar25;
                }
                pbVar28 = (byte *)0x0;
                *puVar6 = 0;
                if (puVar25 == (uint *)0x1) {
                  piVar29 = (int *)piVar27[2];
                  if (piVar29 != (int *)0x0) {
                    puVar12 = (uint *)piVar29[1];
LAB_0c8ba20a:
                    *(undefined4 *)(*piVar27 + ((uint)puVar12 & (uint)pbVar28) * 4) = 0x2013d2e8;
                    uVar23 = (uint)puVar12 & (uint)pbVar28;
                    piVar22 = (int *)*piVar29;
                    while (piVar9 = piVar22, piVar9 != (int *)0x0) {
                      uVar24 = piVar9[1] & (uint)pbVar28;
                      if (uVar24 != uVar23) {
                        if (*(int *)(*piVar27 + uVar24 * 4) == 0) {
                          *(int **)(*piVar27 + uVar24 * 4) = piVar29;
                        }
                        else {
                          *piVar29 = *piVar9;
                          *piVar9 = **(undefined4 **)(*piVar27 + uVar24 * 4);
                          **(int **)(*piVar27 + uVar24 * 4) = (int)piVar9;
                          piVar9 = piVar29;
                          uVar24 = uVar23;
                        }
                      }
                      uVar23 = uVar24;
                      piVar29 = piVar9;
                      piVar22 = (int *)*piVar9;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)(*piVar27 + iVar7) = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar25 * 4 != iVar7);
                  piVar29 = (int *)piVar27[2];
                  if (piVar29 != (int *)0x0) {
                    pbVar28 = (byte *)((int)puVar25 + -1);
                    puVar12 = (uint *)piVar29[1];
                    if (((uint)pbVar28 & (uint)puVar25) == 0) goto LAB_0c8ba20a;
                    if (puVar25 <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)puVar25 * ((uint)puVar12 / (uint)puVar25));
                    }
                    *(undefined4 *)(*piVar27 + (int)puVar12 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
                    puVar13 = puVar12;
                    piVar22 = piVar29;
                    piVar29 = (int *)*piVar22;
                    if (piVar29 != (int *)0x0) {
                      while( true ) {
                        puVar12 = (uint *)piVar29[1];
                        if (puVar25 <= puVar12) {
                          puVar12 = (uint *)((int)puVar12 -
                                            (int)puVar25 * ((uint)puVar12 / (uint)puVar25));
                        }
                        if (puVar12 == puVar13) goto LAB_0c8b8a7a;
                        if (*(int *)(*piVar27 + (int)puVar12 * 4) == 0) break;
                        *piVar22 = *piVar29;
                        *piVar29 = **(int **)(*piVar27 + (int)puVar12 * 4);
                        **(undefined4 **)(*piVar27 + (int)puVar12 * 4) = piVar29;
                        piVar29 = (int *)*piVar22;
                        if (piVar29 == (int *)0x0) goto LAB_0c8b863a;
                      }
                      *(int **)(*piVar27 + (int)puVar12 * 4) = piVar22;
                      goto LAB_0c8b8a7a;
                    }
                  }
                }
                goto LAB_0c8b863a;
              }
            }
            iVar7 = *piVar27;
            if (((uint)((int)puVar12 + -1) & (uint)puVar12) == 0) {
              puVar20 = (uint *)((uint)puVar20 & (uint)((int)puVar12 + -1));
LAB_0c8b896e:
              iVar17 = (int)puVar20 << 2;
              unaff_r7[6] = iVar17;
              goto LAB_0c8b8400;
            }
            if (puVar20 < puVar12) goto LAB_0c8b896e;
            iVar17 = ((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12)) * 4;
            unaff_r7[6] = iVar17;
            piVar29 = *(int **)(iVar7 + iVar17);
            if (piVar29 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
            *piVar16 = *piVar29;
            *piVar29 = (int)piVar16;
          }
          piVar27[3] = piVar27[3] + 1;
LAB_0c8b841c:
          iVar7 = unaff_r7[5];
          unaff_r7[5] = (undefined4 *)(iVar7 + 0x14);
          unaff_r7[7] = unaff_r7[7] + 0x14;
          puVar25 = puVar5;
        } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x1b);
        puVar12 = (uint *)unaff_r7[1];
LAB_0c8b8434:
        if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
          FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
        }
        puVar13 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
        if ((int)puVar13 < 0) {
          FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
          puVar18 = (uint *)(uRam2013d2d4 << 0x1f);
          if ((int)puVar18 < 0) goto LAB_0c8b9ed0;
LAB_0c8b8452:
          puVar15 = puRam2013d2dc;
          puVar13 = puRam2013d2d8;
          *puVar12 = uRam2013d2d4;
          puVar12[1] = (uint)puVar13;
          puVar12[2] = (uint)puVar15;
LAB_0c8b845a:
          puVar13 = (uint *)FUN_0c8cb898();
          FUN_0c8b5370(puVar12,0x2013d308);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar5 = puRam2013d2dc;
          puVar15 = puRam2013d2d8;
          puVar18 = (uint *)(uRam2013d2d4 & 0xff);
          puVar20 = (uint *)0x2013d2d4;
          if ((int)puVar18 << 0x1f < 0) {
            if (puRam2013d2d8 < (uint *)0xb) {
              *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
              iVar7 = (int)unaff_r7 + 0xa5;
            }
            else {
              cVar33 = (uint *)0xffffffee < puRam2013d2d8;
              puVar25 = puRam2013d2dc;
              if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
              puVar13 = puRam2013d2d8 + 4;
              iVar7 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
              unaff_r7[0x29] = (uint)puVar13 & 0xfffffff0 | 1;
              unaff_r7[0x2a] = puVar15;
              unaff_r7[0x2b] = iVar7;
            }
            func_0x0c4c7d80(iVar7,puVar5,(byte *)((int)puVar15 + 1));
          }
          else {
            *puVar12 = uRam2013d2d4;
            puVar12[1] = (uint)puVar15;
            puVar12[2] = (uint)puVar5;
            puVar5 = puVar25;
          }
          uVar8 = FUN_0c8cb898();
          FUN_0c8b5f34(puVar12,0x2013d2f4,uVar8);
          if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
            FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          }
          puVar21 = puRam2013d2dc;
          puVar15 = puRam2013d2d8;
          puVar18 = (uint *)(uRam2013d2d4 & 0xff);
          puVar13 = (uint *)((int)puVar18 << 0x1f);
          if (-1 < (int)puVar13) {
            *puVar12 = uRam2013d2d4;
            puVar12[1] = (uint)puVar15;
            puVar12[2] = (uint)puVar21;
            goto LAB_0c8b84aa;
          }
          if (puRam2013d2d8 < (uint *)0xb) {
            *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
            iVar7 = (int)unaff_r7 + 0xa5;
          }
          else {
            cVar33 = (uint *)0xffffffee < puRam2013d2d8;
            puVar25 = puVar5;
            if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
            puVar13 = puRam2013d2d8 + 4;
            iVar7 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
            unaff_r7[0x29] = (uint)puVar13 & 0xfffffff0 | 1;
            unaff_r7[0x2a] = puVar15;
            unaff_r7[0x2b] = iVar7;
          }
          func_0x0c4c7d80(iVar7,puVar21,(byte *)((int)puVar15 + 1));
LAB_0c8b84aa:
          uVar8 = FUN_0c8cb8ac();
          FUN_0c8b6af8(puVar12,0x2013d2e0,uVar8);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
            return;
          }
          FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
          return;
        }
        puVar18 = (uint *)(uRam2013d2d4 << 0x1f);
        if (-1 < (int)puVar18) goto LAB_0c8b8452;
LAB_0c8b9ed0:
        puVar25 = puRam2013d2dc;
        puVar15 = puRam2013d2d8;
        if (puRam2013d2d8 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
          iVar7 = (int)unaff_r7 + 0xa5;
LAB_0c8b9efc:
          func_0x0c4c7d80(iVar7,puVar25,(byte *)((int)puVar15 + 1));
          goto LAB_0c8b845a;
        }
        cVar33 = (uint *)0xffffffee < puRam2013d2d8;
        puVar20 = (uint *)0x2013d2d4;
        if (puRam2013d2d8 < (uint *)0xfffffff0) {
          puVar13 = puRam2013d2d8 + 4;
          iVar7 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
          unaff_r7[0x29] = (uint)puVar13 & 0xfffffff0 | 1;
          unaff_r7[0x2a] = puVar15;
          unaff_r7[0x2b] = iVar7;
          goto LAB_0c8b9efc;
        }
LAB_0c8ba4d6:
        uVar37 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar16 = piRam0000001b;
        uVar23 = uRam00000017;
        iVar7 = iRam00000013;
        piVar29 = (int *)uVar37;
        if (cVar33 != '\0') {
          if (puVar15 != (uint *)0x0) {
            puVar20 = (uint *)0x1;
            goto code_r0x0c8ba4e6;
          }
LAB_0c8ba4b2:
          puVar12 = (uint *)((int)puVar12 - (int)puVar15 * ((uint)puVar12 / (uint)puVar15));
LAB_0c8b9aa8:
          *(undefined4 *)(*piVar27 + (int)puVar12 * 4) = 0x2013d2e8;
          piVar16 = (int *)*piVar29;
          while (piVar22 = piVar16, piVar22 != (int *)0x0) {
            puVar20 = (uint *)piVar22[1];
            if (puVar15 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar15 * ((uint)puVar20 / (uint)puVar15));
            }
            if (puVar20 != puVar12) {
              if (*(int *)(*piVar27 + (int)puVar20 * 4) == 0) {
                *(int **)(*piVar27 + (int)puVar20 * 4) = piVar29;
              }
              else {
                *piVar29 = *piVar22;
                *piVar22 = **(int **)(*piVar27 + (int)puVar20 * 4);
                **(undefined4 **)(*piVar27 + (int)puVar20 * 4) = piVar22;
                piVar22 = piVar29;
                puVar20 = puVar12;
              }
            }
            piVar29 = piVar22;
            puVar12 = puVar20;
            piVar16 = (int *)*piVar22;
          }
LAB_0c8b7f5c:
          puVar12 = (uint *)piVar27[1];
LAB_0c8b7f60:
          pbVar28 = (byte *)((int)puVar12 + -1);
          puVar20 = (uint *)puVar13[1];
          iVar7 = *piVar27;
          uVar23 = (uint)puVar12 & (uint)pbVar28;
LAB_0c8b7f6e:
          if (uVar23 == 0) goto LAB_0c8b9588;
          if (puVar12 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
          }
          puVar15 = *(uint **)(iVar7 + (int)puVar20 * 4);
          if (puVar15 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
          *puVar13 = piVar27[2];
          piVar27[2] = (int)puVar13;
          *(undefined4 *)(*piVar27 + (int)puVar20 * 4) = 0x2013d2e8;
          if (*puVar13 != 0) {
            puVar15 = *(uint **)(*puVar13 + 4);
            if (uVar23 == 0) {
              puVar15 = (uint *)((uint)puVar15 & (uint)pbVar28);
            }
            else if (puVar12 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)puVar12 * ((uint)puVar15 / (uint)puVar12));
            }
            *(uint **)(*piVar27 + (int)puVar15 * 4) = puVar13;
          }
LAB_0c8b7f92:
          puVar18 = puVar18 + 5;
          piVar27[3] = piVar27[3] + 1;
          puVar13 = puVar26;
joined_r0x0c8b7fa2:
          if (puVar13 == (uint *)0x0) {
            unaff_r7[5] = puVar18;
            puVar12 = (uint *)*unaff_r7;
            puVar26 = puVar13;
            if (puVar18 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
            goto LAB_0c8b828c;
          }
          if (puVar18 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
            puVar5 = puVar13 + 2;
            unaff_r7[7] = puVar18;
            FUN_0c15daf8(puVar5,puVar18);
            puVar18 = (uint *)unaff_r7[7];
            puVar13[5] = puVar18[3];
            *(byte *)(puVar13 + 6) = (byte)puVar18[4];
            puVar26 = (uint *)*puVar13;
            if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
              uVar23 = puVar13[3];
              puVar15 = (uint *)puVar13[4];
            }
            else {
              uVar23 = (uint)(byte)((byte)*puVar5 >> 1);
              puVar15 = (uint *)((int)puVar13 + 9);
            }
            uVar24 = uVar23;
            if (3 < uVar23) {
              puVar12 = (uint *)((uVar23 - 4 & 0xfffffffc) + 4 + (int)puVar15);
              uVar10 = uVar23;
              do {
                puVar20 = puVar15 + 1;
                uVar10 = (int)puVar25 * uVar10 ^
                         (int)puVar25 * ((int)puVar25 * *puVar15 ^ (int)puVar25 * *puVar15 >> 0x18);
                puVar15 = puVar20;
              } while (puVar20 != puVar12);
              uVar24 = uVar23 & 3;
              uVar23 = uVar10;
              puVar15 = puVar12;
            }
            if (uVar24 == 2) {
LAB_0c8b950a:
              uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar15 + 1) << 8;
LAB_0c8b7d2e:
              uVar23 = (int)puVar25 * (uVar23 ^ (byte)*puVar15);
            }
            else {
              if (uVar24 == 3) {
                uVar23 = uVar23 ^ (uint)*(byte *)((int)puVar15 + 2) << 0x10;
                goto LAB_0c8b950a;
              }
              if (uVar24 == 1) goto LAB_0c8b7d2e;
            }
            uVar23 = (int)puVar25 * (uVar23 ^ uVar23 >> 0xd);
            puVar20 = (uint *)(uVar23 ^ uVar23 >> 0xf);
            puVar13[1] = (uint)puVar20;
            puVar12 = (uint *)piVar27[1];
            if (puVar12 == (uint *)0x0) {
              fVar34 = (float)piVar27[4];
              fVar36 = (float)(piVar27[3] + 1);
              if ((int)((uint)(fVar34 * unaff_s16 < fVar36) << 0x1f) < 0) {
                puVar20 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar5 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            pbVar28 = (byte *)((int)puVar12 + -1);
            uVar23 = (uint)puVar12 & (uint)pbVar28;
            unaff_r7[6] = pbVar28;
            if (uVar23 == 0) {
              unaff_r7[7] = (uint *)((uint)pbVar28 & (uint)puVar20);
              puVar21 = (uint *)((uint)pbVar28 & (uint)puVar20);
LAB_0c8b7d60:
              iVar7 = *piVar27;
              puVar6 = *(undefined4 **)(iVar7 + (int)puVar21 * 4);
            }
            else {
              if (puVar20 < puVar12) {
                unaff_r7[7] = puVar20;
                puVar21 = puVar20;
                goto LAB_0c8b7d60;
              }
              iVar17 = (int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12);
              iVar7 = *piVar27;
              unaff_r7[7] = iVar17;
              puVar6 = *(undefined4 **)(iVar7 + iVar17 * 4);
            }
            if ((puVar6 != (undefined4 *)0x0) && (puVar15 = (uint *)*puVar6, puVar15 != (uint *)0x0)
               ) {
              unaff_r7[3] = pbVar28;
              unaff_r7[4] = puVar18;
              unaff_r7[5] = puVar26;
              unaff_r7[2] = puVar13;
              puVar26 = (uint *)unaff_r7[7];
              unaff_r7[1] = iVar7;
              unaff_r7[7] = uVar23;
              do {
                puVar18 = (uint *)puVar15[1];
                if (puVar20 != puVar18) {
                  if (unaff_r7[7] == 0) {
                    do {
                      if ((puVar26 != (uint *)((uint)puVar18 & unaff_r7[6])) ||
                         (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar18 = (uint *)puVar15[1];
                    } while (puVar20 != puVar18);
                  }
                  else {
                    do {
                      if (puVar12 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puVar12 * ((uint)puVar18 / (uint)puVar12));
                      }
                      if ((puVar26 != puVar18) ||
                         (puVar15 = (uint *)*puVar15, puVar15 == (uint *)0x0)) goto LAB_0c8b7de8;
                      puVar18 = (uint *)puVar15[1];
                    } while (puVar20 != puVar18);
                  }
                }
                bVar1 = (byte)puVar15[2];
                if ((bVar1 & 1) == 0) {
                  uVar23 = (uint)(bVar1 >> 1);
                  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) goto LAB_0c8b9192;
                  if (uVar23 != (byte)((byte)*puVar5 >> 1)) goto LAB_0c8b7de2;
                  pbVar28 = (byte *)((int)puVar13 + 9);
LAB_0c8b91d6:
                  if (uVar23 == 0) goto LAB_0c8b91f8;
                  pbVar28 = pbVar28 + -1;
                  puVar18 = puVar15 + 2;
                  while( true ) {
                    puVar18 = (uint *)((int)puVar18 + 1);
                    pbVar28 = pbVar28 + 1;
                    if (*(byte *)puVar18 != *pbVar28) break;
                    if ((byte *)((int)puVar15 + (uVar23 - (int)puVar18) + 8) == (byte *)0x0)
                    goto LAB_0c8b91f8;
                  }
                }
                else {
                  uVar23 = puVar15[3];
                  if ((int)((uint)(byte)*puVar5 << 0x1f) < 0) {
LAB_0c8b9192:
                    if (puVar13[3] == uVar23) {
                      pbVar28 = (byte *)puVar13[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                      uVar23 = puVar15[4];
                      goto LAB_0c8b7dd8;
                    }
                  }
                  else if (uVar23 == (byte)((byte)*puVar5 >> 1)) {
                    uVar23 = puVar15[4];
                    pbVar28 = (byte *)((int)puVar13 + 9);
LAB_0c8b7dd8:
                    iVar7 = FUN_0c130b48(uVar23,pbVar28);
                    if (iVar7 == 0) goto LAB_0c8b91f8;
                  }
                }
LAB_0c8b7de2:
                puVar15 = (uint *)*puVar15;
                if (puVar15 == (uint *)0x0) {
LAB_0c8b7de8:
                  puVar18 = (uint *)unaff_r7[4];
                  puVar26 = (uint *)unaff_r7[5];
                  puVar13 = (uint *)unaff_r7[2];
                  pbVar28 = (byte *)unaff_r7[3];
                  fVar34 = (float)piVar27[4];
                  fVar36 = (float)(piVar27[3] + 1);
                  fVar35 = (float)puVar12 * fVar34;
                  uVar23 = unaff_r7[7];
                  iVar7 = unaff_r7[1];
                  if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35)))
                  goto LAB_0c8b7f6e;
                  goto LAB_0c8b7e20;
                }
              } while( true );
            }
            fVar34 = (float)piVar27[4];
            fVar36 = (float)(piVar27[3] + 1);
            if (-1 < (int)((uint)((float)puVar12 * fVar34 < fVar36) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
            puVar20 = (uint *)((int)puVar12 * 2);
            if ((uint *)0x2 < puVar12) {
              fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
              puVar5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
              if ((unaff_r7[6] & (uint)puVar12) != 0) {
                puVar20 = (uint *)((int)puVar20 + 1);
              }
              if (puVar20 < puVar5) {
                puVar20 = puVar5;
              }
              if (puVar20 != (uint *)0x1) goto LAB_0c8b7e50;
              puVar20 = (uint *)0x2;
              goto LAB_0c8b951c;
            }
LAB_0c8b991a:
            puVar5 = (uint *)((int)puVar20 + 1);
LAB_0c8b94be:
            fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (puVar20 < puVar5) {
              puVar20 = puVar5;
            }
            if (puVar20 == (uint *)0x1) {
              if ((uint *)0x1 < puVar12) {
                puVar20 = (uint *)0x2;
                goto LAB_0c8b9516;
              }
              unaff_r7[6] = puVar18;
              unaff_r7[7] = puVar13;
              puVar6 = (undefined4 *)FUN_0c689664(8);
              puVar18 = (uint *)unaff_r7[6];
              puVar13 = (uint *)unaff_r7[7];
              iVar7 = *piVar27;
              *piVar27 = (int)puVar6;
              if (iVar7 != 0) {
                puVar20 = (uint *)0x2;
LAB_0c8b7e80:
                iVar17 = piVar27[1];
                unaff_r7[6] = puVar18;
                unaff_r7[7] = puVar13;
                FUN_0c688864(iVar7,iVar17 << 2);
                puVar18 = (uint *)unaff_r7[6];
                puVar13 = (uint *)unaff_r7[7];
                puVar6 = (undefined4 *)*piVar27;
                goto LAB_0c8b7e96;
              }
              puVar20 = (uint *)0x2;
              *puVar6 = 0;
              piVar27[1] = 2;
LAB_0c8b7ea4:
              iVar7 = 4;
              do {
                *(undefined4 *)(*piVar27 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar20 * 4 - iVar7 != 0);
              piVar16 = (int *)piVar27[2];
              if (piVar16 != (int *)0x0) {
                pbVar28 = (byte *)((int)puVar20 + -1);
                puVar12 = (uint *)piVar16[1];
                if (((uint)pbVar28 & (uint)puVar20) != 0) {
                  if (puVar20 <= puVar12) {
                    puVar12 = (uint *)((int)puVar12 - (int)puVar20 * ((uint)puVar12 / (uint)puVar20)
                                      );
                  }
                  *(undefined4 *)(*piVar27 + (int)puVar12 * 4) = 0x2013d2e8;
                  piVar29 = (int *)*piVar16;
joined_r0x0c8b7ee6:
                  if (piVar29 != (int *)0x0) {
                    do {
                      puVar15 = (uint *)piVar29[1];
                      if (puVar20 <= puVar15) {
                        puVar15 = (uint *)((int)puVar15 -
                                          (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
                      }
                      if (puVar15 != puVar12) {
                        if (*(int *)(*piVar27 + (int)puVar15 * 4) != 0) goto code_r0x0c8b7f1e;
                        *(int **)(*piVar27 + (int)puVar15 * 4) = piVar16;
                      }
                      piVar22 = (int *)*piVar29;
                      piVar16 = piVar29;
                      piVar29 = piVar22;
                      puVar12 = puVar15;
                      if (piVar22 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b7f5c;
                }
LAB_0c8b9cce:
                *(undefined4 *)(*piVar27 + ((uint)puVar12 & (uint)pbVar28) * 4) = 0x2013d2e8;
                uVar23 = (uint)puVar12 & (uint)pbVar28;
                piVar29 = (int *)*piVar16;
                while (piVar22 = piVar29, piVar22 != (int *)0x0) {
                  uVar24 = piVar22[1] & (uint)pbVar28;
                  if (uVar24 != uVar23) {
                    if (*(int *)(*piVar27 + uVar24 * 4) == 0) {
                      *(int **)(*piVar27 + uVar24 * 4) = piVar16;
                    }
                    else {
                      *piVar16 = *piVar22;
                      *piVar22 = **(undefined4 **)(*piVar27 + uVar24 * 4);
                      **(int **)(*piVar27 + uVar24 * 4) = (int)piVar22;
                      piVar22 = piVar16;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  piVar16 = piVar22;
                  piVar29 = (int *)*piVar22;
                }
              }
              goto LAB_0c8b7f5c;
            }
LAB_0c8b7e50:
            if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
              unaff_r7[6] = puVar18;
              unaff_r7[7] = puVar13;
              puVar20 = (uint *)FUN_0c14b6ec(puVar20);
              puVar18 = (uint *)unaff_r7[6];
              puVar13 = (uint *)unaff_r7[7];
              puVar12 = (uint *)piVar27[1];
            }
            if (puVar12 < puVar20) {
              cVar33 = (uint *)0x3fffffff < puVar20;
              unaff_r7[6] = puVar18;
              unaff_r7[7] = puVar13;
              if ((bool)cVar33) goto LAB_0c8ba4d6;
              puVar6 = (undefined4 *)FUN_0c689664((int)puVar20 << 2);
              puVar18 = (uint *)unaff_r7[6];
              puVar13 = (uint *)unaff_r7[7];
              iVar7 = *piVar27;
              *piVar27 = (int)puVar6;
              if (iVar7 != 0) goto LAB_0c8b7e80;
LAB_0c8b7e96:
              pbVar28 = (byte *)0x0;
              piVar27[1] = (int)puVar20;
              *puVar6 = 0;
              if (puVar20 != (uint *)0x1) goto LAB_0c8b7ea4;
              piVar16 = (int *)piVar27[2];
              if (piVar16 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar12 = (uint *)piVar16[1];
              goto LAB_0c8b9cce;
            }
LAB_0c8b9516:
            if (puVar12 <= puVar20) goto LAB_0c8b7f60;
LAB_0c8b951c:
            fVar34 = (float)FPRoundInt((float)(uint)piVar27[3] / (float)piVar27[4],0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            puVar15 = puVar20;
            if ((puVar12 < (uint *)0x3) || (((uint)((int)puVar12 + -1) & (uint)puVar12) != 0)) {
              unaff_r7[6] = puVar18;
              unaff_r7[7] = puVar13;
              puVar5 = (uint *)FUN_0c14b6ec(puVar5);
              puVar18 = (uint *)unaff_r7[6];
              puVar13 = (uint *)unaff_r7[7];
              if (puVar20 < puVar5) {
LAB_0c8b9a2e:
                puVar15 = puVar5;
                if (puVar12 <= puVar5) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
                cVar33 = (uint *)0x3fffffff < puVar15;
                if (!(bool)cVar33) goto LAB_0c8b9a3c;
                goto LAB_0c8ba4d6;
              }
LAB_0c8b9552:
              if (puVar20 != (uint *)0x0) goto LAB_0c8b9a34;
              iVar7 = *piVar27;
              *piVar27 = 0;
              if (iVar7 == 0) {
                piVar27[1] = 0;
                iVar7 = 0;
              }
              else {
                iVar17 = piVar27[1];
                unaff_r7[6] = puVar18;
                unaff_r7[7] = puVar13;
                FUN_0c688864(iVar7,iVar17 << 2);
                puVar18 = (uint *)unaff_r7[6];
                puVar13 = (uint *)unaff_r7[7];
                iVar7 = *piVar27;
                piVar27[1] = 0;
              }
              puVar12 = (uint *)0x0;
              pbVar28 = (byte *)0xffffffff;
              puVar20 = (uint *)puVar13[1];
LAB_0c8b9588:
              puVar20 = (uint *)((uint)puVar20 & (uint)pbVar28);
              puVar15 = *(uint **)(iVar7 + (int)puVar20 * 4);
              uVar23 = 0;
              if (puVar15 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
              *puVar13 = *puVar15;
              *puVar15 = (uint)puVar13;
              goto LAB_0c8b7f92;
            }
            if ((uint *)0x1 < puVar5) {
              puVar5 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar5 + -1)) & 0xff));
              if (puVar20 < puVar5) goto LAB_0c8b9a2e;
              goto LAB_0c8b9a34;
            }
            if (puVar5 <= puVar20) goto LAB_0c8b9552;
            puVar15 = (uint *)0x1;
LAB_0c8b9a3c:
            unaff_r7[6] = puVar18;
            unaff_r7[7] = puVar13;
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
            puVar18 = (uint *)unaff_r7[6];
            puVar13 = (uint *)unaff_r7[7];
            iVar7 = *piVar27;
            *piVar27 = (int)puVar6;
            if (iVar7 == 0) {
              piVar27[1] = (int)puVar15;
            }
            else {
              iVar17 = piVar27[1];
              unaff_r7[6] = puVar18;
              unaff_r7[7] = puVar13;
              FUN_0c688864(iVar7,iVar17 << 2);
              puVar18 = (uint *)unaff_r7[6];
              puVar13 = (uint *)unaff_r7[7];
              puVar6 = (undefined4 *)*piVar27;
              piVar27[1] = (int)puVar15;
            }
            pbVar28 = (byte *)0x0;
            *puVar6 = 0;
            if (puVar15 == (uint *)0x1) {
              piVar29 = (int *)piVar27[2];
              if (piVar29 == (int *)0x0) goto LAB_0c8b7f5c;
              puVar12 = (uint *)piVar29[1];
              goto LAB_0c8ba440;
            }
            iVar7 = 4;
            do {
              *(undefined4 *)(*piVar27 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)puVar15 * 4 - iVar7 != 0);
            piVar29 = (int *)piVar27[2];
            if (piVar29 == (int *)0x0) goto LAB_0c8b7f5c;
            pbVar28 = (byte *)((int)puVar15 + -1);
            puVar12 = (uint *)piVar29[1];
            if (((uint)pbVar28 & (uint)puVar15) == 0) goto LAB_0c8ba440;
            if (puVar12 < puVar15) goto LAB_0c8b9aa8;
            goto LAB_0c8ba4b2;
          }
          bVar1 = (byte)puVar13[2];
          puVar12 = (uint *)*unaff_r7;
          puVar15 = (uint *)*puVar13;
          while( true ) {
            puVar18 = puVar15;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar13[4],puVar13[2] & 0xfffffffe);
              FUN_0c688864(puVar13,0x1c);
            }
            else {
              FUN_0c688864(puVar13,0x1c);
            }
            puVar26 = puVar13;
            if (puVar18 == (uint *)0x0) break;
            bVar1 = (byte)puVar18[2];
            puVar15 = (uint *)*puVar18;
            puVar13 = puVar18;
          }
          goto LAB_0c8b8434;
        }
        uRam00000023._3_1_ = (undefined1)((uint6)uVar37 >> 0x20);
        uRam00000027 = (undefined1)((uint6)uVar37 >> 0x28);
code_r0x0c8ba4e6:
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar24 = piVar16[1];
          if ((uVar23 & uVar23 - 1) == 0) {
            uVar24 = uVar24 & uVar23 - 1;
          }
          else if (uVar23 <= uVar24) {
            uVar24 = uVar24 - uVar23 * (uVar24 / uVar23);
          }
          *(int ***)(iVar7 + uVar24 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar24 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar24 = uVar24 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar24) {
              uVar24 = uVar24 - uRam00000017 * (uVar24 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar24 * 4) = 0x1b;
          }
        }
        puStack_10 = puVar20;
        puStack_c = puVar15;
        if (piVar16 != (int *)0x0) {
          piVar27 = (int *)*piVar16;
          if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
          do {
            FUN_0c688864(piVar16,0x24);
            piVar16 = piVar27;
            while( true ) {
              if (piVar16 == (int *)0x0) goto LAB_0c8ba58c;
              piVar27 = (int *)*piVar16;
              if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) break;
LAB_0c8ba574:
              FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
              FUN_0c688864(piVar16,0x24);
              piVar16 = piVar27;
            }
          } while( true );
        }
LAB_0c8ba58c:
        if (iVar7 != 0) {
          FUN_0c688864(iVar7,uVar23 << 2);
        }
        return;
      }
      goto LAB_0c8b8148;
    }
  }
  unaff_r7[7] = unaff_r7 + 0x1b;
LAB_0c8b8148:
  puVar26 = (undefined4 *)unaff_r7[7] + 7;
  puVar15 = *(uint **)unaff_r7[7];
  puVar13 = puVar12;
  puVar20 = puRam2013d2f8;
  do {
    puVar25 = puVar20;
    puRam2013d2f8 = puVar20;
    if (puVar20 != (uint *)0x0) {
      pbVar28 = (byte *)((int)puVar20 + -1);
      puVar13 = (uint *)((uint)puVar20 & (uint)pbVar28);
      if (puVar13 == (uint *)0x0) {
        puVar12 = (uint *)((uint)puVar15 & (uint)pbVar28);
      }
      else {
        puVar12 = puVar15;
        if (puVar20 <= puVar15) {
          puVar12 = (uint *)((int)puVar15 - (int)puVar20 * ((uint)puVar15 / (uint)puVar20));
        }
      }
      puVar25 = (uint *)((int)puVar12 << 2);
      if (((int *)puRam2013d2f4[(int)puVar12] != (int *)0x0) &&
         (piVar16 = *(int **)puRam2013d2f4[(int)puVar12], piVar16 != (int *)0x0)) {
        if (puVar13 == (uint *)0x0) {
          do {
            if (puVar15 == (uint *)piVar16[1]) {
              puVar13 = (uint *)piVar16[2];
              if (puVar15 == puVar13) goto joined_r0x0c8b8282;
            }
            else {
              puVar13 = (uint *)((uint)piVar16[1] & (uint)pbVar28);
              if (puVar12 != puVar13) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (uint *)piVar16[1];
            if (puVar15 == puVar13) {
              puVar13 = (uint *)piVar16[2];
              if (puVar15 == puVar13) goto joined_r0x0c8b8282;
            }
            else {
              if (puVar20 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
              }
              if (puVar12 != puVar13) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    puVar12 = (uint *)FUN_0c689664(0x24);
    puVar18 = puVar12 + 2;
    if (puVar18 != (uint *)0x0) {
      uVar23 = puVar26[-5];
      puVar12[2] = puVar26[-7];
      puVar12[4] = uVar23;
      uVar23 = puVar26[-4];
      puVar12[3] = puVar26[-6];
      if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
        puVar13 = (uint *)puVar26[-3];
        unaff_r7[7] = puVar26[-2];
        if (puVar13 < (uint *)0xb) {
          *(byte *)(puVar12 + 5) = (byte)((int)puVar13 << 1);
          pbVar28 = (byte *)((int)puVar12 + 0x15);
        }
        else {
          cVar33 = (uint *)0xffffffee < puVar13;
          unaff_r7[4] = puVar18;
          if ((uint *)0xffffffef < puVar13) goto LAB_0c8ba4d6;
          unaff_r7[5] = puVar13;
          unaff_r7[6] = (uint)(puVar13 + 4) & 0xfffffff0;
          pbVar28 = (byte *)FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
          uVar23 = unaff_r7[6];
          puVar18 = (uint *)unaff_r7[4];
          puVar13 = (uint *)unaff_r7[5];
          puVar18[4] = (uint)puVar13;
          puVar18[5] = (uint)pbVar28;
          puVar18[3] = uVar23 | 1;
        }
        unaff_r7[6] = puVar18;
        func_0x0c4c7d80(pbVar28,unaff_r7[7],(byte *)((int)puVar13 + 1));
        puVar18 = (uint *)unaff_r7[6];
      }
      else {
        uVar23 = puVar26[-3];
        uVar24 = puVar26[-2];
        puVar12[5] = puVar26[-4];
        puVar12[6] = uVar23;
        puVar12[7] = uVar24;
      }
      puVar13 = (uint *)(uint)(byte)puVar26[-1];
      *(byte *)(puVar18 + 6) = (byte)puVar26[-1];
    }
    fVar34 = fRam2013d304;
    fVar36 = (float)(uRam2013d300 + 1);
    fVar35 = (float)puVar20 * fRam2013d304;
    puVar12[1] = (uint)puVar15;
    *puVar12 = 0;
    if (fVar36 == fVar35 || fVar36 < fVar35 != (NAN(fVar36) || NAN(fVar35))) {
      puVar18 = puRam2013d2f4;
      puVar5 = puVar25;
      if (puVar20 == (uint *)0x0) {
        puVar18 = (uint *)0x1;
        goto LAB_0c8b881e;
      }
LAB_0c8b8238:
      puVar6 = *(undefined4 **)((int)puVar18 + (int)puVar5);
      if (puVar6 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
      puVar15 = puVar12;
      *puVar12 = (uint)puRam2013d2fc;
      puRam2013d2fc = puVar15;
      pbVar28 = (byte *)((int)puVar18 + (int)puVar5);
      pbVar28[0] = 0xfc;
      puVar15 = puRam2013d2f4;
      pbVar28[1] = 0xd2;
      pbVar28[2] = 0x13;
      pbVar28[3] = 0x20;
      if (*puVar12 != 0) {
        puVar13 = *(uint **)(*puVar12 + 4);
        if (((uint)puVar20 & (uint)((int)puVar20 + -1)) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (uint)((int)puVar20 + -1));
        }
        else if (puVar20 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)puVar20 * ((uint)puVar13 / (uint)puVar20));
        }
        puRam2013d2f4[(int)puVar13] = (uint)puVar12;
        puVar13 = puVar15;
      }
    }
    else {
      puVar18 = (uint *)((int)puVar20 * 2);
      if (puVar20 < (uint *)0x3) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      else if (((uint)((int)puVar20 + -1) & (uint)puVar20) != 0) {
        puVar18 = (uint *)((int)puVar18 + 1);
      }
LAB_0c8b881e:
      fVar34 = (float)FPRoundInt(fVar36 / fVar34,0x20,1,0);
      puVar25 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (puVar25 < puVar18) {
        puVar25 = puVar18;
      }
      if (puVar25 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d2f8) {
          puVar25 = (uint *)0x2;
          goto LAB_0c8b8ae6;
        }
        puVar13 = (uint *)FUN_0c689664(8);
        if (puRam2013d2f4 != (uint *)0x0) {
          puVar25 = (uint *)0x2;
          puVar18 = puRam2013d2f4;
          puRam2013d2f4 = puVar13;
          goto LAB_0c8b886c;
        }
        puRam2013d2f4 = puVar13;
        *puVar13 = 0;
        puVar25 = (uint *)0x2;
        puRam2013d2f8 = (uint *)0x2;
LAB_0c8b888a:
        iVar7 = 4;
        do {
          puVar13 = puRam2013d2f4;
          pbVar28 = (byte *)((int)puRam2013d2f4 + iVar7);
          pbVar28[0] = 0;
          puVar18 = puRam2013d2fc;
          pbVar28[1] = 0;
          pbVar28[2] = 0;
          pbVar28[3] = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar25 * 4);
        if (puRam2013d2fc != (uint *)0x0) {
          puVar13 = (uint *)((int)puVar25 + -1);
          puVar20 = (uint *)puRam2013d2fc[1];
          if (((uint)puVar13 & (uint)puVar25) != 0) {
            if (puVar25 <= puVar20) {
              puVar20 = (uint *)((int)puVar20 - (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
            }
            puVar13 = (uint *)0x2013d2fc;
            puRam2013d2f4[(int)puVar20] = 0x2013d2fc;
            puVar5 = (uint *)*puVar18;
joined_r0x0c8b88c8:
            if (puVar5 != (uint *)0x0) {
              do {
                puVar21 = puRam2013d2f4;
                puVar31 = (uint *)puVar5[1];
                if (puVar25 <= puVar31) {
                  puVar13 = (uint *)((uint)puVar31 / (uint)puVar25);
                  puVar31 = (uint *)((int)puVar31 - (int)puVar25 * (int)puVar13);
                }
                if (puVar31 != puVar20) {
                  if (puRam2013d2f4[(int)puVar31] != 0) goto code_r0x0c8b88da;
                  puRam2013d2f4[(int)puVar31] = (uint)puVar18;
                  puVar13 = puVar21;
                }
                puVar21 = (uint *)*puVar5;
                puVar20 = puVar31;
                puVar18 = puVar5;
                puVar5 = puVar21;
                if (puVar21 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b891a;
          }
LAB_0c8b8f1e:
          puVar25 = puRam2013d2fc;
          puRam2013d2f4[(uint)puVar20 & (uint)puVar13] = 0x2013d2fc;
          uVar23 = (uint)puVar20 & (uint)puVar13;
          puVar18 = (uint *)*puVar25;
          while (puVar20 = puVar18, puVar20 != (uint *)0x0) {
            uVar24 = puVar20[1] & (uint)puVar13;
            if (uVar24 != uVar23) {
              if (puRam2013d2f4[uVar24] == 0) {
                puRam2013d2f4[uVar24] = (uint)puVar25;
              }
              else {
                *puVar25 = *puVar20;
                *puVar20 = *(uint *)puRam2013d2f4[uVar24];
                *(uint **)puRam2013d2f4[uVar24] = puVar20;
                uVar24 = uVar23;
                puVar20 = puVar25;
              }
            }
            uVar23 = uVar24;
            puVar25 = puVar20;
            puVar18 = (uint *)*puVar20;
          }
        }
      }
      else {
        puVar18 = (uint *)((int)puVar25 + -1);
        if (((uint)puVar18 & (uint)puVar25) != 0) {
          puVar25 = (uint *)FUN_0c14b6ec(puVar25);
        }
        if (puRam2013d2f8 < puVar25) {
          cVar33 = (uint *)0x3fffffff < puVar25;
          puVar20 = puRam2013d2f8;
          if ((bool)cVar33) goto LAB_0c8ba4d6;
          puVar13 = (uint *)FUN_0c689664((int)puVar25 << 2);
          bVar32 = puRam2013d2f4 != (uint *)0x0;
          puVar18 = puRam2013d2f4;
          puRam2013d2f4 = puVar13;
          if (bVar32) {
LAB_0c8b886c:
            FUN_0c688864(puVar18,(int)puRam2013d2f8 << 2);
          }
          puVar13 = (uint *)0x0;
          puRam2013d2f8 = puVar25;
          *puRam2013d2f4 = 0;
          if (puVar25 != (uint *)0x1) goto LAB_0c8b888a;
          if (puRam2013d2fc != (uint *)0x0) {
            puVar13 = (uint *)0x0;
            puVar20 = (uint *)puRam2013d2fc[1];
            goto LAB_0c8b8f1e;
          }
        }
        else {
LAB_0c8b8ae6:
          puVar20 = puRam2013d2f8;
          if (puVar25 < puRam2013d2f8) {
            fVar34 = (float)FPRoundInt((float)uRam2013d300 / fRam2013d304,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar34) * (int)fVar34);
            puVar18 = puVar25;
            if ((puRam2013d2f8 < (uint *)0x3) ||
               (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) != 0)) {
              puVar5 = (uint *)FUN_0c14b6ec();
              if (puVar25 < puVar5) {
LAB_0c8b8c14:
                puVar18 = puVar5;
                if (puVar20 <= puVar5) goto LAB_0c8b891a;
              }
              else {
LAB_0c8b9116:
                puVar5 = puRam2013d2f4;
                if (puVar25 == (uint *)0x0) {
                  if (puRam2013d2f4 == (uint *)0x0) {
                    puVar18 = (uint *)0x0;
                    puRam2013d2f4 = puVar25;
                  }
                  else {
                    puRam2013d2f4 = puVar25;
                    FUN_0c688864(puVar5,(int)puRam2013d2f8 << 2);
                    puVar18 = puRam2013d2f4;
                  }
                  puVar20 = (uint *)0x0;
                  puVar5 = (uint *)((int)puVar15 << 2);
                  puRam2013d2f8 = puVar25;
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar33 = (uint *)0x3fffffff < puVar18;
              if ((bool)cVar33) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar5) {
                puVar13 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar5 + -1)));
                puVar5 = (uint *)(1 << ((uint)puVar13 & 0xff));
                if (puVar25 < puVar5) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar5 <= puVar25) goto LAB_0c8b9116;
              puVar18 = (uint *)0x1;
            }
            unaff_r7[7] = puVar18;
            puVar20 = (uint *)FUN_0c689664((int)puVar18 * 4);
            puVar25 = puRam2013d2f8;
            puVar13 = puRam2013d2f4;
            puVar5 = (uint *)unaff_r7[7];
            bVar32 = puRam2013d2f4 != (uint *)0x0;
            puRam2013d2f4 = puVar20;
            if (bVar32) {
              unaff_r7[7] = puVar5;
              FUN_0c688864(puVar13,(int)puVar25 << 2);
              puVar5 = (uint *)unaff_r7[7];
            }
            puVar13 = (uint *)0x0;
            puRam2013d2f8 = puVar5;
            *puRam2013d2f4 = 0;
            if (puVar5 == (uint *)0x1) {
              if (puRam2013d2fc != (uint *)0x0) {
                puVar25 = (uint *)puRam2013d2fc[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar7 = 4;
              do {
                pbVar28 = (byte *)((int)puRam2013d2f4 + iVar7);
                pbVar28[0] = 0;
                puVar20 = puRam2013d2fc;
                puVar21 = puRam2013d2f4;
                pbVar28[1] = 0;
                pbVar28[2] = 0;
                pbVar28[3] = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar18 * 4 - iVar7 != 0);
              if (puRam2013d2fc != (uint *)0x0) {
                puVar13 = (uint *)((int)puVar5 + -1);
                puVar25 = (uint *)puRam2013d2fc[1];
                if (((uint)puVar13 & (uint)puVar5) != 0) {
                  if (puVar5 <= puVar25) {
                    puVar25 = (uint *)((int)puVar25 - (int)puVar5 * ((uint)puVar25 / (uint)puVar5));
                  }
                  puRam2013d2f4[(int)puVar25] = 0x2013d2fc;
                  puVar18 = (uint *)*puVar20;
                  puVar13 = puVar21;
joined_r0x0c8b8bb0:
                  if (puVar18 != (uint *)0x0) {
                    do {
                      puVar13 = (uint *)puVar18[1];
                      if (puVar5 <= puVar13) {
                        puVar13 = (uint *)((int)puVar13 -
                                          (int)puVar5 * ((uint)puVar13 / (uint)puVar5));
                      }
                      if (puVar13 != puVar25) {
                        if (puRam2013d2f4[(int)puVar13] != 0) goto code_r0x0c8b8bc8;
                        puRam2013d2f4[(int)puVar13] = (uint)puVar20;
                      }
                      puVar21 = (uint *)*puVar18;
                      puVar20 = puVar18;
                      puVar18 = puVar21;
                      puVar25 = puVar13;
                      if (puVar21 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b891a;
                }
LAB_0c8ba272:
                puVar18 = puRam2013d2fc;
                puRam2013d2f4[(uint)puVar25 & (uint)puVar13] = 0x2013d2fc;
                uVar23 = (uint)puVar25 & (uint)puVar13;
                puVar25 = (uint *)*puVar18;
                while (puVar20 = puVar25, puVar20 != (uint *)0x0) {
                  uVar24 = puVar20[1] & (uint)puVar13;
                  if (uVar24 != uVar23) {
                    if (puRam2013d2f4[uVar24] == 0) {
                      puRam2013d2f4[uVar24] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar20;
                      *puVar20 = *(uint *)puRam2013d2f4[uVar24];
                      *(uint **)puRam2013d2f4[uVar24] = puVar20;
                      puVar20 = puVar18;
                      uVar24 = uVar23;
                    }
                  }
                  uVar23 = uVar24;
                  puVar18 = puVar20;
                  puVar25 = (uint *)*puVar20;
                }
              }
            }
          }
        }
      }
LAB_0c8b891a:
      puVar20 = puRam2013d2f8;
      puVar18 = puRam2013d2f4;
      if (((uint)((int)puRam2013d2f8 + -1) & (uint)puRam2013d2f8) == 0) {
        puVar15 = (uint *)((uint)puVar15 & (uint)((int)puRam2013d2f8 + -1));
LAB_0c8b8990:
        puVar5 = (uint *)((int)puVar15 << 2);
        goto LAB_0c8b8238;
      }
      if (puVar15 < puRam2013d2f8) goto LAB_0c8b8990;
      iVar7 = (int)puVar15 - (int)puRam2013d2f8 * ((uint)puVar15 / (uint)puRam2013d2f8);
      puVar5 = (uint *)(iVar7 * 4);
      puVar6 = (undefined4 *)puRam2013d2f4[iVar7];
      if (puVar6 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
      puVar13 = (uint *)*puVar6;
      *puVar12 = (uint)puVar13;
      *puVar6 = puVar12;
    }
    uRam2013d300 = uRam2013d300 + 1;
    puVar25 = puVar5;
joined_r0x0c8b8282:
    if (puVar26 == unaff_r7 + 0x29) goto LAB_0c8b7c06;
    puVar26 = puVar26 + 7;
    puVar15 = (uint *)puVar26[-7];
    puVar20 = puRam2013d2f8;
  } while( true );
code_r0x0c8b9416:
  *puVar13 = *puVar18;
  *puVar18 = *(uint *)puRam2013d2f4[(int)puVar20];
  *(uint **)puRam2013d2f4[(int)puVar20] = puVar18;
  puVar18 = (uint *)*puVar13;
  goto joined_r0x0c8b9404;
code_r0x0c8b8bc8:
  *puVar20 = *puVar18;
  *puVar18 = *(uint *)puRam2013d2f4[(int)puVar13];
  puVar13 = (uint *)puRam2013d2f4[(int)puVar13];
  *puVar13 = (uint)puVar18;
  puVar18 = (uint *)*puVar20;
  goto joined_r0x0c8b8bb0;
code_r0x0c8b88da:
  *puVar18 = *puVar5;
  *puVar5 = *(uint *)puRam2013d2f4[(int)puVar31];
  puVar13 = puRam2013d2f4;
  *(uint **)puRam2013d2f4[(int)puVar31] = puVar5;
  puVar5 = (uint *)*puVar18;
  goto joined_r0x0c8b88c8;
code_r0x0c8b85fe:
  *piVar29 = *piVar9;
  *piVar9 = **(int **)(*piVar27 + (int)puVar13 * 4);
  **(undefined4 **)(*piVar27 + (int)puVar13 * 4) = piVar9;
  piVar22 = (int *)*piVar29;
  goto joined_r0x0c8b85ec;
LAB_0c8b91f8:
  puVar13 = (uint *)unaff_r7[5];
  puVar18 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
code_r0x0c8b7f1e:
  *piVar16 = *piVar29;
  *piVar29 = **(int **)(*piVar27 + (int)puVar15 * 4);
  **(undefined4 **)(*piVar27 + (int)puVar15 * 4) = piVar29;
  piVar29 = (int *)*piVar16;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*piVar27 + ((uint)puVar12 & (uint)pbVar28) * 4) = 0x2013d2e8;
  uVar23 = (uint)puVar12 & (uint)pbVar28;
  piVar16 = (int *)*piVar29;
  while (piVar22 = piVar16, piVar22 != (int *)0x0) {
    uVar24 = piVar22[1] & (uint)pbVar28;
    if (uVar24 != uVar23) {
      if (*(int *)(*piVar27 + uVar24 * 4) == 0) {
        *(int **)(*piVar27 + uVar24 * 4) = piVar29;
      }
      else {
        *piVar29 = *piVar22;
        *piVar22 = **(undefined4 **)(*piVar27 + uVar24 * 4);
        **(int **)(*piVar27 + uVar24 * 4) = (int)piVar22;
        piVar22 = piVar29;
        uVar24 = uVar23;
      }
    }
    uVar23 = uVar24;
    piVar29 = piVar22;
    piVar16 = (int *)*piVar22;
  }
  goto LAB_0c8b7f5c;
}


