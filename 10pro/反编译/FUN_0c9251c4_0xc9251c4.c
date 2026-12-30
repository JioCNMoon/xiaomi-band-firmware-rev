// FUN_0c9251c4 @ 0xc9251c4  (thumb)

/* WARNING: Instruction at (ram,0x0c926f18) overlaps instruction at (ram,0x0c926f16)
    */
/* WARNING: Removing unreachable block (ram,0x0c925aa4) */
/* WARNING: Removing unreachable block (ram,0x0c925ab0) */
/* WARNING: Removing unreachable block (ram,0x0c9261b2) */
/* WARNING: Removing unreachable block (ram,0x0c925abc) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff21 : 0x0c9258ce */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c9251c4(uint *param_1)

{
  byte bVar1;
  int iVar2;
  uint **ppuVar3;
  uint *puVar4;
  int iVar5;
  uint **ppuVar6;
  uint **ppuVar7;
  undefined4 uVar8;
  uint *puVar9;
  int *piVar10;
  char *pcVar11;
  uint **ppuVar12;
  uint **ppuVar13;
  uint *puVar14;
  uint **ppuVar15;
  uint **ppuVar16;
  uint **ppuVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint **ppuVar21;
  uint **ppuVar22;
  uint uVar23;
  uint **ppuVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_128 [4];
  int iStack_124;
  uint *puStack_120;
  uint **ppuStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  uint **ppuStack_110;
  uint **ppuStack_10c;
  undefined1 *puStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [4];
  uint **ppuStack_fc;
  uint **ppuStack_f8;
  uint **ppuStack_f4;
  uint **ppuStack_f0;
  uint **ppuStack_ec;
  undefined1 auStack_e4 [4];
  char cStack_e0;
  byte bStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  undefined1 auStack_d0 [4];
  uint **ppuStack_cc;
  uint *puStack_c8;
  uint uStack_c4;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  uint *puStack_b4;
  undefined *puStack_b0;
  undefined *puStack_ac;
  uint uStack_a8;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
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
  uint *puStack_28;
  
  ppuVar6 = puRam2013d760;
  ppuVar13 = (uint **)0x0;
  puVar20 = auStack_100;
  puStack_b4 = param_1;
  auStack_d0 = (undefined1  [4])0x112;
  puStack_b0 = &UNK_0c9e3099;
  uStack_7c = 0xfa3;
  puStack_78 = &UNK_0c9e30a9;
  uStack_b8 = 2;
  puStack_74 = &UNK_0c9e2dcd;
  uStack_70 = 0;
  uStack_9c = 2;
  puStack_5c = &UNK_0c9e2ded;
  uStack_80 = 2;
  puStack_58 = &UNK_0c9e3265;
  uStack_54 = 0;
  uStack_64 = 2;
  uStack_48 = 2;
  puStack_40 = &UNK_0c9e30b9;
  uStack_2c = 2;
  puStack_3c = &UNK_0c9e2df9;
  uStack_38 = 0;
  ppuStack_cc = (uint **)&UNK_0c9e3131;
  uStack_44 = 0xfa6;
  puStack_c8 = (uint *)&UNK_0c9e2d89;
  uStack_c4 = 0;
  uStack_98 = 0xfa2;
  puStack_ac = &UNK_0c9e2dad;
  uStack_a8 = 0;
  uStack_8c = 0;
  uStack_60 = 0xfa4;
  puStack_94 = &UNK_0c9e30c9;
  puStack_90 = &UNK_0c9e30dd;
  if (puRam2013d760 != (uint **)0x0) {
    do {
      puRam2013d75c[(int)ppuVar13] = (uint *)0x0;
      ppuVar7 = puRam2013d764;
      ppuVar13 = (uint **)((int)ppuVar13 + 1);
    } while (ppuVar6 != ppuVar13);
    puRam2013d764 = (uint **)0x0;
    uRam2013d768 = 0;
    if (ppuVar7 != (uint **)0x0) {
      ppuVar6 = &puStack_b4;
      do {
        ppuVar22 = ppuVar7 + 2;
        ppuVar7[2] = ppuVar6[-7];
        ppuVar7[3] = ppuVar6[-6];
        ppuVar7[4] = ppuVar6[-5];
        ppuStack_ec = ppuVar6;
        FUN_0c15daf8(ppuVar7 + 5,ppuVar6 + -4);
        ppuVar3 = (uint **)*ppuVar22;
        *(undefined1 *)(ppuVar7 + 8) = *(undefined1 *)(ppuVar6 + -1);
        ppuVar13 = (uint **)*ppuVar7;
        ppuVar7[1] = (uint *)ppuVar3;
        if (puRam2013d760 == (uint **)0x0) {
          fVar27 = (float)FPRoundInt((float)(uRam2013d768 + 1) / fRam2013d76c,0x20,1,0);
          ppuVar22 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
          if (ppuVar22 < (uint **)0x2) {
            ppuVar3 = (uint **)FUN_0c689664(8);
            if (puRam2013d75c != (uint **)0x0) {
              ppuVar22 = (uint **)0x2;
              ppuVar12 = puRam2013d75c;
              puRam2013d75c = ppuVar3;
              goto LAB_0c92665c;
            }
            ppuVar22 = (uint **)0x2;
            puRam2013d75c = ppuVar3;
            *ppuVar3 = (uint *)0x0;
            puRam2013d760 = (uint **)0x2;
LAB_0c926678:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)puRam2013d75c + iVar5) = 0;
              ppuVar3 = puRam2013d764;
              iVar5 = iVar5 + 4;
            } while ((int)ppuVar22 * 4 - iVar5 != 0);
            if (puRam2013d764 != (uint **)0x0) {
              uVar23 = (int)ppuVar22 - 1;
              ppuVar12 = (uint **)puRam2013d764[1];
              if ((uVar23 & (uint)ppuVar22) != 0) {
                if (ppuVar22 <= ppuVar12) {
                  ppuVar12 = (uint **)((int)ppuVar12 -
                                      (int)ppuVar22 * ((uint)ppuVar12 / (uint)ppuVar22));
                }
                puRam2013d75c[(int)ppuVar12] = (uint *)&puRam2013d764;
                ppuVar21 = (uint **)*ppuVar3;
joined_r0x0c9266b6:
                if (ppuVar21 != (uint **)0x0) {
                  do {
                    ppuVar15 = (uint **)ppuVar21[1];
                    if (ppuVar22 <= ppuVar15) {
                      ppuVar15 = (uint **)((int)ppuVar15 -
                                          (int)ppuVar22 * ((uint)ppuVar15 / (uint)ppuVar22));
                    }
                    if (ppuVar15 != ppuVar12) {
                      if (puRam2013d75c[(int)ppuVar15] != (uint *)0x0) goto code_r0x0c9266c8;
                      puRam2013d75c[(int)ppuVar15] = (uint *)ppuVar3;
                    }
                    ppuVar17 = (uint **)*ppuVar21;
                    ppuVar12 = ppuVar15;
                    ppuVar3 = ppuVar21;
                    ppuVar21 = ppuVar17;
                    if (ppuVar17 == (uint **)0x0) break;
                  } while( true );
                }
                goto LAB_0c926708;
              }
              goto LAB_0c926a04;
            }
          }
          else {
            if (ppuVar22 == (uint **)0x0) {
              ppuVar22 = (uint **)0x1;
            }
            ppuVar3 = (uint **)((int)ppuVar22 + -1);
            if (((uint)ppuVar3 & (uint)ppuVar22) != 0) goto LAB_0c9268e6;
LAB_0c926642:
            cVar26 = SBORROW4((int)ppuVar22,0x40000000);
            ppuVar12 = puRam2013d760;
            if ((uint **)0x3fffffff < ppuVar22) goto LAB_0c926e46;
            ppuVar3 = (uint **)FUN_0c689664((int)ppuVar22 << 2);
            bVar25 = puRam2013d75c != (uint **)0x0;
            ppuVar12 = puRam2013d75c;
            puRam2013d75c = ppuVar3;
            if (bVar25) {
LAB_0c92665c:
              FUN_0c688864(ppuVar12,(int)puRam2013d760 << 2);
            }
            puRam2013d760 = ppuVar22;
            *puRam2013d75c = (uint *)0x0;
            if (ppuVar22 != (uint **)0x1) goto LAB_0c926678;
            if (puRam2013d764 == (uint **)0x0) goto LAB_0c926708;
            uVar23 = 0;
            ppuVar12 = (uint **)puRam2013d764[1];
LAB_0c926a04:
            ppuVar3 = puRam2013d764;
            puRam2013d75c[(uint)ppuVar12 & uVar23] = (uint *)&puRam2013d764;
            uVar18 = (uint)ppuVar12 & uVar23;
            ppuVar22 = (uint **)*ppuVar3;
            while (ppuVar12 = ppuVar22, ppuVar12 != (uint **)0x0) {
              uVar19 = (uint)ppuVar12[1] & uVar23;
              if (uVar19 != uVar18) {
                if (puRam2013d75c[uVar19] == (uint *)0x0) {
                  puRam2013d75c[uVar19] = (uint *)ppuVar3;
                }
                else {
                  *ppuVar3 = *ppuVar12;
                  *ppuVar12 = (uint *)*puRam2013d75c[uVar19];
                  *puRam2013d75c[uVar19] = (uint)ppuVar12;
                  uVar19 = uVar18;
                  ppuVar12 = ppuVar3;
                }
              }
              uVar18 = uVar19;
              ppuVar3 = ppuVar12;
              ppuVar22 = (uint **)*ppuVar12;
            }
          }
LAB_0c926708:
          uVar23 = (int)puRam2013d760 - 1;
          ppuVar3 = (uint **)ppuVar7[1];
          ppuVar12 = (uint **)((uint)puRam2013d760 & uVar23);
LAB_0c926718:
          ppuVar15 = puRam2013d760;
          ppuVar21 = puRam2013d75c;
          if (ppuVar12 == (uint **)0x0) goto LAB_0c926822;
          if (puRam2013d760 <= ppuVar3) {
            ppuVar3 = (uint **)((int)ppuVar3 -
                               (int)puRam2013d760 * ((uint)ppuVar3 / (uint)puRam2013d760));
          }
          puVar14 = puRam2013d75c[(int)ppuVar3];
          if (puVar14 == (uint *)0x0) goto LAB_0c926830;
LAB_0c926732:
          *ppuVar7 = (uint *)*puVar14;
          *puVar14 = (uint)ppuVar7;
        }
        else {
          uVar23 = (int)puRam2013d760 - 1;
          ppuVar12 = (uint **)((uint)puRam2013d760 & uVar23);
          if (ppuVar12 == (uint **)0x0) {
            ppuStack_f0 = (uint **)((uint)ppuVar3 & uVar23);
LAB_0c9252d8:
            puVar14 = puRam2013d75c[(int)ppuStack_f0];
            if (puVar14 == (uint *)0x0) goto LAB_0c926884;
LAB_0c9252e6:
            puVar14 = (uint *)*puVar14;
            if (puVar14 == (uint *)0x0) goto LAB_0c926884;
            if (ppuVar12 == (uint **)0x0) {
              do {
                while (ppuVar21 = ppuStack_f0, ppuVar3 != (uint **)puVar14[1]) {
                  if ((ppuStack_f0 != (uint **)(uVar23 & puVar14[1])) ||
                     (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c926752;
                }
                if ((uint *)puVar14[2] == *ppuVar22) goto LAB_0c92535a;
                puVar14 = (uint *)*puVar14;
              } while (puVar14 != (uint *)0x0);
            }
            else {
              do {
                ppuVar15 = (uint **)puVar14[1];
                ppuVar21 = ppuVar12;
                if (ppuVar3 == ppuVar15) {
                  if (*ppuVar22 == (uint *)puVar14[2]) goto LAB_0c92535a;
                }
                else {
                  if (puRam2013d760 <= ppuVar15) {
                    ppuVar15 = (uint **)((int)ppuVar15 -
                                        (int)puRam2013d760 * ((uint)ppuVar15 / (uint)puRam2013d760))
                    ;
                  }
                  if (ppuStack_f0 != ppuVar15) break;
                }
                puVar14 = (uint *)*puVar14;
              } while (puVar14 != (uint *)0x0);
            }
LAB_0c926752:
            ppuStack_f0 = ppuVar21;
            fVar28 = (float)(uRam2013d768 + 1);
            fVar27 = (float)puRam2013d760 * fRam2013d76c;
            if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
            goto LAB_0c92677c;
            ppuVar12 = (uint **)((uint)puRam2013d760 & uVar23);
            goto LAB_0c926718;
          }
          ppuStack_f0 = ppuVar3;
          if (ppuVar3 < puRam2013d760) goto LAB_0c9252d8;
          ppuStack_f0 = (uint **)((int)ppuVar3 -
                                 (int)puRam2013d760 * ((uint)ppuVar3 / (uint)puRam2013d760));
          puVar14 = puRam2013d75c[(int)ppuStack_f0];
          if (puVar14 != (uint *)0x0) goto LAB_0c9252e6;
LAB_0c926884:
          fVar28 = (float)(uRam2013d768 + 1);
          if (-1 < (int)((uint)((float)puRam2013d760 * fRam2013d76c < fVar28) << 0x1f))
          goto LAB_0c926718;
LAB_0c92677c:
          ppuVar21 = (uint **)((int)puRam2013d760 * 2);
          if (puRam2013d760 < (uint **)0x3) {
            fVar27 = (float)FPRoundInt(fVar28 / fRam2013d76c,0x20,1,0);
            ppuVar22 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
            if (ppuVar22 < (uint **)((int)ppuVar21 + 1)) {
              ppuVar22 = (uint **)((int)ppuVar21 + 1);
            }
            ppuVar3 = (uint **)((int)ppuVar22 + -1);
            if (((uint)ppuVar3 & (uint)ppuVar22) == 0) goto LAB_0c926642;
LAB_0c9268e6:
            ppuVar22 = (uint **)FUN_0c14b6ec(ppuVar22);
LAB_0c9267b0:
            if (puRam2013d760 < ppuVar22) goto LAB_0c926642;
            if (ppuVar22 < puRam2013d760) goto LAB_0c9267b8;
            goto LAB_0c926708;
          }
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013d76c,0x20,1,0);
          ppuVar3 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
          if (ppuVar12 != (uint **)0x0) {
            ppuVar21 = (uint **)((int)ppuVar21 + 1);
          }
          ppuVar22 = ppuVar21;
          if (ppuVar21 < ppuVar3) {
            ppuVar22 = ppuVar3;
          }
          if (ppuVar22 != (uint **)0x1) {
            ppuVar3 = (uint **)((int)ppuVar22 + -1);
            if (((uint)ppuVar3 & (uint)ppuVar22) != 0) goto LAB_0c9268e6;
            goto LAB_0c9267b0;
          }
          ppuVar22 = (uint **)0x2;
LAB_0c9267b8:
          ppuVar12 = puRam2013d760;
          fVar27 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
          ppuVar21 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
          if (((uint **)0x2 < puRam2013d760) &&
             (ppuVar3 = (uint **)((int)puRam2013d760 + -1),
             ((uint)ppuVar3 & (uint)puRam2013d760) == 0)) {
            if ((uint **)0x1 < ppuVar21) {
              ppuVar3 = (uint **)(0x20 - LZCOUNT((int)ppuVar21 + -1));
              ppuVar21 = (uint **)(1 << ((uint)ppuVar3 & 0xff));
              if (ppuVar22 < ppuVar21) goto LAB_0c92692e;
              goto LAB_0c926934;
            }
            ppuVar3 = ppuVar21;
            if (ppuVar21 <= ppuVar22) goto LAB_0c9267ee;
            ppuVar22 = (uint **)0x1;
LAB_0c92693c:
            ppuVar12 = (uint **)FUN_0c689664((int)ppuVar22 * 4);
            ppuVar3 = puRam2013d75c;
            bVar25 = puRam2013d75c != (uint **)0x0;
            puRam2013d75c = ppuVar12;
            if (bVar25) {
              FUN_0c688864(ppuVar3,(int)puRam2013d760 << 2);
            }
            uVar23 = 0;
            puRam2013d760 = ppuVar22;
            *puRam2013d75c = (uint *)0x0;
            if (ppuVar22 == (uint **)0x1) {
              if (puRam2013d764 != (uint **)0x0) {
                ppuVar3 = (uint **)puRam2013d764[1];
LAB_0c926d6e:
                ppuVar22 = puRam2013d764;
                puRam2013d75c[(uint)ppuVar3 & uVar23] = (uint *)&puRam2013d764;
                uVar18 = (uint)ppuVar3 & uVar23;
                ppuVar3 = (uint **)*ppuVar22;
                while (ppuVar12 = ppuVar3, ppuVar12 != (uint **)0x0) {
                  uVar19 = (uint)ppuVar12[1] & uVar23;
                  if (uVar19 != uVar18) {
                    if (puRam2013d75c[uVar19] == (uint *)0x0) {
                      puRam2013d75c[uVar19] = (uint *)ppuVar22;
                    }
                    else {
                      *ppuVar22 = *ppuVar12;
                      *ppuVar12 = (uint *)*puRam2013d75c[uVar19];
                      *puRam2013d75c[uVar19] = (uint)ppuVar12;
                      uVar19 = uVar18;
                      ppuVar12 = ppuVar22;
                    }
                  }
                  uVar18 = uVar19;
                  ppuVar22 = ppuVar12;
                  ppuVar3 = (uint **)*ppuVar12;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam2013d75c + iVar5) = 0;
                ppuVar12 = puRam2013d764;
                iVar5 = iVar5 + 4;
              } while ((int)ppuVar22 * 4 != iVar5);
              if (puRam2013d764 != (uint **)0x0) {
                uVar23 = (int)ppuVar22 - 1;
                ppuVar3 = (uint **)puRam2013d764[1];
                if ((uVar23 & (uint)ppuVar22) == 0) goto LAB_0c926d6e;
                if (ppuVar22 <= ppuVar3) {
                  ppuVar3 = (uint **)((int)ppuVar3 -
                                     (int)ppuVar22 * ((uint)ppuVar3 / (uint)ppuVar22));
                }
                puRam2013d75c[(int)ppuVar3] = (uint *)&puRam2013d764;
LAB_0c9269aa:
                ppuVar15 = ppuVar12;
                ppuVar21 = ppuVar3;
                ppuVar12 = (uint **)*ppuVar15;
                if (ppuVar12 != (uint **)0x0) {
                  while( true ) {
                    ppuVar3 = (uint **)ppuVar12[1];
                    if (ppuVar22 <= ppuVar3) {
                      ppuVar3 = (uint **)((int)ppuVar3 -
                                         (int)ppuVar22 * ((uint)ppuVar3 / (uint)ppuVar22));
                    }
                    if (ppuVar3 == ppuVar21) goto LAB_0c9269aa;
                    if (puRam2013d75c[(int)ppuVar3] == (uint *)0x0) break;
                    *ppuVar15 = *ppuVar12;
                    *ppuVar12 = (uint *)*puRam2013d75c[(int)ppuVar3];
                    *puRam2013d75c[(int)ppuVar3] = (uint)ppuVar12;
                    ppuVar12 = (uint **)*ppuVar15;
                    if (ppuVar12 == (uint **)0x0) goto LAB_0c926708;
                  }
                  puRam2013d75c[(int)ppuVar3] = (uint *)ppuVar15;
                  goto LAB_0c9269aa;
                }
              }
            }
            goto LAB_0c926708;
          }
          ppuVar21 = (uint **)FUN_0c14b6ec(ppuVar21);
          if (ppuVar22 < ppuVar21) {
LAB_0c92692e:
            ppuVar22 = ppuVar21;
            if (ppuVar12 <= ppuVar21) goto LAB_0c926708;
LAB_0c926934:
            cVar26 = SBORROW4((int)ppuVar22,0x40000000);
            if (ppuVar22 < (uint **)0x40000000) goto LAB_0c92693c;
            goto LAB_0c926e46;
          }
LAB_0c9267ee:
          ppuVar21 = puRam2013d75c;
          if (ppuVar22 != (uint **)0x0) goto LAB_0c926934;
          if (puRam2013d75c == (uint **)0x0) {
            ppuVar21 = (uint **)0x0;
            puRam2013d75c = ppuVar22;
          }
          else {
            puRam2013d75c = ppuVar22;
            FUN_0c688864(ppuVar21,(int)puRam2013d760 << 2);
            ppuVar21 = puRam2013d75c;
          }
          uVar23 = 0xffffffff;
          ppuVar3 = (uint **)ppuVar7[1];
          ppuVar15 = (uint **)0x0;
          puRam2013d760 = ppuVar22;
LAB_0c926822:
          ppuVar3 = (uint **)((uint)ppuVar3 & uVar23);
          puVar14 = ppuVar21[(int)ppuVar3];
          ppuVar12 = (uint **)0x0;
          if (puVar14 != (uint *)0x0) goto LAB_0c926732;
LAB_0c926830:
          *ppuVar7 = (uint *)puRam2013d764;
          puRam2013d764 = ppuVar7;
          puRam2013d75c[(int)ppuVar3] = (uint *)&puRam2013d764;
          if (*ppuVar7 != (uint *)0x0) {
            ppuVar3 = (uint **)(*ppuVar7)[1];
            if (ppuVar12 == (uint **)0x0) {
              ppuVar3 = (uint **)((uint)ppuVar3 & uVar23);
            }
            else if (ppuVar15 <= ppuVar3) {
              ppuVar3 = (uint **)((int)ppuVar3 - (int)ppuVar15 * ((uint)ppuVar3 / (uint)ppuVar15));
            }
            puRam2013d75c[(int)ppuVar3] = (uint *)ppuVar7;
          }
        }
        uRam2013d768 = uRam2013d768 + 1;
        ppuVar21 = ppuStack_f0;
LAB_0c92535a:
        ppuStack_f0 = ppuVar21;
        if (ppuVar13 == (uint **)0x0) goto LAB_0c9253a6;
        ppuVar6 = ppuVar6 + 7;
        ppuVar7 = ppuVar13;
      } while ((uint **)&stack0xfffffff4 != ppuVar6);
      bVar1 = *(byte *)(ppuVar13 + 5);
      ppuVar6 = (uint **)*ppuVar13;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(ppuVar13[7],(uint)ppuVar13[5] & 0xfffffffe);
          FUN_0c688864(ppuVar13,0x24);
        }
        else {
          FUN_0c688864(ppuVar13,0x24);
        }
        if (ppuVar6 == (uint **)0x0) break;
        bVar1 = *(byte *)(ppuVar6 + 5);
        ppuVar13 = ppuVar6;
        ppuVar6 = (uint **)*ppuVar6;
      }
LAB_0c9253a6:
      if (ppuStack_ec != &puStack_28) goto LAB_0c925730;
LAB_0c9253b2:
      if ((int)(uStack_38 << 0x1f) < 0) {
        FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
      }
      if ((int)(uStack_54 << 0x1f) < 0) {
        FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
      }
      if ((int)(uStack_70 << 0x1f) < 0) {
        FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
      }
      if ((int)(uStack_8c << 0x1f) < 0) {
        FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
      }
      if ((int)(uStack_a8 << 0x1f) < 0) {
        FUN_0c688864(uStack_a0,uStack_a8 & 0xfffffffe);
      }
      if ((int)(uStack_c4 << 0x1f) < 0) {
        FUN_0c688864(uStack_bc,uStack_c4 & 0xfffffffe);
      }
      bVar1 = bRam2cb40908;
      ppuVar6 = puRam2013d74c;
      ppuVar13 = (uint **)0x0;
      puStack_d4 = (uint *)CONCAT31(puStack_d4._1_3_,2);
      bStack_df = bRam2cb40908;
      uStack_de = 0;
      auStack_e4._1_3_ = (undefined3)uRam2cb40904;
      auStack_e4[0] = 10;
      cStack_e0 = (char)((uint)uRam2cb40904 >> 0x18);
      puStack_d8 = (uint *)&UNK_0c9e3171;
      if (puRam2013d74c == (uint **)0x0) {
LAB_0c92586e:
        ppuVar6 = puRam2013d74c;
        uVar23 = 5;
        ppuVar13 = (uint **)(auStack_e4 + 1);
        do {
          ppuVar7 = ppuVar13 + 1;
          uVar23 = uVar23 * 0x5bd1e995 ^
                   ((int)*ppuVar13 * 0x5bd1e995 ^ (uint)((int)*ppuVar13 * 0x5bd1e995) >> 0x18) *
                   0x5bd1e995;
          ppuVar13 = ppuVar7;
        } while (ppuVar7 != (uint **)&bStack_df);
        uVar23 = (bVar1 ^ uVar23) * 0x5bd1e995;
        uVar23 = (uVar23 ^ uVar23 >> 0xd) * 0x5bd1e995;
        ppuVar12 = (uint **)(uVar23 ^ uVar23 >> 0xf);
        ppuVar13 = ppuStack_f4;
        if (puRam2013d74c == (uint **)0x0) {
          ppuStack_ec = puRam2013d74c;
        }
        else {
          uVar23 = (int)puRam2013d74c - 1;
          ppuStack_f0 = (uint **)((uint)puRam2013d74c & uVar23);
          if (ppuStack_f0 == (uint **)0x0) {
            ppuVar7 = (uint **)((uint)ppuVar12 & uVar23);
          }
          else {
            ppuVar7 = ppuVar12;
            if (puRam2013d74c <= ppuVar12) {
              ppuVar7 = (uint **)((int)ppuVar12 -
                                 (int)puRam2013d74c * ((uint)ppuVar12 / (uint)puRam2013d74c));
            }
          }
          ppuStack_ec = (uint **)((int)ppuVar7 << 2);
          if (puRam2013d748[(int)ppuVar7] != (uint *)0x0) {
            ppuVar3 = (uint **)(auStack_e4 + 1);
            for (puVar14 = (uint *)*puRam2013d748[(int)ppuVar7]; ppuStack_f4 = ppuVar3,
                puVar14 != (uint *)0x0; puVar14 = (uint *)*puVar14) {
              ppuVar3 = (uint **)puVar14[1];
              if (ppuVar12 == ppuVar3) {
LAB_0c925942:
                uVar18 = (uint)(byte)puVar14[2];
                puVar4 = puVar14 + 2;
                if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c92594e;
LAB_0c925a72:
                if (uVar18 >> 1 == 5) {
                  pcVar11 = (char *)((int)ppuStack_f4 + -1);
                  puVar9 = puVar4;
                  while( true ) {
                    puVar9 = (uint *)((int)puVar9 + 1);
                    pcVar11 = pcVar11 + 1;
                    if (*(char *)puVar9 != *pcVar11) break;
                    if ((int)puVar4 + ((uVar18 >> 1) - (int)puVar9) == 0) goto LAB_0c9259ec;
                  }
                }
              }
              else {
                ppuVar13 = ppuStack_f4;
                if (ppuStack_f0 != (uint **)0x0) {
                  do {
                    if (ppuVar6 <= ppuVar3) {
                      ppuVar3 = (uint **)((int)ppuVar3 -
                                         (int)ppuVar6 * ((uint)ppuVar3 / (uint)ppuVar6));
                    }
                    if ((ppuVar7 != ppuVar3) || (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)
                       ) goto LAB_0c92596c;
                    ppuVar3 = (uint **)puVar14[1];
                  } while (ppuVar12 != ppuVar3);
                  goto LAB_0c925942;
                }
                do {
                  if ((ppuVar7 != (uint **)(uVar23 & (uint)ppuVar3)) ||
                     (puVar14 = (uint *)*puVar14, puVar14 == (uint *)0x0)) goto LAB_0c92596c;
                  ppuVar3 = (uint **)puVar14[1];
                } while (ppuVar12 != ppuVar3);
                uVar18 = (uint)(byte)puVar14[2];
                puVar4 = puVar14 + 2;
                if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c925a72;
LAB_0c92594e:
                if ((puVar4[1] == 5) && (iVar5 = FUN_0c130b48(puVar4[2],ppuStack_f4,5), iVar5 == 0))
                goto LAB_0c9259ec;
              }
              ppuVar3 = ppuStack_f4;
              ppuVar13 = ppuStack_f4;
            }
          }
        }
LAB_0c92596c:
        ppuStack_f4 = ppuVar13;
        ppuVar13 = (uint **)FUN_0c689664(0x1c);
        puVar14 = puStack_dc;
        if (ppuVar13 + 2 != (uint **)0x0) {
          ppuVar3 = (uint **)((int)auStack_e4 << 0x1f);
          if ((int)ppuVar3 < 0) {
            puVar4 = (uint *)CONCAT13(uStack_dd,CONCAT12(uStack_de,CONCAT11(bStack_df,cStack_e0)));
            if (puVar4 < (uint *)0xb) {
              *(char *)(ppuVar13 + 2) = cStack_e0 << 1;
              puVar9 = (uint *)((int)ppuVar13 + 9);
            }
            else {
              cVar26 = SCARRY4((int)puVar4,0x11);
              if ((uint *)0xffffffef < puVar4) goto LAB_0c926e46;
              ppuStack_f0 = (uint **)((uint)(puVar4 + 4) & 0xfffffff0);
              puVar9 = (uint *)FUN_0c689664(ppuStack_f0);
              ppuVar13[4] = puVar9;
              ppuVar13[2] = (uint *)((uint)ppuStack_f0 | 1);
              ppuVar13[3] = puVar4;
            }
            func_0x0ca00680(puVar9,puVar14,(int)puVar4 + 1);
          }
          else {
            ppuVar13[2] = (uint *)auStack_e4;
            ppuVar13[3] = (uint *)CONCAT13(uStack_dd,
                                           CONCAT12(uStack_de,CONCAT11(bStack_df,cStack_e0)));
            ppuVar13[4] = puStack_dc;
          }
          ppuVar13[5] = puStack_d8;
          ppuVar13[6] = puStack_d4;
        }
        fVar27 = fRam2013d758;
        fVar29 = (float)(uRam2013d754 + 1);
        fVar28 = (float)ppuVar6 * fRam2013d758;
        ppuVar13[1] = (uint *)ppuVar12;
        *ppuVar13 = (uint *)0x0;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          ppuVar7 = puRam2013d748;
          if (ppuVar6 == (uint **)0x0) {
            ppuVar7 = (uint **)0x1;
            goto LAB_0c925aec;
          }
LAB_0c9259d8:
          puVar14 = *(uint **)((int)ppuVar7 + (int)ppuStack_ec);
          if (puVar14 == (uint *)0x0) goto LAB_0c925c04;
LAB_0c9259e0:
          *ppuVar13 = (uint *)*puVar14;
          *puVar14 = (uint)ppuVar13;
        }
        else {
          ppuVar7 = (uint **)((int)ppuVar6 * 2);
          if (ppuVar6 < (uint **)0x3) {
            ppuVar7 = (uint **)((int)ppuVar7 + 1);
          }
          else if (((int)ppuVar6 - 1U & (uint)ppuVar6) != 0) {
            ppuVar7 = (uint **)((int)ppuVar7 + 1);
          }
LAB_0c925aec:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          ppuVar22 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
          if (ppuVar22 < ppuVar7) {
            ppuVar22 = ppuVar7;
          }
          if (ppuVar22 == (uint **)0x1) {
            if ((uint **)0x1 < puRam2013d74c) {
              ppuVar22 = (uint **)0x2;
              ppuVar3 = (uint **)0x1;
              goto LAB_0c925e14;
            }
            ppuVar6 = (uint **)FUN_0c689664(8);
            if (puRam2013d748 != (uint **)0x0) {
              ppuVar22 = (uint **)0x2;
              ppuVar7 = puRam2013d748;
              puRam2013d748 = ppuVar6;
LAB_0c925b36:
              FUN_0c688864(ppuVar7,(int)puRam2013d74c << 2);
              goto LAB_0c925b40;
            }
            ppuVar22 = (uint **)0x2;
            puRam2013d748 = ppuVar6;
            *ppuVar6 = (uint *)0x0;
            puRam2013d74c = (uint **)0x2;
LAB_0c925b50:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)puRam2013d748 + iVar5) = 0;
              ppuVar6 = puRam2013d750;
              iVar5 = iVar5 + 4;
            } while ((int)ppuVar22 * 4 != iVar5);
            if (puRam2013d750 != (uint **)0x0) {
              uVar23 = (int)ppuVar22 - 1;
              ppuVar7 = (uint **)puRam2013d750[1];
              if ((uVar23 & (uint)ppuVar22) != 0) {
                if (ppuVar22 <= ppuVar7) {
                  ppuVar7 = (uint **)((int)ppuVar7 -
                                     (int)ppuVar22 * ((uint)ppuVar7 / (uint)ppuVar22));
                }
                puRam2013d748[(int)ppuVar7] = (uint *)&puRam2013d750;
                ppuVar3 = (uint **)*ppuVar6;
joined_r0x0c925b90:
                if (ppuVar3 != (uint **)0x0) {
                  do {
                    ppuVar21 = ppuVar3;
                    ppuVar15 = (uint **)ppuVar21[1];
                    if (ppuVar22 <= ppuVar15) {
                      ppuVar15 = (uint **)((int)ppuVar15 -
                                          (int)ppuVar22 * ((uint)ppuVar15 / (uint)ppuVar22));
                    }
                    if (ppuVar15 != ppuVar7) {
                      if (puRam2013d748[(int)ppuVar15] != (uint *)0x0) goto code_r0x0c925ba0;
                      puRam2013d748[(int)ppuVar15] = (uint *)ppuVar6;
                    }
                    ppuVar3 = (uint **)*ppuVar21;
                    ppuVar6 = ppuVar21;
                    ppuVar7 = ppuVar15;
                    if ((uint **)*ppuVar21 == (uint **)0x0) break;
                  } while( true );
                }
                goto LAB_0c925bdc;
              }
LAB_0c9262ac:
              ppuVar6 = puRam2013d750;
              puRam2013d748[(uint)ppuVar7 & uVar23] = (uint *)&puRam2013d750;
              uVar18 = (uint)ppuVar7 & uVar23;
              ppuVar7 = (uint **)*ppuVar6;
              while (ppuVar3 = ppuVar7, ppuVar3 != (uint **)0x0) {
                while (uVar19 = (uint)ppuVar3[1] & uVar23, uVar19 != uVar18) {
                  if (puRam2013d748[uVar19] == (uint *)0x0) {
                    puRam2013d748[uVar19] = (uint *)ppuVar6;
                    break;
                  }
                  *ppuVar6 = *ppuVar3;
                  *ppuVar3 = (uint *)*puRam2013d748[uVar19];
                  *puRam2013d748[uVar19] = (uint)ppuVar3;
                  ppuVar3 = (uint **)*ppuVar6;
                  if (ppuVar3 == (uint **)0x0) goto LAB_0c925bdc;
                }
                uVar18 = uVar19;
                ppuVar6 = ppuVar3;
                ppuVar7 = (uint **)*ppuVar3;
              }
            }
          }
          else {
            ppuVar3 = (uint **)((int)ppuVar22 + -1);
            if (((uint)ppuVar3 & (uint)ppuVar22) != 0) {
              ppuVar22 = (uint **)FUN_0c14b6ec(ppuVar22);
            }
            if (puRam2013d74c < ppuVar22) {
              cVar26 = SBORROW4((int)ppuVar22,0x40000000);
              if ((uint **)0x3fffffff < ppuVar22) goto LAB_0c926e46;
              ppuVar6 = (uint **)FUN_0c689664((int)ppuVar22 << 2);
              bVar25 = puRam2013d748 != (uint **)0x0;
              ppuVar7 = puRam2013d748;
              puRam2013d748 = ppuVar6;
              if (bVar25) goto LAB_0c925b36;
LAB_0c925b40:
              uVar23 = 0;
              puRam2013d74c = ppuVar22;
              *puRam2013d748 = (uint *)0x0;
              if (ppuVar22 != (uint **)0x1) goto LAB_0c925b50;
              if (puRam2013d750 != (uint **)0x0) {
                ppuVar7 = (uint **)puRam2013d750[1];
                goto LAB_0c9262ac;
              }
            }
            else {
LAB_0c925e14:
              ppuVar6 = puRam2013d74c;
              if (ppuVar22 < puRam2013d74c) {
                fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
                ppuVar7 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
                if ((puRam2013d74c < (uint **)0x3) ||
                   (ppuVar3 = (uint **)((int)puRam2013d74c + -1),
                   ((uint)ppuVar3 & (uint)puRam2013d74c) != 0)) {
                  ppuVar7 = (uint **)FUN_0c14b6ec();
                  if (ppuVar22 < ppuVar7) {
LAB_0c925f26:
                    ppuVar22 = ppuVar7;
                    if (ppuVar6 <= ppuVar7) goto LAB_0c925bdc;
                  }
                  else {
LAB_0c92644a:
                    ppuVar6 = puRam2013d748;
                    if (ppuVar22 == (uint **)0x0) {
                      bVar25 = puRam2013d748 != (uint **)0x0;
                      ppuVar7 = puRam2013d748;
                      puRam2013d748 = ppuVar22;
                      if (bVar25) {
                        FUN_0c688864(ppuVar6,(int)puRam2013d74c << 2);
                        ppuVar7 = puRam2013d748;
                      }
                      ppuStack_ec = (uint **)((int)ppuVar12 << 2);
                      ppuVar6 = (uint **)0x0;
                      puRam2013d74c = ppuVar22;
                      goto LAB_0c9259d8;
                    }
                  }
LAB_0c925e64:
                  cVar26 = SBORROW4((int)ppuVar22,0x40000000);
                  if ((uint **)0x3fffffff < ppuVar22) goto LAB_0c926e46;
                }
                else {
                  if ((uint **)0x1 < ppuVar7) {
                    ppuVar3 = (uint **)(0x20 - LZCOUNT((int)ppuVar7 + -1));
                    ppuVar7 = (uint **)(1 << ((uint)ppuVar3 & 0xff));
                    if (ppuVar22 < ppuVar7) goto LAB_0c925f26;
                    goto LAB_0c925e64;
                  }
                  if (ppuVar7 <= ppuVar22) goto LAB_0c92644a;
                  ppuVar22 = (uint **)0x1;
                }
                ppuVar7 = (uint **)FUN_0c689664((int)ppuVar22 * 4);
                ppuVar6 = puRam2013d748;
                bVar25 = puRam2013d748 != (uint **)0x0;
                puRam2013d748 = ppuVar7;
                if (bVar25) {
                  FUN_0c688864(ppuVar6,(int)puRam2013d74c << 2);
                }
                uVar23 = 0;
                puRam2013d74c = ppuVar22;
                *puRam2013d748 = (uint *)0x0;
                if (ppuVar22 == (uint **)0x1) {
                  if (puRam2013d750 != (uint **)0x0) {
                    ppuVar6 = (uint **)puRam2013d750[1];
LAB_0c926c44:
                    ppuVar7 = puRam2013d750;
                    puRam2013d748[(uint)ppuVar6 & uVar23] = (uint *)&puRam2013d750;
                    uVar18 = (uint)ppuVar6 & uVar23;
                    ppuVar6 = (uint **)*ppuVar7;
                    while (ppuVar3 = ppuVar6, ppuVar3 != (uint **)0x0) {
                      uVar19 = (uint)ppuVar3[1] & uVar23;
                      if (uVar19 != uVar18) {
                        if (puRam2013d748[uVar19] == (uint *)0x0) {
                          puRam2013d748[uVar19] = (uint *)ppuVar7;
                        }
                        else {
                          *ppuVar7 = *ppuVar3;
                          *ppuVar3 = (uint *)*puRam2013d748[uVar19];
                          *puRam2013d748[uVar19] = (uint)ppuVar3;
                          ppuVar3 = ppuVar7;
                          uVar19 = uVar18;
                        }
                      }
                      uVar18 = uVar19;
                      ppuVar7 = ppuVar3;
                      ppuVar6 = (uint **)*ppuVar3;
                    }
                  }
                }
                else {
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013d748 + iVar5) = 0;
                    ppuVar7 = puRam2013d750;
                    iVar5 = iVar5 + 4;
                  } while ((int)ppuVar22 * 4 != iVar5);
                  if (puRam2013d750 != (uint **)0x0) {
                    uVar23 = (int)ppuVar22 - 1;
                    ppuVar6 = (uint **)puRam2013d750[1];
                    if ((uVar23 & (uint)ppuVar22) == 0) goto LAB_0c926c44;
                    if (ppuVar22 <= ppuVar6) {
                      ppuVar6 = (uint **)((int)ppuVar6 -
                                         (int)ppuVar22 * ((uint)ppuVar6 / (uint)ppuVar22));
                    }
                    puRam2013d748[(int)ppuVar6] = (uint *)&puRam2013d750;
                    ppuVar3 = (uint **)*ppuVar7;
                    while (ppuVar21 = ppuVar3, ppuVar21 != (uint **)0x0) {
                      ppuVar15 = (uint **)ppuVar21[1];
                      if (ppuVar22 <= ppuVar15) {
                        ppuVar15 = (uint **)((int)ppuVar15 -
                                            (int)ppuVar22 * ((uint)ppuVar15 / (uint)ppuVar22));
                      }
                      if (ppuVar15 != ppuVar6) {
                        if (puRam2013d748[(int)ppuVar15] == (uint *)0x0) {
                          puRam2013d748[(int)ppuVar15] = (uint *)ppuVar7;
                        }
                        else {
                          *ppuVar7 = *ppuVar21;
                          *ppuVar21 = (uint *)*puRam2013d748[(int)ppuVar15];
                          *puRam2013d748[(int)ppuVar15] = (uint)ppuVar21;
                          ppuVar21 = ppuVar7;
                          ppuVar15 = ppuVar6;
                        }
                      }
                      ppuVar6 = ppuVar15;
                      ppuVar7 = ppuVar21;
                      ppuVar3 = (uint **)*ppuVar21;
                    }
                  }
                }
              }
            }
          }
LAB_0c925bdc:
          ppuVar6 = puRam2013d74c;
          ppuVar7 = puRam2013d748;
          if (((int)puRam2013d74c - 1U & (uint)puRam2013d74c) == 0) {
            ppuVar12 = (uint **)((uint)ppuVar12 & (int)puRam2013d74c - 1U);
LAB_0c925dec:
            ppuStack_ec = (uint **)((int)ppuVar12 << 2);
            goto LAB_0c9259d8;
          }
          if (ppuVar12 < puRam2013d74c) goto LAB_0c925dec;
          iVar5 = (int)ppuVar12 - (int)puRam2013d74c * ((uint)ppuVar12 / (uint)puRam2013d74c);
          ppuStack_ec = (uint **)(iVar5 * 4);
          puVar14 = puRam2013d748[iVar5];
          if (puVar14 != (uint *)0x0) goto LAB_0c9259e0;
LAB_0c925c04:
          *ppuVar13 = (uint *)puRam2013d750;
          puRam2013d750 = ppuVar13;
          *(uint ***)((int)ppuVar7 + (int)ppuStack_ec) = &puRam2013d750;
          if (*ppuVar13 != (uint *)0x0) {
            ppuVar7 = (uint **)(*ppuVar13)[1];
            if (((uint)ppuVar6 & (int)ppuVar6 - 1U) == 0) {
              ppuVar7 = (uint **)((uint)ppuVar7 & (int)ppuVar6 - 1U);
            }
            else if (ppuVar6 <= ppuVar7) {
              ppuVar7 = (uint **)((int)ppuVar7 - (int)ppuVar6 * ((uint)ppuVar7 / (uint)ppuVar6));
            }
            puRam2013d748[(int)ppuVar7] = (uint *)ppuVar13;
          }
        }
        uRam2013d754 = uRam2013d754 + 1;
LAB_0c9259ec:
        if ((int)auStack_e4 << 0x1f < 0) {
          FUN_0c688864(puStack_dc,(uint)auStack_e4 & 0xfffffffe);
        }
        ppuVar12 = _FUN_0c925ad0;
        ppuVar3 = (uint **)(uint)*(byte *)_FUN_0c925ad0;
        if ((int)ppuVar3 << 0x1f < 0) {
          ppuVar13 = (uint **)_FUN_0c925ad0[1];
          puVar14 = _FUN_0c925ad0[2];
          if (ppuVar13 < (uint **)0xb) {
            auStack_d0[0] = (char)((int)ppuVar13 << 1);
            puVar4 = (uint *)(auStack_d0 + 1);
          }
          else {
            cVar26 = SCARRY4((int)ppuVar13,0x11);
            if ((uint **)0xffffffef < ppuVar13) goto LAB_0c926e46;
            puVar4 = (uint *)FUN_0c689664((uint)(ppuVar13 + 4) & 0xfffffff0);
            auStack_d0 = (undefined1  [4])((uint)(ppuVar13 + 4) & 0xfffffff0 | 1);
            ppuStack_cc = ppuVar13;
            puStack_c8 = puVar4;
          }
          func_0x0ca00680(puVar4,puVar14,(int)ppuVar13 + 1);
        }
        else {
          auStack_d0 = (undefined1  [4])*_FUN_0c925ad0;
          ppuStack_cc = (uint **)_FUN_0c925ad0[1];
          puStack_c8 = _FUN_0c925ad0[2];
        }
        ppuVar13 = (uint **)auStack_d0;
        uVar8 = FUN_0c8cb898();
        FUN_0c923910(ppuVar13,&puRam2013d75c,uVar8);
        if ((int)auStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
        }
        ppuVar3 = (uint **)(uint)*(byte *)ppuVar12;
        if (-1 < (int)ppuVar3 << 0x1f) {
          auStack_d0 = (undefined1  [4])*ppuVar12;
          ppuStack_cc = (uint **)ppuVar12[1];
          puStack_c8 = ppuVar12[2];
          goto LAB_0c925a32;
        }
        ppuVar6 = (uint **)ppuVar12[1];
        puVar14 = ppuVar12[2];
        if (ppuVar6 < (uint **)0xb) {
          auStack_d0[0] = (char)((int)ppuVar6 << 1);
          puVar4 = (uint *)(auStack_d0 + 1);
        }
        else {
          cVar26 = SCARRY4((int)ppuVar6,0x11);
          if ((uint **)0xffffffef < ppuVar6) goto LAB_0c926e46;
          puVar4 = (uint *)FUN_0c689664((uint)(ppuVar6 + 4) & 0xfffffff0);
          auStack_d0 = (undefined1  [4])((uint)(ppuVar6 + 4) & 0xfffffff0 | 1);
          ppuStack_cc = ppuVar6;
          puStack_c8 = puVar4;
        }
        func_0x0ca00680(puVar4,puVar14,(int)ppuVar6 + 1);
LAB_0c925a32:
        uVar8 = FUN_0c8cb8ac();
        FUN_0c9244d4(ppuVar13,&puRam2013d748,uVar8);
        if ((int)auStack_d0 << 0x1f < 0) {
          FUN_0c688864(puStack_c8,(uint)auStack_d0 & 0xfffffffe);
          return;
        }
        return;
      }
      do {
        puRam2013d748[(int)ppuVar13] = (uint *)0x0;
        ppuVar7 = puRam2013d750;
        ppuVar13 = (uint **)((int)ppuVar13 + 1);
      } while (ppuVar6 != ppuVar13);
      puRam2013d750 = (uint **)0x0;
      uRam2013d754 = 0;
      if (ppuVar7 == (uint **)0x0) goto LAB_0c92586e;
      ppuVar6 = ppuVar7 + 2;
      FUN_0c15daf8(ppuVar6,auStack_e4);
      ppuVar7[5] = puStack_d8;
      *(undefined1 *)(ppuVar7 + 6) = puStack_d4._0_1_;
      if ((int)((uint)*(byte *)(ppuVar7 + 2) << 0x1f) < 0) {
        ppuVar3 = (uint **)ppuVar7[3];
        puVar14 = ppuVar7[4];
      }
      else {
        ppuVar3 = (uint **)(uint)(*(byte *)(ppuVar7 + 2) >> 1);
        puVar14 = (uint *)((int)ppuVar7 + 9);
      }
      ppuVar22 = (uint **)*ppuVar7;
      ppuVar13 = ppuVar3;
      if ((uint **)0x3 < ppuVar3) {
        puVar4 = (uint *)((int)puVar14 + ((uint)(ppuVar3 + -1) & 0xfffffffc) + 4);
        ppuVar12 = ppuVar3;
        do {
          puVar9 = puVar14 + 1;
          ppuVar12 = (uint **)((int)ppuVar12 * 0x5bd1e995 ^
                              (*puVar14 * 0x5bd1e995 ^ *puVar14 * 0x5bd1e995 >> 0x18) * 0x5bd1e995);
          puVar14 = puVar9;
        } while (puVar9 != puVar4);
        ppuVar13 = (uint **)((uint)ppuVar3 & 3);
        puVar14 = puVar4;
        ppuVar3 = ppuVar12;
      }
      if (ppuVar13 == (uint **)0x2) {
LAB_0c92609c:
        ppuVar3 = (uint **)((uint)ppuVar3 ^ (uint)*(byte *)((int)puVar14 + 1) << 8);
LAB_0c9254ae:
        ppuVar3 = (uint **)(((uint)(byte)*puVar14 ^ (uint)ppuVar3) * 0x5bd1e995);
      }
      else {
        if (ppuVar13 == (uint **)0x3) {
          ppuVar3 = (uint **)((uint)ppuVar3 ^ (uint)*(byte *)((int)puVar14 + 2) << 0x10);
          goto LAB_0c92609c;
        }
        if (ppuVar13 == (uint **)0x1) goto LAB_0c9254ae;
      }
      uVar23 = ((uint)ppuVar3 ^ (uint)ppuVar3 >> 0xd) * 0x5bd1e995;
      ppuVar3 = (uint **)(uVar23 ^ uVar23 >> 0xf);
      ppuVar7[1] = (uint *)ppuVar3;
      ppuVar21 = puRam2013d74c;
      ppuVar15 = ppuVar7;
      if (puRam2013d74c != (uint **)0x0) {
        ppuStack_ec = (uint **)((int)puRam2013d74c + -1);
        uVar23 = (uint)puRam2013d74c & (uint)ppuStack_ec;
        if (uVar23 == 0) {
          ppuVar12 = (uint **)((uint)ppuStack_ec & (uint)ppuVar3);
        }
        else {
          ppuVar12 = ppuVar3;
          if (puRam2013d74c <= ppuVar3) {
            ppuVar12 = (uint **)((int)ppuVar3 -
                                (int)puRam2013d74c * ((uint)ppuVar3 / (uint)puRam2013d74c));
          }
        }
        ppuVar17 = puRam2013d748;
        ppuVar24 = ppuStack_ec;
        if ((puRam2013d748[(int)ppuVar12] != (uint *)0x0) &&
           (ppuVar13 = (uint **)*puRam2013d748[(int)ppuVar12], ppuVar13 != (uint **)0x0)) {
          ppuStack_f8 = ppuVar7;
          ppuStack_fc = puRam2013d748;
          ppuStack_f4 = ppuStack_ec;
          ppuStack_f0 = ppuVar22;
          do {
            ppuVar16 = (uint **)ppuVar13[1];
            ppuVar22 = ppuStack_f0;
            if (ppuVar3 != ppuVar16) {
              ppuVar17 = ppuStack_fc;
              ppuVar15 = ppuStack_f8;
              ppuVar24 = ppuStack_f4;
              if (uVar23 == 0) {
                do {
                  if ((ppuVar12 != (uint **)((uint)ppuVar16 & (uint)ppuStack_ec)) ||
                     (ppuVar13 = (uint **)*ppuVar13, ppuVar13 == (uint **)0x0)) goto LAB_0c925572;
                  ppuVar16 = (uint **)ppuVar13[1];
                } while (ppuVar3 != ppuVar16);
              }
              else {
                do {
                  if (ppuVar21 <= ppuVar16) {
                    ppuVar16 = (uint **)((int)ppuVar16 -
                                        (int)ppuVar21 * ((uint)ppuVar16 / (uint)ppuVar21));
                  }
                  if ((ppuVar12 != ppuVar16) ||
                     (ppuVar13 = (uint **)*ppuVar13, ppuVar13 == (uint **)0x0)) goto LAB_0c925572;
                  ppuVar16 = (uint **)ppuVar13[1];
                } while (ppuVar3 != ppuVar16);
              }
            }
            bVar1 = *(byte *)(ppuVar13 + 2);
            if ((bVar1 & 1) == 0) {
              puVar14 = (uint *)(uint)(bVar1 >> 1);
              if ((int)((uint)*(byte *)ppuVar6 << 0x1f) < 0) goto LAB_0c925dce;
              if (puVar14 != (uint *)(uint)(*(byte *)ppuVar6 >> 1)) goto LAB_0c925560;
              puVar4 = (uint *)((int)ppuVar7 + 9);
LAB_0c925da6:
              if (puVar14 == (uint *)0x0) goto LAB_0c9256d6;
              pcVar11 = (char *)((int)puVar4 - 1);
              ppuVar15 = ppuVar13 + 2;
              while( true ) {
                ppuVar15 = (uint **)((int)ppuVar15 + 1);
                pcVar11 = pcVar11 + 1;
                if (*(char *)ppuVar15 != *pcVar11) break;
                if ((int)ppuVar13 + (int)puVar14 + (8 - (int)ppuVar15) == 0) goto LAB_0c9256d6;
              }
            }
            else {
              puVar14 = ppuVar13[3];
              if ((int)((uint)*(byte *)ppuVar6 << 0x1f) < 0) {
LAB_0c925dce:
                if (ppuVar7[3] == puVar14) {
                  puVar4 = ppuVar7[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c925da6;
                  puVar14 = ppuVar13[4];
                  goto LAB_0c925556;
                }
              }
              else if (puVar14 == (uint *)(uint)(*(byte *)ppuVar6 >> 1)) {
                puVar14 = ppuVar13[4];
                puVar4 = (uint *)((int)ppuVar7 + 9);
LAB_0c925556:
                iVar5 = FUN_0c130b48(puVar14,puVar4);
                ppuVar22 = ppuStack_f0;
                if (iVar5 == 0) goto LAB_0c9256d6;
              }
            }
LAB_0c925560:
            ppuVar13 = (uint **)*ppuVar13;
            ppuVar17 = ppuStack_fc;
            ppuVar15 = ppuStack_f8;
            ppuVar22 = ppuStack_f0;
            ppuVar24 = ppuStack_f4;
          } while (ppuVar13 != (uint **)0x0);
        }
LAB_0c925572:
        fVar28 = (float)(uRam2013d754 + 1);
        fVar27 = (float)ppuVar21 * fRam2013d758;
        if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) goto LAB_0c9256a8;
        ppuVar12 = (uint **)((int)ppuVar21 * 2);
        ppuVar7 = ppuVar15;
        if (ppuVar21 < (uint **)0x3) goto LAB_0c92629c;
        fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
        ppuVar3 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
        if (((uint)ppuStack_ec & (uint)ppuVar21) != 0) {
          ppuVar12 = (uint **)((int)ppuVar12 + 1);
        }
        if (ppuVar12 < ppuVar3) {
          ppuVar12 = ppuVar3;
        }
        if (ppuVar12 != (uint **)0x1) goto LAB_0c9255ce;
        ppuVar12 = (uint **)0x2;
LAB_0c926110:
        fVar27 = (float)FPRoundInt((float)uRam2013d754 / fRam2013d758,0x20,1,0);
        ppuVar6 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
        ppuVar13 = ppuVar12;
        if (((uint **)0x2 < ppuVar21) &&
           (ppuVar3 = (uint **)((int)ppuVar21 + -1), ((uint)ppuVar3 & (uint)ppuVar21) == 0)) {
          if ((uint **)0x1 < ppuVar6) {
            ppuVar3 = (uint **)(0x20 - LZCOUNT((int)ppuVar6 + -1));
            ppuVar7 = (uint **)(1 << ((uint)ppuVar3 & 0xff));
            if (ppuVar12 < ppuVar7) goto LAB_0c926542;
            goto LAB_0c926548;
          }
          if (ppuVar6 <= ppuVar12) goto LAB_0c926140;
          ppuVar13 = (uint **)0x1;
LAB_0c926550:
          ppuVar7 = (uint **)FUN_0c689664((int)ppuVar13 * 4);
          ppuVar6 = puRam2013d748;
          bVar25 = puRam2013d748 != (uint **)0x0;
          puRam2013d748 = ppuVar7;
          if (bVar25) {
            FUN_0c688864(ppuVar6,(int)puRam2013d74c << 2);
          }
          uVar23 = 0;
          puRam2013d74c = ppuVar13;
          *puRam2013d748 = (uint *)0x0;
          if (ppuVar13 == (uint **)0x1) {
            ppuVar21 = puRam2013d74c;
            if (puRam2013d750 != (uint **)0x0) {
              ppuVar6 = (uint **)puRam2013d750[1];
LAB_0c926dd0:
              ppuVar13 = puRam2013d750;
              puRam2013d748[(uint)ppuVar6 & uVar23] = (uint *)&puRam2013d750;
              uVar18 = (uint)ppuVar6 & uVar23;
              ppuVar6 = (uint **)*ppuVar13;
              while (ppuVar7 = ppuVar6, ppuVar21 = puRam2013d74c, ppuVar7 != (uint **)0x0) {
                uVar19 = (uint)ppuVar7[1] & uVar23;
                if (uVar19 != uVar18) {
                  if (puRam2013d748[uVar19] == (uint *)0x0) {
                    puRam2013d748[uVar19] = (uint *)ppuVar13;
                  }
                  else {
                    *ppuVar13 = *ppuVar7;
                    *ppuVar7 = (uint *)*puRam2013d748[uVar19];
                    *puRam2013d748[uVar19] = (uint)ppuVar7;
                    uVar19 = uVar18;
                    ppuVar7 = ppuVar13;
                  }
                }
                uVar18 = uVar19;
                ppuVar13 = ppuVar7;
                ppuVar6 = (uint **)*ppuVar7;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)puRam2013d748 + iVar5) = 0;
              ppuVar7 = puRam2013d750;
              iVar5 = iVar5 + 4;
            } while ((int)ppuVar13 * 4 - iVar5 != 0);
            ppuVar21 = puRam2013d74c;
            if (puRam2013d750 != (uint **)0x0) {
              uVar23 = (int)ppuVar13 - 1;
              ppuVar6 = (uint **)puRam2013d750[1];
              if ((uVar23 & (uint)ppuVar13) == 0) goto LAB_0c926dd0;
              if (ppuVar13 <= ppuVar6) {
                ppuVar6 = (uint **)((int)ppuVar6 - (int)ppuVar13 * ((uint)ppuVar6 / (uint)ppuVar13))
                ;
              }
              puRam2013d748[(int)ppuVar6] = (uint *)&puRam2013d750;
              ppuVar3 = (uint **)*ppuVar7;
              while (ppuVar12 = ppuVar3, ppuVar21 = puRam2013d74c, ppuVar12 != (uint **)0x0) {
                ppuVar21 = (uint **)ppuVar12[1];
                if (ppuVar13 <= ppuVar21) {
                  ppuVar21 = (uint **)((int)ppuVar21 -
                                      (int)ppuVar13 * ((uint)ppuVar21 / (uint)ppuVar13));
                }
                if (ppuVar21 != ppuVar6) {
                  if (puRam2013d748[(int)ppuVar21] == (uint *)0x0) {
                    puRam2013d748[(int)ppuVar21] = (uint *)ppuVar7;
                  }
                  else {
                    *ppuVar7 = *ppuVar12;
                    *ppuVar12 = (uint *)*puRam2013d748[(int)ppuVar21];
                    *puRam2013d748[(int)ppuVar21] = (uint)ppuVar12;
                    ppuVar12 = ppuVar7;
                    ppuVar21 = ppuVar6;
                  }
                }
                ppuVar6 = ppuVar21;
                ppuVar7 = ppuVar12;
                ppuVar3 = (uint **)*ppuVar12;
              }
            }
          }
          goto LAB_0c92569a;
        }
        ppuVar7 = (uint **)FUN_0c14b6ec(ppuVar6);
        ppuVar6 = ppuVar3;
        if (ppuVar12 < ppuVar7) {
LAB_0c926542:
          bVar25 = ppuVar21 <= ppuVar7;
          ppuVar13 = ppuVar7;
          ppuVar21 = puRam2013d74c;
          if (bVar25) goto LAB_0c92569a;
LAB_0c926548:
          cVar26 = SBORROW4((int)ppuVar13,0x40000000);
          if ((uint **)0x3fffffff < ppuVar13) goto LAB_0c926e46;
          goto LAB_0c926550;
        }
LAB_0c926140:
        ppuVar7 = puRam2013d748;
        ppuVar3 = ppuVar6;
        if (ppuVar12 != (uint **)0x0) goto LAB_0c926548;
        bVar25 = puRam2013d748 != (uint **)0x0;
        ppuVar17 = puRam2013d748;
        puRam2013d748 = ppuVar12;
        if (bVar25) {
          FUN_0c688864(ppuVar7,(int)puRam2013d74c << 2);
          ppuVar17 = puRam2013d748;
        }
        ppuVar21 = (uint **)0x0;
        ppuVar24 = (uint **)0xffffffff;
        ppuVar3 = (uint **)ppuVar15[1];
        puRam2013d74c = ppuVar12;
LAB_0c926164:
        ppuVar3 = (uint **)((uint)ppuVar3 & (uint)ppuVar24);
        puVar14 = ppuVar17[(int)ppuVar3];
        uVar23 = 0;
        if (puVar14 == (uint *)0x0) {
LAB_0c926176:
          *ppuVar15 = (uint *)puRam2013d750;
          puRam2013d750 = ppuVar15;
          puRam2013d748[(int)ppuVar3] = (uint *)&puRam2013d750;
          if (*ppuVar15 != (uint *)0x0) {
            ppuVar6 = (uint **)(*ppuVar15)[1];
            if (uVar23 == 0) {
              ppuVar6 = (uint **)((uint)ppuVar6 & (uint)ppuVar24);
            }
            else if (ppuVar21 <= ppuVar6) {
              ppuVar6 = (uint **)((int)ppuVar6 - (int)ppuVar21 * ((uint)ppuVar6 / (uint)ppuVar21));
            }
            puRam2013d748[(int)ppuVar6] = (uint *)ppuVar15;
          }
        }
        else {
LAB_0c9256c6:
          *ppuVar15 = (uint *)*puVar14;
          *puVar14 = (uint)ppuVar15;
        }
        uRam2013d754 = uRam2013d754 + 1;
LAB_0c9256d6:
        if (ppuVar22 != (uint **)0x0) {
          bVar1 = *(byte *)(ppuVar22 + 2);
          ppuVar6 = (uint **)*ppuVar22;
          while( true ) {
            ppuVar13 = ppuVar6;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(ppuVar22[4],(uint)ppuVar22[2] & 0xfffffffe);
              FUN_0c688864(ppuVar22,0x1c);
            }
            else {
              FUN_0c688864(ppuVar22,0x1c);
            }
            if (ppuVar13 == (uint **)0x0) break;
            bVar1 = *(byte *)(ppuVar13 + 2);
            ppuVar6 = (uint **)*ppuVar13;
            ppuVar22 = ppuVar13;
          }
        }
        goto LAB_0c9259ec;
      }
      fVar27 = fRam2013d758 * 0.0;
      fVar28 = (float)(uRam2013d754 + 1);
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
        ppuVar6 = (uint **)0x1;
      }
      else {
        ppuVar12 = (uint **)0x0;
LAB_0c92629c:
        ppuVar6 = (uint **)((int)ppuVar12 + 1);
        ppuVar15 = ppuVar7;
      }
      fVar27 = (float)FPRoundInt(fVar28 / fRam2013d758,0x20,1,0);
      ppuVar12 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
      if (ppuVar12 < ppuVar6) {
        ppuVar12 = ppuVar6;
      }
      if (ppuVar12 == (uint **)0x1) {
        if ((uint **)0x1 < ppuVar21) {
          ppuVar12 = (uint **)0x2;
          ppuVar3 = (uint **)0x1;
          goto LAB_0c92610a;
        }
        ppuVar6 = (uint **)FUN_0c689664(8);
        if (puRam2013d748 != (uint **)0x0) {
          ppuVar12 = (uint **)0x2;
          ppuVar13 = puRam2013d748;
          puRam2013d748 = ppuVar6;
LAB_0c9255f2:
          FUN_0c688864(ppuVar13,(int)puRam2013d74c << 2);
          goto LAB_0c9255fc;
        }
        ppuVar12 = (uint **)0x2;
        puRam2013d748 = ppuVar6;
        *ppuVar6 = (uint *)0x0;
        puRam2013d74c = (uint **)0x2;
LAB_0c925608:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)puRam2013d748 + iVar5) = 0;
          ppuVar6 = puRam2013d750;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)ppuVar12 * 4);
        ppuVar21 = puRam2013d74c;
        if (puRam2013d750 != (uint **)0x0) {
          uVar23 = (int)ppuVar12 - 1;
          ppuVar13 = (uint **)puRam2013d750[1];
          if ((uVar23 & (uint)ppuVar12) != 0) {
            if (ppuVar12 <= ppuVar13) {
              ppuVar13 = (uint **)((int)ppuVar13 - (int)ppuVar12 * ((uint)ppuVar13 / (uint)ppuVar12)
                                  );
            }
            puRam2013d748[(int)ppuVar13] = (uint *)&puRam2013d750;
            ppuVar7 = (uint **)*ppuVar6;
joined_r0x0c92563a:
            ppuVar21 = puRam2013d74c;
            if (ppuVar7 != (uint **)0x0) {
              do {
                ppuVar3 = ppuVar7;
                ppuVar17 = (uint **)ppuVar3[1];
                if (ppuVar12 <= ppuVar17) {
                  ppuVar17 = (uint **)((int)ppuVar17 -
                                      (int)ppuVar12 * ((uint)ppuVar17 / (uint)ppuVar12));
                }
                if (ppuVar17 != ppuVar13) {
                  if (puRam2013d748[(int)ppuVar17] != (uint *)0x0) goto code_r0x0c925660;
                  puRam2013d748[(int)ppuVar17] = (uint *)ppuVar6;
                }
                ppuVar7 = (uint **)*ppuVar3;
                ppuVar6 = ppuVar3;
                ppuVar21 = puRam2013d74c;
                ppuVar13 = ppuVar17;
                if ((uint **)*ppuVar3 == (uint **)0x0) break;
              } while( true );
            }
            goto LAB_0c92569a;
          }
LAB_0c92647e:
          ppuVar6 = puRam2013d750;
          puRam2013d748[(uint)ppuVar13 & uVar23] = (uint *)&puRam2013d750;
          uVar18 = (uint)ppuVar13 & uVar23;
          ppuVar13 = (uint **)*ppuVar6;
          while (ppuVar7 = ppuVar13, ppuVar21 = puRam2013d74c, ppuVar7 != (uint **)0x0) {
            uVar19 = (uint)ppuVar7[1] & uVar23;
            if (uVar19 != uVar18) {
              if (puRam2013d748[uVar19] == (uint *)0x0) {
                puRam2013d748[uVar19] = (uint *)ppuVar6;
              }
              else {
                *ppuVar6 = *ppuVar7;
                *ppuVar7 = (uint *)*puRam2013d748[uVar19];
                *puRam2013d748[uVar19] = (uint)ppuVar7;
                ppuVar7 = ppuVar6;
                uVar19 = uVar18;
              }
            }
            uVar18 = uVar19;
            ppuVar6 = ppuVar7;
            ppuVar13 = (uint **)*ppuVar7;
          }
        }
LAB_0c92569a:
        ppuVar24 = (uint **)((int)ppuVar21 + -1);
        ppuVar3 = (uint **)ppuVar15[1];
        uVar23 = (uint)ppuVar21 & (uint)ppuVar24;
        ppuVar17 = puRam2013d748;
LAB_0c9256a8:
        if (uVar23 == 0) goto LAB_0c926164;
        if (ppuVar21 <= ppuVar3) {
          ppuVar3 = (uint **)((int)ppuVar3 - (int)ppuVar21 * ((uint)ppuVar3 / (uint)ppuVar21));
        }
        puVar14 = ppuVar17[(int)ppuVar3];
        if (puVar14 == (uint *)0x0) goto LAB_0c926176;
        goto LAB_0c9256c6;
      }
LAB_0c9255ce:
      ppuVar3 = (uint **)((int)ppuVar12 + -1);
      if (((uint)ppuVar3 & (uint)ppuVar12) != 0) {
        ppuVar12 = (uint **)FUN_0c14b6ec(ppuVar12);
        ppuVar21 = puRam2013d74c;
      }
      if (ppuVar12 <= ppuVar21) {
LAB_0c92610a:
        if (ppuVar12 < ppuVar21) goto LAB_0c926110;
        goto LAB_0c92569a;
      }
      cVar26 = SBORROW4((int)ppuVar12,0x40000000);
      if (ppuVar12 < (uint **)0x40000000) {
        ppuVar6 = (uint **)FUN_0c689664((int)ppuVar12 << 2);
        bVar25 = puRam2013d748 != (uint **)0x0;
        ppuVar13 = puRam2013d748;
        puRam2013d748 = ppuVar6;
        if (bVar25) goto LAB_0c9255f2;
LAB_0c9255fc:
        uVar23 = 0;
        puRam2013d74c = ppuVar12;
        *puRam2013d748 = (uint *)0x0;
        if (ppuVar12 != (uint **)0x1) goto LAB_0c925608;
        ppuVar21 = puRam2013d74c;
        if (puRam2013d750 != (uint **)0x0) {
          ppuVar13 = (uint **)puRam2013d750[1];
          goto LAB_0c92647e;
        }
        goto LAB_0c92569a;
      }
LAB_0c926e46:
      uVar8 = 0xc926e4b;
      heapcheck();
      iVar2 = iRam0000001f;
      ppuVar6 = puRam0000001b;
      puVar14 = pbRam00000017;
      iVar5 = iRam00000013;
      if (cVar26 == '\0') {
        piVar10 = (int *)func_0x0cb19520();
        puVar14 = (uint *)((int)ppuVar3 + 0x11);
LAB_0c926eb2:
        *(uint ***)(*piVar10 + (int)puVar14 * 4) = ppuVar12;
      }
      else {
        puVar20 = auStack_100;
        if (cVar26 == '\0') goto joined_r0x0c926ef6;
        piVar10 = &iRam00000013;
        uStack_104 = uVar8;
        puStack_108 = auStack_100;
        ppuStack_10c = ppuVar13;
        ppuStack_110 = ppuVar12;
        puVar20 = auStack_128;
        uStack_114 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_124 = iVar5;
        puStack_120 = pbRam00000017;
        pbRam00000017 = (uint *)0x0;
        ppuStack_11c = puRam0000001b;
        puRam0000001b = (uint **)0x0;
        iStack_118 = iVar2;
        if (iVar2 == 0) goto LAB_0c926eba;
        puVar4 = ppuVar6[1];
        if (((uint)puVar14 & (int)puVar14 - 1U) == 0) {
          puVar4 = (uint *)((uint)puVar4 & (int)puVar14 - 1U);
        }
        else if (puVar14 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
        }
        *(uint ****)(iVar5 + (int)puVar4 * 4) = &ppuStack_11c;
        puVar20 = auStack_128;
        if (iRam0000001f != 0) {
          puVar14 = puRam0000001b[1];
          ppuVar12 = &puRam0000001b;
          if (((uint)pbRam00000017 & (int)pbRam00000017 - 1U) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (int)pbRam00000017 - 1U);
            puVar20 = auStack_128;
          }
          else {
            puVar20 = auStack_128;
            if (pbRam00000017 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 -
                                (int)pbRam00000017 * ((uint)puVar14 / (uint)pbRam00000017));
              puVar20 = auStack_128;
            }
          }
          goto LAB_0c926eb2;
        }
      }
      ppuVar6 = *(uint ***)(puVar20 + 0xc);
LAB_0c926eba:
      if (ppuVar6 != (uint **)0x0) {
        ppuVar13 = (uint **)*ppuVar6;
        bVar1 = *(byte *)(ppuVar6 + 5);
        while( true ) {
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(ppuVar6[7],(uint)ppuVar6[5] & 0xfffffffe);
            FUN_0c688864(ppuVar6,0x24);
          }
          else {
            FUN_0c688864(ppuVar6,0x24);
          }
joined_r0x0c926ef6:
          ppuVar6 = ppuVar13;
          if (ppuVar6 == (uint **)0x0) break;
          ppuVar13 = (uint **)*ppuVar6;
          bVar1 = *(byte *)(ppuVar6 + 5);
        }
      }
      iVar5 = *(int *)(puVar20 + 4);
      *(undefined4 *)(puVar20 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)(puVar20 + 8) << 2);
      }
      return;
    }
  }
  ppuStack_ec = (uint **)auStack_d0;
LAB_0c925730:
  ppuVar6 = ppuStack_ec + 7;
  ppuVar13 = (uint **)*ppuStack_ec;
  ppuVar12 = puRam2013d760;
  do {
    ppuVar7 = ppuVar12;
    puRam2013d760 = ppuVar12;
    if (ppuVar12 != (uint **)0x0) {
      uVar23 = (int)ppuVar12 - 1;
      if (((uint)ppuVar12 & uVar23) == 0) {
        ppuVar3 = (uint **)((uint)ppuVar13 & uVar23);
      }
      else {
        ppuVar3 = ppuVar13;
        if (ppuVar12 <= ppuVar13) {
          ppuVar3 = (uint **)((int)ppuVar13 - (int)ppuVar12 * ((uint)ppuVar13 / (uint)ppuVar12));
        }
      }
      ppuVar7 = (uint **)((int)ppuVar3 << 2);
      if ((puRam2013d75c[(int)ppuVar3] != (uint *)0x0) &&
         (puVar14 = (uint *)*puRam2013d75c[(int)ppuVar3], puVar14 != (uint *)0x0)) {
        if (((uint)ppuVar12 & uVar23) == 0) {
          do {
            if (ppuVar13 == (uint **)puVar14[1]) {
              if (ppuVar13 == (uint **)puVar14[2]) goto joined_r0x0c92586a;
            }
            else if (ppuVar3 != (uint **)(puVar14[1] & uVar23)) break;
            puVar14 = (uint *)*puVar14;
          } while (puVar14 != (uint *)0x0);
        }
        else {
          do {
            ppuVar22 = (uint **)puVar14[1];
            if (ppuVar13 == ppuVar22) {
              if (ppuVar13 == (uint **)puVar14[2]) goto joined_r0x0c92586a;
            }
            else {
              if (ppuVar12 <= ppuVar22) {
                ppuVar22 = (uint **)((int)ppuVar22 -
                                    (int)ppuVar12 * ((uint)ppuVar22 / (uint)ppuVar12));
              }
              if (ppuVar3 != ppuVar22) break;
            }
            puVar14 = (uint *)*puVar14;
          } while (puVar14 != (uint *)0x0);
        }
      }
    }
    ppuVar22 = (uint **)FUN_0c689664(0x24);
    ppuVar3 = ppuVar22 + 2;
    if (ppuVar3 != (uint **)0x0) {
      puVar14 = ppuVar6[-5];
      ppuVar22[2] = ppuVar6[-7];
      ppuVar22[4] = puVar14;
      bVar1 = *(byte *)(ppuVar6 + -4);
      ppuVar22[3] = ppuVar6[-6];
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        ppuVar21 = (uint **)ppuVar6[-3];
        ppuStack_ec = (uint **)ppuVar6[-2];
        if (ppuVar21 < (uint **)0xb) {
          *(char *)(ppuVar22 + 5) = (char)((int)ppuVar21 << 1);
          puVar14 = (uint *)((int)ppuVar22 + 0x15);
          ppuStack_f0 = ppuVar3;
        }
        else {
          cVar26 = SCARRY4((int)ppuVar21,0x11);
          ppuStack_f8 = ppuVar3;
          if ((uint **)0xffffffef < ppuVar21) goto LAB_0c926e46;
          ppuStack_f0 = (uint **)((uint)(ppuVar21 + 4) & 0xfffffff0);
          ppuStack_f4 = ppuVar21;
          puVar14 = (uint *)FUN_0c689664(ppuStack_f0);
          ppuStack_f8[4] = (uint *)ppuStack_f4;
          ppuStack_f8[5] = puVar14;
          ppuStack_f8[3] = (uint *)((uint)ppuStack_f0 | 1);
          ppuVar21 = ppuStack_f4;
          ppuStack_f0 = ppuStack_f8;
        }
        func_0x0ca00680(puVar14,ppuStack_ec,(int)ppuVar21 + 1);
        ppuVar3 = ppuStack_f0;
      }
      else {
        puVar14 = ppuVar6[-3];
        puVar4 = ppuVar6[-2];
        ppuVar22[5] = ppuVar6[-4];
        ppuVar22[6] = puVar14;
        ppuVar22[7] = puVar4;
      }
      *(undefined1 *)(ppuVar3 + 6) = *(undefined1 *)(ppuVar6 + -1);
    }
    fVar27 = fRam2013d76c;
    fVar29 = (float)(uRam2013d768 + 1);
    fVar28 = (float)ppuVar12 * fRam2013d76c;
    ppuVar22[1] = (uint *)ppuVar13;
    *ppuVar22 = (uint *)0x0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      ppuVar21 = puRam2013d75c;
      if (ppuVar12 == (uint **)0x0) {
        ppuVar7 = (uint **)0x1;
        goto LAB_0c925c3e;
      }
LAB_0c925820:
      puVar14 = *(uint **)((int)ppuVar21 + (int)ppuVar7);
      if (puVar14 == (uint *)0x0) goto LAB_0c925d5e;
LAB_0c92582a:
      *ppuVar22 = (uint *)*puVar14;
      *puVar14 = (uint)ppuVar22;
    }
    else {
      ppuVar7 = (uint **)((int)ppuVar12 * 2);
      if (ppuVar12 < (uint **)0x3) {
        ppuVar7 = (uint **)((int)ppuVar7 + 1);
      }
      else if (((int)ppuVar12 - 1U & (uint)ppuVar12) != 0) {
        ppuVar7 = (uint **)((int)ppuVar7 + 1);
      }
LAB_0c925c3e:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      ppuVar21 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
      if (ppuVar21 < ppuVar7) {
        ppuVar21 = ppuVar7;
      }
      if (ppuVar21 == (uint **)0x1) {
        if ((uint **)0x1 < puRam2013d760) {
          ppuVar21 = (uint **)0x2;
          goto LAB_0c925f3a;
        }
        ppuVar7 = (uint **)FUN_0c689664(8);
        if (puRam2013d75c != (uint **)0x0) {
          ppuVar21 = (uint **)0x2;
          ppuVar3 = puRam2013d75c;
          puRam2013d75c = ppuVar7;
          goto LAB_0c925c8c;
        }
        puRam2013d75c = ppuVar7;
        *ppuVar7 = (uint *)0x0;
        ppuVar21 = (uint **)0x2;
        puRam2013d760 = (uint **)0x2;
LAB_0c925caa:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)puRam2013d75c + iVar5) = 0;
          ppuVar7 = puRam2013d764;
          iVar5 = iVar5 + 4;
        } while ((int)ppuVar21 * 4 != iVar5);
        if (puRam2013d764 != (uint **)0x0) {
          uVar23 = (int)ppuVar21 - 1;
          ppuVar3 = (uint **)puRam2013d764[1];
          if ((uVar23 & (uint)ppuVar21) != 0) {
            if (ppuVar21 <= ppuVar3) {
              ppuVar3 = (uint **)((int)ppuVar3 - (int)ppuVar21 * ((uint)ppuVar3 / (uint)ppuVar21));
            }
            puRam2013d75c[(int)ppuVar3] = (uint *)&puRam2013d764;
            ppuVar12 = (uint **)*ppuVar7;
joined_r0x0c925ce8:
            if (ppuVar12 != (uint **)0x0) {
              do {
                ppuVar15 = (uint **)ppuVar12[1];
                if (ppuVar21 <= ppuVar15) {
                  ppuVar15 = (uint **)((int)ppuVar15 -
                                      (int)ppuVar21 * ((uint)ppuVar15 / (uint)ppuVar21));
                }
                if (ppuVar15 != ppuVar3) {
                  if (puRam2013d75c[(int)ppuVar15] != (uint *)0x0) goto code_r0x0c925cfa;
                  puRam2013d75c[(int)ppuVar15] = (uint *)ppuVar7;
                }
                ppuVar17 = (uint **)*ppuVar12;
                ppuVar3 = ppuVar15;
                ppuVar7 = ppuVar12;
                ppuVar12 = ppuVar17;
                if (ppuVar17 == (uint **)0x0) break;
              } while( true );
            }
            goto LAB_0c925d3a;
          }
LAB_0c926336:
          ppuVar7 = puRam2013d764;
          puRam2013d75c[(uint)ppuVar3 & uVar23] = (uint *)&puRam2013d764;
          uVar18 = (uint)ppuVar3 & uVar23;
          ppuVar3 = (uint **)*ppuVar7;
          while (ppuVar12 = ppuVar3, ppuVar12 != (uint **)0x0) {
            uVar19 = (uint)ppuVar12[1] & uVar23;
            if (uVar18 != uVar19) {
              if (puRam2013d75c[uVar19] == (uint *)0x0) {
                puRam2013d75c[uVar19] = (uint *)ppuVar7;
              }
              else {
                *ppuVar7 = *ppuVar12;
                *ppuVar12 = (uint *)*puRam2013d75c[uVar19];
                *puRam2013d75c[uVar19] = (uint)ppuVar12;
                uVar19 = uVar18;
                ppuVar12 = ppuVar7;
              }
            }
            uVar18 = uVar19;
            ppuVar7 = ppuVar12;
            ppuVar3 = (uint **)*ppuVar12;
          }
        }
      }
      else {
        ppuVar3 = (uint **)((int)ppuVar21 + -1);
        if (((uint)ppuVar3 & (uint)ppuVar21) != 0) {
          ppuVar21 = (uint **)FUN_0c14b6ec(ppuVar21);
        }
        if (puRam2013d760 < ppuVar21) {
          cVar26 = SBORROW4((int)ppuVar21,0x40000000);
          ppuVar12 = puRam2013d760;
          if ((uint **)0x3fffffff < ppuVar21) goto LAB_0c926e46;
          ppuVar7 = (uint **)FUN_0c689664((int)ppuVar21 << 2);
          bVar25 = puRam2013d75c != (uint **)0x0;
          ppuVar3 = puRam2013d75c;
          puRam2013d75c = ppuVar7;
          if (bVar25) {
LAB_0c925c8c:
            FUN_0c688864(ppuVar3,(int)puRam2013d760 << 2);
          }
          puRam2013d760 = ppuVar21;
          *puRam2013d75c = (uint *)0x0;
          if (ppuVar21 != (uint **)0x1) goto LAB_0c925caa;
          if (puRam2013d764 != (uint **)0x0) {
            uVar23 = 0;
            ppuVar3 = (uint **)puRam2013d764[1];
            goto LAB_0c926336;
          }
        }
        else {
LAB_0c925f3a:
          ppuVar3 = ppuVar21;
          ppuVar12 = puRam2013d760;
          if (ppuVar3 < puRam2013d760) {
            fVar27 = (float)FPRoundInt((float)uRam2013d768 / fRam2013d76c,0x20,1,0);
            ppuVar7 = (uint **)((uint)(0.0 < fVar27) * (int)fVar27);
            if ((puRam2013d760 < (uint **)0x3) ||
               (((int)puRam2013d760 - 1U & (uint)puRam2013d760) != 0)) {
              ppuVar7 = (uint **)FUN_0c14b6ec();
              if (ppuVar3 < ppuVar7) {
LAB_0c926068:
                ppuVar3 = ppuVar7;
                if (ppuVar12 <= ppuVar7) goto LAB_0c925d3a;
              }
              else {
LAB_0c9264d2:
                ppuVar7 = puRam2013d75c;
                if (ppuVar3 == (uint **)0x0) {
                  if (puRam2013d75c == (uint **)0x0) {
                    ppuVar21 = (uint **)0x0;
                    puRam2013d75c = ppuVar3;
                  }
                  else {
                    puRam2013d75c = ppuVar3;
                    FUN_0c688864(ppuVar7,(int)puRam2013d760 << 2);
                    ppuVar21 = puRam2013d75c;
                  }
                  ppuVar12 = (uint **)0x0;
                  ppuVar7 = (uint **)((int)ppuVar13 << 2);
                  puRam2013d760 = ppuVar3;
                  goto LAB_0c925820;
                }
              }
LAB_0c925f80:
              cVar26 = SBORROW4((int)ppuVar3,0x40000000);
              if ((uint **)0x3fffffff < ppuVar3) goto LAB_0c926e46;
            }
            else {
              if ((uint **)0x1 < ppuVar7) {
                ppuVar7 = (uint **)(1 << (0x20U - LZCOUNT((int)ppuVar7 + -1) & 0xff));
                if (ppuVar3 < ppuVar7) goto LAB_0c926068;
                goto LAB_0c925f80;
              }
              if (ppuVar7 <= ppuVar3) goto LAB_0c9264d2;
              ppuVar3 = (uint **)0x1;
            }
            ppuStack_ec = ppuVar3;
            ppuVar12 = (uint **)FUN_0c689664((int)ppuVar3 * 4);
            ppuVar7 = puRam2013d75c;
            bVar25 = puRam2013d75c != (uint **)0x0;
            puRam2013d75c = ppuVar12;
            if (bVar25) {
              FUN_0c688864(ppuVar7,(int)puRam2013d760 << 2);
            }
            uVar23 = 0;
            puRam2013d760 = ppuStack_ec;
            *puRam2013d75c = (uint *)0x0;
            if (ppuStack_ec == (uint **)0x1) {
              if (puRam2013d764 != (uint **)0x0) {
                ppuVar7 = (uint **)puRam2013d764[1];
                goto LAB_0c926cee;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam2013d75c + iVar5) = 0;
                ppuVar12 = puRam2013d764;
                iVar5 = iVar5 + 4;
              } while ((int)ppuVar3 * 4 - iVar5 != 0);
              if (puRam2013d764 != (uint **)0x0) {
                uVar23 = (int)ppuStack_ec - 1;
                ppuVar7 = (uint **)puRam2013d764[1];
                if ((uVar23 & (uint)ppuStack_ec) != 0) {
                  if (ppuStack_ec <= ppuVar7) {
                    ppuVar7 = (uint **)((int)ppuVar7 -
                                       (int)ppuStack_ec * ((uint)ppuVar7 / (uint)ppuStack_ec));
                  }
                  puRam2013d75c[(int)ppuVar7] = (uint *)&puRam2013d764;
                  ppuVar3 = (uint **)*ppuVar12;
joined_r0x0c926004:
                  if (ppuVar3 != (uint **)0x0) {
                    do {
                      ppuVar21 = (uint **)ppuVar3[1];
                      if (ppuStack_ec <= ppuVar21) {
                        ppuVar21 = (uint **)((int)ppuVar21 -
                                            (int)ppuStack_ec * ((uint)ppuVar21 / (uint)ppuStack_ec))
                        ;
                      }
                      if (ppuVar21 != ppuVar7) {
                        if (puRam2013d75c[(int)ppuVar21] != (uint *)0x0) goto code_r0x0c92601c;
                        puRam2013d75c[(int)ppuVar21] = (uint *)ppuVar12;
                      }
                      ppuVar15 = (uint **)*ppuVar3;
                      ppuVar12 = ppuVar3;
                      ppuVar3 = ppuVar15;
                      ppuVar7 = ppuVar21;
                      if (ppuVar15 == (uint **)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c925d3a;
                }
LAB_0c926cee:
                ppuVar3 = puRam2013d764;
                puRam2013d75c[(uint)ppuVar7 & uVar23] = (uint *)&puRam2013d764;
                uVar18 = (uint)ppuVar7 & uVar23;
                ppuVar7 = (uint **)*ppuVar3;
                while (ppuVar12 = ppuVar7, ppuVar12 != (uint **)0x0) {
                  uVar19 = (uint)ppuVar12[1] & uVar23;
                  if (uVar19 != uVar18) {
                    if (puRam2013d75c[uVar19] == (uint *)0x0) {
                      puRam2013d75c[uVar19] = (uint *)ppuVar3;
                    }
                    else {
                      *ppuVar3 = *ppuVar12;
                      *ppuVar12 = (uint *)*puRam2013d75c[uVar19];
                      *puRam2013d75c[uVar19] = (uint)ppuVar12;
                      ppuVar12 = ppuVar3;
                      uVar19 = uVar18;
                    }
                  }
                  uVar18 = uVar19;
                  ppuVar3 = ppuVar12;
                  ppuVar7 = (uint **)*ppuVar12;
                }
              }
            }
          }
        }
      }
LAB_0c925d3a:
      ppuVar12 = puRam2013d760;
      ppuVar21 = puRam2013d75c;
      if (((int)puRam2013d760 - 1U & (uint)puRam2013d760) == 0) {
        ppuVar13 = (uint **)((uint)ppuVar13 & (int)puRam2013d760 - 1U);
LAB_0c925df4:
        ppuVar7 = (uint **)((int)ppuVar13 << 2);
        goto LAB_0c925820;
      }
      if (ppuVar13 < puRam2013d760) goto LAB_0c925df4;
      iVar5 = (int)ppuVar13 - (int)puRam2013d760 * ((uint)ppuVar13 / (uint)puRam2013d760);
      ppuVar7 = (uint **)(iVar5 * 4);
      puVar14 = puRam2013d75c[iVar5];
      if (puVar14 != (uint *)0x0) goto LAB_0c92582a;
LAB_0c925d5e:
      ppuVar13 = ppuVar22;
      *ppuVar22 = (uint *)puRam2013d764;
      puRam2013d764 = ppuVar13;
      *(uint ***)((int)ppuVar21 + (int)ppuVar7) = &puRam2013d764;
      if (*ppuVar22 != (uint *)0x0) {
        ppuVar13 = (uint **)(*ppuVar22)[1];
        if (((uint)ppuVar12 & (int)ppuVar12 - 1U) == 0) {
          ppuVar13 = (uint **)((uint)ppuVar13 & (int)ppuVar12 - 1U);
        }
        else if (ppuVar12 <= ppuVar13) {
          ppuVar13 = (uint **)((int)ppuVar13 - (int)ppuVar12 * ((uint)ppuVar13 / (uint)ppuVar12));
        }
        puRam2013d75c[(int)ppuVar13] = (uint *)ppuVar22;
      }
    }
    uRam2013d768 = uRam2013d768 + 1;
joined_r0x0c92586a:
    if (ppuVar6 == &puStack_28) goto LAB_0c9253b2;
    ppuVar6 = ppuVar6 + 7;
    ppuVar13 = (uint **)ppuVar6[-7];
    ppuVar12 = puRam2013d760;
  } while( true );
code_r0x0c9266c8:
  *ppuVar3 = *ppuVar21;
  *ppuVar21 = (uint *)*puRam2013d75c[(int)ppuVar15];
  *puRam2013d75c[(int)ppuVar15] = (uint)ppuVar21;
  ppuVar21 = (uint **)*ppuVar3;
  goto joined_r0x0c9266b6;
code_r0x0c92601c:
  *ppuVar12 = *ppuVar3;
  *ppuVar3 = (uint *)*puRam2013d75c[(int)ppuVar21];
  *puRam2013d75c[(int)ppuVar21] = (uint)ppuVar3;
  ppuVar3 = (uint **)*ppuVar12;
  goto joined_r0x0c926004;
code_r0x0c925cfa:
  *ppuVar7 = *ppuVar12;
  *ppuVar12 = (uint *)*puRam2013d75c[(int)ppuVar15];
  *puRam2013d75c[(int)ppuVar15] = (uint)ppuVar12;
  ppuVar12 = (uint **)*ppuVar7;
  goto joined_r0x0c925ce8;
code_r0x0c925ba0:
  *ppuVar6 = *ppuVar21;
  *ppuVar21 = (uint *)*puRam2013d748[(int)ppuVar15];
  *puRam2013d748[(int)ppuVar15] = (uint)ppuVar21;
  ppuVar3 = (uint **)*ppuVar6;
  goto joined_r0x0c925b90;
code_r0x0c925660:
  *ppuVar6 = *ppuVar3;
  *ppuVar3 = (uint *)*puRam2013d748[(int)ppuVar17];
  *puRam2013d748[(int)ppuVar17] = (uint)ppuVar3;
  ppuVar7 = (uint **)*ppuVar6;
  goto joined_r0x0c92563a;
}


