// FUN_0c8a18d4 @ 0xc8a18d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a18d4(void)

{
  byte bVar1;
  undefined2 uVar2;
  undefined *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte **ppbVar8;
  byte **ppbVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  byte **ppbVar13;
  byte *pbVar14;
  undefined1 uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int *piVar20;
  byte **ppbVar21;
  byte **ppbVar22;
  byte **ppbVar23;
  byte **ppbVar24;
  uint uVar25;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar26;
  int *unaff_r6;
  int unaff_r7;
  undefined1 *puVar27;
  uint uVar28;
  byte *unaff_r8;
  uint uVar29;
  byte *unaff_r9;
  uint uVar30;
  byte *unaff_r11;
  byte **ppbVar31;
  byte **ppbVar32;
  byte *pbVar33;
  bool bVar34;
  char cVar35;
  float fVar36;
  float in_s15;
  byte *pbVar37;
  float fVar38;
  byte **ppbVar39;
  float fVar40;
  byte **ppbVar41;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  byte **ppbStack_e0;
  byte **ppbStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  byte **ppbStack_cc;
  byte **ppbStack_c8;
  byte **ppbStack_c4;
  byte **ppbStack_c0;
  byte **ppbStack_bc;
  uint uStack_b4;
  byte bStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  char cStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  byte *pbStack_a0;
  byte *pbStack_9c;
  byte *pbStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  byte **ppbStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  byte *pbStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  byte *pbStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  byte *pbStack_c;
  byte *pbStack_8;
  undefined4 uStack_4;
  
  pbVar37 = (byte *)((uint)(0.0 < in_s15) * (int)in_s15);
  if ((unaff_r8 < (byte *)0x3) || (((uint)(unaff_r8 + -1) & (uint)unaff_r8) != 0)) {
    pbVar37 = (byte *)FUN_0c14b6ec();
    if (unaff_r9 < pbVar37) {
LAB_0c8a18f0:
      unaff_r9 = pbVar37;
      if (pbVar37 < unaff_r8) goto LAB_0c8a18f4;
      goto LAB_0c8a1882;
    }
LAB_0c8a1b52:
    if (unaff_r9 != (byte *)0x0) {
LAB_0c8a18f4:
      if (unaff_r9 < (byte *)0x40000000) goto LAB_0c8a18fc;
LAB_0c8a1c0e:
      uVar5 = 0xc8a1c13;
      heapcheck();
      ppbVar39 = ppbRam2013d254;
      uStack_4 = uVar5;
      pbStack_8 = unaff_r11;
      pbStack_c = unaff_r9;
      piStack_1c = unaff_r6;
      piStack_20 = unaff_r5;
      piStack_24 = unaff_r4;
      puVar27 = auStack_d0;
      ppbVar21 = (byte **)0x0;
      uStack_7c = (byte *)0x112;
      uStack_af = 0;
      uStack_b4 = CONCAT31((int3)uRam2cb2d204,8);
      bStack_b0 = (byte)((uint)uRam2cb2d204 >> 0x18);
      uStack_8c = uStack_b4;
      uStack_88 = CONCAT22(uStack_ae,(ushort)bStack_b0);
      uStack_84 = uStack_ac;
      ppbStack_78 = (byte **)&UNK_0c95f5dd;
      puStack_74 = &UNK_0c95f0e1;
      puStack_5c = &UNK_0c9675e9;
      uStack_70 = uStack_b4;
      uStack_6c = CONCAT22(uStack_ae,(ushort)bStack_b0);
      uStack_68 = uStack_ac;
      puStack_58 = &UNK_0c966d65;
      uStack_54 = 0;
      uStack_38 = 0;
      puStack_40 = &UNK_0c967279;
      uStack_64 = 2;
      puStack_3c = &UNK_0c965879;
      pbStack_60 = (byte *)0xe6;
      uStack_48 = 2;
      uStack_44 = 0xc3;
      uStack_2c = 2;
      if (ppbRam2013d254 != (byte **)0x0) {
        do {
          ppbRam2013d250[(int)ppbVar21] = (byte *)0x0;
          ppbVar9 = ppbRam2013d258;
          ppbVar21 = (byte **)((int)ppbVar21 + 1);
        } while (ppbVar39 != ppbVar21);
        ppbRam2013d258 = (byte **)0x0;
        uRam2013d25c = 0;
        if (ppbVar9 != (byte **)0x0) {
          ppbVar39 = &pbStack_60;
          do {
            ppbVar31 = ppbVar9 + 2;
            ppbVar9[2] = ppbVar39[-7];
            ppbVar9[3] = ppbVar39[-6];
            ppbVar9[4] = ppbVar39[-5];
            ppbStack_bc = ppbVar39;
            FUN_0c15daf8(ppbVar9 + 5,ppbVar39 + -4);
            ppbVar8 = (byte **)*ppbVar31;
            *(byte *)(ppbVar9 + 8) = *(byte *)(ppbVar39 + -1);
            ppbVar21 = (byte **)*ppbVar9;
            ppbVar9[1] = (byte *)ppbVar8;
            if (ppbRam2013d254 == (byte **)0x0) {
              fVar36 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
              ppbVar31 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (ppbVar31 < (byte **)0x2) {
                ppbVar8 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d250 != (byte **)0x0) {
                  ppbVar31 = (byte **)0x2;
                  ppbVar13 = ppbRam2013d250;
                  ppbRam2013d250 = ppbVar8;
                  goto LAB_0c8a306c;
                }
                ppbVar31 = (byte **)0x2;
                ppbRam2013d250 = ppbVar8;
                *ppbVar8 = (byte *)0x0;
                ppbRam2013d254 = (byte **)0x2;
LAB_0c8a3088:
                iVar7 = 4;
                do {
                  pbVar37 = (byte *)((int)ppbRam2013d250 + iVar7);
                  pbVar37[0] = 0;
                  ppbVar8 = ppbRam2013d258;
                  pbVar37[1] = 0;
                  pbVar37[2] = 0;
                  pbVar37[3] = 0;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar31 * 4 - iVar7 != 0);
                if (ppbRam2013d258 != (byte **)0x0) {
                  pbVar37 = (byte *)((int)ppbVar31 + -1);
                  ppbVar13 = (byte **)ppbRam2013d258[1];
                  if (((uint)pbVar37 & (uint)ppbVar31) != 0) {
                    if (ppbVar31 <= ppbVar13) {
                      ppbVar13 = (byte **)((int)ppbVar13 -
                                          (int)ppbVar31 * ((uint)ppbVar13 / (uint)ppbVar31));
                    }
                    ppbRam2013d250[(int)ppbVar13] = (byte *)&ppbRam2013d258;
                    ppbVar41 = (byte **)*ppbVar8;
joined_r0x0c8a30c6:
                    if (ppbVar41 != (byte **)0x0) {
                      do {
                        ppbVar22 = (byte **)ppbVar41[1];
                        if (ppbVar31 <= ppbVar22) {
                          ppbVar22 = (byte **)((int)ppbVar22 -
                                              (int)ppbVar31 * ((uint)ppbVar22 / (uint)ppbVar31));
                        }
                        if (ppbVar22 != ppbVar13) {
                          if (ppbRam2013d250[(int)ppbVar22] != (byte *)0x0) goto code_r0x0c8a30d8;
                          ppbRam2013d250[(int)ppbVar22] = (byte *)ppbVar8;
                        }
                        ppbVar24 = (byte **)*ppbVar41;
                        ppbVar13 = ppbVar22;
                        ppbVar8 = ppbVar41;
                        ppbVar41 = ppbVar24;
                        if (ppbVar24 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a3118;
                  }
                  goto LAB_0c8a3414;
                }
              }
              else {
                if (ppbVar31 == (byte **)0x0) {
                  ppbVar31 = (byte **)0x1;
                }
                if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
                cVar35 = (byte **)0x3fffffff < ppbVar31;
                ppbVar8 = ppbRam2013d254;
                if ((bool)cVar35) goto LAB_0c8a3830;
                ppbVar8 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                bVar34 = ppbRam2013d250 != (byte **)0x0;
                ppbVar13 = ppbRam2013d250;
                ppbRam2013d250 = ppbVar8;
                if (bVar34) {
LAB_0c8a306c:
                  FUN_0c688864(ppbVar13,(int)ppbRam2013d254 << 2);
                }
                ppbRam2013d254 = ppbVar31;
                *ppbRam2013d250 = (byte *)0x0;
                if (ppbVar31 != (byte **)0x1) goto LAB_0c8a3088;
                if (ppbRam2013d258 == (byte **)0x0) goto LAB_0c8a3118;
                pbVar37 = (byte *)0x0;
                ppbVar13 = (byte **)ppbRam2013d258[1];
LAB_0c8a3414:
                ppbVar8 = ppbRam2013d258;
                ppbRam2013d250[(uint)ppbVar13 & (uint)pbVar37] = (byte *)&ppbRam2013d258;
                uVar26 = (uint)ppbVar13 & (uint)pbVar37;
                ppbVar31 = (byte **)*ppbVar8;
                while (ppbVar13 = ppbVar31, ppbVar13 != (byte **)0x0) {
                  uVar28 = (uint)ppbVar13[1] & (uint)pbVar37;
                  if (uVar28 != uVar26) {
                    if (ppbRam2013d250[uVar28] == (byte *)0x0) {
                      ppbRam2013d250[uVar28] = (byte *)ppbVar8;
                    }
                    else {
                      *ppbVar8 = *ppbVar13;
                      *ppbVar13 = *(byte **)ppbRam2013d250[uVar28];
                      *(byte ***)ppbRam2013d250[uVar28] = ppbVar13;
                      uVar28 = uVar26;
                      ppbVar13 = ppbVar8;
                    }
                  }
                  uVar26 = uVar28;
                  ppbVar8 = ppbVar13;
                  ppbVar31 = (byte **)*ppbVar13;
                }
              }
LAB_0c8a3118:
              pbVar37 = (byte *)((int)ppbRam2013d254 + -1);
              ppbVar8 = (byte **)ppbVar9[1];
              ppbVar13 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar37);
LAB_0c8a3128:
              ppbVar22 = ppbRam2013d254;
              ppbVar41 = ppbRam2013d250;
              if (ppbVar13 == (byte **)0x0) goto LAB_0c8a3232;
              if (ppbRam2013d254 <= ppbVar8) {
                ppbVar8 = (byte **)((int)ppbVar8 -
                                   (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
              }
              pbVar33 = ppbRam2013d250[(int)ppbVar8];
              if (pbVar33 != (byte *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
              *ppbVar9 = (byte *)ppbRam2013d258;
              ppbRam2013d258 = ppbVar9;
              ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
              if (*ppbVar9 != (byte *)0x0) {
                ppbVar8 = *(byte ***)(*ppbVar9 + 4);
                if (ppbVar13 == (byte **)0x0) {
                  ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar37);
                }
                else if (ppbVar22 <= ppbVar8) {
                  ppbVar8 = (byte **)((int)ppbVar8 -
                                     (int)ppbVar22 * ((uint)ppbVar8 / (uint)ppbVar22));
                }
                ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar9;
              }
            }
            else {
              pbVar37 = (byte *)((int)ppbRam2013d254 + -1);
              ppbVar13 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar37);
              if (ppbVar13 == (byte **)0x0) {
                ppbStack_c0 = (byte **)((uint)ppbVar8 & (uint)pbVar37);
LAB_0c8a1d16:
                pbVar33 = ppbRam2013d250[(int)ppbStack_c0];
                if (pbVar33 == (byte *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
                piVar20 = *(int **)pbVar33;
                if (piVar20 == (int *)0x0) goto LAB_0c8a3294;
                if (ppbVar13 == (byte **)0x0) {
                  do {
                    while (ppbVar41 = ppbStack_c0, ppbVar8 != (byte **)piVar20[1]) {
                      if ((ppbStack_c0 != (byte **)((uint)pbVar37 & (uint)piVar20[1])) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8a3162;
                    }
                    if ((byte *)piVar20[2] == *ppbVar31) goto LAB_0c8a1d86;
                    piVar20 = (int *)*piVar20;
                  } while (piVar20 != (int *)0x0);
                }
                else {
                  do {
                    ppbVar22 = (byte **)piVar20[1];
                    ppbVar41 = ppbVar13;
                    if (ppbVar8 == ppbVar22) {
                      if (*ppbVar31 == (byte *)piVar20[2]) goto LAB_0c8a1d86;
                    }
                    else {
                      if (ppbRam2013d254 <= ppbVar22) {
                        ppbVar22 = (byte **)((int)ppbVar22 -
                                            (int)ppbRam2013d254 *
                                            ((uint)ppbVar22 / (uint)ppbRam2013d254));
                      }
                      if (ppbStack_c0 != ppbVar22) break;
                    }
                    piVar20 = (int *)*piVar20;
                  } while (piVar20 != (int *)0x0);
                }
LAB_0c8a3162:
                ppbStack_c0 = ppbVar41;
                fVar38 = (float)(uRam2013d25c + 1);
                fVar36 = (float)ppbRam2013d254 * fRam2013d260;
                if (fVar38 != fVar36 && fVar38 < fVar36 == (NAN(fVar38) || NAN(fVar36)))
                goto LAB_0c8a318c;
                ppbVar13 = (byte **)((uint)ppbRam2013d254 & (uint)pbVar37);
                goto LAB_0c8a3128;
              }
              ppbStack_c0 = ppbVar8;
              if (ppbVar8 < ppbRam2013d254) goto LAB_0c8a1d16;
              ppbStack_c0 = (byte **)((int)ppbVar8 -
                                     (int)ppbRam2013d254 * ((uint)ppbVar8 / (uint)ppbRam2013d254));
              pbVar33 = ppbRam2013d250[(int)ppbStack_c0];
              if (pbVar33 != (byte *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
              fVar38 = (float)(uRam2013d25c + 1);
              fVar36 = (float)ppbRam2013d254 * fRam2013d260;
              if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36)))
              goto LAB_0c8a3128;
LAB_0c8a318c:
              ppbVar8 = (byte **)((int)ppbRam2013d254 * 2);
              if (ppbRam2013d254 < (byte **)0x3) {
                fVar36 = (float)FPRoundInt(fVar38 / fRam2013d260,0x20,1,0);
                ppbVar31 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
                if (ppbVar31 < (byte **)((int)ppbVar8 + 1)) {
                  ppbVar31 = (byte **)((int)ppbVar8 + 1);
                }
                if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
                ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
LAB_0c8a31c0:
                if (ppbRam2013d254 < ppbVar31) goto LAB_0c8a3052;
                if (ppbVar31 < ppbRam2013d254) goto LAB_0c8a31c8;
                goto LAB_0c8a3118;
              }
              fVar36 = (float)FPRoundInt(fVar38 / fRam2013d260,0x20,1,0);
              ppbVar41 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (ppbVar13 != (byte **)0x0) {
                ppbVar8 = (byte **)((int)ppbVar8 + 1);
              }
              ppbVar31 = ppbVar8;
              if (ppbVar8 < ppbVar41) {
                ppbVar31 = ppbVar41;
              }
              if (ppbVar31 != (byte **)0x1) {
                if (((uint)((int)ppbVar31 + -1) & (uint)ppbVar31) != 0) goto LAB_0c8a32f6;
                goto LAB_0c8a31c0;
              }
              ppbVar31 = (byte **)0x2;
LAB_0c8a31c8:
              ppbVar8 = ppbRam2013d254;
              fVar36 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
              ppbVar13 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (((byte **)0x2 < ppbRam2013d254) &&
                 (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0)) {
                if ((byte **)0x1 < ppbVar13) {
                  ppbVar13 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar13 + -1)) & 0xff));
                  if (ppbVar31 < ppbVar13) goto LAB_0c8a333e;
                  goto LAB_0c8a3344;
                }
                if (ppbVar13 <= ppbVar31) goto LAB_0c8a31fe;
                ppbVar31 = (byte **)0x1;
LAB_0c8a334c:
                ppbVar13 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                ppbVar8 = ppbRam2013d250;
                bVar34 = ppbRam2013d250 != (byte **)0x0;
                ppbRam2013d250 = ppbVar13;
                if (bVar34) {
                  FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
                }
                pbVar37 = (byte *)0x0;
                ppbRam2013d254 = ppbVar31;
                *ppbRam2013d250 = (byte *)0x0;
                if (ppbVar31 == (byte **)0x1) {
                  if (ppbRam2013d258 != (byte **)0x0) {
                    ppbVar8 = (byte **)ppbRam2013d258[1];
LAB_0c8a3758:
                    ppbVar31 = ppbRam2013d258;
                    ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar37] = (byte *)&ppbRam2013d258;
                    uVar26 = (uint)ppbVar8 & (uint)pbVar37;
                    ppbVar8 = (byte **)*ppbVar31;
                    while (ppbVar13 = ppbVar8, ppbVar13 != (byte **)0x0) {
                      uVar28 = (uint)ppbVar13[1] & (uint)pbVar37;
                      if (uVar28 != uVar26) {
                        if (ppbRam2013d250[uVar28] == (byte *)0x0) {
                          ppbRam2013d250[uVar28] = (byte *)ppbVar31;
                        }
                        else {
                          *ppbVar31 = *ppbVar13;
                          *ppbVar13 = *(byte **)ppbRam2013d250[uVar28];
                          *(byte ***)ppbRam2013d250[uVar28] = ppbVar13;
                          uVar28 = uVar26;
                          ppbVar13 = ppbVar31;
                        }
                      }
                      uVar26 = uVar28;
                      ppbVar31 = ppbVar13;
                      ppbVar8 = (byte **)*ppbVar13;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pbVar37 = (byte *)((int)ppbRam2013d250 + iVar7);
                    pbVar37[0] = 0;
                    ppbVar13 = ppbRam2013d258;
                    pbVar37[1] = 0;
                    pbVar37[2] = 0;
                    pbVar37[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)ppbVar31 * 4 != iVar7);
                  if (ppbRam2013d258 != (byte **)0x0) {
                    pbVar37 = (byte *)((int)ppbVar31 + -1);
                    ppbVar8 = (byte **)ppbRam2013d258[1];
                    if (((uint)pbVar37 & (uint)ppbVar31) == 0) goto LAB_0c8a3758;
                    if (ppbVar31 <= ppbVar8) {
                      ppbVar8 = (byte **)((int)ppbVar8 -
                                         (int)ppbVar31 * ((uint)ppbVar8 / (uint)ppbVar31));
                    }
                    ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
LAB_0c8a33ba:
                    ppbVar22 = ppbVar13;
                    ppbVar41 = ppbVar8;
                    ppbVar13 = (byte **)*ppbVar22;
                    if (ppbVar13 != (byte **)0x0) {
                      while( true ) {
                        ppbVar8 = (byte **)ppbVar13[1];
                        if (ppbVar31 <= ppbVar8) {
                          ppbVar8 = (byte **)((int)ppbVar8 -
                                             (int)ppbVar31 * ((uint)ppbVar8 / (uint)ppbVar31));
                        }
                        if (ppbVar8 == ppbVar41) goto LAB_0c8a33ba;
                        if (ppbRam2013d250[(int)ppbVar8] == (byte *)0x0) break;
                        *ppbVar22 = *ppbVar13;
                        *ppbVar13 = *(byte **)ppbRam2013d250[(int)ppbVar8];
                        *(byte ***)ppbRam2013d250[(int)ppbVar8] = ppbVar13;
                        ppbVar13 = (byte **)*ppbVar22;
                        if (ppbVar13 == (byte **)0x0) goto LAB_0c8a3118;
                      }
                      ppbRam2013d250[(int)ppbVar8] = (byte *)ppbVar22;
                      goto LAB_0c8a33ba;
                    }
                  }
                }
                goto LAB_0c8a3118;
              }
              ppbVar13 = (byte **)FUN_0c14b6ec(ppbVar13);
              if (ppbVar31 < ppbVar13) {
LAB_0c8a333e:
                ppbVar31 = ppbVar13;
                if (ppbVar8 <= ppbVar13) goto LAB_0c8a3118;
LAB_0c8a3344:
                cVar35 = (byte **)0x3fffffff < ppbVar31;
                if (!(bool)cVar35) goto LAB_0c8a334c;
                goto LAB_0c8a3830;
              }
LAB_0c8a31fe:
              ppbVar13 = ppbRam2013d250;
              if (ppbVar31 != (byte **)0x0) goto LAB_0c8a3344;
              if (ppbRam2013d250 == (byte **)0x0) {
                ppbVar41 = (byte **)0x0;
                ppbRam2013d250 = ppbVar31;
              }
              else {
                ppbRam2013d250 = ppbVar31;
                FUN_0c688864(ppbVar13,(int)ppbRam2013d254 << 2);
                ppbVar41 = ppbRam2013d250;
              }
              pbVar37 = (byte *)0xffffffff;
              ppbVar8 = (byte **)ppbVar9[1];
              ppbVar22 = (byte **)0x0;
              ppbRam2013d254 = ppbVar31;
LAB_0c8a3232:
              ppbVar8 = (byte **)((uint)ppbVar8 & (uint)pbVar37);
              pbVar33 = ppbVar41[(int)ppbVar8];
              ppbVar13 = (byte **)0x0;
              if (pbVar33 == (byte *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
              *ppbVar9 = *(byte **)pbVar33;
              *(byte ***)pbVar33 = ppbVar9;
            }
            uRam2013d25c = uRam2013d25c + 1;
            ppbVar41 = ppbStack_c0;
LAB_0c8a1d86:
            ppbStack_c0 = ppbVar41;
            if (ppbVar21 == (byte **)0x0) goto LAB_0c8a1dd2;
            ppbVar39 = ppbVar39 + 7;
            ppbVar9 = ppbVar21;
          } while (&pbStack_c != ppbVar39);
          bVar1 = *(byte *)(ppbVar21 + 5);
          ppbVar39 = (byte **)*ppbVar21;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppbVar21[7],(uint)ppbVar21[5] & 0xfffffffe);
              FUN_0c688864(ppbVar21,0x24);
            }
            else {
              FUN_0c688864(ppbVar21,0x24);
            }
            if (ppbVar39 == (byte **)0x0) break;
            bVar1 = *(byte *)(ppbVar39 + 5);
            ppbVar21 = ppbVar39;
            ppbVar39 = (byte **)*ppbVar39;
          }
LAB_0c8a1dd2:
          if (ppbStack_bc != &pbStack_28) goto LAB_0c8a213c;
LAB_0c8a1dde:
          if ((int)(uStack_38 << 0x1f) < 0) {
            FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
          }
          if ((int)(uStack_54 << 0x1f) < 0) {
            FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
          }
          if ((int)(uStack_70 << 0x1f) < 0) {
            FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
          }
          uVar2 = uRam2cb493a4;
          ppbVar39 = ppbRam2013d240;
          ppbVar21 = (byte **)0x0;
          pbStack_98 = (byte *)CONCAT31(pbStack_98._1_3_,2);
          uStack_a3 = uRam2cb493a4;
          uStack_a1 = 0;
          auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
          auStack_a8[0] = 0xc;
          cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
          pbStack_9c = &UNK_0c95eefd;
          if (ppbRam2013d240 == (byte **)0x0) {
LAB_0c8a227a:
            ppbVar39 = ppbRam2013d240;
            uVar26 = 6;
            ppbVar21 = (byte **)(auStack_a8 + 1);
            do {
              ppbVar9 = ppbVar21 + 1;
              uVar26 = uVar26 * 0x5bd1e995 ^
                       ((int)*ppbVar21 * 0x5bd1e995 ^ (uint)((int)*ppbVar21 * 0x5bd1e995) >> 0x18) *
                       0x5bd1e995;
              ppbVar21 = ppbVar9;
            } while (ppbVar9 != (byte **)&uStack_a3);
            uStack_a3._1_1_ = (byte)((ushort)uVar2 >> 8);
            uStack_a3._0_1_ = (byte)uVar2;
            uVar26 = ((uint)(byte)uStack_a3 ^ uVar26 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
            uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
            ppbVar8 = (byte **)(uVar26 ^ uVar26 >> 0xf);
            ppbVar21 = ppbStack_c4;
            uStack_a3 = uVar2;
            if (ppbRam2013d240 == (byte **)0x0) {
              ppbStack_bc = ppbRam2013d240;
            }
            else {
              uVar26 = (int)ppbRam2013d240 - 1;
              ppbStack_c0 = (byte **)((uint)ppbRam2013d240 & uVar26);
              if (ppbStack_c0 == (byte **)0x0) {
                ppbVar9 = (byte **)((uint)ppbVar8 & uVar26);
              }
              else {
                ppbVar9 = ppbVar8;
                if (ppbRam2013d240 <= ppbVar8) {
                  ppbVar9 = (byte **)((int)ppbVar8 -
                                     (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240));
                }
              }
              ppbStack_bc = (byte **)((int)ppbVar9 << 2);
              if (ppbRam2013d23c[(int)ppbVar9] != (byte *)0x0) {
                ppbStack_c4 = (byte **)(auStack_a8 + 1);
                for (piVar20 = *(int **)ppbRam2013d23c[(int)ppbVar9]; piVar20 != (int *)0x0;
                    piVar20 = (int *)*piVar20) {
                  ppbVar31 = (byte **)piVar20[1];
                  if (ppbVar8 == ppbVar31) {
LAB_0c8a234c:
                    uVar28 = (uint)*(byte *)(piVar20 + 2);
                    pbVar37 = (byte *)(piVar20 + 2);
                    if ((int)(uVar28 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                    if (uVar28 >> 1 == 6) {
                      pbVar14 = (byte *)((int)ppbStack_c4 + -1);
                      pbVar33 = pbVar37;
                      while( true ) {
                        pbVar33 = pbVar33 + 1;
                        pbVar14 = pbVar14 + 1;
                        if (*pbVar33 != *pbVar14) break;
                        if (pbVar37 + ((uVar28 >> 1) - (int)pbVar33) == (byte *)0x0)
                        goto LAB_0c8a23f8;
                      }
                    }
                  }
                  else {
                    ppbVar21 = ppbStack_c4;
                    if (ppbStack_c0 != (byte **)0x0) {
                      do {
                        if (ppbVar39 <= ppbVar31) {
                          ppbVar31 = (byte **)((int)ppbVar31 -
                                              (int)ppbVar39 * ((uint)ppbVar31 / (uint)ppbVar39));
                        }
                        if ((ppbVar9 != ppbVar31) ||
                           (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8a2376;
                        ppbVar31 = (byte **)piVar20[1];
                      } while (ppbVar8 != ppbVar31);
                      goto LAB_0c8a234c;
                    }
                    do {
                      if ((ppbVar9 != (byte **)(uVar26 & (uint)ppbVar31)) ||
                         (piVar20 = (int *)*piVar20, piVar20 == (int *)0x0)) goto LAB_0c8a2376;
                      ppbVar31 = (byte **)piVar20[1];
                    } while (ppbVar8 != ppbVar31);
                    uVar28 = (uint)*(byte *)(piVar20 + 2);
                    pbVar37 = (byte *)(piVar20 + 2);
                    if (-1 < (int)(uVar28 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                    if ((*(int *)(pbVar37 + 4) == 6) &&
                       (iVar7 = FUN_0c130b48(*(undefined4 *)(pbVar37 + 8),ppbStack_c4), iVar7 == 0))
                    goto LAB_0c8a23f8;
                  }
                  ppbVar21 = ppbStack_c4;
                }
              }
            }
LAB_0c8a2376:
            ppbStack_c4 = ppbVar21;
            ppbVar21 = (byte **)FUN_0c689664(0x1c);
            pbVar37 = pbStack_a0;
            if (ppbVar21 + 2 != (byte **)0x0) {
              if ((int)auStack_a8 << 0x1f < 0) {
                pbVar33 = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
                if (pbVar33 < (byte *)0xb) {
                  *(char *)(ppbVar21 + 2) = cStack_a4 << 1;
                  pbVar14 = (byte *)((int)ppbVar21 + 9);
                }
                else {
                  cVar35 = (byte *)0xffffffee < pbVar33;
                  if ((byte *)0xffffffef < pbVar33) goto LAB_0c8a3830;
                  ppbStack_c0 = (byte **)((uint)(pbVar33 + 0x10) & 0xfffffff0);
                  pbVar14 = (byte *)FUN_0c689664(ppbStack_c0);
                  ppbVar21[4] = pbVar14;
                  ppbVar21[2] = (byte *)((uint)ppbStack_c0 | 1);
                  ppbVar21[3] = pbVar33;
                }
                func_0x0c4c7d80(pbVar14,pbVar37,pbVar33 + 1);
              }
              else {
                ppbVar21[2] = (byte *)auStack_a8;
                ppbVar21[3] = (byte *)CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
                ppbVar21[4] = pbStack_a0;
              }
              ppbVar21[5] = pbStack_9c;
              ppbVar21[6] = pbStack_98;
            }
            fVar36 = fRam2013d24c;
            fVar40 = (float)(uRam2013d248 + 1);
            fVar38 = (float)ppbVar39 * fRam2013d24c;
            ppbVar21[1] = (byte *)ppbVar8;
            *ppbVar21 = (byte *)0x0;
            if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
              ppbVar9 = ppbRam2013d23c;
              if (ppbVar39 == (byte **)0x0) {
                ppbVar9 = (byte **)0x1;
                goto LAB_0c8a24fc;
              }
LAB_0c8a23e4:
              pbVar37 = *(byte **)((int)ppbVar9 + (int)ppbStack_bc);
              if (pbVar37 != (byte *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
              *ppbVar21 = (byte *)ppbRam2013d244;
              ppbRam2013d244 = ppbVar21;
              *(byte ****)((int)ppbVar9 + (int)ppbStack_bc) = &ppbRam2013d244;
              if (*ppbVar21 != (byte *)0x0) {
                ppbVar9 = *(byte ***)(*ppbVar21 + 4);
                if (((uint)ppbVar39 & (int)ppbVar39 - 1U) == 0) {
                  ppbVar9 = (byte **)((uint)ppbVar9 & (int)ppbVar39 - 1U);
                }
                else if (ppbVar39 <= ppbVar9) {
                  ppbVar9 = (byte **)((int)ppbVar9 -
                                     (int)ppbVar39 * ((uint)ppbVar9 / (uint)ppbVar39));
                }
                ppbRam2013d23c[(int)ppbVar9] = (byte *)ppbVar21;
              }
            }
            else {
              ppbVar9 = (byte **)((int)ppbVar39 * 2);
              if (ppbVar39 < (byte **)0x3) {
                ppbVar9 = (byte **)((int)ppbVar9 + 1);
              }
              else if (((int)ppbVar39 - 1U & (uint)ppbVar39) != 0) {
                ppbVar9 = (byte **)((int)ppbVar9 + 1);
              }
LAB_0c8a24fc:
              fVar36 = (float)FPRoundInt(fVar40 / fVar36,0x20,1,0);
              ppbVar31 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (ppbVar31 < ppbVar9) {
                ppbVar31 = ppbVar9;
              }
              if (ppbVar31 == (byte **)0x1) {
                if ((byte **)0x1 < ppbRam2013d240) {
                  ppbVar31 = (byte **)0x2;
                  goto LAB_0c8a2824;
                }
                ppbVar39 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d23c != (byte **)0x0) {
                  ppbVar31 = (byte **)0x2;
                  ppbVar9 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar39;
LAB_0c8a2546:
                  FUN_0c688864(ppbVar9,(int)ppbRam2013d240 << 2);
                  goto LAB_0c8a2550;
                }
                ppbVar31 = (byte **)0x2;
                ppbRam2013d23c = ppbVar39;
                *ppbVar39 = (byte *)0x0;
                ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2560:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                  ppbVar39 = ppbRam2013d244;
                  iVar7 = iVar7 + 4;
                } while ((int)ppbVar31 * 4 != iVar7);
                if (ppbRam2013d244 != (byte **)0x0) {
                  uVar26 = (int)ppbVar31 - 1;
                  ppbVar9 = (byte **)ppbRam2013d244[1];
                  if ((uVar26 & (uint)ppbVar31) != 0) {
                    if (ppbVar31 <= ppbVar9) {
                      ppbVar9 = (byte **)((int)ppbVar9 -
                                         (int)ppbVar31 * ((uint)ppbVar9 / (uint)ppbVar31));
                    }
                    ppbRam2013d23c[(int)ppbVar9] = (byte *)&ppbRam2013d244;
                    ppbVar13 = (byte **)*ppbVar39;
joined_r0x0c8a25a0:
                    if (ppbVar13 != (byte **)0x0) {
                      do {
                        ppbVar41 = ppbVar13;
                        ppbVar22 = (byte **)ppbVar41[1];
                        if (ppbVar31 <= ppbVar22) {
                          ppbVar22 = (byte **)((int)ppbVar22 -
                                              (int)ppbVar31 * ((uint)ppbVar22 / (uint)ppbVar31));
                        }
                        if (ppbVar22 != ppbVar9) {
                          if (ppbRam2013d23c[(int)ppbVar22] != (byte *)0x0) goto code_r0x0c8a25b0;
                          ppbRam2013d23c[(int)ppbVar22] = (byte *)ppbVar39;
                        }
                        ppbVar13 = (byte **)*ppbVar41;
                        ppbVar39 = ppbVar41;
                        ppbVar9 = ppbVar22;
                        if ((byte **)*ppbVar41 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a25ec;
                  }
LAB_0c8a2cba:
                  ppbVar39 = ppbRam2013d244;
                  ppbRam2013d23c[(uint)ppbVar9 & uVar26] = (byte *)&ppbRam2013d244;
                  uVar28 = (uint)ppbVar9 & uVar26;
                  ppbVar9 = (byte **)*ppbVar39;
                  while (ppbVar31 = ppbVar9, ppbVar31 != (byte **)0x0) {
                    while (uVar25 = (uint)ppbVar31[1] & uVar26, uVar25 != uVar28) {
                      if (ppbRam2013d23c[uVar25] == (byte *)0x0) {
                        ppbRam2013d23c[uVar25] = (byte *)ppbVar39;
                        break;
                      }
                      *ppbVar39 = *ppbVar31;
                      *ppbVar31 = *(byte **)ppbRam2013d23c[uVar25];
                      *(byte ***)ppbRam2013d23c[uVar25] = ppbVar31;
                      ppbVar31 = (byte **)*ppbVar39;
                      if (ppbVar31 == (byte **)0x0) goto LAB_0c8a25ec;
                    }
                    uVar28 = uVar25;
                    ppbVar39 = ppbVar31;
                    ppbVar9 = (byte **)*ppbVar31;
                  }
                }
              }
              else {
                if (((int)ppbVar31 - 1U & (uint)ppbVar31) != 0) {
                  ppbVar31 = (byte **)FUN_0c14b6ec(ppbVar31);
                }
                if (ppbRam2013d240 < ppbVar31) {
                  cVar35 = (byte **)0x3fffffff < ppbVar31;
                  if ((bool)cVar35) goto LAB_0c8a3830;
                  ppbVar39 = (byte **)FUN_0c689664((int)ppbVar31 << 2);
                  bVar34 = ppbRam2013d23c != (byte **)0x0;
                  ppbVar9 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar39;
                  if (bVar34) goto LAB_0c8a2546;
LAB_0c8a2550:
                  uVar26 = 0;
                  ppbRam2013d240 = ppbVar31;
                  *ppbRam2013d23c = (byte *)0x0;
                  if (ppbVar31 != (byte **)0x1) goto LAB_0c8a2560;
                  if (ppbRam2013d244 != (byte **)0x0) {
                    ppbVar9 = (byte **)ppbRam2013d244[1];
                    goto LAB_0c8a2cba;
                  }
                }
                else {
LAB_0c8a2824:
                  ppbVar39 = ppbRam2013d240;
                  if (ppbVar31 < ppbRam2013d240) {
                    fVar36 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                    ppbVar9 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
                    if ((ppbRam2013d240 < (byte **)0x3) ||
                       (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) != 0)) {
                      ppbVar9 = (byte **)FUN_0c14b6ec();
                      if (ppbVar31 < ppbVar9) {
LAB_0c8a2936:
                        ppbVar31 = ppbVar9;
                        if (ppbVar39 <= ppbVar9) goto LAB_0c8a25ec;
                      }
                      else {
LAB_0c8a2e58:
                        ppbVar39 = ppbRam2013d23c;
                        if (ppbVar31 == (byte **)0x0) {
                          bVar34 = ppbRam2013d23c != (byte **)0x0;
                          ppbVar9 = ppbRam2013d23c;
                          ppbRam2013d23c = ppbVar31;
                          if (bVar34) {
                            FUN_0c688864(ppbVar39,(int)ppbRam2013d240 << 2);
                            ppbVar9 = ppbRam2013d23c;
                          }
                          ppbStack_bc = (byte **)((int)ppbVar8 << 2);
                          ppbVar39 = (byte **)0x0;
                          ppbRam2013d240 = ppbVar31;
                          goto LAB_0c8a23e4;
                        }
                      }
LAB_0c8a2874:
                      cVar35 = (byte **)0x3fffffff < ppbVar31;
                      if ((bool)cVar35) goto LAB_0c8a3830;
                    }
                    else {
                      if ((byte **)0x1 < ppbVar9) {
                        ppbVar9 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar9 + -1) & 0xff));
                        if (ppbVar31 < ppbVar9) goto LAB_0c8a2936;
                        goto LAB_0c8a2874;
                      }
                      if (ppbVar9 <= ppbVar31) goto LAB_0c8a2e58;
                      ppbVar31 = (byte **)0x1;
                    }
                    ppbVar9 = (byte **)FUN_0c689664((int)ppbVar31 * 4);
                    ppbVar39 = ppbRam2013d23c;
                    bVar34 = ppbRam2013d23c != (byte **)0x0;
                    ppbRam2013d23c = ppbVar9;
                    if (bVar34) {
                      FUN_0c688864(ppbVar39,(int)ppbRam2013d240 << 2);
                    }
                    uVar26 = 0;
                    ppbRam2013d240 = ppbVar31;
                    *ppbRam2013d23c = (byte *)0x0;
                    if (ppbVar31 == (byte **)0x1) {
                      if (ppbRam2013d244 != (byte **)0x0) {
                        ppbVar39 = (byte **)ppbRam2013d244[1];
LAB_0c8a362a:
                        ppbVar9 = ppbRam2013d244;
                        ppbRam2013d23c[(uint)ppbVar39 & uVar26] = (byte *)&ppbRam2013d244;
                        uVar28 = (uint)ppbVar39 & uVar26;
                        ppbVar39 = (byte **)*ppbVar9;
                        while (ppbVar31 = ppbVar39, ppbVar31 != (byte **)0x0) {
                          uVar25 = (uint)ppbVar31[1] & uVar26;
                          if (uVar25 != uVar28) {
                            if (ppbRam2013d23c[uVar25] == (byte *)0x0) {
                              ppbRam2013d23c[uVar25] = (byte *)ppbVar9;
                            }
                            else {
                              *ppbVar9 = *ppbVar31;
                              *ppbVar31 = *(byte **)ppbRam2013d23c[uVar25];
                              *(byte ***)ppbRam2013d23c[uVar25] = ppbVar31;
                              ppbVar31 = ppbVar9;
                              uVar25 = uVar28;
                            }
                          }
                          uVar28 = uVar25;
                          ppbVar9 = ppbVar31;
                          ppbVar39 = (byte **)*ppbVar31;
                        }
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                        ppbVar9 = ppbRam2013d244;
                        iVar7 = iVar7 + 4;
                      } while ((int)ppbVar31 * 4 != iVar7);
                      if (ppbRam2013d244 != (byte **)0x0) {
                        uVar26 = (int)ppbVar31 - 1;
                        ppbVar39 = (byte **)ppbRam2013d244[1];
                        if ((uVar26 & (uint)ppbVar31) == 0) goto LAB_0c8a362a;
                        if (ppbVar31 <= ppbVar39) {
                          ppbVar39 = (byte **)((int)ppbVar39 -
                                              (int)ppbVar31 * ((uint)ppbVar39 / (uint)ppbVar31));
                        }
                        ppbRam2013d23c[(int)ppbVar39] = (byte *)&ppbRam2013d244;
                        ppbVar13 = (byte **)*ppbVar9;
                        while (ppbVar41 = ppbVar13, ppbVar41 != (byte **)0x0) {
                          ppbVar22 = (byte **)ppbVar41[1];
                          if (ppbVar31 <= ppbVar22) {
                            ppbVar22 = (byte **)((int)ppbVar22 -
                                                (int)ppbVar31 * ((uint)ppbVar22 / (uint)ppbVar31));
                          }
                          if (ppbVar22 != ppbVar39) {
                            if (ppbRam2013d23c[(int)ppbVar22] == (byte *)0x0) {
                              ppbRam2013d23c[(int)ppbVar22] = (byte *)ppbVar9;
                            }
                            else {
                              *ppbVar9 = *ppbVar41;
                              *ppbVar41 = *(byte **)ppbRam2013d23c[(int)ppbVar22];
                              *(byte ***)ppbRam2013d23c[(int)ppbVar22] = ppbVar41;
                              ppbVar41 = ppbVar9;
                              ppbVar22 = ppbVar39;
                            }
                          }
                          ppbVar39 = ppbVar22;
                          ppbVar9 = ppbVar41;
                          ppbVar13 = (byte **)*ppbVar41;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c8a25ec:
              ppbVar39 = ppbRam2013d240;
              ppbVar9 = ppbRam2013d23c;
              if (((int)ppbRam2013d240 - 1U & (uint)ppbRam2013d240) == 0) {
                ppbVar8 = (byte **)((uint)ppbVar8 & (int)ppbRam2013d240 - 1U);
LAB_0c8a27fc:
                ppbStack_bc = (byte **)((int)ppbVar8 << 2);
                goto LAB_0c8a23e4;
              }
              if (ppbVar8 < ppbRam2013d240) goto LAB_0c8a27fc;
              iVar7 = (int)ppbVar8 - (int)ppbRam2013d240 * ((uint)ppbVar8 / (uint)ppbRam2013d240);
              ppbStack_bc = (byte **)(iVar7 * 4);
              pbVar37 = ppbRam2013d23c[iVar7];
              if (pbVar37 == (byte *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
              *ppbVar21 = *(byte **)pbVar37;
              *(byte ***)pbVar37 = ppbVar21;
            }
            uRam2013d248 = uRam2013d248 + 1;
          }
          else {
            do {
              ppbRam2013d23c[(int)ppbVar21] = (byte *)0x0;
              ppbVar9 = ppbRam2013d244;
              ppbVar21 = (byte **)((int)ppbVar21 + 1);
            } while (ppbVar39 != ppbVar21);
            ppbRam2013d244 = (byte **)0x0;
            uRam2013d248 = 0;
            if (ppbVar9 == (byte **)0x0) goto LAB_0c8a227a;
            ppbVar39 = ppbVar9 + 2;
            FUN_0c15daf8(ppbVar39,auStack_a8);
            ppbVar9[5] = pbStack_9c;
            *(byte *)(ppbVar9 + 6) = (byte)pbStack_98;
            if ((int)((uint)*(byte *)(ppbVar9 + 2) << 0x1f) < 0) {
              ppbVar8 = (byte **)ppbVar9[3];
              pbVar37 = ppbVar9[4];
            }
            else {
              ppbVar8 = (byte **)(uint)(*(byte *)(ppbVar9 + 2) >> 1);
              pbVar37 = (byte *)((int)ppbVar9 + 9);
            }
            ppbVar31 = (byte **)*ppbVar9;
            ppbVar21 = ppbVar8;
            if ((byte **)0x3 < ppbVar8) {
              pbVar33 = pbVar37;
              ppbVar13 = ppbVar8;
              do {
                pbVar14 = pbVar33 + 4;
                ppbVar13 = (byte **)((int)ppbVar13 * 0x5bd1e995 ^
                                    (*(int *)pbVar33 * 0x5bd1e995 ^
                                    (uint)(*(int *)pbVar33 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
                pbVar33 = pbVar14;
              } while (pbVar14 != pbVar37 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4);
              ppbVar21 = (byte **)((uint)ppbVar8 & 3);
              pbVar37 = pbVar37 + ((uint)(ppbVar8 + -1) & 0xfffffffc) + 4;
              ppbVar8 = ppbVar13;
            }
            if (ppbVar21 == (byte **)0x2) {
LAB_0c8a2aac:
              ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar37[1] << 8);
LAB_0c8a1ebc:
              ppbVar8 = (byte **)(((uint)*pbVar37 ^ (uint)ppbVar8) * 0x5bd1e995);
            }
            else {
              if (ppbVar21 == (byte **)0x3) {
                ppbVar8 = (byte **)((uint)ppbVar8 ^ (uint)pbVar37[2] << 0x10);
                goto LAB_0c8a2aac;
              }
              if (ppbVar21 == (byte **)0x1) goto LAB_0c8a1ebc;
            }
            uVar26 = ((uint)ppbVar8 ^ (uint)ppbVar8 >> 0xd) * 0x5bd1e995;
            ppbVar22 = (byte **)(uVar26 ^ uVar26 >> 0xf);
            ppbVar9[1] = (byte *)ppbVar22;
            ppbVar13 = ppbRam2013d240;
            ppbVar41 = ppbVar9;
            if (ppbRam2013d240 == (byte **)0x0) {
              fVar36 = fRam2013d24c * 0.0;
              fVar38 = (float)(uRam2013d248 + 1);
              if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
                ppbVar39 = (byte **)0x1;
              }
              else {
                ppbVar8 = (byte **)0x0;
LAB_0c8a2caa:
                ppbVar39 = (byte **)((int)ppbVar8 + 1);
                ppbVar41 = ppbVar9;
              }
              fVar36 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
              ppbVar8 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (ppbVar8 < ppbVar39) {
                ppbVar8 = ppbVar39;
              }
              if (ppbVar8 == (byte **)0x1) {
                if ((byte **)0x1 < ppbVar13) {
                  ppbVar8 = (byte **)0x2;
                  goto LAB_0c8a2b1a;
                }
                ppbVar39 = (byte **)FUN_0c689664(8);
                if (ppbRam2013d23c != (byte **)0x0) {
                  ppbVar8 = (byte **)0x2;
                  ppbVar21 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar39;
LAB_0c8a2000:
                  FUN_0c688864(ppbVar21,(int)ppbRam2013d240 << 2);
                  goto LAB_0c8a200a;
                }
                ppbVar8 = (byte **)0x2;
                ppbRam2013d23c = ppbVar39;
                *ppbVar39 = (byte *)0x0;
                ppbRam2013d240 = (byte **)0x2;
LAB_0c8a2016:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                  ppbVar39 = ppbRam2013d244;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)ppbVar8 * 4);
                ppbVar13 = ppbRam2013d240;
                if (ppbRam2013d244 != (byte **)0x0) {
                  pbVar37 = (byte *)((int)ppbVar8 + -1);
                  ppbVar21 = (byte **)ppbRam2013d244[1];
                  if (((uint)pbVar37 & (uint)ppbVar8) != 0) {
                    if (ppbVar8 <= ppbVar21) {
                      ppbVar21 = (byte **)((int)ppbVar21 -
                                          (int)ppbVar8 * ((uint)ppbVar21 / (uint)ppbVar8));
                    }
                    ppbRam2013d23c[(int)ppbVar21] = (byte *)&ppbRam2013d244;
                    ppbVar9 = (byte **)*ppbVar39;
joined_r0x0c8a2048:
                    ppbVar13 = ppbRam2013d240;
                    if (ppbVar9 != (byte **)0x0) {
                      do {
                        ppbVar22 = ppbVar9;
                        ppbVar24 = (byte **)ppbVar22[1];
                        if (ppbVar8 <= ppbVar24) {
                          ppbVar24 = (byte **)((int)ppbVar24 -
                                              (int)ppbVar8 * ((uint)ppbVar24 / (uint)ppbVar8));
                        }
                        if (ppbVar24 != ppbVar21) {
                          if (ppbRam2013d23c[(int)ppbVar24] != (byte *)0x0) goto code_r0x0c8a206c;
                          ppbRam2013d23c[(int)ppbVar24] = (byte *)ppbVar39;
                        }
                        ppbVar9 = (byte **)*ppbVar22;
                        ppbVar39 = ppbVar22;
                        ppbVar13 = ppbRam2013d240;
                        ppbVar21 = ppbVar24;
                        if ((byte **)*ppbVar22 == (byte **)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8a20a6;
                  }
LAB_0c8a2e8c:
                  ppbVar39 = ppbRam2013d244;
                  ppbRam2013d23c[(uint)ppbVar21 & (uint)pbVar37] = (byte *)&ppbRam2013d244;
                  uVar26 = (uint)ppbVar21 & (uint)pbVar37;
                  ppbVar21 = (byte **)*ppbVar39;
                  while (ppbVar9 = ppbVar21, ppbVar13 = ppbRam2013d240, ppbVar9 != (byte **)0x0) {
                    uVar28 = (uint)ppbVar9[1] & (uint)pbVar37;
                    if (uVar28 != uVar26) {
                      if (ppbRam2013d23c[uVar28] == (byte *)0x0) {
                        ppbRam2013d23c[uVar28] = (byte *)ppbVar39;
                      }
                      else {
                        *ppbVar39 = *ppbVar9;
                        *ppbVar9 = *(byte **)ppbRam2013d23c[uVar28];
                        *(byte ***)ppbRam2013d23c[uVar28] = ppbVar9;
                        ppbVar9 = ppbVar39;
                        uVar28 = uVar26;
                      }
                    }
                    uVar26 = uVar28;
                    ppbVar39 = ppbVar9;
                    ppbVar21 = (byte **)*ppbVar9;
                  }
                }
              }
              else {
LAB_0c8a1fdc:
                if (((int)ppbVar8 - 1U & (uint)ppbVar8) != 0) {
                  ppbVar8 = (byte **)FUN_0c14b6ec(ppbVar8);
                  ppbVar13 = ppbRam2013d240;
                }
                if (ppbVar13 < ppbVar8) {
                  cVar35 = (byte **)0x3fffffff < ppbVar8;
                  if ((bool)cVar35) goto LAB_0c8a3830;
                  ppbVar39 = (byte **)FUN_0c689664((int)ppbVar8 << 2);
                  bVar34 = ppbRam2013d23c != (byte **)0x0;
                  ppbVar21 = ppbRam2013d23c;
                  ppbRam2013d23c = ppbVar39;
                  if (bVar34) goto LAB_0c8a2000;
LAB_0c8a200a:
                  pbVar37 = (byte *)0x0;
                  ppbRam2013d240 = ppbVar8;
                  *ppbRam2013d23c = (byte *)0x0;
                  if (ppbVar8 != (byte **)0x1) goto LAB_0c8a2016;
                  ppbVar13 = ppbRam2013d240;
                  if (ppbRam2013d244 != (byte **)0x0) {
                    ppbVar21 = (byte **)ppbRam2013d244[1];
                    goto LAB_0c8a2e8c;
                  }
                }
                else {
LAB_0c8a2b1a:
                  if (ppbVar8 < ppbVar13) goto LAB_0c8a2b20;
                }
              }
              goto LAB_0c8a20a6;
            }
            ppbStack_bc = (byte **)((int)ppbRam2013d240 + -1);
            uVar26 = (uint)ppbRam2013d240 & (uint)ppbStack_bc;
            if (uVar26 == 0) {
              ppbVar8 = (byte **)((uint)ppbStack_bc & (uint)ppbVar22);
            }
            else {
              ppbVar8 = ppbVar22;
              if (ppbRam2013d240 <= ppbVar22) {
                ppbVar8 = (byte **)((int)ppbVar22 -
                                   (int)ppbRam2013d240 * ((uint)ppbVar22 / (uint)ppbRam2013d240));
              }
            }
            ppbVar24 = ppbRam2013d23c;
            ppbVar32 = ppbStack_bc;
            if ((ppbRam2013d23c[(int)ppbVar8] != (byte *)0x0) &&
               (ppbVar21 = *(byte ***)ppbRam2013d23c[(int)ppbVar8], ppbVar21 != (byte **)0x0)) {
              ppbStack_c4 = ppbVar9;
              ppbStack_cc = ppbRam2013d23c;
              ppbStack_c8 = ppbStack_bc;
              ppbStack_c0 = ppbVar31;
              do {
                ppbVar23 = (byte **)ppbVar21[1];
                ppbVar31 = ppbStack_c0;
                if (ppbVar22 != ppbVar23) {
                  ppbVar24 = ppbStack_cc;
                  ppbVar41 = ppbStack_c4;
                  ppbVar32 = ppbStack_c8;
                  if (uVar26 == 0) {
                    do {
                      if ((ppbVar8 != (byte **)((uint)ppbVar23 & (uint)ppbStack_bc)) ||
                         (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                      goto LAB_0c8a1f80;
                      ppbVar23 = (byte **)ppbVar21[1];
                    } while (ppbVar22 != ppbVar23);
                  }
                  else {
                    do {
                      if (ppbVar13 <= ppbVar23) {
                        ppbVar23 = (byte **)((int)ppbVar23 -
                                            (int)ppbVar13 * ((uint)ppbVar23 / (uint)ppbVar13));
                      }
                      if ((ppbVar8 != ppbVar23) ||
                         (ppbVar21 = (byte **)*ppbVar21, ppbVar21 == (byte **)0x0))
                      goto LAB_0c8a1f80;
                      ppbVar23 = (byte **)ppbVar21[1];
                    } while (ppbVar22 != ppbVar23);
                  }
                }
                bVar1 = *(byte *)(ppbVar21 + 2);
                if ((bVar1 & 1) == 0) {
                  pbVar37 = (byte *)(uint)(bVar1 >> 1);
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) goto LAB_0c8a27de;
                  if (pbVar37 != (byte *)(uint)(*(byte *)ppbVar39 >> 1)) goto LAB_0c8a1f6e;
                  pbVar33 = (byte *)((int)ppbVar9 + 9);
LAB_0c8a27b6:
                  if (pbVar37 == (byte *)0x0) goto LAB_0c8a20e2;
                  pbVar33 = pbVar33 + -1;
                  ppbVar41 = ppbVar21 + 2;
                  while( true ) {
                    ppbVar41 = (byte **)((int)ppbVar41 + 1);
                    pbVar33 = pbVar33 + 1;
                    if (*(byte *)ppbVar41 != *pbVar33) break;
                    if ((byte *)((int)ppbVar21 + (int)(pbVar37 + (8 - (int)ppbVar41))) ==
                        (byte *)0x0) goto LAB_0c8a20e2;
                  }
                }
                else {
                  pbVar37 = ppbVar21[3];
                  if ((int)((uint)*(byte *)ppbVar39 << 0x1f) < 0) {
LAB_0c8a27de:
                    if (ppbVar9[3] == pbVar37) {
                      pbVar33 = ppbVar9[4];
                      if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
                      pbVar37 = ppbVar21[4];
                      goto LAB_0c8a1f64;
                    }
                  }
                  else if (pbVar37 == (byte *)(uint)(*(byte *)ppbVar39 >> 1)) {
                    pbVar37 = ppbVar21[4];
                    pbVar33 = (byte *)((int)ppbVar9 + 9);
LAB_0c8a1f64:
                    iVar7 = FUN_0c130b48(pbVar37,pbVar33);
                    ppbVar31 = ppbStack_c0;
                    if (iVar7 == 0) goto LAB_0c8a20e2;
                  }
                }
LAB_0c8a1f6e:
                ppbVar21 = (byte **)*ppbVar21;
                ppbVar24 = ppbStack_cc;
                ppbVar41 = ppbStack_c4;
                ppbVar31 = ppbStack_c0;
                ppbVar32 = ppbStack_c8;
              } while (ppbVar21 != (byte **)0x0);
            }
LAB_0c8a1f80:
            fVar38 = (float)(uRam2013d248 + 1);
            fVar36 = (float)ppbVar13 * fRam2013d24c;
            if (fVar38 == fVar36 || fVar38 < fVar36 != (NAN(fVar38) || NAN(fVar36))) {
LAB_0c8a20b4:
              if (uVar26 == 0) goto LAB_0c8a2b74;
              if (ppbVar13 <= ppbVar22) {
                ppbVar22 = (byte **)((int)ppbVar22 -
                                    (int)ppbVar13 * ((uint)ppbVar22 / (uint)ppbVar13));
              }
              pbVar37 = ppbVar24[(int)ppbVar22];
              if (pbVar37 == (byte *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
              *ppbVar41 = *(byte **)pbVar37;
              *(byte ***)pbVar37 = ppbVar41;
            }
            else {
              ppbVar8 = (byte **)((int)ppbVar13 * 2);
              ppbVar9 = ppbVar41;
              if (ppbVar13 < (byte **)0x3) goto LAB_0c8a2caa;
              fVar36 = (float)FPRoundInt(fVar38 / fRam2013d24c,0x20,1,0);
              ppbVar39 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              if (((uint)ppbStack_bc & (uint)ppbVar13) != 0) {
                ppbVar8 = (byte **)((int)ppbVar8 + 1);
              }
              if (ppbVar8 < ppbVar39) {
                ppbVar8 = ppbVar39;
              }
              if (ppbVar8 != (byte **)0x1) goto LAB_0c8a1fdc;
              ppbVar8 = (byte **)0x2;
LAB_0c8a2b20:
              fVar36 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
              ppbVar39 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
              ppbVar21 = ppbVar8;
              if (((byte **)0x2 < ppbVar13) && (((int)ppbVar13 - 1U & (uint)ppbVar13) == 0)) {
                if ((byte **)0x1 < ppbVar39) {
                  ppbVar39 = (byte **)(1 << (0x20U - LZCOUNT((int)ppbVar39 + -1) & 0xff));
                  if (ppbVar8 < ppbVar39) goto LAB_0c8a2f52;
                  goto LAB_0c8a2f58;
                }
                if (ppbVar39 <= ppbVar8) goto LAB_0c8a2b50;
                ppbVar21 = (byte **)0x1;
LAB_0c8a2f60:
                ppbVar9 = (byte **)FUN_0c689664((int)ppbVar21 * 4);
                ppbVar39 = ppbRam2013d23c;
                bVar34 = ppbRam2013d23c != (byte **)0x0;
                ppbRam2013d23c = ppbVar9;
                if (bVar34) {
                  FUN_0c688864(ppbVar39,(int)ppbRam2013d240 << 2);
                }
                uVar26 = 0;
                ppbRam2013d240 = ppbVar21;
                *ppbRam2013d23c = (byte *)0x0;
                if (ppbVar21 == (byte **)0x1) {
                  ppbVar13 = ppbRam2013d240;
                  if (ppbRam2013d244 != (byte **)0x0) {
                    ppbVar39 = (byte **)ppbRam2013d244[1];
LAB_0c8a37ba:
                    ppbVar21 = ppbRam2013d244;
                    ppbRam2013d23c[(uint)ppbVar39 & uVar26] = (byte *)&ppbRam2013d244;
                    uVar28 = (uint)ppbVar39 & uVar26;
                    ppbVar39 = (byte **)*ppbVar21;
                    while (ppbVar9 = ppbVar39, ppbVar13 = ppbRam2013d240, ppbVar9 != (byte **)0x0) {
                      uVar25 = (uint)ppbVar9[1] & uVar26;
                      if (uVar25 != uVar28) {
                        if (ppbRam2013d23c[uVar25] == (byte *)0x0) {
                          ppbRam2013d23c[uVar25] = (byte *)ppbVar21;
                        }
                        else {
                          *ppbVar21 = *ppbVar9;
                          *ppbVar9 = *(byte **)ppbRam2013d23c[uVar25];
                          *(byte ***)ppbRam2013d23c[uVar25] = ppbVar9;
                          uVar25 = uVar28;
                          ppbVar9 = ppbVar21;
                        }
                      }
                      uVar28 = uVar25;
                      ppbVar21 = ppbVar9;
                      ppbVar39 = (byte **)*ppbVar9;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)ppbRam2013d23c + iVar7) = 0;
                    ppbVar9 = ppbRam2013d244;
                    iVar7 = iVar7 + 4;
                  } while ((int)ppbVar21 * 4 - iVar7 != 0);
                  ppbVar13 = ppbRam2013d240;
                  if (ppbRam2013d244 != (byte **)0x0) {
                    uVar26 = (int)ppbVar21 - 1;
                    ppbVar39 = (byte **)ppbRam2013d244[1];
                    if ((uVar26 & (uint)ppbVar21) == 0) goto LAB_0c8a37ba;
                    if (ppbVar21 <= ppbVar39) {
                      ppbVar39 = (byte **)((int)ppbVar39 -
                                          (int)ppbVar21 * ((uint)ppbVar39 / (uint)ppbVar21));
                    }
                    ppbRam2013d23c[(int)ppbVar39] = (byte *)&ppbRam2013d244;
                    ppbVar8 = (byte **)*ppbVar9;
                    while (ppbVar22 = ppbVar8, ppbVar13 = ppbRam2013d240, ppbVar22 != (byte **)0x0)
                    {
                      ppbVar13 = (byte **)ppbVar22[1];
                      if (ppbVar21 <= ppbVar13) {
                        ppbVar13 = (byte **)((int)ppbVar13 -
                                            (int)ppbVar21 * ((uint)ppbVar13 / (uint)ppbVar21));
                      }
                      if (ppbVar13 != ppbVar39) {
                        if (ppbRam2013d23c[(int)ppbVar13] == (byte *)0x0) {
                          ppbRam2013d23c[(int)ppbVar13] = (byte *)ppbVar9;
                        }
                        else {
                          *ppbVar9 = *ppbVar22;
                          *ppbVar22 = *(byte **)ppbRam2013d23c[(int)ppbVar13];
                          *(byte ***)ppbRam2013d23c[(int)ppbVar13] = ppbVar22;
                          ppbVar22 = ppbVar9;
                          ppbVar13 = ppbVar39;
                        }
                      }
                      ppbVar39 = ppbVar13;
                      ppbVar9 = ppbVar22;
                      ppbVar8 = (byte **)*ppbVar22;
                    }
                  }
                }
LAB_0c8a20a6:
                ppbVar32 = (byte **)((int)ppbVar13 + -1);
                ppbVar22 = (byte **)ppbVar41[1];
                uVar26 = (uint)ppbVar13 & (uint)ppbVar32;
                ppbVar24 = ppbRam2013d23c;
                goto LAB_0c8a20b4;
              }
              ppbVar39 = (byte **)FUN_0c14b6ec(ppbVar39);
              if (ppbVar8 < ppbVar39) {
LAB_0c8a2f52:
                bVar34 = ppbVar13 <= ppbVar39;
                ppbVar21 = ppbVar39;
                ppbVar13 = ppbRam2013d240;
                if (bVar34) goto LAB_0c8a20a6;
LAB_0c8a2f58:
                cVar35 = (byte **)0x3fffffff < ppbVar21;
                if ((bool)cVar35) goto LAB_0c8a3830;
                goto LAB_0c8a2f60;
              }
LAB_0c8a2b50:
              ppbVar39 = ppbRam2013d23c;
              if (ppbVar8 != (byte **)0x0) goto LAB_0c8a2f58;
              bVar34 = ppbRam2013d23c != (byte **)0x0;
              ppbVar24 = ppbRam2013d23c;
              ppbRam2013d23c = ppbVar8;
              if (bVar34) {
                FUN_0c688864(ppbVar39,(int)ppbRam2013d240 << 2);
                ppbVar24 = ppbRam2013d23c;
              }
              ppbVar13 = (byte **)0x0;
              ppbVar32 = (byte **)0xffffffff;
              ppbVar22 = (byte **)ppbVar41[1];
              ppbRam2013d240 = ppbVar8;
LAB_0c8a2b74:
              ppbVar22 = (byte **)((uint)ppbVar22 & (uint)ppbVar32);
              pbVar37 = ppbVar24[(int)ppbVar22];
              uVar26 = 0;
              if (pbVar37 != (byte *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
              *ppbVar41 = (byte *)ppbRam2013d244;
              ppbRam2013d244 = ppbVar41;
              ppbRam2013d23c[(int)ppbVar22] = (byte *)&ppbRam2013d244;
              if (*ppbVar41 != (byte *)0x0) {
                ppbVar39 = *(byte ***)(*ppbVar41 + 4);
                if (uVar26 == 0) {
                  ppbVar39 = (byte **)((uint)ppbVar39 & (uint)ppbVar32);
                }
                else if (ppbVar13 <= ppbVar39) {
                  ppbVar39 = (byte **)((int)ppbVar39 -
                                      (int)ppbVar13 * ((uint)ppbVar39 / (uint)ppbVar13));
                }
                ppbRam2013d23c[(int)ppbVar39] = (byte *)ppbVar41;
              }
            }
            uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
            if (ppbVar31 != (byte **)0x0) {
              bVar1 = *(byte *)(ppbVar31 + 2);
              ppbVar39 = (byte **)*ppbVar31;
              while( true ) {
                ppbVar21 = ppbVar39;
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(ppbVar31[4],(uint)ppbVar31[2] & 0xfffffffe);
                  FUN_0c688864(ppbVar31,0x1c);
                }
                else {
                  FUN_0c688864(ppbVar31,0x1c);
                }
                if (ppbVar21 == (byte **)0x0) break;
                bVar1 = *(byte *)(ppbVar21 + 2);
                ppbVar39 = (byte **)*ppbVar21;
                ppbVar31 = ppbVar21;
              }
            }
          }
LAB_0c8a23f8:
          if ((int)auStack_a8 << 0x1f < 0) {
            FUN_0c688864(pbStack_a0,(uint)auStack_a8 & 0xfffffffe);
            if ((int)pbRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
            uStack_7c = pbRam2013d230;
            ppbStack_78 = ppbRam2013d234;
            puStack_74 = puRam2013d238;
          }
          else {
            if (-1 < (int)pbRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
            puVar3 = puRam2013d238;
            ppbVar39 = ppbRam2013d234;
            if (ppbRam2013d234 < (byte **)0xb) {
              uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbRam2013d234 << 1));
              puVar10 = (undefined *)((int)&uStack_7c + 1);
            }
            else {
              cVar35 = (byte **)0xffffffee < ppbRam2013d234;
              ppbVar8 = &pbRam2013d230;
              ppbVar21 = ppbRam2013d234;
              if ((byte **)0xffffffef < ppbRam2013d234) goto LAB_0c8a3830;
              ppbVar21 = ppbRam2013d234 + 4;
              puVar10 = (undefined *)FUN_0c689664((uint)ppbVar21 & 0xfffffff0);
              uStack_7c = (byte *)((uint)ppbVar21 & 0xfffffff0 | 1);
              ppbStack_78 = ppbVar39;
              puStack_74 = puVar10;
            }
            func_0x0c4c7d80(puVar10,puVar3,(byte *)((int)ppbVar39 + 1));
          }
          uVar5 = FUN_0c8cb898();
          FUN_0c8a0364(&uStack_7c,&ppbRam2013d250,uVar5);
          ppbVar39 = ppbRam2013d234;
          puVar3 = puRam2013d238;
          if ((int)uStack_7c << 0x1f < 0) {
            FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
            ppbVar39 = ppbRam2013d234;
            puVar3 = puRam2013d238;
          }
          ppbRam2013d234 = ppbVar39;
          puRam2013d238 = puVar3;
          pbVar37 = pbRam2013d230;
          if ((int)pbRam2013d230 << 0x1f < 0) {
            if (ppbVar39 < (byte **)0xb) {
              uStack_7c._1_3_ = (undefined3)((uint)uStack_7c >> 8);
              uStack_7c = (byte *)CONCAT31(uStack_7c._1_3_,(char)((int)ppbVar39 << 1));
              puVar10 = (undefined *)((int)&uStack_7c + 1);
            }
            else {
              cVar35 = (byte **)0xffffffee < ppbVar39;
              ppbVar8 = &pbRam2013d230;
              ppbVar21 = (byte **)&uStack_7c;
              if ((byte **)0xffffffef < ppbVar39) {
LAB_0c8a3830:
                uVar5 = 0xc8a3835;
                iVar11 = heapcheck();
                iVar19 = iRam0000001f;
                piVar20 = piRam0000001b;
                uVar26 = uRam00000017;
                iVar7 = iRam00000013;
                if (cVar35 == '\0') {
                  uStack_d4 = uVar5;
                  puStack_d8 = auStack_d0;
                  ppbStack_dc = ppbVar21;
                  ppbStack_e0 = ppbVar8;
                  uStack_e4 = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  iRam00000013 = 0;
                  iRam0000001f = 0;
                  iStack_f4 = iVar7;
                  uStack_f0 = uRam00000017;
                  uRam00000017 = 0;
                  piStack_ec = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  iStack_e8 = iVar19;
                  if (iVar19 != 0) {
                    uVar28 = piVar20[1];
                    if ((uVar26 & uVar26 - 1) == 0) {
                      uVar28 = uVar28 & uVar26 - 1;
                    }
                    else if (uVar26 <= uVar28) {
                      uVar28 = uVar28 - uVar26 * (uVar28 / uVar26);
                    }
                    *(int ***)(iVar7 + uVar28 * 4) = &piStack_ec;
                    if (iRam0000001f != 0) {
                      uVar26 = piRam0000001b[1];
                      if ((uRam00000017 & uRam00000017 - 1) == 0) {
                        uVar26 = uVar26 & uRam00000017 - 1;
                      }
                      else if (uRam00000017 <= uVar26) {
                        uVar26 = uVar26 - uRam00000017 * (uVar26 / uRam00000017);
                      }
                      *(undefined4 *)(iRam00000013 + uVar26 * 4) = 0x1b;
                    }
                  }
                  if (piVar20 != (int *)0x0) {
                    bVar1 = *(byte *)(piVar20 + 5);
                    piVar16 = (int *)*piVar20;
                    while( true ) {
                      piVar12 = piVar16;
                      if ((int)((uint)bVar1 << 0x1f) < 0) {
                        FUN_0c688864(piVar20[7],piVar20[5] & 0xfffffffe);
                        FUN_0c688864(piVar20,0x24);
                      }
                      else {
                        FUN_0c688864(piVar20,0x24);
                      }
                      if (piVar12 == (int *)0x0) break;
                      bVar1 = *(byte *)(piVar12 + 5);
                      piVar16 = (int *)*piVar12;
                      piVar20 = piVar12;
                    }
                  }
                  iVar11 = iStack_f4;
                  puVar27 = auStack_f8;
                  iStack_f4 = 0;
                  if (iVar11 == 0) {
                    return;
                  }
                }
                FUN_0c688864(iVar11,*(int *)(puVar27 + 8) << 2);
                return;
              }
              puVar10 = (undefined *)FUN_0c689664((uint)(ppbVar39 + 4) & 0xfffffff0);
              uStack_7c = (byte *)((uint)(ppbVar39 + 4) & 0xfffffff0 | 1);
              ppbStack_78 = ppbVar39;
              puStack_74 = puVar10;
            }
            func_0x0c4c7d80(puVar10,puVar3,(byte *)((int)ppbVar39 + 1));
            pbVar37 = uStack_7c;
            ppbVar39 = ppbStack_78;
            puVar3 = puStack_74;
          }
          puStack_74 = puVar3;
          ppbStack_78 = ppbVar39;
          uStack_7c = pbVar37;
          uVar5 = FUN_0c8cb8ac();
          FUN_0c8a0f28(&uStack_7c,&ppbRam2013d23c,uVar5);
          if (-1 < (int)uStack_7c << 0x1f) {
            return;
          }
          FUN_0c688864(puStack_74,(uint)uStack_7c & 0xfffffffe);
          return;
        }
      }
      ppbStack_bc = (byte **)&uStack_7c;
LAB_0c8a213c:
      ppbVar39 = ppbStack_bc + 7;
      ppbVar21 = (byte **)*ppbStack_bc;
      ppbVar8 = ppbRam2013d254;
      do {
        ppbVar9 = ppbVar8;
        ppbRam2013d254 = ppbVar8;
        if (ppbVar8 != (byte **)0x0) {
          pbVar37 = (byte *)((int)ppbVar8 + -1);
          if (((uint)ppbVar8 & (uint)pbVar37) == 0) {
            ppbVar31 = (byte **)((uint)ppbVar21 & (uint)pbVar37);
          }
          else {
            ppbVar31 = ppbVar21;
            if (ppbVar8 <= ppbVar21) {
              ppbVar31 = (byte **)((int)ppbVar21 - (int)ppbVar8 * ((uint)ppbVar21 / (uint)ppbVar8));
            }
          }
          ppbVar9 = (byte **)((int)ppbVar31 << 2);
          if ((ppbRam2013d250[(int)ppbVar31] != (byte *)0x0) &&
             (piVar20 = *(int **)ppbRam2013d250[(int)ppbVar31], piVar20 != (int *)0x0)) {
            if (((uint)ppbVar8 & (uint)pbVar37) == 0) {
              do {
                if (ppbVar21 == (byte **)piVar20[1]) {
                  if (ppbVar21 == (byte **)piVar20[2]) goto joined_r0x0c8a2276;
                }
                else if (ppbVar31 != (byte **)((uint)piVar20[1] & (uint)pbVar37)) break;
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
            else {
              do {
                ppbVar13 = (byte **)piVar20[1];
                if (ppbVar21 == ppbVar13) {
                  if (ppbVar21 == (byte **)piVar20[2]) goto joined_r0x0c8a2276;
                }
                else {
                  if (ppbVar8 <= ppbVar13) {
                    ppbVar13 = (byte **)((int)ppbVar13 -
                                        (int)ppbVar8 * ((uint)ppbVar13 / (uint)ppbVar8));
                  }
                  if (ppbVar31 != ppbVar13) break;
                }
                piVar20 = (int *)*piVar20;
              } while (piVar20 != (int *)0x0);
            }
          }
        }
        ppbVar13 = (byte **)FUN_0c689664(0x24);
        ppbVar31 = ppbVar13 + 2;
        if (ppbVar31 != (byte **)0x0) {
          pbVar37 = ppbVar39[-5];
          ppbVar13[2] = ppbVar39[-7];
          ppbVar13[4] = pbVar37;
          bVar1 = *(byte *)(ppbVar39 + -4);
          ppbVar13[3] = ppbVar39[-6];
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            ppbVar41 = (byte **)ppbVar39[-3];
            ppbStack_bc = (byte **)ppbVar39[-2];
            if (ppbVar41 < (byte **)0xb) {
              *(byte *)(ppbVar13 + 5) = (byte)((int)ppbVar41 << 1);
              pbVar37 = (byte *)((int)ppbVar13 + 0x15);
              ppbStack_c0 = ppbVar31;
            }
            else {
              cVar35 = (byte **)0xffffffee < ppbVar41;
              ppbStack_c8 = ppbVar31;
              if ((byte **)0xffffffef < ppbVar41) goto LAB_0c8a3830;
              ppbStack_c0 = (byte **)((uint)(ppbVar41 + 4) & 0xfffffff0);
              ppbStack_c4 = ppbVar41;
              pbVar37 = (byte *)FUN_0c689664(ppbStack_c0);
              ppbStack_c8[4] = (byte *)ppbStack_c4;
              ppbStack_c8[5] = pbVar37;
              ppbStack_c8[3] = (byte *)((uint)ppbStack_c0 | 1);
              ppbVar41 = ppbStack_c4;
              ppbStack_c0 = ppbStack_c8;
            }
            func_0x0c4c7d80(pbVar37,ppbStack_bc,(byte *)((int)ppbVar41 + 1));
            ppbVar31 = ppbStack_c0;
          }
          else {
            pbVar37 = ppbVar39[-3];
            pbVar33 = ppbVar39[-2];
            ppbVar13[5] = ppbVar39[-4];
            ppbVar13[6] = pbVar37;
            ppbVar13[7] = pbVar33;
          }
          *(byte *)(ppbVar31 + 6) = *(byte *)(ppbVar39 + -1);
        }
        fVar36 = fRam2013d260;
        fVar40 = (float)(uRam2013d25c + 1);
        fVar38 = (float)ppbVar8 * fRam2013d260;
        ppbVar13[1] = (byte *)ppbVar21;
        *ppbVar13 = (byte *)0x0;
        if (fVar40 == fVar38 || fVar40 < fVar38 != (NAN(fVar40) || NAN(fVar38))) {
          ppbVar31 = ppbRam2013d250;
          if (ppbVar8 == (byte **)0x0) {
            ppbVar9 = (byte **)0x1;
            goto LAB_0c8a264e;
          }
LAB_0c8a222c:
          pbVar37 = *(byte **)((int)ppbVar31 + (int)ppbVar9);
          if (pbVar37 != (byte *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
          ppbVar21 = ppbVar13;
          *ppbVar13 = (byte *)ppbRam2013d258;
          ppbRam2013d258 = ppbVar21;
          *(byte ****)((int)ppbVar31 + (int)ppbVar9) = &ppbRam2013d258;
          if (*ppbVar13 != (byte *)0x0) {
            ppbVar21 = *(byte ***)(*ppbVar13 + 4);
            if (((uint)ppbVar8 & (uint)((int)ppbVar8 + -1)) == 0) {
              ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbVar8 + -1));
            }
            else if (ppbVar8 <= ppbVar21) {
              ppbVar21 = (byte **)((int)ppbVar21 - (int)ppbVar8 * ((uint)ppbVar21 / (uint)ppbVar8));
            }
            ppbRam2013d250[(int)ppbVar21] = (byte *)ppbVar13;
          }
        }
        else {
          ppbVar9 = (byte **)((int)ppbVar8 * 2);
          if (ppbVar8 < (byte **)0x3) {
            ppbVar9 = (byte **)((int)ppbVar9 + 1);
          }
          else if (((uint)((int)ppbVar8 + -1) & (uint)ppbVar8) != 0) {
            ppbVar9 = (byte **)((int)ppbVar9 + 1);
          }
LAB_0c8a264e:
          fVar36 = (float)FPRoundInt(fVar40 / fVar36,0x20,1,0);
          ppbVar41 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
          if (ppbVar41 < ppbVar9) {
            ppbVar41 = ppbVar9;
          }
          if (ppbVar41 == (byte **)0x1) {
            if ((byte **)0x1 < ppbRam2013d254) {
              ppbVar41 = (byte **)0x2;
              goto LAB_0c8a294a;
            }
            ppbVar9 = (byte **)FUN_0c689664(8);
            if (ppbRam2013d250 != (byte **)0x0) {
              ppbVar41 = (byte **)0x2;
              ppbVar8 = ppbRam2013d250;
              ppbRam2013d250 = ppbVar9;
              goto LAB_0c8a269c;
            }
            ppbRam2013d250 = ppbVar9;
            *ppbVar9 = (byte *)0x0;
            ppbVar41 = (byte **)0x2;
            ppbRam2013d254 = (byte **)0x2;
LAB_0c8a26ba:
            iVar7 = 4;
            do {
              pbVar37 = (byte *)((int)ppbRam2013d250 + iVar7);
              pbVar37[0] = 0;
              ppbVar9 = ppbRam2013d258;
              pbVar37[1] = 0;
              pbVar37[2] = 0;
              pbVar37[3] = 0;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)ppbVar41 * 4);
            if (ppbRam2013d258 != (byte **)0x0) {
              pbVar37 = (byte *)((int)ppbVar41 + -1);
              ppbVar8 = (byte **)ppbRam2013d258[1];
              if (((uint)pbVar37 & (uint)ppbVar41) != 0) {
                if (ppbVar41 <= ppbVar8) {
                  ppbVar8 = (byte **)((int)ppbVar8 -
                                     (int)ppbVar41 * ((uint)ppbVar8 / (uint)ppbVar41));
                }
                ppbRam2013d250[(int)ppbVar8] = (byte *)&ppbRam2013d258;
                ppbVar31 = (byte **)*ppbVar9;
joined_r0x0c8a26f8:
                if (ppbVar31 != (byte **)0x0) {
                  do {
                    ppbVar22 = (byte **)ppbVar31[1];
                    if (ppbVar41 <= ppbVar22) {
                      ppbVar22 = (byte **)((int)ppbVar22 -
                                          (int)ppbVar41 * ((uint)ppbVar22 / (uint)ppbVar41));
                    }
                    if (ppbVar22 != ppbVar8) {
                      if (ppbRam2013d250[(int)ppbVar22] != (byte *)0x0) goto code_r0x0c8a270a;
                      ppbRam2013d250[(int)ppbVar22] = (byte *)ppbVar9;
                    }
                    ppbVar24 = (byte **)*ppbVar31;
                    ppbVar8 = ppbVar22;
                    ppbVar9 = ppbVar31;
                    ppbVar31 = ppbVar24;
                    if (ppbVar24 == (byte **)0x0) break;
                  } while( true );
                }
                goto LAB_0c8a274a;
              }
LAB_0c8a2d44:
              ppbVar9 = ppbRam2013d258;
              ppbRam2013d250[(uint)ppbVar8 & (uint)pbVar37] = (byte *)&ppbRam2013d258;
              uVar26 = (uint)ppbVar8 & (uint)pbVar37;
              ppbVar8 = (byte **)*ppbVar9;
              while (ppbVar31 = ppbVar8, ppbVar31 != (byte **)0x0) {
                uVar28 = (uint)ppbVar31[1] & (uint)pbVar37;
                if (uVar28 != uVar26) {
                  if (ppbRam2013d250[uVar28] == (byte *)0x0) {
                    ppbRam2013d250[uVar28] = (byte *)ppbVar9;
                  }
                  else {
                    *ppbVar9 = *ppbVar31;
                    *ppbVar31 = *(byte **)ppbRam2013d250[uVar28];
                    *(byte ***)ppbRam2013d250[uVar28] = ppbVar31;
                    uVar28 = uVar26;
                    ppbVar31 = ppbVar9;
                  }
                }
                uVar26 = uVar28;
                ppbVar9 = ppbVar31;
                ppbVar8 = (byte **)*ppbVar31;
              }
            }
          }
          else {
            if (((uint)((int)ppbVar41 + -1) & (uint)ppbVar41) != 0) {
              ppbVar41 = (byte **)FUN_0c14b6ec(ppbVar41);
            }
            if (ppbRam2013d254 < ppbVar41) {
              cVar35 = (byte **)0x3fffffff < ppbVar41;
              ppbVar8 = ppbRam2013d254;
              if ((bool)cVar35) goto LAB_0c8a3830;
              ppbVar9 = (byte **)FUN_0c689664((int)ppbVar41 << 2);
              bVar34 = ppbRam2013d250 != (byte **)0x0;
              ppbVar8 = ppbRam2013d250;
              ppbRam2013d250 = ppbVar9;
              if (bVar34) {
LAB_0c8a269c:
                FUN_0c688864(ppbVar8,(int)ppbRam2013d254 << 2);
              }
              ppbRam2013d254 = ppbVar41;
              *ppbRam2013d250 = (byte *)0x0;
              if (ppbVar41 != (byte **)0x1) goto LAB_0c8a26ba;
              if (ppbRam2013d258 != (byte **)0x0) {
                pbVar37 = (byte *)0x0;
                ppbVar8 = (byte **)ppbRam2013d258[1];
                goto LAB_0c8a2d44;
              }
            }
            else {
LAB_0c8a294a:
              ppbVar8 = ppbRam2013d254;
              if (ppbVar41 < ppbRam2013d254) {
                fVar36 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
                ppbVar9 = (byte **)((uint)(0.0 < fVar36) * (int)fVar36);
                if ((ppbRam2013d254 < (byte **)0x3) ||
                   (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) != 0)) {
                  ppbVar9 = (byte **)FUN_0c14b6ec();
                  if (ppbVar41 < ppbVar9) {
LAB_0c8a2a78:
                    ppbVar41 = ppbVar9;
                    if (ppbVar8 <= ppbVar9) goto LAB_0c8a274a;
                  }
                  else {
LAB_0c8a2ee0:
                    ppbVar9 = ppbRam2013d250;
                    if (ppbVar41 == (byte **)0x0) {
                      if (ppbRam2013d250 == (byte **)0x0) {
                        ppbVar31 = (byte **)0x0;
                        ppbRam2013d250 = ppbVar41;
                      }
                      else {
                        ppbRam2013d250 = ppbVar41;
                        FUN_0c688864(ppbVar9,(int)ppbRam2013d254 << 2);
                        ppbVar31 = ppbRam2013d250;
                      }
                      ppbVar8 = (byte **)0x0;
                      ppbVar9 = (byte **)((int)ppbVar21 << 2);
                      ppbRam2013d254 = ppbVar41;
                      goto LAB_0c8a222c;
                    }
                  }
LAB_0c8a2990:
                  cVar35 = (byte **)0x3fffffff < ppbVar41;
                  if ((bool)cVar35) goto LAB_0c8a3830;
                }
                else {
                  if ((byte **)0x1 < ppbVar9) {
                    ppbVar9 = (byte **)(1 << (0x20U - LZCOUNT((byte *)((int)ppbVar9 + -1)) & 0xff));
                    if (ppbVar41 < ppbVar9) goto LAB_0c8a2a78;
                    goto LAB_0c8a2990;
                  }
                  if (ppbVar9 <= ppbVar41) goto LAB_0c8a2ee0;
                  ppbVar41 = (byte **)0x1;
                }
                ppbStack_bc = ppbVar41;
                ppbVar8 = (byte **)FUN_0c689664((int)ppbVar41 * 4);
                ppbVar9 = ppbRam2013d250;
                bVar34 = ppbRam2013d250 != (byte **)0x0;
                ppbRam2013d250 = ppbVar8;
                if (bVar34) {
                  FUN_0c688864(ppbVar9,(int)ppbRam2013d254 << 2);
                }
                pbVar37 = (byte *)0x0;
                ppbRam2013d254 = ppbStack_bc;
                *ppbRam2013d250 = (byte *)0x0;
                if (ppbStack_bc == (byte **)0x1) {
                  if (ppbRam2013d258 != (byte **)0x0) {
                    ppbVar9 = (byte **)ppbRam2013d258[1];
                    goto LAB_0c8a36d8;
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pbVar37 = (byte *)((int)ppbRam2013d250 + iVar7);
                    pbVar37[0] = 0;
                    ppbVar8 = ppbRam2013d258;
                    pbVar37[1] = 0;
                    pbVar37[2] = 0;
                    pbVar37[3] = 0;
                    iVar7 = iVar7 + 4;
                  } while ((int)ppbVar41 * 4 - iVar7 != 0);
                  if (ppbRam2013d258 != (byte **)0x0) {
                    pbVar37 = (byte *)((int)ppbStack_bc + -1);
                    ppbVar9 = (byte **)ppbRam2013d258[1];
                    if (((uint)pbVar37 & (uint)ppbStack_bc) != 0) {
                      if (ppbStack_bc <= ppbVar9) {
                        ppbVar9 = (byte **)((int)ppbVar9 -
                                           (int)ppbStack_bc * ((uint)ppbVar9 / (uint)ppbStack_bc));
                      }
                      ppbRam2013d250[(int)ppbVar9] = (byte *)&ppbRam2013d258;
                      ppbVar31 = (byte **)*ppbVar8;
joined_r0x0c8a2a14:
                      if (ppbVar31 != (byte **)0x0) {
                        do {
                          ppbVar41 = (byte **)ppbVar31[1];
                          if (ppbStack_bc <= ppbVar41) {
                            ppbVar41 = (byte **)((int)ppbVar41 -
                                                (int)ppbStack_bc *
                                                ((uint)ppbVar41 / (uint)ppbStack_bc));
                          }
                          if (ppbVar41 != ppbVar9) {
                            if (ppbRam2013d250[(int)ppbVar41] != (byte *)0x0) goto code_r0x0c8a2a2c;
                            ppbRam2013d250[(int)ppbVar41] = (byte *)ppbVar8;
                          }
                          ppbVar22 = (byte **)*ppbVar31;
                          ppbVar8 = ppbVar31;
                          ppbVar31 = ppbVar22;
                          ppbVar9 = ppbVar41;
                          if (ppbVar22 == (byte **)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8a274a;
                    }
LAB_0c8a36d8:
                    ppbVar8 = ppbRam2013d258;
                    ppbRam2013d250[(uint)ppbVar9 & (uint)pbVar37] = (byte *)&ppbRam2013d258;
                    uVar26 = (uint)ppbVar9 & (uint)pbVar37;
                    ppbVar9 = (byte **)*ppbVar8;
                    while (ppbVar31 = ppbVar9, ppbVar31 != (byte **)0x0) {
                      uVar28 = (uint)ppbVar31[1] & (uint)pbVar37;
                      if (uVar28 != uVar26) {
                        if (ppbRam2013d250[uVar28] == (byte *)0x0) {
                          ppbRam2013d250[uVar28] = (byte *)ppbVar8;
                        }
                        else {
                          *ppbVar8 = *ppbVar31;
                          *ppbVar31 = *(byte **)ppbRam2013d250[uVar28];
                          *(byte ***)ppbRam2013d250[uVar28] = ppbVar31;
                          ppbVar31 = ppbVar8;
                          uVar28 = uVar26;
                        }
                      }
                      uVar26 = uVar28;
                      ppbVar8 = ppbVar31;
                      ppbVar9 = (byte **)*ppbVar31;
                    }
                  }
                }
              }
            }
          }
LAB_0c8a274a:
          ppbVar8 = ppbRam2013d254;
          ppbVar31 = ppbRam2013d250;
          if (((uint)((int)ppbRam2013d254 + -1) & (uint)ppbRam2013d254) == 0) {
            ppbVar21 = (byte **)((uint)ppbVar21 & (uint)((int)ppbRam2013d254 + -1));
LAB_0c8a2804:
            ppbVar9 = (byte **)((int)ppbVar21 << 2);
            goto LAB_0c8a222c;
          }
          if (ppbVar21 < ppbRam2013d254) goto LAB_0c8a2804;
          iVar7 = (int)ppbVar21 - (int)ppbRam2013d254 * ((uint)ppbVar21 / (uint)ppbRam2013d254);
          ppbVar9 = (byte **)(iVar7 * 4);
          pbVar37 = ppbRam2013d250[iVar7];
          if (pbVar37 == (byte *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
          *ppbVar13 = *(byte **)pbVar37;
          *(byte ***)pbVar37 = ppbVar13;
        }
        uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
        if (ppbVar39 == &pbStack_28) goto LAB_0c8a1dde;
        ppbVar39 = ppbVar39 + 7;
        ppbVar21 = (byte **)ppbVar39[-7];
        ppbVar8 = ppbRam2013d254;
      } while( true );
    }
    iVar7 = *unaff_r5;
    *unaff_r5 = 0;
    if (iVar7 == 0) {
      unaff_r5[1] = 0;
      iVar7 = 0;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      iVar7 = *unaff_r5;
      unaff_r5[1] = 0;
    }
    piVar20 = (int *)0x0;
LAB_0c8a18a6:
    iVar19 = (int)unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  else {
    if ((byte *)0x1 < pbVar37) {
      pbVar37 = (byte *)(1 << (0x20U - LZCOUNT(pbVar37 + -1) & 0xff));
      if (unaff_r9 < pbVar37) goto LAB_0c8a18f0;
      goto LAB_0c8a18f4;
    }
    if (pbVar37 <= unaff_r9) goto LAB_0c8a1b52;
    unaff_r9 = (byte *)0x1;
LAB_0c8a18fc:
    puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
    iVar7 = *unaff_r5;
    *unaff_r5 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r5[1] = (int)unaff_r9;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      puVar6 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = (int)unaff_r9;
    }
    *puVar6 = 0;
    if (unaff_r9 == (byte *)0x1) {
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        pbVar33 = (byte *)0x0;
        pbVar37 = (byte *)piVar20[1];
LAB_0c8a1baa:
        *(int **)(*unaff_r5 + ((uint)pbVar37 & (uint)pbVar33) * 4) = unaff_r5 + 2;
        uVar26 = (uint)pbVar37 & (uint)pbVar33;
        piVar16 = (int *)*piVar20;
        while (piVar12 = piVar16, piVar12 != (int *)0x0) {
          uVar28 = piVar12[1] & (uint)pbVar33;
          if (uVar28 != uVar26) {
            if (*(int *)(*unaff_r5 + uVar28 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar28 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar12;
              *piVar12 = **(undefined4 **)(*unaff_r5 + uVar28 * 4);
              **(int **)(*unaff_r5 + uVar28 * 4) = (int)piVar12;
              uVar28 = uVar26;
              piVar12 = piVar20;
            }
          }
          uVar26 = uVar28;
          piVar20 = piVar12;
          piVar16 = (int *)*piVar12;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r9 * 4 != iVar7);
      piVar20 = (int *)unaff_r5[2];
      if (piVar20 != (int *)0x0) {
        pbVar33 = unaff_r9 + -1;
        pbVar37 = (byte *)piVar20[1];
        if (((uint)unaff_r9 & (uint)pbVar33) == 0) goto LAB_0c8a1baa;
        if (unaff_r9 <= pbVar37) {
          pbVar37 = pbVar37 + -((int)unaff_r9 * ((uint)pbVar37 / (uint)unaff_r9));
        }
        *(int **)(*unaff_r5 + (int)pbVar37 * 4) = unaff_r5 + 2;
        for (piVar16 = (int *)*piVar20; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
          pbVar33 = (byte *)piVar16[1];
          if (unaff_r9 <= pbVar33) {
            pbVar33 = pbVar33 + -((int)unaff_r9 * ((uint)pbVar33 / (uint)unaff_r9));
          }
          if (pbVar33 != pbVar37) {
            if (*(int *)(*unaff_r5 + (int)pbVar33 * 4) == 0) {
              *(int **)(*unaff_r5 + (int)pbVar33 * 4) = piVar20;
            }
            else {
              *piVar20 = *piVar16;
              *piVar16 = **(int **)(*unaff_r5 + (int)pbVar33 * 4);
              **(undefined4 **)(*unaff_r5 + (int)pbVar33 * 4) = piVar16;
              pbVar33 = pbVar37;
              piVar16 = piVar20;
            }
          }
          piVar20 = piVar16;
          pbVar37 = pbVar33;
        }
      }
    }
LAB_0c8a1882:
    piVar20 = (int *)unaff_r5[1];
    iVar7 = *unaff_r5;
    if (((int)piVar20 - 1U & (uint)piVar20) == 0) {
      unaff_r4 = (int *)((uint)unaff_r4 & (int)piVar20 - 1U);
      goto LAB_0c8a18a6;
    }
    if (unaff_r4 < piVar20) goto LAB_0c8a18a6;
    iVar19 = ((int)unaff_r4 - (int)piVar20 * ((uint)unaff_r4 / (uint)piVar20)) * 4;
    *(int *)(unaff_r7 + 8) = iVar19;
  }
  piVar16 = *(int **)(iVar7 + iVar19);
  if (piVar16 == (int *)0x0) {
    iVar19 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar19;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      piVar16 = *(int **)(*unaff_r6 + 4);
      if (((uint)piVar20 & (int)piVar20 - 1U) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)piVar20 - 1U);
      }
      else if (piVar20 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)piVar20 * ((uint)piVar16 / (uint)piVar20));
      }
      *(int **)(*unaff_r5 + (int)piVar16 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c89f818();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c89f818();
  }
  uVar26 = unaff_r5[1];
  if ((*unaff_r11 & 1) == 0) {
    pbVar33 = unaff_r11 + 1;
    uVar28 = (uint)(*unaff_r11 >> 1);
    uVar25 = uVar28;
    pbVar37 = pbVar33;
    if (uVar28 < 4) goto LAB_0c8a13be;
LAB_0c8a1274:
    pbVar33 = pbVar37 + (uVar25 - 4 & 0xfffffffc) + 4;
    pbVar14 = pbVar37;
    uVar28 = uVar25;
    do {
      pbVar4 = pbVar14 + 4;
      uVar28 = uVar28 * 0x5bd1e995 ^
               (*(int *)pbVar14 * 0x5bd1e995 ^ (uint)(*(int *)pbVar14 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar14 = pbVar4;
    } while (pbVar4 != pbVar33);
    uVar30 = uVar25 & 3;
    if ((uVar25 & 3) != 2) goto LAB_0c8a12ac;
LAB_0c8a13ca:
    uVar28 = uVar28 ^ (uint)pbVar33[1] << 8;
  }
  else {
    uVar28 = *(uint *)(unaff_r11 + 4);
    pbVar33 = *(byte **)(unaff_r11 + 8);
    uVar25 = uVar28;
    pbVar37 = pbVar33;
    if (3 < uVar28) goto LAB_0c8a1274;
LAB_0c8a13be:
    uVar30 = uVar28;
    uVar25 = uVar28;
    pbVar37 = pbVar33;
    if (uVar28 == 2) goto LAB_0c8a13ca;
LAB_0c8a12ac:
    if (uVar30 == 3) {
      uVar28 = uVar28 ^ (uint)pbVar33[2] << 0x10 ^ (uint)pbVar33[1] << 8;
    }
    else if (uVar30 != 1) goto LAB_0c8a12c0;
  }
  uVar28 = (*pbVar33 ^ uVar28) * 0x5bd1e995;
LAB_0c8a12c0:
  if (uVar26 != 0) {
    uVar28 = (uVar28 ^ uVar28 >> 0xd) * 0x5bd1e995;
    uVar30 = uVar26 - 1;
    uVar28 = uVar28 ^ uVar28 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar30 & uVar26;
    if ((uVar30 & uVar26) == 0) {
      uVar29 = uVar28 & uVar30;
    }
    else {
      uVar29 = uVar28;
      if (uVar26 <= uVar28) {
        uVar29 = uVar28 - uVar26 * (uVar28 / uVar26);
      }
    }
    piVar20 = *(int **)(*unaff_r5 + uVar29 * 4);
    if (piVar20 != (int *)0x0) {
      for (piVar20 = (int *)*piVar20; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
        uVar17 = piVar20[1];
        if (uVar28 == uVar17) {
LAB_0c8a1312:
          uVar17 = (uint)*(byte *)(piVar20 + 2);
          unaff_r9 = (byte *)(piVar20 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c8a1324;
LAB_0c8a13f6:
          if (uVar25 == uVar17 >> 1) {
            if (uVar25 != 0) {
              pbVar14 = pbVar37 + -1;
              pbVar33 = unaff_r9;
              while( true ) {
                pbVar33 = pbVar33 + 1;
                pbVar14 = pbVar14 + 1;
                if (*pbVar33 != *pbVar14) break;
                if (unaff_r9 + ((uVar17 >> 1) - (int)pbVar33) == (byte *)0x0) goto LAB_0c8a1420;
              }
              goto LAB_0c8a133e;
            }
            goto LAB_0c8a1420;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              while (uVar17 < uVar26) {
                if (uVar17 != uVar29) {
                  return;
                }
                piVar20 = (int *)*piVar20;
                if (piVar20 == (int *)0x0) {
                  return;
                }
                uVar17 = piVar20[1];
                if (uVar28 == uVar17) goto LAB_0c8a1312;
              }
              if (uVar29 != uVar17 - uVar26 * (uVar17 / uVar26)) {
                return;
              }
              piVar20 = (int *)*piVar20;
              if (piVar20 == (int *)0x0) {
                return;
              }
              uVar17 = piVar20[1];
            } while (uVar17 != uVar28);
            goto LAB_0c8a1312;
          }
          do {
            if (uVar29 != (uVar17 & uVar30)) {
              return;
            }
            piVar20 = (int *)*piVar20;
            if (piVar20 == (int *)0x0) {
              return;
            }
            uVar17 = piVar20[1];
          } while (uVar28 != uVar17);
          uVar17 = (uint)*(byte *)(piVar20 + 2);
          unaff_r9 = (byte *)(piVar20 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c8a13f6;
LAB_0c8a1324:
          if (*(uint *)(unaff_r9 + 4) == uVar25) {
            uVar5 = *(undefined4 *)(unaff_r9 + 8);
            *(byte **)(unaff_r7 + 0xc) = pbVar37;
            iVar7 = FUN_0c130b48(uVar5,pbVar37,uVar25);
            pbVar37 = *(byte **)(unaff_r7 + 0xc);
            if (iVar7 == 0) {
LAB_0c8a1420:
              iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
              if (iVar7 == 0) {
                return;
              }
              *(byte **)(unaff_r7 + 0x10) = unaff_r9;
              *(int *)(unaff_r7 + 0x14) = iVar7;
              *(int **)(unaff_r7 + 0xc) = piVar20 + 6;
              goto LAB_0c8a1460;
            }
          }
        }
LAB_0c8a133e:
      }
    }
  }
  return;
LAB_0c8a1460:
  unaff_r4 = *(int **)(unaff_r7 + 0xc);
  piVar20 = *(int **)(*(int *)(unaff_r7 + 0x10) + 0x10);
  iVar7 = *(int *)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 8) = iVar7 + 8;
  unaff_r6 = unaff_r4;
  if (piVar20 != (int *)0x0) {
    if ((*(byte *)(iVar7 + 8) & 1) == 0) {
      uVar26 = (uint)(*(byte *)(iVar7 + 8) >> 1);
      do {
        while( true ) {
          unaff_r4 = piVar20;
          if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
            uVar28 = unaff_r4[5];
            unaff_r9 = (byte *)unaff_r4[6];
          }
          else {
            uVar28 = (uint)(*(byte *)(unaff_r4 + 4) >> 1);
            unaff_r9 = (byte *)((int)unaff_r4 + 0x11);
          }
          uVar25 = uVar26;
          if (uVar28 <= uVar26) {
            uVar25 = uVar28;
          }
          iVar19 = FUN_0c130b48(iVar7 + 9,unaff_r9,uVar25);
          if (iVar19 == 0) break;
          if (iVar19 < 0) goto LAB_0c8a1514;
LAB_0c8a14f6:
          iVar19 = FUN_0c130b48(unaff_r9,iVar7 + 9,uVar25);
          if (iVar19 == 0) {
            if (uVar26 <= uVar28) goto LAB_0c8a144e;
            piVar20 = (int *)unaff_r4[1];
          }
          else {
            if (-1 < iVar19) goto LAB_0c8a144e;
            piVar20 = (int *)unaff_r4[1];
          }
          if (piVar20 == (int *)0x0) goto LAB_0c8a1528;
          unaff_r6 = unaff_r4 + 1;
        }
        if (uVar28 <= uVar26) goto LAB_0c8a14f6;
LAB_0c8a1514:
        piVar20 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
    else {
      pbVar37 = *(byte **)(iVar7 + 0xc);
      uVar5 = *(undefined4 *)(iVar7 + 0x10);
LAB_0c8a1480:
      do {
        unaff_r4 = piVar20;
        if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1f) < 0) {
          pbVar33 = (byte *)unaff_r4[5];
          iVar7 = unaff_r4[6];
        }
        else {
          pbVar33 = (byte *)(uint)(*(byte *)(unaff_r4 + 4) >> 1);
          iVar7 = (int)unaff_r4 + 0x11;
        }
        unaff_r9 = pbVar33;
        if (pbVar37 <= pbVar33) {
          unaff_r9 = pbVar37;
        }
        iVar19 = FUN_0c130b48(uVar5,iVar7,unaff_r9);
        if (iVar19 == 0) {
          if (pbVar33 <= pbVar37) {
LAB_0c8a143c:
            iVar7 = FUN_0c130b48(iVar7,uVar5,unaff_r9);
            if (iVar7 == 0) {
              if (pbVar37 <= pbVar33) goto LAB_0c8a144e;
            }
            else if (-1 < iVar7) goto LAB_0c8a144e;
            if ((int *)unaff_r4[1] == (int *)0x0) goto LAB_0c8a1528;
            piVar20 = (int *)unaff_r4[1];
            unaff_r6 = unaff_r4 + 1;
            goto LAB_0c8a1480;
          }
        }
        else if (-1 < iVar19) goto LAB_0c8a143c;
        piVar20 = (int *)*unaff_r4;
        unaff_r6 = unaff_r4;
      } while ((int *)*unaff_r4 != (int *)0x0);
    }
  }
  goto LAB_0c8a152e;
LAB_0c8a144e:
  if (*unaff_r6 != 0) goto LAB_0c8a1454;
  goto LAB_0c8a152e;
LAB_0c8a1528:
  unaff_r6 = unaff_r4 + 1;
LAB_0c8a152e:
  unaff_r5 = (int *)FUN_0c689664(0x1c);
  pbVar37 = *(byte **)(unaff_r7 + 8);
  if ((int)((uint)*pbVar37 << 0x1f) < 0) {
    uVar26 = *(uint *)(pbVar37 + 4);
    unaff_r11 = *(byte **)(pbVar37 + 8);
    if (uVar26 < 0xb) {
      *(char *)(unaff_r5 + 4) = (char)(uVar26 << 1);
      iVar7 = (int)unaff_r5 + 0x11;
    }
    else {
      if (0xffffffef < uVar26) goto LAB_0c8a1c0e;
      uVar28 = uVar26 + 0x10 & 0xfffffff0;
      *(uint *)(unaff_r7 + 8) = uVar28;
      iVar7 = FUN_0c689664(uVar28);
      uVar28 = *(uint *)(unaff_r7 + 8);
      unaff_r5[6] = iVar7;
      unaff_r5[4] = uVar28 | 1;
      unaff_r5[5] = uVar26;
    }
    func_0x0c4c7d80(iVar7,unaff_r11,uVar26 + 1);
  }
  else {
    iVar7 = *(int *)(pbVar37 + 4);
    iVar19 = *(int *)(pbVar37 + 8);
    unaff_r5[4] = *(int *)pbVar37;
    unaff_r5[5] = iVar7;
    unaff_r5[6] = iVar19;
  }
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  iVar7 = *(int *)(unaff_r7 + 0x10);
  unaff_r5[2] = (int)unaff_r4;
  *unaff_r6 = (int)unaff_r5;
  iVar19 = **(int **)(iVar7 + 0xc);
  if (iVar19 != 0) {
    *(int *)(iVar7 + 0xc) = iVar19;
    unaff_r5 = (int *)*unaff_r6;
  }
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar20 = *(int **)(iVar7 + 0x10);
  bVar34 = piVar20 == unaff_r5;
  if (bVar34) {
    iVar7 = 1;
  }
  uVar15 = (undefined1)iVar7;
  if (!bVar34) {
    uVar15 = 0;
  }
  *(undefined1 *)(unaff_r5 + 3) = uVar15;
  if (!bVar34) {
    do {
      piVar16 = (int *)unaff_r5[2];
      if ((char)piVar16[3] != '\0') break;
      piVar18 = (int *)piVar16[2];
      piVar12 = (int *)*piVar18;
      if (piVar16 == piVar12) {
        piVar12 = (int *)piVar18[1];
        if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
          if ((int *)*piVar16 != unaff_r5) {
            piVar20 = (int *)piVar16[1];
            iVar7 = *piVar20;
            piVar16[1] = iVar7;
            if (iVar7 != 0) {
              *(int **)(iVar7 + 8) = piVar16;
              piVar18 = (int *)piVar16[2];
            }
            piVar20[2] = (int)piVar18;
            piVar12 = (int *)*piVar18;
            if (piVar16 == piVar12) {
              *piVar18 = (int)piVar20;
            }
            if (piVar16 != piVar12) {
              piVar18[1] = (int)piVar20;
            }
            *piVar20 = (int)piVar16;
            piVar16[2] = (int)piVar20;
            piVar18 = (int *)piVar20[2];
            piVar16 = piVar20;
          }
          *(undefined1 *)(piVar16 + 3) = 1;
          iVar19 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar7 = *(int *)(iVar19 + 4);
          *piVar18 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar18;
          }
          piVar16 = (int *)piVar18[2];
          *(int **)(iVar19 + 8) = piVar16;
          piVar20 = (int *)*piVar16;
          if (piVar20 == piVar18) {
            *piVar16 = iVar19;
          }
          if (piVar20 != piVar18) {
            piVar16[1] = iVar19;
          }
          *(int **)(iVar19 + 4) = piVar18;
          piVar18[2] = iVar19;
          break;
        }
      }
      else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
        if ((int *)*piVar16 == unaff_r5) {
          iVar7 = unaff_r5[1];
          *piVar16 = iVar7;
          if (iVar7 != 0) {
            *(int **)(iVar7 + 8) = piVar16;
            piVar18 = (int *)piVar16[2];
          }
          unaff_r5[2] = (int)piVar18;
          piVar20 = (int *)*piVar18;
          if (piVar16 == piVar20) {
            *piVar18 = (int)unaff_r5;
          }
          if (piVar16 != piVar20) {
            piVar18[1] = (int)unaff_r5;
          }
          unaff_r5[1] = (int)piVar16;
          piVar16[2] = (int)unaff_r5;
          piVar18 = (int *)unaff_r5[2];
          piVar16 = unaff_r5;
        }
        *(undefined1 *)(piVar16 + 3) = 1;
        piVar20 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar7 = *piVar20;
        piVar18[1] = iVar7;
        if (iVar7 != 0) {
          *(int **)(iVar7 + 8) = piVar18;
        }
        puVar6 = (undefined4 *)piVar18[2];
        piVar20[2] = (int)puVar6;
        piVar16 = (int *)*puVar6;
        if (piVar16 == piVar18) {
          *puVar6 = piVar20;
        }
        if (piVar16 != piVar18) {
          puVar6[1] = piVar20;
        }
        *piVar20 = (int)piVar18;
        piVar18[2] = (int)piVar20;
        *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
        goto LAB_0c8a1454;
      }
      *(undefined1 *)(piVar16 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar20 == piVar18;
      *(undefined1 *)(piVar12 + 3) = 1;
      unaff_r5 = piVar18;
    } while (piVar20 != piVar18);
  }
  *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x10) + 0x14) + 1;
LAB_0c8a1454:
  iVar7 = **(int **)(unaff_r7 + 0x14);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 == 0) {
    return;
  }
  goto LAB_0c8a1460;
code_r0x0c8a30d8:
  *ppbVar8 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d250[(int)ppbVar22];
  *(byte ***)ppbRam2013d250[(int)ppbVar22] = ppbVar41;
  ppbVar41 = (byte **)*ppbVar8;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *ppbVar8 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013d250[(int)ppbVar41];
  *(byte ***)ppbRam2013d250[(int)ppbVar41] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar8;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *ppbVar9 = *ppbVar31;
  *ppbVar31 = *(byte **)ppbRam2013d250[(int)ppbVar22];
  *(byte ***)ppbRam2013d250[(int)ppbVar22] = ppbVar31;
  ppbVar31 = (byte **)*ppbVar9;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *ppbVar39 = *ppbVar41;
  *ppbVar41 = *(byte **)ppbRam2013d23c[(int)ppbVar22];
  *(byte ***)ppbRam2013d23c[(int)ppbVar22] = ppbVar41;
  ppbVar13 = (byte **)*ppbVar39;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *ppbVar39 = *ppbVar22;
  *ppbVar22 = *(byte **)ppbRam2013d23c[(int)ppbVar24];
  *(byte ***)ppbRam2013d23c[(int)ppbVar24] = ppbVar22;
  ppbVar9 = (byte **)*ppbVar39;
  goto joined_r0x0c8a2048;
}


