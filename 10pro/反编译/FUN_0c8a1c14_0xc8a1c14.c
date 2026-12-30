// FUN_0c8a1c14 @ 0xc8a1c14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a24b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a24be) */
/* WARNING: Removing unreachable block (ram,0x0c8a22ce) */
/* WARNING: Removing unreachable block (ram,0x0c8a22d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bc2) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffff0c : 0x0c8a38e2 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a1c14(void)

{
  byte bVar1;
  int iVar2;
  undefined2 uVar3;
  undefined *puVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  int *piVar23;
  undefined1 *puVar24;
  uint *puVar25;
  uint uVar26;
  uint *puVar27;
  int *piVar28;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  uint *puVar33;
  float fVar34;
  uint *puVar35;
  undefined1 auStack_f8 [4];
  int iStack_f4;
  uint uStack_f0;
  int *piStack_ec;
  int iStack_e8;
  undefined4 uStack_e4;
  uint *puStack_e0;
  uint *puStack_dc;
  undefined1 *puStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [4];
  uint *puStack_cc;
  uint *puStack_c8;
  uint *puStack_c4;
  uint *puStack_c0;
  uint *puStack_bc;
  uint uStack_b4;
  byte bStack_b0;
  undefined1 uStack_af;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  char cStack_a4;
  undefined2 uStack_a3;
  undefined1 uStack_a1;
  uint uStack_a0;
  undefined *puStack_9c;
  uint uStack_98;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_7c;
  uint *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 uStack_64;
  uint uStack_60;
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
  uint uStack_28;
  byte *pbVar16;
  
  puVar33 = piRam2013d254;
  puVar24 = auStack_d0;
  puVar18 = (uint *)0x0;
  uStack_7c = 0x112;
  uStack_af = 0;
  uStack_b4 = CONCAT31((int3)uRam2cb2d204,8);
  bStack_b0 = (byte)((uint)uRam2cb2d204 >> 0x18);
  uStack_8c = uStack_b4;
  uStack_88 = CONCAT22(uStack_ae,(ushort)bStack_b0);
  puStack_78 = (uint *)&UNK_0c95f5dd;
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
  uStack_60 = 0xe6;
  uStack_48 = 2;
  uStack_44 = 0xc3;
  uStack_2c = 2;
  if (piRam2013d254 != (uint *)0x0) {
    do {
      piRam2013d250[(int)puVar18] = 0;
      puVar7 = piRam2013d258;
      puVar18 = (uint *)((int)puVar18 + 1);
    } while (puVar33 != puVar18);
    piRam2013d258 = (uint *)0x0;
    uRam2013d25c = 0;
    if (puVar7 != (uint *)0x0) {
      puVar33 = &uStack_60;
      do {
        puVar25 = puVar7 + 2;
        puVar7[2] = puVar33[-7];
        puVar7[3] = puVar33[-6];
        puVar7[4] = puVar33[-5];
        puStack_bc = puVar33;
        FUN_0c15daf8(puVar7 + 5,puVar33 + -4);
        puVar5 = (uint *)*puVar25;
        *(char *)(puVar7 + 8) = (char)puVar33[-1];
        puVar18 = (uint *)*puVar7;
        puVar7[1] = (uint)puVar5;
        if (piRam2013d254 == (uint *)0x0) {
          fVar31 = (float)FPRoundInt((float)(uRam2013d25c + 1) / fRam2013d260,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar25 < (uint *)0x2) {
            puVar5 = (uint *)FUN_0c689664(8);
            if (piRam2013d250 != (uint *)0x0) {
              puVar25 = (uint *)0x2;
              puVar13 = piRam2013d250;
              piRam2013d250 = puVar5;
              goto LAB_0c8a306c;
            }
            puVar25 = (uint *)0x2;
            piRam2013d250 = puVar5;
            *puVar5 = 0;
            piRam2013d254 = (uint *)0x2;
LAB_0c8a3088:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d250 + iVar6) = 0;
              puVar5 = piRam2013d258;
              iVar6 = iVar6 + 4;
            } while ((int)puVar25 * 4 - iVar6 != 0);
            if (piRam2013d258 != (uint *)0x0) {
              uVar26 = (int)puVar25 - 1;
              puVar13 = (uint *)piRam2013d258[1];
              if ((uVar26 & (uint)puVar25) != 0) {
                if (puVar25 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar25 * ((uint)puVar13 / (uint)puVar25));
                }
                piRam2013d250[(int)puVar13] = (uint)&piRam2013d258;
                puVar35 = (uint *)*puVar5;
joined_r0x0c8a30c6:
                if (puVar35 != (uint *)0x0) {
                  do {
                    puVar20 = (uint *)puVar35[1];
                    if (puVar25 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
                    }
                    if (puVar20 != puVar13) {
                      if (piRam2013d250[(int)puVar20] != 0) goto code_r0x0c8a30d8;
                      piRam2013d250[(int)puVar20] = (uint)puVar5;
                    }
                    puVar22 = (uint *)*puVar35;
                    puVar13 = puVar20;
                    puVar5 = puVar35;
                    puVar35 = puVar22;
                    if (puVar22 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8a3118;
              }
              goto LAB_0c8a3414;
            }
          }
          else {
            if (puVar25 == (uint *)0x0) {
              puVar25 = (uint *)0x1;
            }
            if (((int)puVar25 - 1U & (uint)puVar25) != 0) goto LAB_0c8a32f6;
LAB_0c8a3052:
            cVar29 = (uint *)0x3fffffff < puVar25;
            puVar5 = piRam2013d254;
            if ((bool)cVar29) goto LAB_0c8a3830;
            puVar5 = (uint *)FUN_0c689664((int)puVar25 << 2);
            bVar30 = piRam2013d250 != (uint *)0x0;
            puVar13 = piRam2013d250;
            piRam2013d250 = puVar5;
            if (bVar30) {
LAB_0c8a306c:
              FUN_0c688864(puVar13,(int)piRam2013d254 << 2);
            }
            piRam2013d254 = puVar25;
            *piRam2013d250 = 0;
            if (puVar25 != (uint *)0x1) goto LAB_0c8a3088;
            if (piRam2013d258 == (uint *)0x0) goto LAB_0c8a3118;
            uVar26 = 0;
            puVar13 = (uint *)piRam2013d258[1];
LAB_0c8a3414:
            puVar5 = piRam2013d258;
            piRam2013d250[(uint)puVar13 & uVar26] = (uint)&piRam2013d258;
            uVar17 = (uint)puVar13 & uVar26;
            puVar25 = (uint *)*puVar5;
            while (puVar13 = puVar25, puVar13 != (uint *)0x0) {
              uVar11 = puVar13[1] & uVar26;
              if (uVar11 != uVar17) {
                if (piRam2013d250[uVar11] == 0) {
                  piRam2013d250[uVar11] = (uint)puVar5;
                }
                else {
                  *puVar5 = *puVar13;
                  *puVar13 = *(uint *)piRam2013d250[uVar11];
                  *(uint **)piRam2013d250[uVar11] = puVar13;
                  uVar11 = uVar17;
                  puVar13 = puVar5;
                }
              }
              uVar17 = uVar11;
              puVar5 = puVar13;
              puVar25 = (uint *)*puVar13;
            }
          }
LAB_0c8a3118:
          uVar26 = (int)piRam2013d254 - 1;
          puVar5 = (uint *)puVar7[1];
          puVar13 = (uint *)((uint)piRam2013d254 & uVar26);
LAB_0c8a3128:
          puVar20 = piRam2013d254;
          puVar35 = piRam2013d250;
          if (puVar13 == (uint *)0x0) goto LAB_0c8a3232;
          if (piRam2013d254 <= puVar5) {
            puVar5 = (uint *)((int)puVar5 -
                             (int)piRam2013d254 * ((uint)puVar5 / (uint)piRam2013d254));
          }
          puVar25 = (uint *)piRam2013d250[(int)puVar5];
          if (puVar25 != (uint *)0x0) goto LAB_0c8a3142;
LAB_0c8a3240:
          *puVar7 = (uint)piRam2013d258;
          piRam2013d258 = puVar7;
          piRam2013d250[(int)puVar5] = (uint)&piRam2013d258;
          if (*puVar7 != 0) {
            puVar5 = *(uint **)(*puVar7 + 4);
            if (puVar13 == (uint *)0x0) {
              puVar5 = (uint *)((uint)puVar5 & uVar26);
            }
            else if (puVar20 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar20 * ((uint)puVar5 / (uint)puVar20));
            }
            piRam2013d250[(int)puVar5] = (uint)puVar7;
          }
        }
        else {
          uVar26 = (int)piRam2013d254 - 1;
          puVar13 = (uint *)((uint)piRam2013d254 & uVar26);
          if (puVar13 == (uint *)0x0) {
            puStack_c0 = (uint *)((uint)puVar5 & uVar26);
LAB_0c8a1d16:
            piVar19 = (int *)piRam2013d250[(int)puStack_c0];
            if (piVar19 == (int *)0x0) goto LAB_0c8a3294;
LAB_0c8a1d24:
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) goto LAB_0c8a3294;
            if (puVar13 == (uint *)0x0) {
              do {
                while (puVar35 = puStack_c0, puVar5 != (uint *)piVar19[1]) {
                  if ((puStack_c0 != (uint *)(uVar26 & (uint)piVar19[1])) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8a3162;
                }
                if (piVar19[2] == *puVar25) goto LAB_0c8a1d86;
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                puVar20 = (uint *)piVar19[1];
                puVar35 = puVar13;
                if (puVar5 == puVar20) {
                  if (*puVar25 == piVar19[2]) goto LAB_0c8a1d86;
                }
                else {
                  if (piRam2013d254 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 -
                                      (int)piRam2013d254 * ((uint)puVar20 / (uint)piRam2013d254));
                  }
                  if (puStack_c0 != puVar20) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
LAB_0c8a3162:
            puStack_c0 = puVar35;
            fVar32 = (float)(uRam2013d25c + 1);
            fVar31 = (float)piRam2013d254 * fRam2013d260;
            if (fVar32 != fVar31 && fVar32 < fVar31 == (NAN(fVar32) || NAN(fVar31)))
            goto LAB_0c8a318c;
            puVar13 = (uint *)((uint)piRam2013d254 & uVar26);
            goto LAB_0c8a3128;
          }
          puStack_c0 = puVar5;
          if (puVar5 < piRam2013d254) goto LAB_0c8a1d16;
          puStack_c0 = (uint *)((int)puVar5 -
                               (int)piRam2013d254 * ((uint)puVar5 / (uint)piRam2013d254));
          piVar19 = (int *)piRam2013d250[(int)puStack_c0];
          if (piVar19 != (int *)0x0) goto LAB_0c8a1d24;
LAB_0c8a3294:
          fVar32 = (float)(uRam2013d25c + 1);
          fVar31 = (float)piRam2013d254 * fRam2013d260;
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31)))
          goto LAB_0c8a3128;
LAB_0c8a318c:
          puVar5 = (uint *)((int)piRam2013d254 * 2);
          if (piRam2013d254 < (uint *)0x3) {
            fVar31 = (float)FPRoundInt(fVar32 / fRam2013d260,0x20,1,0);
            puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if (puVar25 < (uint *)((int)puVar5 + 1)) {
              puVar25 = (uint *)((int)puVar5 + 1);
            }
            if (((int)puVar25 - 1U & (uint)puVar25) == 0) goto LAB_0c8a3052;
LAB_0c8a32f6:
            puVar25 = (uint *)FUN_0c14b6ec(puVar25);
LAB_0c8a31c0:
            if (piRam2013d254 < puVar25) goto LAB_0c8a3052;
            if (puVar25 < piRam2013d254) goto LAB_0c8a31c8;
            goto LAB_0c8a3118;
          }
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d260,0x20,1,0);
          puVar35 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar13 != (uint *)0x0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          puVar25 = puVar5;
          if (puVar5 < puVar35) {
            puVar25 = puVar35;
          }
          if (puVar25 != (uint *)0x1) {
            if (((int)puVar25 - 1U & (uint)puVar25) != 0) goto LAB_0c8a32f6;
            goto LAB_0c8a31c0;
          }
          puVar25 = (uint *)0x2;
LAB_0c8a31c8:
          puVar5 = piRam2013d254;
          fVar31 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (((uint *)0x2 < piRam2013d254) &&
             (((int)piRam2013d254 - 1U & (uint)piRam2013d254) == 0)) {
            if ((uint *)0x1 < puVar13) {
              puVar13 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar13 + -1) & 0xff));
              if (puVar25 < puVar13) goto LAB_0c8a333e;
              goto LAB_0c8a3344;
            }
            if (puVar13 <= puVar25) goto LAB_0c8a31fe;
            puVar25 = (uint *)0x1;
LAB_0c8a334c:
            puVar13 = (uint *)FUN_0c689664((int)puVar25 * 4);
            puVar5 = piRam2013d250;
            bVar30 = piRam2013d250 != (uint *)0x0;
            piRam2013d250 = puVar13;
            if (bVar30) {
              FUN_0c688864(puVar5,(int)piRam2013d254 << 2);
            }
            uVar26 = 0;
            piRam2013d254 = puVar25;
            *piRam2013d250 = 0;
            if (puVar25 == (uint *)0x1) {
              if (piRam2013d258 != (uint *)0x0) {
                puVar5 = (uint *)piRam2013d258[1];
LAB_0c8a3758:
                puVar25 = piRam2013d258;
                piRam2013d250[(uint)puVar5 & uVar26] = (uint)&piRam2013d258;
                uVar17 = (uint)puVar5 & uVar26;
                puVar5 = (uint *)*puVar25;
                while (puVar13 = puVar5, puVar13 != (uint *)0x0) {
                  uVar11 = puVar13[1] & uVar26;
                  if (uVar11 != uVar17) {
                    if (piRam2013d250[uVar11] == 0) {
                      piRam2013d250[uVar11] = (uint)puVar25;
                    }
                    else {
                      *puVar25 = *puVar13;
                      *puVar13 = *(uint *)piRam2013d250[uVar11];
                      *(uint **)piRam2013d250[uVar11] = puVar13;
                      uVar11 = uVar17;
                      puVar13 = puVar25;
                    }
                  }
                  uVar17 = uVar11;
                  puVar25 = puVar13;
                  puVar5 = (uint *)*puVar13;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d250 + iVar6) = 0;
                puVar13 = piRam2013d258;
                iVar6 = iVar6 + 4;
              } while ((int)puVar25 * 4 != iVar6);
              if (piRam2013d258 != (uint *)0x0) {
                uVar26 = (int)puVar25 - 1;
                puVar5 = (uint *)piRam2013d258[1];
                if ((uVar26 & (uint)puVar25) == 0) goto LAB_0c8a3758;
                if (puVar25 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar25 * ((uint)puVar5 / (uint)puVar25));
                }
                piRam2013d250[(int)puVar5] = (uint)&piRam2013d258;
LAB_0c8a33ba:
                puVar20 = puVar13;
                puVar35 = puVar5;
                puVar13 = (uint *)*puVar20;
                if (puVar13 != (uint *)0x0) {
                  while( true ) {
                    puVar5 = (uint *)puVar13[1];
                    if (puVar25 <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 - (int)puVar25 * ((uint)puVar5 / (uint)puVar25))
                      ;
                    }
                    if (puVar5 == puVar35) goto LAB_0c8a33ba;
                    if (piRam2013d250[(int)puVar5] == 0) break;
                    *puVar20 = *puVar13;
                    *puVar13 = *(uint *)piRam2013d250[(int)puVar5];
                    *(uint **)piRam2013d250[(int)puVar5] = puVar13;
                    puVar13 = (uint *)*puVar20;
                    if (puVar13 == (uint *)0x0) goto LAB_0c8a3118;
                  }
                  piRam2013d250[(int)puVar5] = (uint)puVar20;
                  goto LAB_0c8a33ba;
                }
              }
            }
            goto LAB_0c8a3118;
          }
          puVar13 = (uint *)FUN_0c14b6ec(puVar13);
          if (puVar25 < puVar13) {
LAB_0c8a333e:
            puVar25 = puVar13;
            if (puVar5 <= puVar13) goto LAB_0c8a3118;
LAB_0c8a3344:
            cVar29 = (uint *)0x3fffffff < puVar25;
            if (!(bool)cVar29) goto LAB_0c8a334c;
            goto LAB_0c8a3830;
          }
LAB_0c8a31fe:
          puVar13 = piRam2013d250;
          if (puVar25 != (uint *)0x0) goto LAB_0c8a3344;
          if (piRam2013d250 == (uint *)0x0) {
            puVar35 = (uint *)0x0;
            piRam2013d250 = puVar25;
          }
          else {
            piRam2013d250 = puVar25;
            FUN_0c688864(puVar13,(int)piRam2013d254 << 2);
            puVar35 = piRam2013d250;
          }
          uVar26 = 0xffffffff;
          puVar5 = (uint *)puVar7[1];
          puVar20 = (uint *)0x0;
          piRam2013d254 = puVar25;
LAB_0c8a3232:
          puVar5 = (uint *)((uint)puVar5 & uVar26);
          puVar25 = (uint *)puVar35[(int)puVar5];
          puVar13 = (uint *)0x0;
          if (puVar25 == (uint *)0x0) goto LAB_0c8a3240;
LAB_0c8a3142:
          *puVar7 = *puVar25;
          *puVar25 = (uint)puVar7;
        }
        uRam2013d25c = uRam2013d25c + 1;
        puVar35 = puStack_c0;
LAB_0c8a1d86:
        puStack_c0 = puVar35;
        if (puVar18 == (uint *)0x0) goto LAB_0c8a1dd2;
        puVar33 = puVar33 + 7;
        puVar7 = puVar18;
      } while ((uint *)&stack0xfffffff4 != puVar33);
      bVar1 = (byte)puVar18[5];
      puVar33 = (uint *)*puVar18;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar18[7],puVar18[5] & 0xfffffffe);
          FUN_0c688864(puVar18,0x24);
        }
        else {
          FUN_0c688864(puVar18,0x24);
        }
        if (puVar33 == (uint *)0x0) break;
        bVar1 = (byte)puVar33[5];
        puVar18 = puVar33;
        puVar33 = (uint *)*puVar33;
      }
LAB_0c8a1dd2:
      if (puStack_bc != &uStack_28) goto LAB_0c8a213c;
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
      uVar3 = uRam2cb493a4;
      puVar33 = piRam2013d240;
      puVar18 = (uint *)0x0;
      uStack_98 = CONCAT31(uStack_98._1_3_,2);
      uStack_a3 = uRam2cb493a4;
      uStack_a1 = 0;
      auStack_a8._1_3_ = (undefined3)uRam2cb493a0;
      auStack_a8[0] = 0xc;
      cStack_a4 = (char)((uint)uRam2cb493a0 >> 0x18);
      puStack_9c = &UNK_0c95eefd;
      if (piRam2013d240 == (uint *)0x0) {
LAB_0c8a227a:
        puVar33 = piRam2013d240;
        uVar26 = 6;
        puVar18 = (uint *)(auStack_a8 + 1);
        do {
          puVar7 = puVar18 + 1;
          uVar26 = uVar26 * 0x5bd1e995 ^
                   (*puVar18 * 0x5bd1e995 ^ *puVar18 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar18 = puVar7;
        } while (puVar7 != (uint *)&uStack_a3);
        uStack_a3._1_1_ = (byte)((ushort)uVar3 >> 8);
        uStack_a3._0_1_ = (byte)uVar3;
        uVar26 = ((uint)(byte)uStack_a3 ^ uVar26 ^ (uint)uStack_a3._1_1_ << 8) * 0x5bd1e995;
        uVar26 = (uVar26 ^ uVar26 >> 0xd) * 0x5bd1e995;
        puVar5 = (uint *)(uVar26 ^ uVar26 >> 0xf);
        puVar18 = puStack_c4;
        uStack_a3 = uVar3;
        if (piRam2013d240 == (uint *)0x0) {
          puStack_bc = piRam2013d240;
        }
        else {
          uVar26 = (int)piRam2013d240 - 1;
          puStack_c0 = (uint *)((uint)piRam2013d240 & uVar26);
          if (puStack_c0 == (uint *)0x0) {
            puVar7 = (uint *)((uint)puVar5 & uVar26);
          }
          else {
            puVar7 = puVar5;
            if (piRam2013d240 <= puVar5) {
              puVar7 = (uint *)((int)puVar5 -
                               (int)piRam2013d240 * ((uint)puVar5 / (uint)piRam2013d240));
            }
          }
          puStack_bc = (uint *)((int)puVar7 << 2);
          if ((int *)piRam2013d23c[(int)puVar7] != (int *)0x0) {
            puVar25 = (uint *)(auStack_a8 + 1);
            for (piVar19 = *(int **)piRam2013d23c[(int)puVar7]; puStack_c4 = puVar25,
                piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
              puVar25 = (uint *)piVar19[1];
              if (puVar5 == puVar25) {
LAB_0c8a234c:
                uVar17 = (uint)*(byte *)(piVar19 + 2);
                piVar28 = piVar19 + 2;
                if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c8a2358;
LAB_0c8a2480:
                if (uVar17 >> 1 == 6) {
                  pcVar12 = (char *)((int)puStack_c4 + -1);
                  piVar23 = piVar28;
                  while( true ) {
                    piVar23 = (int *)((int)piVar23 + 1);
                    pcVar12 = pcVar12 + 1;
                    if (*(char *)piVar23 != *pcVar12) break;
                    if ((char *)((int)piVar28 + ((uVar17 >> 1) - (int)piVar23)) == (char *)0x0)
                    goto LAB_0c8a23f8;
                  }
                }
              }
              else {
                puVar18 = puStack_c4;
                if (puStack_c0 != (uint *)0x0) {
                  do {
                    if (puVar33 <= puVar25) {
                      puVar25 = (uint *)((int)puVar25 -
                                        (int)puVar33 * ((uint)puVar25 / (uint)puVar33));
                    }
                    if ((puVar7 != puVar25) || (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0))
                    goto LAB_0c8a2376;
                    puVar25 = (uint *)piVar19[1];
                  } while (puVar5 != puVar25);
                  goto LAB_0c8a234c;
                }
                do {
                  if ((puVar7 != (uint *)(uVar26 & (uint)puVar25)) ||
                     (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c8a2376;
                  puVar25 = (uint *)piVar19[1];
                } while (puVar5 != puVar25);
                uVar17 = (uint)*(byte *)(piVar19 + 2);
                piVar28 = piVar19 + 2;
                if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c8a2480;
LAB_0c8a2358:
                if ((piVar28[1] == 6) && (iVar6 = FUN_0c130b48(piVar28[2],puStack_c4), iVar6 == 0))
                goto LAB_0c8a23f8;
              }
              puVar25 = puStack_c4;
              puVar18 = puStack_c4;
            }
          }
        }
LAB_0c8a2376:
        puStack_c4 = puVar18;
        puVar18 = (uint *)FUN_0c689664(0x1c);
        uVar26 = uStack_a0;
        if (puVar18 + 2 != (uint *)0x0) {
          if ((int)auStack_a8 << 0x1f < 0) {
            uVar17 = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
            if (uVar17 < 0xb) {
              *(char *)(puVar18 + 2) = cStack_a4 << 1;
              uVar11 = (int)puVar18 + 9;
            }
            else {
              cVar29 = 0xffffffee < uVar17;
              if (0xffffffef < uVar17) goto LAB_0c8a3830;
              puStack_c0 = (uint *)(uVar17 + 0x10 & 0xfffffff0);
              uVar11 = FUN_0c689664(puStack_c0);
              puVar18[4] = uVar11;
              puVar18[2] = (uint)puStack_c0 | 1;
              puVar18[3] = uVar17;
            }
            func_0x0c4c7d80(uVar11,uVar26,uVar17 + 1);
          }
          else {
            puVar18[2] = (uint)auStack_a8;
            puVar18[3] = CONCAT13(uStack_a1,CONCAT21(uStack_a3,cStack_a4));
            puVar18[4] = uStack_a0;
          }
          puVar18[5] = (uint)puStack_9c;
          puVar18[6] = uStack_98;
        }
        fVar31 = fRam2013d24c;
        fVar34 = (float)(uRam2013d248 + 1);
        fVar32 = (float)puVar33 * fRam2013d24c;
        puVar18[1] = (uint)puVar5;
        *puVar18 = 0;
        if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
          puVar7 = piRam2013d23c;
          if (puVar33 == (uint *)0x0) {
            puVar7 = (uint *)0x1;
            goto LAB_0c8a24fc;
          }
LAB_0c8a23e4:
          puVar5 = *(uint **)((int)puVar7 + (int)puStack_bc);
          if (puVar5 != (uint *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
          *puVar18 = (uint)piRam2013d244;
          piRam2013d244 = puVar18;
          *(int ***)((int)puVar7 + (int)puStack_bc) = &piRam2013d244;
          if (*puVar18 != 0) {
            puVar7 = *(uint **)(*puVar18 + 4);
            if (((uint)puVar33 & (int)puVar33 - 1U) == 0) {
              puVar7 = (uint *)((uint)puVar7 & (int)puVar33 - 1U);
            }
            else if (puVar33 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)puVar33 * ((uint)puVar7 / (uint)puVar33));
            }
            piRam2013d23c[(int)puVar7] = (uint)puVar18;
          }
        }
        else {
          puVar7 = (uint *)((int)puVar33 * 2);
          if (puVar33 < (uint *)0x3) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
          else if (((int)puVar33 - 1U & (uint)puVar33) != 0) {
            puVar7 = (uint *)((int)puVar7 + 1);
          }
LAB_0c8a24fc:
          fVar31 = (float)FPRoundInt(fVar34 / fVar31,0x20,1,0);
          puVar25 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar25 < puVar7) {
            puVar25 = puVar7;
          }
          if (puVar25 == (uint *)0x1) {
            if ((uint *)0x1 < piRam2013d240) {
              puVar25 = (uint *)0x2;
              goto LAB_0c8a2824;
            }
            puVar33 = (uint *)FUN_0c689664(8);
            if (piRam2013d23c != (uint *)0x0) {
              puVar25 = (uint *)0x2;
              puVar7 = piRam2013d23c;
              piRam2013d23c = puVar33;
LAB_0c8a2546:
              FUN_0c688864(puVar7,(int)piRam2013d240 << 2);
              goto LAB_0c8a2550;
            }
            puVar25 = (uint *)0x2;
            piRam2013d23c = puVar33;
            *puVar33 = 0;
            piRam2013d240 = (uint *)0x2;
LAB_0c8a2560:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d23c + iVar6) = 0;
              puVar33 = piRam2013d244;
              iVar6 = iVar6 + 4;
            } while ((int)puVar25 * 4 != iVar6);
            if (piRam2013d244 != (uint *)0x0) {
              uVar26 = (int)puVar25 - 1;
              puVar7 = (uint *)piRam2013d244[1];
              if ((uVar26 & (uint)puVar25) != 0) {
                if (puVar25 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)puVar25 * ((uint)puVar7 / (uint)puVar25));
                }
                piRam2013d23c[(int)puVar7] = (uint)&piRam2013d244;
                puVar13 = (uint *)*puVar33;
joined_r0x0c8a25a0:
                if (puVar13 != (uint *)0x0) {
                  do {
                    puVar35 = puVar13;
                    puVar20 = (uint *)puVar35[1];
                    if (puVar25 <= puVar20) {
                      puVar20 = (uint *)((int)puVar20 -
                                        (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
                    }
                    if (puVar20 != puVar7) {
                      if (piRam2013d23c[(int)puVar20] != 0) goto code_r0x0c8a25b0;
                      piRam2013d23c[(int)puVar20] = (uint)puVar33;
                    }
                    puVar13 = (uint *)*puVar35;
                    puVar33 = puVar35;
                    puVar7 = puVar20;
                    if ((uint *)*puVar35 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8a25ec;
              }
LAB_0c8a2cba:
              puVar33 = piRam2013d244;
              piRam2013d23c[(uint)puVar7 & uVar26] = (uint)&piRam2013d244;
              uVar17 = (uint)puVar7 & uVar26;
              puVar7 = (uint *)*puVar33;
              while (puVar25 = puVar7, puVar25 != (uint *)0x0) {
                while (uVar11 = puVar25[1] & uVar26, uVar11 != uVar17) {
                  if (piRam2013d23c[uVar11] == 0) {
                    piRam2013d23c[uVar11] = (uint)puVar33;
                    break;
                  }
                  *puVar33 = *puVar25;
                  *puVar25 = *(uint *)piRam2013d23c[uVar11];
                  *(uint **)piRam2013d23c[uVar11] = puVar25;
                  puVar25 = (uint *)*puVar33;
                  if (puVar25 == (uint *)0x0) goto LAB_0c8a25ec;
                }
                uVar17 = uVar11;
                puVar33 = puVar25;
                puVar7 = (uint *)*puVar25;
              }
            }
          }
          else {
            if (((int)puVar25 - 1U & (uint)puVar25) != 0) {
              puVar25 = (uint *)FUN_0c14b6ec(puVar25);
            }
            if (piRam2013d240 < puVar25) {
              cVar29 = (uint *)0x3fffffff < puVar25;
              if ((bool)cVar29) goto LAB_0c8a3830;
              puVar33 = (uint *)FUN_0c689664((int)puVar25 << 2);
              bVar30 = piRam2013d23c != (uint *)0x0;
              puVar7 = piRam2013d23c;
              piRam2013d23c = puVar33;
              if (bVar30) goto LAB_0c8a2546;
LAB_0c8a2550:
              uVar26 = 0;
              piRam2013d240 = puVar25;
              *piRam2013d23c = 0;
              if (puVar25 != (uint *)0x1) goto LAB_0c8a2560;
              if (piRam2013d244 != (uint *)0x0) {
                puVar7 = (uint *)piRam2013d244[1];
                goto LAB_0c8a2cba;
              }
            }
            else {
LAB_0c8a2824:
              puVar33 = piRam2013d240;
              if (puVar25 < piRam2013d240) {
                fVar31 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
                puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
                if ((piRam2013d240 < (uint *)0x3) ||
                   (((int)piRam2013d240 - 1U & (uint)piRam2013d240) != 0)) {
                  puVar7 = (uint *)FUN_0c14b6ec();
                  if (puVar25 < puVar7) {
LAB_0c8a2936:
                    puVar25 = puVar7;
                    if (puVar33 <= puVar7) goto LAB_0c8a25ec;
                  }
                  else {
LAB_0c8a2e58:
                    puVar33 = piRam2013d23c;
                    if (puVar25 == (uint *)0x0) {
                      bVar30 = piRam2013d23c != (uint *)0x0;
                      puVar7 = piRam2013d23c;
                      piRam2013d23c = puVar25;
                      if (bVar30) {
                        FUN_0c688864(puVar33,(int)piRam2013d240 << 2);
                        puVar7 = piRam2013d23c;
                      }
                      puStack_bc = (uint *)((int)puVar5 << 2);
                      puVar33 = (uint *)0x0;
                      piRam2013d240 = puVar25;
                      goto LAB_0c8a23e4;
                    }
                  }
LAB_0c8a2874:
                  cVar29 = (uint *)0x3fffffff < puVar25;
                  if ((bool)cVar29) goto LAB_0c8a3830;
                }
                else {
                  if ((uint *)0x1 < puVar7) {
                    puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                    if (puVar25 < puVar7) goto LAB_0c8a2936;
                    goto LAB_0c8a2874;
                  }
                  if (puVar7 <= puVar25) goto LAB_0c8a2e58;
                  puVar25 = (uint *)0x1;
                }
                puVar7 = (uint *)FUN_0c689664((int)puVar25 * 4);
                puVar33 = piRam2013d23c;
                bVar30 = piRam2013d23c != (uint *)0x0;
                piRam2013d23c = puVar7;
                if (bVar30) {
                  FUN_0c688864(puVar33,(int)piRam2013d240 << 2);
                }
                uVar26 = 0;
                piRam2013d240 = puVar25;
                *piRam2013d23c = 0;
                if (puVar25 == (uint *)0x1) {
                  if (piRam2013d244 != (uint *)0x0) {
                    puVar33 = (uint *)piRam2013d244[1];
LAB_0c8a362a:
                    puVar7 = piRam2013d244;
                    piRam2013d23c[(uint)puVar33 & uVar26] = (uint)&piRam2013d244;
                    uVar17 = (uint)puVar33 & uVar26;
                    puVar33 = (uint *)*puVar7;
                    while (puVar25 = puVar33, puVar25 != (uint *)0x0) {
                      uVar11 = puVar25[1] & uVar26;
                      if (uVar11 != uVar17) {
                        if (piRam2013d23c[uVar11] == 0) {
                          piRam2013d23c[uVar11] = (uint)puVar7;
                        }
                        else {
                          *puVar7 = *puVar25;
                          *puVar25 = *(uint *)piRam2013d23c[uVar11];
                          *(uint **)piRam2013d23c[uVar11] = puVar25;
                          puVar25 = puVar7;
                          uVar11 = uVar17;
                        }
                      }
                      uVar17 = uVar11;
                      puVar7 = puVar25;
                      puVar33 = (uint *)*puVar25;
                    }
                  }
                }
                else {
                  iVar6 = 4;
                  do {
                    *(undefined4 *)((int)piRam2013d23c + iVar6) = 0;
                    puVar7 = piRam2013d244;
                    iVar6 = iVar6 + 4;
                  } while ((int)puVar25 * 4 != iVar6);
                  if (piRam2013d244 != (uint *)0x0) {
                    uVar26 = (int)puVar25 - 1;
                    puVar33 = (uint *)piRam2013d244[1];
                    if ((uVar26 & (uint)puVar25) == 0) goto LAB_0c8a362a;
                    if (puVar25 <= puVar33) {
                      puVar33 = (uint *)((int)puVar33 -
                                        (int)puVar25 * ((uint)puVar33 / (uint)puVar25));
                    }
                    piRam2013d23c[(int)puVar33] = (uint)&piRam2013d244;
                    puVar13 = (uint *)*puVar7;
                    while (puVar35 = puVar13, puVar35 != (uint *)0x0) {
                      puVar20 = (uint *)puVar35[1];
                      if (puVar25 <= puVar20) {
                        puVar20 = (uint *)((int)puVar20 -
                                          (int)puVar25 * ((uint)puVar20 / (uint)puVar25));
                      }
                      if (puVar20 != puVar33) {
                        if (piRam2013d23c[(int)puVar20] == 0) {
                          piRam2013d23c[(int)puVar20] = (uint)puVar7;
                        }
                        else {
                          *puVar7 = *puVar35;
                          *puVar35 = *(uint *)piRam2013d23c[(int)puVar20];
                          *(uint **)piRam2013d23c[(int)puVar20] = puVar35;
                          puVar35 = puVar7;
                          puVar20 = puVar33;
                        }
                      }
                      puVar33 = puVar20;
                      puVar7 = puVar35;
                      puVar13 = (uint *)*puVar35;
                    }
                  }
                }
              }
            }
          }
LAB_0c8a25ec:
          puVar33 = piRam2013d240;
          puVar7 = piRam2013d23c;
          if (((int)piRam2013d240 - 1U & (uint)piRam2013d240) == 0) {
            puVar5 = (uint *)((uint)puVar5 & (int)piRam2013d240 - 1U);
LAB_0c8a27fc:
            puStack_bc = (uint *)((int)puVar5 << 2);
            goto LAB_0c8a23e4;
          }
          if (puVar5 < piRam2013d240) goto LAB_0c8a27fc;
          iVar6 = (int)puVar5 - (int)piRam2013d240 * ((uint)puVar5 / (uint)piRam2013d240);
          puStack_bc = (uint *)(iVar6 * 4);
          puVar5 = (uint *)piRam2013d23c[iVar6];
          if (puVar5 == (uint *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
          *puVar18 = *puVar5;
          *puVar5 = (uint)puVar18;
        }
        uRam2013d248 = uRam2013d248 + 1;
      }
      else {
        do {
          piRam2013d23c[(int)puVar18] = 0;
          puVar7 = piRam2013d244;
          puVar18 = (uint *)((int)puVar18 + 1);
        } while (puVar33 != puVar18);
        piRam2013d244 = (uint *)0x0;
        uRam2013d248 = 0;
        if (puVar7 == (uint *)0x0) goto LAB_0c8a227a;
        puVar33 = puVar7 + 2;
        FUN_0c15daf8(puVar33,auStack_a8);
        puVar7[5] = (uint)puStack_9c;
        *(undefined1 *)(puVar7 + 6) = (undefined1)uStack_98;
        if ((int)((uint)(byte)puVar7[2] << 0x1f) < 0) {
          puVar5 = (uint *)puVar7[3];
          pbVar14 = (byte *)puVar7[4];
        }
        else {
          puVar5 = (uint *)(uint)(byte)((byte)puVar7[2] >> 1);
          pbVar14 = (byte *)((int)puVar7 + 9);
        }
        puVar25 = (uint *)*puVar7;
        puVar18 = puVar5;
        if ((uint *)0x3 < puVar5) {
          pbVar16 = pbVar14;
          puVar13 = puVar5;
          do {
            pbVar15 = pbVar16 + 4;
            puVar13 = (uint *)((int)puVar13 * 0x5bd1e995 ^
                              (*(int *)pbVar16 * 0x5bd1e995 ^
                              (uint)(*(int *)pbVar16 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar16 = pbVar15;
          } while (pbVar15 != pbVar14 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4);
          puVar18 = (uint *)((uint)puVar5 & 3);
          pbVar14 = pbVar14 + ((uint)(puVar5 + -1) & 0xfffffffc) + 4;
          puVar5 = puVar13;
        }
        if (puVar18 == (uint *)0x2) {
LAB_0c8a2aac:
          puVar5 = (uint *)((uint)puVar5 ^ (uint)pbVar14[1] << 8);
LAB_0c8a1ebc:
          puVar5 = (uint *)(((uint)*pbVar14 ^ (uint)puVar5) * 0x5bd1e995);
        }
        else {
          if (puVar18 == (uint *)0x3) {
            puVar5 = (uint *)((uint)puVar5 ^ (uint)pbVar14[2] << 0x10);
            goto LAB_0c8a2aac;
          }
          if (puVar18 == (uint *)0x1) goto LAB_0c8a1ebc;
        }
        uVar26 = ((uint)puVar5 ^ (uint)puVar5 >> 0xd) * 0x5bd1e995;
        puVar20 = (uint *)(uVar26 ^ uVar26 >> 0xf);
        puVar7[1] = (uint)puVar20;
        puVar13 = piRam2013d240;
        puVar35 = puVar7;
        if (piRam2013d240 == (uint *)0x0) {
          fVar31 = fRam2013d24c * 0.0;
          fVar32 = (float)(uRam2013d248 + 1);
          if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
            puVar33 = (uint *)0x1;
          }
          else {
            puVar5 = (uint *)0x0;
LAB_0c8a2caa:
            puVar33 = (uint *)((int)puVar5 + 1);
            puVar35 = puVar7;
          }
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d24c,0x20,1,0);
          puVar5 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (puVar5 < puVar33) {
            puVar5 = puVar33;
          }
          if (puVar5 == (uint *)0x1) {
            if ((uint *)0x1 < puVar13) {
              puVar5 = (uint *)0x2;
              goto LAB_0c8a2b1a;
            }
            puVar33 = (uint *)FUN_0c689664(8);
            if (piRam2013d23c != (uint *)0x0) {
              puVar5 = (uint *)0x2;
              puVar18 = piRam2013d23c;
              piRam2013d23c = puVar33;
LAB_0c8a2000:
              FUN_0c688864(puVar18,(int)piRam2013d240 << 2);
              goto LAB_0c8a200a;
            }
            puVar5 = (uint *)0x2;
            piRam2013d23c = puVar33;
            *puVar33 = 0;
            piRam2013d240 = (uint *)0x2;
LAB_0c8a2016:
            iVar6 = 4;
            do {
              *(undefined4 *)((int)piRam2013d23c + iVar6) = 0;
              puVar33 = piRam2013d244;
              iVar6 = iVar6 + 4;
            } while (iVar6 != (int)puVar5 * 4);
            puVar13 = piRam2013d240;
            if (piRam2013d244 != (uint *)0x0) {
              uVar26 = (int)puVar5 - 1;
              puVar18 = (uint *)piRam2013d244[1];
              if ((uVar26 & (uint)puVar5) != 0) {
                if (puVar5 <= puVar18) {
                  puVar18 = (uint *)((int)puVar18 - (int)puVar5 * ((uint)puVar18 / (uint)puVar5));
                }
                piRam2013d23c[(int)puVar18] = (uint)&piRam2013d244;
                puVar7 = (uint *)*puVar33;
joined_r0x0c8a2048:
                puVar13 = piRam2013d240;
                if (puVar7 != (uint *)0x0) {
                  do {
                    puVar20 = puVar7;
                    puVar22 = (uint *)puVar20[1];
                    if (puVar5 <= puVar22) {
                      puVar22 = (uint *)((int)puVar22 - (int)puVar5 * ((uint)puVar22 / (uint)puVar5)
                                        );
                    }
                    if (puVar22 != puVar18) {
                      if (piRam2013d23c[(int)puVar22] != 0) goto code_r0x0c8a206c;
                      piRam2013d23c[(int)puVar22] = (uint)puVar33;
                    }
                    puVar7 = (uint *)*puVar20;
                    puVar33 = puVar20;
                    puVar13 = piRam2013d240;
                    puVar18 = puVar22;
                    if ((uint *)*puVar20 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8a20a6;
              }
LAB_0c8a2e8c:
              puVar33 = piRam2013d244;
              piRam2013d23c[(uint)puVar18 & uVar26] = (uint)&piRam2013d244;
              uVar17 = (uint)puVar18 & uVar26;
              puVar18 = (uint *)*puVar33;
              while (puVar7 = puVar18, puVar13 = piRam2013d240, puVar7 != (uint *)0x0) {
                uVar11 = puVar7[1] & uVar26;
                if (uVar11 != uVar17) {
                  if (piRam2013d23c[uVar11] == 0) {
                    piRam2013d23c[uVar11] = (uint)puVar33;
                  }
                  else {
                    *puVar33 = *puVar7;
                    *puVar7 = *(uint *)piRam2013d23c[uVar11];
                    *(uint **)piRam2013d23c[uVar11] = puVar7;
                    puVar7 = puVar33;
                    uVar11 = uVar17;
                  }
                }
                uVar17 = uVar11;
                puVar33 = puVar7;
                puVar18 = (uint *)*puVar7;
              }
            }
          }
          else {
LAB_0c8a1fdc:
            if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
              puVar5 = (uint *)FUN_0c14b6ec(puVar5);
              puVar13 = piRam2013d240;
            }
            if (puVar13 < puVar5) {
              cVar29 = (uint *)0x3fffffff < puVar5;
              if ((bool)cVar29) goto LAB_0c8a3830;
              puVar33 = (uint *)FUN_0c689664((int)puVar5 << 2);
              bVar30 = piRam2013d23c != (uint *)0x0;
              puVar18 = piRam2013d23c;
              piRam2013d23c = puVar33;
              if (bVar30) goto LAB_0c8a2000;
LAB_0c8a200a:
              uVar26 = 0;
              piRam2013d240 = puVar5;
              *piRam2013d23c = 0;
              if (puVar5 != (uint *)0x1) goto LAB_0c8a2016;
              puVar13 = piRam2013d240;
              if (piRam2013d244 != (uint *)0x0) {
                puVar18 = (uint *)piRam2013d244[1];
                goto LAB_0c8a2e8c;
              }
            }
            else {
LAB_0c8a2b1a:
              if (puVar5 < puVar13) goto LAB_0c8a2b20;
            }
          }
          goto LAB_0c8a20a6;
        }
        puStack_bc = (uint *)((int)piRam2013d240 + -1);
        uVar26 = (uint)piRam2013d240 & (uint)puStack_bc;
        if (uVar26 == 0) {
          puVar5 = (uint *)((uint)puStack_bc & (uint)puVar20);
        }
        else {
          puVar5 = puVar20;
          if (piRam2013d240 <= puVar20) {
            puVar5 = (uint *)((int)puVar20 -
                             (int)piRam2013d240 * ((uint)puVar20 / (uint)piRam2013d240));
          }
        }
        puVar22 = piRam2013d23c;
        puVar27 = puStack_bc;
        if (((undefined4 *)piRam2013d23c[(int)puVar5] != (undefined4 *)0x0) &&
           (puVar18 = *(uint **)piRam2013d23c[(int)puVar5], puVar18 != (uint *)0x0)) {
          puStack_c4 = puVar7;
          puStack_cc = piRam2013d23c;
          puStack_c8 = puStack_bc;
          puStack_c0 = puVar25;
          do {
            puVar21 = (uint *)puVar18[1];
            puVar25 = puStack_c0;
            if (puVar20 != puVar21) {
              puVar22 = puStack_cc;
              puVar35 = puStack_c4;
              puVar27 = puStack_c8;
              if (uVar26 == 0) {
                do {
                  if ((puVar5 != (uint *)((uint)puVar21 & (uint)puStack_bc)) ||
                     (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0)) goto LAB_0c8a1f80;
                  puVar21 = (uint *)puVar18[1];
                } while (puVar20 != puVar21);
              }
              else {
                do {
                  if (puVar13 <= puVar21) {
                    puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13)
                                      );
                  }
                  if ((puVar5 != puVar21) || (puVar18 = (uint *)*puVar18, puVar18 == (uint *)0x0))
                  goto LAB_0c8a1f80;
                  puVar21 = (uint *)puVar18[1];
                } while (puVar20 != puVar21);
              }
            }
            bVar1 = (byte)puVar18[2];
            if ((bVar1 & 1) == 0) {
              uVar17 = (uint)(bVar1 >> 1);
              if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) goto LAB_0c8a27de;
              if (uVar17 != (byte)((byte)*puVar33 >> 1)) goto LAB_0c8a1f6e;
              uVar11 = (int)puVar7 + 9;
LAB_0c8a27b6:
              if (uVar17 == 0) goto LAB_0c8a20e2;
              pcVar12 = (char *)(uVar11 - 1);
              puVar35 = puVar18 + 2;
              while( true ) {
                puVar35 = (uint *)((int)puVar35 + 1);
                pcVar12 = pcVar12 + 1;
                if (*(char *)puVar35 != *pcVar12) break;
                if ((int)puVar18 + (uVar17 - (int)puVar35) + 8 == 0) goto LAB_0c8a20e2;
              }
            }
            else {
              uVar17 = puVar18[3];
              if ((int)((uint)(byte)*puVar33 << 0x1f) < 0) {
LAB_0c8a27de:
                if (puVar7[3] == uVar17) {
                  uVar11 = puVar7[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8a27b6;
                  uVar17 = puVar18[4];
                  goto LAB_0c8a1f64;
                }
              }
              else if (uVar17 == (byte)((byte)*puVar33 >> 1)) {
                uVar17 = puVar18[4];
                uVar11 = (int)puVar7 + 9;
LAB_0c8a1f64:
                iVar6 = FUN_0c130b48(uVar17,uVar11);
                puVar25 = puStack_c0;
                if (iVar6 == 0) goto LAB_0c8a20e2;
              }
            }
LAB_0c8a1f6e:
            puVar18 = (uint *)*puVar18;
            puVar22 = puStack_cc;
            puVar35 = puStack_c4;
            puVar25 = puStack_c0;
            puVar27 = puStack_c8;
          } while (puVar18 != (uint *)0x0);
        }
LAB_0c8a1f80:
        fVar32 = (float)(uRam2013d248 + 1);
        fVar31 = (float)puVar13 * fRam2013d24c;
        if (fVar32 == fVar31 || fVar32 < fVar31 != (NAN(fVar32) || NAN(fVar31))) {
LAB_0c8a20b4:
          if (uVar26 == 0) goto LAB_0c8a2b74;
          if (puVar13 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)puVar13 * ((uint)puVar20 / (uint)puVar13));
          }
          puVar33 = (uint *)puVar22[(int)puVar20];
          if (puVar33 == (uint *)0x0) goto LAB_0c8a2b86;
LAB_0c8a20d2:
          *puVar35 = *puVar33;
          *puVar33 = (uint)puVar35;
        }
        else {
          puVar5 = (uint *)((int)puVar13 * 2);
          puVar7 = puVar35;
          if (puVar13 < (uint *)0x3) goto LAB_0c8a2caa;
          fVar31 = (float)FPRoundInt(fVar32 / fRam2013d24c,0x20,1,0);
          puVar33 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          if (((uint)puStack_bc & (uint)puVar13) != 0) {
            puVar5 = (uint *)((int)puVar5 + 1);
          }
          if (puVar5 < puVar33) {
            puVar5 = puVar33;
          }
          if (puVar5 != (uint *)0x1) goto LAB_0c8a1fdc;
          puVar5 = (uint *)0x2;
LAB_0c8a2b20:
          fVar31 = (float)FPRoundInt((float)uRam2013d248 / fRam2013d24c,0x20,1,0);
          puVar33 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
          puVar18 = puVar5;
          if (((uint *)0x2 < puVar13) && (((int)puVar13 - 1U & (uint)puVar13) == 0)) {
            if ((uint *)0x1 < puVar33) {
              puVar33 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar33 + -1) & 0xff));
              if (puVar5 < puVar33) goto LAB_0c8a2f52;
              goto LAB_0c8a2f58;
            }
            if (puVar33 <= puVar5) goto LAB_0c8a2b50;
            puVar18 = (uint *)0x1;
LAB_0c8a2f60:
            puVar7 = (uint *)FUN_0c689664((int)puVar18 * 4);
            puVar33 = piRam2013d23c;
            bVar30 = piRam2013d23c != (uint *)0x0;
            piRam2013d23c = puVar7;
            if (bVar30) {
              FUN_0c688864(puVar33,(int)piRam2013d240 << 2);
            }
            uVar26 = 0;
            piRam2013d240 = puVar18;
            *piRam2013d23c = 0;
            if (puVar18 == (uint *)0x1) {
              puVar13 = piRam2013d240;
              if (piRam2013d244 != (uint *)0x0) {
                puVar33 = (uint *)piRam2013d244[1];
LAB_0c8a37ba:
                puVar18 = piRam2013d244;
                piRam2013d23c[(uint)puVar33 & uVar26] = (uint)&piRam2013d244;
                uVar17 = (uint)puVar33 & uVar26;
                puVar33 = (uint *)*puVar18;
                while (puVar7 = puVar33, puVar13 = piRam2013d240, puVar7 != (uint *)0x0) {
                  uVar11 = puVar7[1] & uVar26;
                  if (uVar11 != uVar17) {
                    if (piRam2013d23c[uVar11] == 0) {
                      piRam2013d23c[uVar11] = (uint)puVar18;
                    }
                    else {
                      *puVar18 = *puVar7;
                      *puVar7 = *(uint *)piRam2013d23c[uVar11];
                      *(uint **)piRam2013d23c[uVar11] = puVar7;
                      uVar11 = uVar17;
                      puVar7 = puVar18;
                    }
                  }
                  uVar17 = uVar11;
                  puVar18 = puVar7;
                  puVar33 = (uint *)*puVar7;
                }
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d23c + iVar6) = 0;
                puVar7 = piRam2013d244;
                iVar6 = iVar6 + 4;
              } while ((int)puVar18 * 4 - iVar6 != 0);
              puVar13 = piRam2013d240;
              if (piRam2013d244 != (uint *)0x0) {
                uVar26 = (int)puVar18 - 1;
                puVar33 = (uint *)piRam2013d244[1];
                if ((uVar26 & (uint)puVar18) == 0) goto LAB_0c8a37ba;
                if (puVar18 <= puVar33) {
                  puVar33 = (uint *)((int)puVar33 - (int)puVar18 * ((uint)puVar33 / (uint)puVar18));
                }
                piRam2013d23c[(int)puVar33] = (uint)&piRam2013d244;
                puVar5 = (uint *)*puVar7;
                while (puVar20 = puVar5, puVar13 = piRam2013d240, puVar20 != (uint *)0x0) {
                  puVar13 = (uint *)puVar20[1];
                  if (puVar18 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18)
                                      );
                  }
                  if (puVar13 != puVar33) {
                    if (piRam2013d23c[(int)puVar13] == 0) {
                      piRam2013d23c[(int)puVar13] = (uint)puVar7;
                    }
                    else {
                      *puVar7 = *puVar20;
                      *puVar20 = *(uint *)piRam2013d23c[(int)puVar13];
                      *(uint **)piRam2013d23c[(int)puVar13] = puVar20;
                      puVar20 = puVar7;
                      puVar13 = puVar33;
                    }
                  }
                  puVar33 = puVar13;
                  puVar7 = puVar20;
                  puVar5 = (uint *)*puVar20;
                }
              }
            }
LAB_0c8a20a6:
            puVar27 = (uint *)((int)puVar13 + -1);
            puVar20 = (uint *)puVar35[1];
            uVar26 = (uint)puVar13 & (uint)puVar27;
            puVar22 = piRam2013d23c;
            goto LAB_0c8a20b4;
          }
          puVar33 = (uint *)FUN_0c14b6ec(puVar33);
          if (puVar5 < puVar33) {
LAB_0c8a2f52:
            bVar30 = puVar13 <= puVar33;
            puVar18 = puVar33;
            puVar13 = piRam2013d240;
            if (bVar30) goto LAB_0c8a20a6;
LAB_0c8a2f58:
            cVar29 = (uint *)0x3fffffff < puVar18;
            if ((bool)cVar29) goto LAB_0c8a3830;
            goto LAB_0c8a2f60;
          }
LAB_0c8a2b50:
          puVar33 = piRam2013d23c;
          if (puVar5 != (uint *)0x0) goto LAB_0c8a2f58;
          bVar30 = piRam2013d23c != (uint *)0x0;
          puVar22 = piRam2013d23c;
          piRam2013d23c = puVar5;
          if (bVar30) {
            FUN_0c688864(puVar33,(int)piRam2013d240 << 2);
            puVar22 = piRam2013d23c;
          }
          puVar13 = (uint *)0x0;
          puVar27 = (uint *)0xffffffff;
          puVar20 = (uint *)puVar35[1];
          piRam2013d240 = puVar5;
LAB_0c8a2b74:
          puVar20 = (uint *)((uint)puVar20 & (uint)puVar27);
          puVar33 = (uint *)puVar22[(int)puVar20];
          uVar26 = 0;
          if (puVar33 != (uint *)0x0) goto LAB_0c8a20d2;
LAB_0c8a2b86:
          *puVar35 = (uint)piRam2013d244;
          piRam2013d244 = puVar35;
          piRam2013d23c[(int)puVar20] = (uint)&piRam2013d244;
          if (*puVar35 != 0) {
            puVar33 = *(uint **)(*puVar35 + 4);
            if (uVar26 == 0) {
              puVar33 = (uint *)((uint)puVar33 & (uint)puVar27);
            }
            else if (puVar13 <= puVar33) {
              puVar33 = (uint *)((int)puVar33 - (int)puVar13 * ((uint)puVar33 / (uint)puVar13));
            }
            piRam2013d23c[(int)puVar33] = (uint)puVar35;
          }
        }
        uRam2013d248 = uRam2013d248 + 1;
LAB_0c8a20e2:
        if (puVar25 != (uint *)0x0) {
          bVar1 = (byte)puVar25[2];
          puVar33 = (uint *)*puVar25;
          while( true ) {
            puVar18 = puVar33;
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar25[4],puVar25[2] & 0xfffffffe);
              FUN_0c688864(puVar25,0x1c);
            }
            else {
              FUN_0c688864(puVar25,0x1c);
            }
            if (puVar18 == (uint *)0x0) break;
            bVar1 = (byte)puVar18[2];
            puVar33 = (uint *)*puVar18;
            puVar25 = puVar18;
          }
        }
      }
LAB_0c8a23f8:
      if ((int)auStack_a8 << 0x1f < 0) {
        FUN_0c688864(uStack_a0,(uint)auStack_a8 & 0xfffffffe);
        if ((int)(uRam2013d230 << 0x1f) < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
        uStack_7c = uRam2013d230;
        puStack_78 = piRam2013d234;
        puStack_74 = puRam2013d238;
      }
      else {
        if (-1 < (int)(uRam2013d230 << 0x1f)) goto LAB_0c8a240c;
LAB_0c8a34da:
        puVar4 = puRam2013d238;
        puVar33 = piRam2013d234;
        if (piRam2013d234 < (uint *)0xb) {
          uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)piRam2013d234 << 1));
          puVar9 = (undefined *)((int)&uStack_7c + 1);
        }
        else {
          cVar29 = (uint *)0xffffffee < piRam2013d234;
          puVar5 = &uRam2013d230;
          puVar18 = piRam2013d234;
          if ((uint *)0xffffffef < piRam2013d234) goto LAB_0c8a3830;
          puVar18 = piRam2013d234 + 4;
          puVar9 = (undefined *)FUN_0c689664((uint)puVar18 & 0xfffffff0);
          uStack_7c = (uint)puVar18 & 0xfffffff0 | 1;
          puStack_78 = puVar33;
          puStack_74 = puVar9;
        }
        func_0x0c4c7d80(puVar9,puVar4,(int)puVar33 + 1);
      }
      uVar8 = FUN_0c8cb898();
      FUN_0c8a0364(&uStack_7c,&piRam2013d250,uVar8);
      puVar33 = piRam2013d234;
      puVar4 = puRam2013d238;
      if ((int)(uStack_7c << 0x1f) < 0) {
        FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
        puVar33 = piRam2013d234;
        puVar4 = puRam2013d238;
      }
      piRam2013d234 = puVar33;
      puRam2013d238 = puVar4;
      uVar26 = uRam2013d230;
      if ((int)(uRam2013d230 << 0x1f) < 0) {
        if (puVar33 < (uint *)0xb) {
          uStack_7c._1_3_ = (undefined3)(uStack_7c >> 8);
          uStack_7c = CONCAT31(uStack_7c._1_3_,(char)((int)puVar33 << 1));
          puVar9 = (undefined *)((int)&uStack_7c + 1);
        }
        else {
          cVar29 = (uint *)0xffffffee < puVar33;
          puVar5 = &uRam2013d230;
          puVar18 = &uStack_7c;
          if ((uint *)0xffffffef < puVar33) {
LAB_0c8a3830:
            uVar8 = 0xc8a3835;
            iVar10 = heapcheck();
            iVar2 = iRam0000001f;
            piVar19 = piRam0000001b;
            uVar26 = uRam00000017;
            iVar6 = iRam00000013;
            if (cVar29 == '\0') {
              uStack_d4 = uVar8;
              puStack_d8 = auStack_d0;
              puStack_dc = puVar18;
              puStack_e0 = puVar5;
              uStack_e4 = uRam00000023;
              uRam00000023 = 0x3f800000;
              iRam00000013 = 0;
              iRam0000001f = 0;
              iStack_f4 = iVar6;
              uStack_f0 = uRam00000017;
              uRam00000017 = 0;
              piStack_ec = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_e8 = iVar2;
              if (iVar2 != 0) {
                uVar17 = piVar19[1];
                if ((uVar26 & uVar26 - 1) == 0) {
                  uVar17 = uVar17 & uVar26 - 1;
                }
                else if (uVar26 <= uVar17) {
                  uVar17 = uVar17 - uVar26 * (uVar17 / uVar26);
                }
                *(int ***)(iVar6 + uVar17 * 4) = &piStack_ec;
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
              if (piVar19 != (int *)0x0) {
                bVar1 = *(byte *)(piVar19 + 5);
                piVar28 = (int *)*piVar19;
                while( true ) {
                  piVar23 = piVar28;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                    FUN_0c688864(piVar19,0x24);
                  }
                  else {
                    FUN_0c688864(piVar19,0x24);
                  }
                  if (piVar23 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar23 + 5);
                  piVar28 = (int *)*piVar23;
                  piVar19 = piVar23;
                }
              }
              iVar10 = iStack_f4;
              puVar24 = auStack_f8;
              iStack_f4 = 0;
              if (iVar10 == 0) {
                return;
              }
            }
            FUN_0c688864(iVar10,*(int *)(puVar24 + 8) << 2);
            return;
          }
          puVar9 = (undefined *)FUN_0c689664((uint)(puVar33 + 4) & 0xfffffff0);
          uStack_7c = (uint)(puVar33 + 4) & 0xfffffff0 | 1;
          puStack_78 = puVar33;
          puStack_74 = puVar9;
        }
        func_0x0c4c7d80(puVar9,puVar4,(int)puVar33 + 1);
        uVar26 = uStack_7c;
        puVar33 = puStack_78;
        puVar4 = puStack_74;
      }
      puStack_74 = puVar4;
      puStack_78 = puVar33;
      uStack_7c = uVar26;
      uVar8 = FUN_0c8cb8ac();
      FUN_0c8a0f28(&uStack_7c,&piRam2013d23c,uVar8);
      if (-1 < (int)(uStack_7c << 0x1f)) {
        return;
      }
      FUN_0c688864(puStack_74,uStack_7c & 0xfffffffe);
      return;
    }
  }
  puStack_bc = &uStack_7c;
LAB_0c8a213c:
  puVar33 = puStack_bc + 7;
  puVar18 = (uint *)*puStack_bc;
  puVar5 = piRam2013d254;
  do {
    puVar7 = puVar5;
    piRam2013d254 = puVar5;
    if (puVar5 != (uint *)0x0) {
      uVar26 = (int)puVar5 - 1;
      if (((uint)puVar5 & uVar26) == 0) {
        puVar25 = (uint *)((uint)puVar18 & uVar26);
      }
      else {
        puVar25 = puVar18;
        if (puVar5 <= puVar18) {
          puVar25 = (uint *)((int)puVar18 - (int)puVar5 * ((uint)puVar18 / (uint)puVar5));
        }
      }
      puVar7 = (uint *)((int)puVar25 << 2);
      if (((int *)piRam2013d250[(int)puVar25] != (int *)0x0) &&
         (piVar19 = *(int **)piRam2013d250[(int)puVar25], piVar19 != (int *)0x0)) {
        if (((uint)puVar5 & uVar26) == 0) {
          do {
            if (puVar18 == (uint *)piVar19[1]) {
              if (puVar18 == (uint *)piVar19[2]) goto joined_r0x0c8a2276;
            }
            else if (puVar25 != (uint *)((uint)piVar19[1] & uVar26)) break;
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
        else {
          do {
            puVar13 = (uint *)piVar19[1];
            if (puVar18 == puVar13) {
              if (puVar18 == (uint *)piVar19[2]) goto joined_r0x0c8a2276;
            }
            else {
              if (puVar5 <= puVar13) {
                puVar13 = (uint *)((int)puVar13 - (int)puVar5 * ((uint)puVar13 / (uint)puVar5));
              }
              if (puVar25 != puVar13) break;
            }
            piVar19 = (int *)*piVar19;
          } while (piVar19 != (int *)0x0);
        }
      }
    }
    puVar13 = (uint *)FUN_0c689664(0x24);
    puVar25 = puVar13 + 2;
    if (puVar25 != (uint *)0x0) {
      uVar26 = puVar33[-5];
      puVar13[2] = puVar33[-7];
      puVar13[4] = uVar26;
      uVar26 = puVar33[-4];
      puVar13[3] = puVar33[-6];
      if ((int)((uint)(byte)uVar26 << 0x1f) < 0) {
        puVar35 = (uint *)puVar33[-3];
        puStack_bc = (uint *)puVar33[-2];
        if (puVar35 < (uint *)0xb) {
          *(char *)(puVar13 + 5) = (char)((int)puVar35 << 1);
          uVar26 = (int)puVar13 + 0x15;
          puStack_c0 = puVar25;
        }
        else {
          cVar29 = (uint *)0xffffffee < puVar35;
          puStack_c8 = puVar25;
          if ((uint *)0xffffffef < puVar35) goto LAB_0c8a3830;
          puStack_c0 = (uint *)((uint)(puVar35 + 4) & 0xfffffff0);
          puStack_c4 = puVar35;
          uVar26 = FUN_0c689664(puStack_c0);
          puStack_c8[4] = (uint)puStack_c4;
          puStack_c8[5] = uVar26;
          puStack_c8[3] = (uint)puStack_c0 | 1;
          puVar35 = puStack_c4;
          puStack_c0 = puStack_c8;
        }
        func_0x0c4c7d80(uVar26,puStack_bc,(int)puVar35 + 1);
        puVar25 = puStack_c0;
      }
      else {
        uVar26 = puVar33[-3];
        uVar17 = puVar33[-2];
        puVar13[5] = puVar33[-4];
        puVar13[6] = uVar26;
        puVar13[7] = uVar17;
      }
      *(char *)(puVar25 + 6) = (char)puVar33[-1];
    }
    fVar31 = fRam2013d260;
    fVar34 = (float)(uRam2013d25c + 1);
    fVar32 = (float)puVar5 * fRam2013d260;
    puVar13[1] = (uint)puVar18;
    *puVar13 = 0;
    if (fVar34 == fVar32 || fVar34 < fVar32 != (NAN(fVar34) || NAN(fVar32))) {
      puVar25 = piRam2013d250;
      if (puVar5 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c8a264e;
      }
LAB_0c8a222c:
      puVar18 = *(uint **)((int)puVar25 + (int)puVar7);
      if (puVar18 != (uint *)0x0) goto LAB_0c8a2236;
LAB_0c8a276e:
      puVar18 = puVar13;
      *puVar13 = (uint)piRam2013d258;
      piRam2013d258 = puVar18;
      *(int ***)((int)puVar25 + (int)puVar7) = &piRam2013d258;
      if (*puVar13 != 0) {
        puVar18 = *(uint **)(*puVar13 + 4);
        if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar5 - 1U);
        }
        else if (puVar5 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar5 * ((uint)puVar18 / (uint)puVar5));
        }
        piRam2013d250[(int)puVar18] = (uint)puVar13;
      }
    }
    else {
      puVar7 = (uint *)((int)puVar5 * 2);
      if (puVar5 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c8a264e:
      fVar31 = (float)FPRoundInt(fVar34 / fVar31,0x20,1,0);
      puVar35 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
      if (puVar35 < puVar7) {
        puVar35 = puVar7;
      }
      if (puVar35 == (uint *)0x1) {
        if ((uint *)0x1 < piRam2013d254) {
          puVar35 = (uint *)0x2;
          goto LAB_0c8a294a;
        }
        puVar7 = (uint *)FUN_0c689664(8);
        if (piRam2013d250 != (uint *)0x0) {
          puVar35 = (uint *)0x2;
          puVar5 = piRam2013d250;
          piRam2013d250 = puVar7;
          goto LAB_0c8a269c;
        }
        piRam2013d250 = puVar7;
        *puVar7 = 0;
        puVar35 = (uint *)0x2;
        piRam2013d254 = (uint *)0x2;
LAB_0c8a26ba:
        iVar6 = 4;
        do {
          *(undefined4 *)((int)piRam2013d250 + iVar6) = 0;
          puVar7 = piRam2013d258;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar35 * 4);
        if (piRam2013d258 != (uint *)0x0) {
          uVar26 = (int)puVar35 - 1;
          puVar5 = (uint *)piRam2013d258[1];
          if ((uVar26 & (uint)puVar35) != 0) {
            if (puVar35 <= puVar5) {
              puVar5 = (uint *)((int)puVar5 - (int)puVar35 * ((uint)puVar5 / (uint)puVar35));
            }
            piRam2013d250[(int)puVar5] = (uint)&piRam2013d258;
            puVar25 = (uint *)*puVar7;
joined_r0x0c8a26f8:
            if (puVar25 != (uint *)0x0) {
              do {
                puVar20 = (uint *)puVar25[1];
                if (puVar35 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar35 * ((uint)puVar20 / (uint)puVar35));
                }
                if (puVar20 != puVar5) {
                  if (piRam2013d250[(int)puVar20] != 0) goto code_r0x0c8a270a;
                  piRam2013d250[(int)puVar20] = (uint)puVar7;
                }
                puVar22 = (uint *)*puVar25;
                puVar5 = puVar20;
                puVar7 = puVar25;
                puVar25 = puVar22;
                if (puVar22 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c8a274a;
          }
LAB_0c8a2d44:
          puVar7 = piRam2013d258;
          piRam2013d250[(uint)puVar5 & uVar26] = (uint)&piRam2013d258;
          uVar17 = (uint)puVar5 & uVar26;
          puVar5 = (uint *)*puVar7;
          while (puVar25 = puVar5, puVar25 != (uint *)0x0) {
            uVar11 = puVar25[1] & uVar26;
            if (uVar11 != uVar17) {
              if (piRam2013d250[uVar11] == 0) {
                piRam2013d250[uVar11] = (uint)puVar7;
              }
              else {
                *puVar7 = *puVar25;
                *puVar25 = *(uint *)piRam2013d250[uVar11];
                *(uint **)piRam2013d250[uVar11] = puVar25;
                uVar11 = uVar17;
                puVar25 = puVar7;
              }
            }
            uVar17 = uVar11;
            puVar7 = puVar25;
            puVar5 = (uint *)*puVar25;
          }
        }
      }
      else {
        if (((int)puVar35 - 1U & (uint)puVar35) != 0) {
          puVar35 = (uint *)FUN_0c14b6ec(puVar35);
        }
        if (piRam2013d254 < puVar35) {
          cVar29 = (uint *)0x3fffffff < puVar35;
          puVar5 = piRam2013d254;
          if ((bool)cVar29) goto LAB_0c8a3830;
          puVar7 = (uint *)FUN_0c689664((int)puVar35 << 2);
          bVar30 = piRam2013d250 != (uint *)0x0;
          puVar5 = piRam2013d250;
          piRam2013d250 = puVar7;
          if (bVar30) {
LAB_0c8a269c:
            FUN_0c688864(puVar5,(int)piRam2013d254 << 2);
          }
          piRam2013d254 = puVar35;
          *piRam2013d250 = 0;
          if (puVar35 != (uint *)0x1) goto LAB_0c8a26ba;
          if (piRam2013d258 != (uint *)0x0) {
            uVar26 = 0;
            puVar5 = (uint *)piRam2013d258[1];
            goto LAB_0c8a2d44;
          }
        }
        else {
LAB_0c8a294a:
          puVar5 = piRam2013d254;
          if (puVar35 < piRam2013d254) {
            fVar31 = (float)FPRoundInt((float)uRam2013d25c / fRam2013d260,0x20,1,0);
            puVar7 = (uint *)((uint)(0.0 < fVar31) * (int)fVar31);
            if ((piRam2013d254 < (uint *)0x3) ||
               (((int)piRam2013d254 - 1U & (uint)piRam2013d254) != 0)) {
              puVar7 = (uint *)FUN_0c14b6ec();
              if (puVar35 < puVar7) {
LAB_0c8a2a78:
                puVar35 = puVar7;
                if (puVar5 <= puVar7) goto LAB_0c8a274a;
              }
              else {
LAB_0c8a2ee0:
                puVar7 = piRam2013d250;
                if (puVar35 == (uint *)0x0) {
                  if (piRam2013d250 == (uint *)0x0) {
                    puVar25 = (uint *)0x0;
                    piRam2013d250 = puVar35;
                  }
                  else {
                    piRam2013d250 = puVar35;
                    FUN_0c688864(puVar7,(int)piRam2013d254 << 2);
                    puVar25 = piRam2013d250;
                  }
                  puVar5 = (uint *)0x0;
                  puVar7 = (uint *)((int)puVar18 << 2);
                  piRam2013d254 = puVar35;
                  goto LAB_0c8a222c;
                }
              }
LAB_0c8a2990:
              cVar29 = (uint *)0x3fffffff < puVar35;
              if ((bool)cVar29) goto LAB_0c8a3830;
            }
            else {
              if ((uint *)0x1 < puVar7) {
                puVar7 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                if (puVar35 < puVar7) goto LAB_0c8a2a78;
                goto LAB_0c8a2990;
              }
              if (puVar7 <= puVar35) goto LAB_0c8a2ee0;
              puVar35 = (uint *)0x1;
            }
            puStack_bc = puVar35;
            puVar5 = (uint *)FUN_0c689664((int)puVar35 * 4);
            puVar7 = piRam2013d250;
            bVar30 = piRam2013d250 != (uint *)0x0;
            piRam2013d250 = puVar5;
            if (bVar30) {
              FUN_0c688864(puVar7,(int)piRam2013d254 << 2);
            }
            uVar26 = 0;
            piRam2013d254 = puStack_bc;
            *piRam2013d250 = 0;
            if (puStack_bc == (uint *)0x1) {
              if (piRam2013d258 != (uint *)0x0) {
                puVar7 = (uint *)piRam2013d258[1];
                goto LAB_0c8a36d8;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)((int)piRam2013d250 + iVar6) = 0;
                puVar5 = piRam2013d258;
                iVar6 = iVar6 + 4;
              } while ((int)puVar35 * 4 - iVar6 != 0);
              if (piRam2013d258 != (uint *)0x0) {
                uVar26 = (int)puStack_bc - 1;
                puVar7 = (uint *)piRam2013d258[1];
                if ((uVar26 & (uint)puStack_bc) != 0) {
                  if (puStack_bc <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 -
                                     (int)puStack_bc * ((uint)puVar7 / (uint)puStack_bc));
                  }
                  piRam2013d250[(int)puVar7] = (uint)&piRam2013d258;
                  puVar25 = (uint *)*puVar5;
joined_r0x0c8a2a14:
                  if (puVar25 != (uint *)0x0) {
                    do {
                      puVar35 = (uint *)puVar25[1];
                      if (puStack_bc <= puVar35) {
                        puVar35 = (uint *)((int)puVar35 -
                                          (int)puStack_bc * ((uint)puVar35 / (uint)puStack_bc));
                      }
                      if (puVar35 != puVar7) {
                        if (piRam2013d250[(int)puVar35] != 0) goto code_r0x0c8a2a2c;
                        piRam2013d250[(int)puVar35] = (uint)puVar5;
                      }
                      puVar20 = (uint *)*puVar25;
                      puVar5 = puVar25;
                      puVar25 = puVar20;
                      puVar7 = puVar35;
                      if (puVar20 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8a274a;
                }
LAB_0c8a36d8:
                puVar5 = piRam2013d258;
                piRam2013d250[(uint)puVar7 & uVar26] = (uint)&piRam2013d258;
                uVar17 = (uint)puVar7 & uVar26;
                puVar7 = (uint *)*puVar5;
                while (puVar25 = puVar7, puVar25 != (uint *)0x0) {
                  uVar11 = puVar25[1] & uVar26;
                  if (uVar11 != uVar17) {
                    if (piRam2013d250[uVar11] == 0) {
                      piRam2013d250[uVar11] = (uint)puVar5;
                    }
                    else {
                      *puVar5 = *puVar25;
                      *puVar25 = *(uint *)piRam2013d250[uVar11];
                      *(uint **)piRam2013d250[uVar11] = puVar25;
                      puVar25 = puVar5;
                      uVar11 = uVar17;
                    }
                  }
                  uVar17 = uVar11;
                  puVar5 = puVar25;
                  puVar7 = (uint *)*puVar25;
                }
              }
            }
          }
        }
      }
LAB_0c8a274a:
      puVar5 = piRam2013d254;
      puVar25 = piRam2013d250;
      if (((int)piRam2013d254 - 1U & (uint)piRam2013d254) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (int)piRam2013d254 - 1U);
LAB_0c8a2804:
        puVar7 = (uint *)((int)puVar18 << 2);
        goto LAB_0c8a222c;
      }
      if (puVar18 < piRam2013d254) goto LAB_0c8a2804;
      iVar6 = (int)puVar18 - (int)piRam2013d254 * ((uint)puVar18 / (uint)piRam2013d254);
      puVar7 = (uint *)(iVar6 * 4);
      puVar18 = (uint *)piRam2013d250[iVar6];
      if (puVar18 == (uint *)0x0) goto LAB_0c8a276e;
LAB_0c8a2236:
      *puVar13 = *puVar18;
      *puVar18 = (uint)puVar13;
    }
    uRam2013d25c = uRam2013d25c + 1;
joined_r0x0c8a2276:
    if (puVar33 == &uStack_28) goto LAB_0c8a1dde;
    puVar33 = puVar33 + 7;
    puVar18 = (uint *)puVar33[-7];
    puVar5 = piRam2013d254;
  } while( true );
code_r0x0c8a30d8:
  *puVar5 = *puVar35;
  *puVar35 = *(uint *)piRam2013d250[(int)puVar20];
  *(uint **)piRam2013d250[(int)puVar20] = puVar35;
  puVar35 = (uint *)*puVar5;
  goto joined_r0x0c8a30c6;
code_r0x0c8a2a2c:
  *puVar5 = *puVar25;
  *puVar25 = *(uint *)piRam2013d250[(int)puVar35];
  *(uint **)piRam2013d250[(int)puVar35] = puVar25;
  puVar25 = (uint *)*puVar5;
  goto joined_r0x0c8a2a14;
code_r0x0c8a270a:
  *puVar7 = *puVar25;
  *puVar25 = *(uint *)piRam2013d250[(int)puVar20];
  *(uint **)piRam2013d250[(int)puVar20] = puVar25;
  puVar25 = (uint *)*puVar7;
  goto joined_r0x0c8a26f8;
code_r0x0c8a25b0:
  *puVar33 = *puVar35;
  *puVar35 = *(uint *)piRam2013d23c[(int)puVar20];
  *(uint **)piRam2013d23c[(int)puVar20] = puVar35;
  puVar13 = (uint *)*puVar33;
  goto joined_r0x0c8a25a0;
code_r0x0c8a206c:
  *puVar33 = *puVar20;
  *puVar20 = *(uint *)piRam2013d23c[(int)puVar22];
  *(uint **)piRam2013d23c[(int)puVar22] = puVar20;
  puVar7 = (uint *)*puVar33;
  goto joined_r0x0c8a2048;
}


