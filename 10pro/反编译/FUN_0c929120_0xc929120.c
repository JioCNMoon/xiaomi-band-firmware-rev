// FUN_0c929120 @ 0xc929120  (thumb)

/* WARNING: Instruction at (ram,0x0c92ab94) overlaps instruction at (ram,0x0c92ab92)
    */

void FUN_0c929120(void)

{
  byte bVar1;
  uint **ppuVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint *puVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  uint *puVar24;
  bool bVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint *puVar30;
  undefined8 uVar31;
  int *piStack_114;
  int iStack_110;
  undefined4 uStack_10c;
  uint *puStack_108;
  uint *puStack_104;
  undefined1 *puStack_100;
  uint *puStack_fc;
  uint *puStack_f8;
  uint *puStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  uint *puStack_e8;
  uint *puStack_e4;
  uint uStack_e0;
  undefined1 uStack_dc;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 uStack_d0;
  undefined2 uStack_cf;
  undefined1 uStack_cd;
  uint *puStack_cc;
  uint uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint *puStack_a0;
  uint uStack_98;
  undefined *puStack_94;
  undefined *puStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  uint uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  uint *puStack_5c;
  undefined *puStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  uint uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar20 = puRam2013d780;
  puVar8 = (uint *)0x0;
  puVar6 = (uint *)0x2;
  puStack_94 = &UNK_0c9e76f9;
  puVar22 = (uint *)0x2013d77c;
  puStack_90 = &UNK_0c9e7579;
  uStack_8c = 0;
  puStack_78 = &UNK_0c9e7689;
  uStack_80 = 2;
  puStack_74 = &UNK_0c9e759d;
  uStack_98 = 0x112;
  uStack_7c = 0x113;
  uStack_70 = 0;
  uStack_64 = 2;
  if (puRam2013d780 != (uint *)0x0) {
    do {
      puVar6 = puRam2013d77c;
      puRam2013d77c[(int)puVar8] = 0;
      puVar21 = puRam2013d784;
      puVar8 = (uint *)((int)puVar8 + 1);
    } while (puVar20 != puVar8);
    puRam2013d784 = (uint *)0x0;
    uRam2013d788 = 0;
    if (puVar21 != (uint *)0x0) {
      puVar8 = &uStack_7c;
      puVar20 = puVar21;
      do {
        puVar19 = puVar20 + 2;
        puVar20[2] = puVar8[-7];
        puVar20[3] = puVar8[-6];
        puVar20[4] = puVar8[-5];
        puStack_e4 = puVar8;
        FUN_0c15daf8(puVar20 + 5,puVar8 + -4);
        puVar3 = (uint *)*puVar19;
        *(char *)(puVar20 + 8) = (char)puVar8[-1];
        puVar16 = (uint *)*puVar20;
        puVar20[1] = (uint)puVar3;
        if (puRam2013d780 == (uint *)0x0) {
          fVar27 = (float)FPRoundInt((float)(uRam2013d788 + 1) / fRam2013d78c,0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar19 < (uint *)0x2) {
            puVar6 = (uint *)FUN_0c689664(8);
            if (puRam2013d77c != (uint *)0x0) {
              puVar19 = (uint *)0x2;
              puVar21 = puRam2013d77c;
              puRam2013d77c = puVar6;
              goto LAB_0c92a2de;
            }
            puVar19 = (uint *)0x2;
            puRam2013d77c = puVar6;
            *puVar6 = 0;
            puRam2013d780 = (uint *)0x2;
LAB_0c92a2fa:
            iVar13 = 4;
            do {
              *(undefined4 *)((int)puRam2013d77c + iVar13) = 0;
              puVar6 = puRam2013d784;
              iVar13 = iVar13 + 4;
            } while (iVar13 != (int)puVar19 * 4);
            if (puRam2013d784 != (uint *)0x0) {
              uVar23 = (int)puVar19 - 1;
              puVar21 = (uint *)puRam2013d784[1];
              if ((uVar23 & (uint)puVar19) != 0) {
                if (puVar19 <= puVar21) {
                  puVar21 = (uint *)((int)puVar21 - (int)puVar19 * ((uint)puVar21 / (uint)puVar19));
                }
                puRam2013d77c[(int)puVar21] = 0x2013d784;
                puVar3 = (uint *)*puVar6;
joined_r0x0c92a338:
                if (puVar3 != (uint *)0x0) {
                  do {
                    puVar10 = (uint *)puVar3[1];
                    if (puVar19 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 -
                                        (int)puVar19 * ((uint)puVar10 / (uint)puVar19));
                    }
                    if (puVar10 != puVar21) {
                      if (puRam2013d77c[(int)puVar10] != 0) goto code_r0x0c92a34a;
                      puRam2013d77c[(int)puVar10] = (uint)puVar6;
                    }
                    puVar30 = (uint *)*puVar3;
                    puVar21 = puVar10;
                    puVar6 = puVar3;
                    puVar3 = puVar30;
                    if (puVar30 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c92a38a;
              }
              goto LAB_0c92a818;
            }
          }
          else {
            if (puVar19 == (uint *)0x0) {
              puVar19 = (uint *)0x1;
            }
            puVar3 = (uint *)((int)puVar19 + -1);
            if (((uint)puVar3 & (uint)puVar19) != 0) goto LAB_0c92a63e;
LAB_0c92a2c4:
            cVar26 = SBORROW4((int)puVar19,0x40000000);
            puVar10 = puRam2013d780;
            if ((uint *)0x3fffffff < puVar19) goto LAB_0c92ac5a;
            puVar6 = (uint *)FUN_0c689664((int)puVar19 << 2);
            bVar25 = puRam2013d77c != (uint *)0x0;
            puVar21 = puRam2013d77c;
            puRam2013d77c = puVar6;
            if (bVar25) {
LAB_0c92a2de:
              FUN_0c688864(puVar21,(int)puRam2013d780 << 2);
            }
            puRam2013d780 = puVar19;
            *puRam2013d77c = 0;
            if (puVar19 != (uint *)0x1) goto LAB_0c92a2fa;
            if (puRam2013d784 == (uint *)0x0) goto LAB_0c92a38a;
            uVar23 = 0;
            puVar21 = (uint *)puRam2013d784[1];
LAB_0c92a818:
            puVar6 = puRam2013d784;
            puRam2013d77c[(uint)puVar21 & uVar23] = 0x2013d784;
            uVar7 = (uint)puVar21 & uVar23;
            puVar21 = (uint *)*puVar6;
            while (puVar3 = puVar21, puVar3 != (uint *)0x0) {
              uVar14 = puVar3[1] & uVar23;
              if (uVar14 != uVar7) {
                if (puRam2013d77c[uVar14] == 0) {
                  puRam2013d77c[uVar14] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar3;
                  *puVar3 = *(uint *)puRam2013d77c[uVar14];
                  *(uint **)puRam2013d77c[uVar14] = puVar3;
                  uVar14 = uVar7;
                  puVar3 = puVar6;
                }
              }
              uVar7 = uVar14;
              puVar6 = puVar3;
              puVar21 = (uint *)*puVar3;
            }
          }
LAB_0c92a38a:
          uVar23 = (int)puRam2013d780 - 1;
          puVar3 = (uint *)puVar20[1];
          puVar6 = (uint *)((uint)puRam2013d780 & uVar23);
LAB_0c92a39a:
          puVar30 = puRam2013d780;
          puVar21 = puRam2013d77c;
          if (puVar6 == (uint *)0x0) goto LAB_0c92a4b0;
          if (puRam2013d780 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 -
                             (int)puRam2013d780 * ((uint)puVar3 / (uint)puRam2013d780));
          }
          puVar15 = (undefined4 *)puRam2013d77c[(int)puVar3];
          if (puVar15 == (undefined4 *)0x0) goto LAB_0c92a4c0;
LAB_0c92a3b6:
          puVar10 = (uint *)*puVar15;
          *puVar20 = (uint)puVar10;
          *puVar15 = puVar20;
        }
        else {
          uVar23 = (int)puRam2013d780 - 1;
          puVar6 = (uint *)((uint)puRam2013d780 & uVar23);
          puVar21 = puRam2013d77c;
          if (puVar6 == (uint *)0x0) {
            puStack_e8 = (uint *)((uint)puVar3 & uVar23);
LAB_0c9291e2:
            piVar9 = (int *)puRam2013d77c[(int)puStack_e8];
            if (piVar9 == (int *)0x0) goto LAB_0c92a596;
LAB_0c9291f0:
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c92a596;
            if (puVar6 == (uint *)0x0) {
              do {
                while (puVar3 != (uint *)piVar9[1]) {
                  if ((puStack_e8 != (uint *)(uVar23 & (uint)piVar9[1])) ||
                     (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c92a6a4;
                }
                puVar10 = (uint *)piVar9[2];
                puVar21 = (uint *)0x0;
                puVar30 = puStack_e8;
                if (puVar10 == (uint *)*puVar19) goto LAB_0c929230;
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
LAB_0c92a6a4:
              puVar21 = (uint *)0x0;
              puVar30 = puStack_e8;
            }
            else {
              do {
                puVar10 = (uint *)piVar9[1];
                puVar30 = puVar6;
                if (puVar3 == puVar10) {
                  puVar10 = (uint *)*puVar19;
                  if (puVar10 == (uint *)piVar9[2]) goto LAB_0c929230;
                }
                else {
                  if (puRam2013d780 <= puVar10) {
                    puVar21 = (uint *)((uint)puVar10 / (uint)puRam2013d780);
                    puVar10 = (uint *)((int)puVar10 - (int)puRam2013d780 * (int)puVar21);
                  }
                  if (puStack_e8 != puVar10) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            puStack_e8 = puVar30;
            fVar28 = (float)(uRam2013d788 + 1);
            fVar27 = (float)puRam2013d780 * fRam2013d78c;
            if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
            goto LAB_0c92a40a;
            puVar6 = (uint *)((uint)puRam2013d780 & uVar23);
            goto LAB_0c92a39a;
          }
          puStack_e8 = puVar3;
          if (puVar3 < puRam2013d780) goto LAB_0c9291e2;
          puStack_e8 = (uint *)((int)puVar3 -
                               (int)puRam2013d780 * ((uint)puVar3 / (uint)puRam2013d780));
          piVar9 = (int *)puRam2013d77c[(int)puStack_e8];
          if (piVar9 != (int *)0x0) goto LAB_0c9291f0;
LAB_0c92a596:
          fVar28 = (float)(uRam2013d788 + 1);
          if (-1 < (int)((uint)((float)puRam2013d780 * fRam2013d78c < fVar28) << 0x1f))
          goto LAB_0c92a39a;
LAB_0c92a40a:
          puVar10 = (uint *)((int)puRam2013d780 * 2);
          if (puRam2013d780 < (uint *)0x3) {
            fVar27 = (float)FPRoundInt(fVar28 / fRam2013d78c,0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar19 < (uint *)((int)puVar10 + 1)) {
              puVar19 = (uint *)((int)puVar10 + 1);
            }
            puVar3 = (uint *)((int)puVar19 + -1);
            if (((uint)puVar3 & (uint)puVar19) == 0) goto LAB_0c92a2c4;
LAB_0c92a63e:
            puVar19 = (uint *)FUN_0c14b6ec(puVar19);
LAB_0c92a43e:
            if (puRam2013d780 < puVar19) goto LAB_0c92a2c4;
            if (puVar19 < puRam2013d780) goto LAB_0c92a446;
            goto LAB_0c92a38a;
          }
          fVar27 = (float)FPRoundInt(fVar28 / fRam2013d78c,0x20,1,0);
          puVar3 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar6 != (uint *)0x0) {
            puVar10 = (uint *)((int)puVar10 + 1);
          }
          puVar19 = puVar10;
          if (puVar10 < puVar3) {
            puVar19 = puVar3;
          }
          if (puVar19 != (uint *)0x1) {
            puVar3 = (uint *)((int)puVar19 + -1);
            if (((uint)puVar3 & (uint)puVar19) != 0) goto LAB_0c92a63e;
            goto LAB_0c92a43e;
          }
          puVar19 = (uint *)0x2;
LAB_0c92a446:
          puVar10 = puRam2013d780;
          fVar27 = (float)FPRoundInt((float)uRam2013d788 / fRam2013d78c,0x20,1,0);
          puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          puVar21 = puVar19;
          if (((uint *)0x2 < puRam2013d780) &&
             (puVar3 = (uint *)((int)puRam2013d780 + -1), ((uint)puVar3 & (uint)puRam2013d780) == 0)
             ) {
            if ((uint *)0x1 < puVar30) {
              puVar3 = (uint *)(0x20 - LZCOUNT((int)puVar30 + -1));
              puVar30 = (uint *)(1 << ((uint)puVar3 & 0xff));
              if (puVar19 < puVar30) goto LAB_0c92a6ca;
              goto LAB_0c92a6d0;
            }
            if (puVar30 <= puVar19) goto LAB_0c92a47c;
            puVar21 = (uint *)0x1;
LAB_0c92a6d8:
            puVar3 = (uint *)FUN_0c689664((int)puVar21 * 4);
            puVar6 = puRam2013d77c;
            bVar25 = puRam2013d77c != (uint *)0x0;
            puRam2013d77c = puVar3;
            if (bVar25) {
              FUN_0c688864(puVar6,(int)puRam2013d780 << 2);
            }
            uVar23 = 0;
            puRam2013d780 = puVar21;
            *puRam2013d77c = 0;
            if (puVar21 == (uint *)0x1) {
              if (puRam2013d784 != (uint *)0x0) {
                puVar6 = (uint *)puRam2013d784[1];
LAB_0c92abdc:
                puVar21 = puRam2013d784;
                puRam2013d77c[(uint)puVar6 & uVar23] = 0x2013d784;
                uVar7 = (uint)puVar6 & uVar23;
                puVar6 = (uint *)*puVar21;
                while (puVar3 = puVar6, puVar3 != (uint *)0x0) {
                  uVar14 = puVar3[1] & uVar23;
                  if (uVar14 != uVar7) {
                    if (puRam2013d77c[uVar14] == 0) {
                      puRam2013d77c[uVar14] = (uint)puVar21;
                    }
                    else {
                      *puVar21 = *puVar3;
                      *puVar3 = *(uint *)puRam2013d77c[uVar14];
                      *(uint **)puRam2013d77c[uVar14] = puVar3;
                      uVar14 = uVar7;
                      puVar3 = puVar21;
                    }
                  }
                  uVar7 = uVar14;
                  puVar21 = puVar3;
                  puVar6 = (uint *)*puVar3;
                }
              }
            }
            else {
              iVar13 = 4;
              do {
                *(undefined4 *)((int)puRam2013d77c + iVar13) = 0;
                puVar3 = puRam2013d784;
                iVar13 = iVar13 + 4;
              } while ((int)puVar21 * 4 != iVar13);
              if (puRam2013d784 != (uint *)0x0) {
                uVar23 = (int)puVar21 - 1;
                puVar6 = (uint *)puRam2013d784[1];
                if ((uVar23 & (uint)puVar21) == 0) goto LAB_0c92abdc;
                if (puVar21 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar21 * ((uint)puVar6 / (uint)puVar21));
                }
                puRam2013d77c[(int)puVar6] = 0x2013d784;
LAB_0c92a746:
                puVar10 = puVar3;
                puVar19 = puVar6;
                puVar3 = (uint *)*puVar10;
                if (puVar3 != (uint *)0x0) {
                  while( true ) {
                    puVar6 = (uint *)puVar3[1];
                    if (puVar21 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 - (int)puVar21 * ((uint)puVar6 / (uint)puVar21))
                      ;
                    }
                    if (puVar6 == puVar19) goto LAB_0c92a746;
                    if (puRam2013d77c[(int)puVar6] == 0) break;
                    *puVar10 = *puVar3;
                    *puVar3 = *(uint *)puRam2013d77c[(int)puVar6];
                    *(uint **)puRam2013d77c[(int)puVar6] = puVar3;
                    puVar3 = (uint *)*puVar10;
                    if (puVar3 == (uint *)0x0) goto LAB_0c92a38a;
                  }
                  puRam2013d77c[(int)puVar6] = (uint)puVar10;
                  goto LAB_0c92a746;
                }
              }
            }
            goto LAB_0c92a38a;
          }
          puVar30 = (uint *)FUN_0c14b6ec();
          if (puVar19 < puVar30) {
LAB_0c92a6ca:
            puVar21 = puVar30;
            if (puVar10 <= puVar30) goto LAB_0c92a38a;
LAB_0c92a6d0:
            cVar26 = SBORROW4((int)puVar21,0x40000000);
            if ((uint *)0x3fffffff < puVar21) goto LAB_0c92ac5a;
            goto LAB_0c92a6d8;
          }
LAB_0c92a47c:
          puVar30 = puRam2013d77c;
          if (puVar19 != (uint *)0x0) goto LAB_0c92a6d0;
          if (puRam2013d77c == (uint *)0x0) {
            puVar21 = (uint *)0x0;
            puRam2013d77c = puVar19;
          }
          else {
            puRam2013d77c = puVar19;
            FUN_0c688864(puVar30,(int)puRam2013d780 << 2);
            puVar21 = puRam2013d77c;
          }
          uVar23 = 0xffffffff;
          puVar3 = (uint *)puVar20[1];
          puVar30 = (uint *)0x0;
          puRam2013d780 = puVar19;
LAB_0c92a4b0:
          puVar3 = (uint *)((uint)puVar3 & uVar23);
          puVar15 = (undefined4 *)puVar21[(int)puVar3];
          puVar6 = (uint *)0x0;
          if (puVar15 != (undefined4 *)0x0) goto LAB_0c92a3b6;
LAB_0c92a4c0:
          *puVar20 = (uint)puRam2013d784;
          puRam2013d784 = puVar20;
          puRam2013d77c[(int)puVar3] = 0x2013d784;
          puVar3 = puRam2013d77c;
          puVar10 = puVar6;
          if (*puVar20 != 0) {
            puVar19 = *(uint **)(*puVar20 + 4);
            if (puVar6 == (uint *)0x0) {
              puVar19 = (uint *)((uint)puVar19 & uVar23);
            }
            else if (puVar30 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar30 * ((uint)puVar19 / (uint)puVar30));
            }
            puRam2013d77c[(int)puVar19] = (uint)puVar20;
            puVar10 = puVar3;
          }
        }
        uRam2013d788 = uRam2013d788 + 1;
        puVar30 = puStack_e8;
LAB_0c929230:
        puStack_e8 = puVar30;
        if (puVar16 == (uint *)0x0) goto LAB_0c92927c;
        puVar8 = puVar8 + 7;
        puVar6 = puVar10;
        puVar20 = puVar16;
      } while (puVar8 != &uStack_44);
      bVar1 = (byte)puVar16[5];
      puVar6 = (uint *)*puVar16;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
          FUN_0c688864(puVar16,0x24);
        }
        else {
          FUN_0c688864(puVar16,0x24);
        }
        if (puVar6 == (uint *)0x0) break;
        bVar1 = (byte)puVar6[5];
        puVar16 = puVar6;
        puVar6 = (uint *)*puVar6;
      }
LAB_0c92927c:
      puStack_f0 = &uStack_60;
      puVar6 = puStack_e4;
      if (puStack_e4 == puStack_f0) {
joined_r0x0c92928e:
        if ((int)(uStack_70 << 0x1f) < 0) {
          puStack_f0 = &uStack_60;
          FUN_0c688864(uStack_68,uStack_70 & 0xfffffffe);
        }
        else {
          puStack_f0 = &uStack_60;
        }
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c688864(uStack_84,uStack_8c & 0xfffffffe);
        }
        iVar13 = iRam2013d794;
        iVar11 = 0;
        puVar20 = (uint *)0x2;
        uStack_db = uRam2cca6804;
        uStack_cf = uRam2cca680c;
        uStack_cd = uRam2cca680e;
        uStack_d9 = uRam2cca6806;
        puStack_5c = (uint *)&UNK_0c9e7675;
        uStack_e0 = CONCAT31((int3)uRam2cca6800,0xe);
        uStack_dc = (undefined1)((uint)uRam2cca6800 >> 0x18);
        uStack_d8 = uStack_d8 & 0xffffff00;
        uStack_60 = 0x25;
        puStack_58 = &UNK_0c9eae1d;
        uStack_48 = 2;
        uStack_bc = CONCAT13(uRam2cca6806,CONCAT21(uRam2cca6804,uStack_dc));
        uStack_c0 = uStack_e0;
        uStack_b8 = uStack_d8;
        uStack_54 = uStack_e0;
        uStack_50 = uStack_bc;
        uStack_4c = uStack_d8;
        puStack_cc = (uint *)((uint)puStack_cc & 0xffffff00);
        uStack_d4 = CONCAT31((int3)uRam2cca6808,0xe);
        uStack_d0 = (undefined1)((uint)uRam2cca6808 >> 0x18);
        uStack_a4 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_d0));
        puVar10 = (uint *)0x2013d790;
        uStack_a8 = uStack_d4;
        puStack_a0 = puStack_cc;
        puStack_40 = &UNK_0c9e76a1;
        puStack_3c = &UNK_0c9eae59;
        uStack_44 = 0xb;
        uStack_2c = 2;
        uStack_38 = uStack_d4;
        uStack_34 = uStack_a4;
        puStack_30 = puStack_cc;
        puVar6 = puStack_cc;
        if (iRam2013d794 != 0) {
          do {
            puVar6 = puRam2013d790;
            puRam2013d790[iVar11] = 0;
            puVar22 = puRam2013d798;
            iVar11 = iVar11 + 1;
          } while (iVar13 != iVar11);
          puRam2013d798 = (uint *)0x0;
          uRam2013d79c = 0;
          if (puVar22 != (uint *)0x0) {
            puVar21 = (uint *)0x0;
            puVar20 = &uStack_44;
            goto LAB_0c929432;
          }
        }
        puStack_ec = puStack_f0;
LAB_0c92968c:
        puVar16 = (uint *)puVar10[1];
        puVar22 = puStack_ec + 7;
        puVar21 = (uint *)0x0;
        puVar19 = (uint *)*puStack_ec;
joined_r0x0c9296a0:
        puVar8 = puVar16;
        puStack_e4 = puVar22;
        if (puVar16 != (uint *)0x0) {
          uVar23 = (int)puVar16 - 1;
          puVar6 = (uint *)((uint)puVar16 & uVar23);
          if (puVar6 == (uint *)0x0) {
            puVar3 = (uint *)((uint)puVar19 & uVar23);
          }
          else {
            puVar3 = puVar19;
            if (puVar16 <= puVar19) {
              puVar3 = (uint *)((int)puVar19 - (int)puVar16 * ((uint)puVar19 / (uint)puVar16));
            }
          }
          puVar8 = (uint *)((int)puVar3 << 2);
          piVar9 = *(int **)(*puVar10 + (int)puVar3 * 4);
          if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
            if (puVar6 == (uint *)0x0) {
              do {
                if (puVar19 == (uint *)piVar9[1]) {
                  puVar6 = (uint *)piVar9[2];
                  if (puVar19 == puVar6) goto joined_r0x0c9297ca;
                }
                else {
                  puVar6 = (uint *)((uint)piVar9[1] & uVar23);
                  if (puVar3 != puVar6) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
            else {
              do {
                puVar6 = (uint *)piVar9[1];
                if (puVar19 == puVar6) {
                  puVar6 = (uint *)piVar9[2];
                  if (puVar19 == puVar6) goto joined_r0x0c9297ca;
                }
                else {
                  if (puVar16 <= puVar6) {
                    puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
                  }
                  if (puVar3 != puVar6) break;
                }
                piVar9 = (int *)*piVar9;
              } while (piVar9 != (int *)0x0);
            }
          }
        }
        puVar20 = (uint *)FUN_0c689664(0x24);
        puVar3 = puVar20 + 2;
        if (puVar3 != (uint *)0x0) {
          uVar23 = puVar22[-6];
          puVar20[2] = puVar22[-7];
          uVar7 = puVar22[-5];
          puVar20[3] = uVar23;
          puVar20[4] = uVar7;
          if ((int)((uint)(byte)puVar22[-4] << 0x1f) < 0) {
            puVar6 = (uint *)puVar22[-3];
            puStack_e8 = (uint *)puVar22[-2];
            if (puVar6 < (uint *)0xb) {
              *(char *)(puVar20 + 5) = (char)((int)puVar6 << 1);
              uVar23 = (int)puVar20 + 0x15;
              puStack_ec = puVar3;
            }
            else {
              cVar26 = SCARRY4((int)puVar6,0x11);
              puStack_f8 = puVar3;
              if ((uint *)0xffffffef < puVar6) goto LAB_0c92ac5a;
              puStack_ec = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
              puStack_f4 = puVar6;
              uVar23 = FUN_0c689664(puStack_ec);
              puStack_f8[4] = (uint)puStack_f4;
              puStack_f8[5] = uVar23;
              puStack_f8[3] = (uint)puStack_ec | 1;
              puVar6 = puStack_f4;
              puStack_ec = puStack_f8;
            }
            func_0x0ca00680(uVar23,puStack_e8,(int)puVar6 + 1);
            puVar3 = puStack_ec;
          }
          else {
            uVar23 = puVar22[-3];
            uVar7 = puVar22[-2];
            puVar20[5] = puVar22[-4];
            puVar20[6] = uVar23;
            puVar20[7] = uVar7;
          }
          puVar6 = (uint *)(uint)(byte)puVar22[-1];
          *(byte *)(puVar3 + 6) = (byte)puVar22[-1];
        }
        fVar27 = (float)puVar10[4];
        fVar29 = (float)(puVar10[3] + 1);
        fVar28 = (float)puVar16 * fVar27;
        puVar20[1] = (uint)puVar19;
        *puVar20 = 0;
        if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
          if (puVar16 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c9297ea;
          }
          uVar23 = *puVar10;
LAB_0c92977c:
          puVar6 = *(uint **)(uVar23 + (int)puVar8);
          if (puVar6 == (uint *)0x0) goto LAB_0c9298f4;
LAB_0c929786:
          *puVar20 = *puVar6;
          *puVar6 = (uint)puVar20;
        }
        else {
          puVar8 = (uint *)((int)puVar16 * 2);
          if (puVar16 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c9297ea:
          fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
          puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
          if (puVar30 < puVar8) {
            puVar30 = puVar8;
          }
          if (puVar30 == (uint *)0x1) {
            puVar16 = (uint *)puVar10[1];
            if ((uint *)0x1 < puVar16) {
              puVar30 = (uint *)0x2;
              goto LAB_0c929a9a;
            }
            puVar15 = (undefined4 *)FUN_0c689664(8);
            uVar23 = *puVar10;
            *puVar10 = (uint)puVar15;
            if (uVar23 != 0) {
              puVar30 = (uint *)0x2;
              goto LAB_0c929832;
            }
            *puVar15 = 0;
            puVar30 = (uint *)0x2;
            puVar10[1] = 2;
LAB_0c92984c:
            iVar13 = 4;
            do {
              *(undefined4 *)(*puVar10 + iVar13) = 0;
              iVar13 = iVar13 + 4;
            } while ((int)puVar30 * 4 != iVar13);
            piVar9 = (int *)puVar10[2];
            if (piVar9 != (int *)0x0) {
              uVar23 = (int)puVar30 - 1;
              puVar6 = (uint *)piVar9[1];
              if ((uVar23 & (uint)puVar30) != 0) {
                if (puVar30 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)puVar30 * ((uint)puVar6 / (uint)puVar30));
                }
                *(undefined4 *)(*puVar10 + (int)puVar6 * 4) = 0x2013d798;
                piVar18 = (int *)*piVar9;
joined_r0x0c929884:
                if (piVar18 != (int *)0x0) {
                  do {
                    piVar17 = piVar18;
                    puVar8 = (uint *)piVar17[1];
                    if (puVar30 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar30 * ((uint)puVar8 / (uint)puVar30))
                      ;
                    }
                    if (puVar8 != puVar6) {
                      if (*(int *)(*puVar10 + (int)puVar8 * 4) != 0) goto code_r0x0c929894;
                      *(int **)(*puVar10 + (int)puVar8 * 4) = piVar9;
                    }
                    piVar18 = (int *)*piVar17;
                    piVar9 = piVar17;
                    puVar6 = puVar8;
                    if ((int *)*piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9298cc;
              }
LAB_0c929e32:
              *(undefined4 *)(*puVar10 + ((uint)puVar6 & uVar23) * 4) = 0x2013d798;
              uVar7 = (uint)puVar6 & uVar23;
              piVar18 = (int *)*piVar9;
              while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                uVar14 = piVar17[1] & uVar23;
                if (uVar14 != uVar7) {
                  if (*(int *)(*puVar10 + uVar14 * 4) == 0) {
                    *(int **)(*puVar10 + uVar14 * 4) = piVar9;
                  }
                  else {
                    *piVar9 = *piVar17;
                    *piVar17 = **(undefined4 **)(*puVar10 + uVar14 * 4);
                    **(int **)(*puVar10 + uVar14 * 4) = (int)piVar17;
                    piVar17 = piVar9;
                    uVar14 = uVar7;
                  }
                }
                uVar7 = uVar14;
                piVar9 = piVar17;
                piVar18 = (int *)*piVar17;
              }
            }
LAB_0c9298cc:
            puVar16 = (uint *)puVar10[1];
          }
          else {
            puVar3 = (uint *)((int)puVar30 + -1);
            if (((uint)puVar3 & (uint)puVar30) != 0) {
              puVar30 = (uint *)FUN_0c14b6ec(puVar30);
            }
            puVar16 = (uint *)puVar10[1];
            if (puVar16 < puVar30) {
              cVar26 = SBORROW4((int)puVar30,0x40000000);
              if ((uint *)0x3fffffff < puVar30) goto LAB_0c92ac5a;
              puVar15 = (undefined4 *)FUN_0c689664((int)puVar30 << 2);
              uVar23 = *puVar10;
              *puVar10 = (uint)puVar15;
              if (uVar23 != 0) {
LAB_0c929832:
                FUN_0c688864(uVar23,puVar10[1] << 2);
                puVar15 = (undefined4 *)*puVar10;
              }
              puVar10[1] = (uint)puVar30;
              *puVar15 = 0;
              if (puVar30 != (uint *)0x1) goto LAB_0c92984c;
              piVar9 = (int *)puVar10[2];
              if (piVar9 != (int *)0x0) {
                uVar23 = 0;
                puVar6 = (uint *)piVar9[1];
                goto LAB_0c929e32;
              }
              goto LAB_0c9298cc;
            }
LAB_0c929a9a:
            if (puVar30 < puVar16) {
              fVar27 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
              if ((puVar16 < (uint *)0x3) || (((int)puVar16 - 1U & (uint)puVar16) != 0)) {
                puVar8 = (uint *)FUN_0c14b6ec();
                if (puVar30 < puVar8) {
LAB_0c929bb6:
                  puVar30 = puVar8;
                  if (puVar16 <= puVar8) goto LAB_0c9298cc;
                }
                else {
LAB_0c929f78:
                  if (puVar30 == (uint *)0x0) {
                    uVar23 = *puVar10;
                    *puVar10 = 0;
                    if (uVar23 == 0) {
                      puVar10[1] = 0;
                      uVar23 = 0;
                    }
                    else {
                      FUN_0c688864(uVar23,puVar10[1] << 2);
                      uVar23 = *puVar10;
                      puVar10[1] = 0;
                    }
                    puVar16 = (uint *)0x0;
                    puVar8 = (uint *)((int)puVar19 << 2);
                    goto LAB_0c92977c;
                  }
                }
LAB_0c929ae0:
                cVar26 = SBORROW4((int)puVar30,0x40000000);
                puVar3 = puVar30;
                if ((uint *)0x3fffffff < puVar30) goto LAB_0c92ac5a;
              }
              else {
                if ((uint *)0x1 < puVar8) {
                  puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar8 + -1));
                  puVar8 = (uint *)(1 << ((uint)puVar6 & 0xff));
                  if (puVar30 < puVar8) goto LAB_0c929bb6;
                  goto LAB_0c929ae0;
                }
                if (puVar8 <= puVar30) goto LAB_0c929f78;
                puVar30 = (uint *)0x1;
              }
              puStack_e8 = puVar30;
              puVar15 = (undefined4 *)FUN_0c689664((int)puVar30 * 4);
              uVar23 = *puVar10;
              *puVar10 = (uint)puVar15;
              if (uVar23 == 0) {
                puVar10[1] = (uint)puStack_e8;
              }
              else {
                FUN_0c688864(uVar23,puVar10[1] << 2);
                puVar15 = (undefined4 *)*puVar10;
                puVar10[1] = (uint)puStack_e8;
              }
              *puVar15 = 0;
              if (puStack_e8 == (uint *)0x1) {
                piVar9 = (int *)puVar10[2];
                if (piVar9 != (int *)0x0) {
                  uVar23 = 0;
                  puVar6 = (uint *)piVar9[1];
                  goto LAB_0c92aaf0;
                }
              }
              else {
                iVar13 = 4;
                do {
                  *(undefined4 *)(*puVar10 + iVar13) = 0;
                  iVar13 = iVar13 + 4;
                } while ((int)puVar30 * 4 - iVar13 != 0);
                piVar9 = (int *)puVar10[2];
                if (piVar9 != (int *)0x0) {
                  uVar23 = (int)puStack_e8 - 1;
                  puVar6 = (uint *)piVar9[1];
                  if ((uVar23 & (uint)puStack_e8) != 0) {
                    if (puStack_e8 <= puVar6) {
                      puVar6 = (uint *)((int)puVar6 -
                                       (int)puStack_e8 * ((uint)puVar6 / (uint)puStack_e8));
                    }
                    *(undefined4 *)(*puVar10 + (int)puVar6 * 4) = 0x2013d798;
                    piVar18 = (int *)*piVar9;
joined_r0x0c929b56:
                    if (piVar18 != (int *)0x0) {
                      do {
                        puVar8 = (uint *)piVar18[1];
                        if (puStack_e8 <= puVar8) {
                          puVar8 = (uint *)((int)puVar8 -
                                           (int)puStack_e8 * ((uint)puVar8 / (uint)puStack_e8));
                        }
                        if (puVar8 != puVar6) {
                          if (*(int *)(*puVar10 + (int)puVar8 * 4) != 0) goto code_r0x0c929b70;
                          *(int **)(*puVar10 + (int)puVar8 * 4) = piVar9;
                        }
                        piVar17 = (int *)*piVar18;
                        piVar9 = piVar18;
                        piVar18 = piVar17;
                        puVar6 = puVar8;
                        if (piVar17 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c9298cc;
                  }
LAB_0c92aaf0:
                  *(undefined4 *)(*puVar10 + (uVar23 & (uint)puVar6) * 4) = 0x2013d798;
                  uVar7 = uVar23 & (uint)puVar6;
                  piVar18 = (int *)*piVar9;
                  while (piVar17 = piVar18, piVar17 != (int *)0x0) {
                    uVar14 = uVar23 & piVar17[1];
                    if (uVar14 != uVar7) {
                      if (*(int *)(*puVar10 + uVar14 * 4) == 0) {
                        *(int **)(*puVar10 + uVar14 * 4) = piVar9;
                      }
                      else {
                        *piVar9 = *piVar17;
                        *piVar17 = **(undefined4 **)(*puVar10 + uVar14 * 4);
                        **(int **)(*puVar10 + uVar14 * 4) = (int)piVar17;
                        piVar17 = piVar9;
                        uVar14 = uVar7;
                      }
                    }
                    uVar7 = uVar14;
                    piVar9 = piVar17;
                    piVar18 = (int *)*piVar17;
                  }
                }
              }
              goto LAB_0c9298cc;
            }
          }
          uVar23 = *puVar10;
          if (((int)puVar16 - 1U & (uint)puVar16) == 0) {
            puVar19 = (uint *)((uint)puVar19 & (int)puVar16 - 1U);
LAB_0c929a88:
            puVar8 = (uint *)((int)puVar19 << 2);
            goto LAB_0c92977c;
          }
          if (puVar19 < puVar16) goto LAB_0c929a88;
          puVar8 = (uint *)(((int)puVar19 - (int)puVar16 * ((uint)puVar19 / (uint)puVar16)) * 4);
          puVar6 = *(uint **)(uVar23 + (int)puVar8);
          if (puVar6 != (uint *)0x0) goto LAB_0c929786;
LAB_0c9298f4:
          uVar7 = puVar10[2];
          puVar10[2] = (uint)puVar20;
          *puVar20 = uVar7;
          *(undefined4 *)(uVar23 + (int)puVar8) = 0x2013d798;
          if (*puVar20 != 0) {
            puVar6 = *(uint **)(*puVar20 + 4);
            if (((uint)puVar16 & (int)puVar16 - 1U) == 0) {
              puVar6 = (uint *)((uint)puVar6 & (int)puVar16 - 1U);
            }
            else if (puVar16 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar16 * ((uint)puVar6 / (uint)puVar16));
            }
            *(uint **)(*puVar10 + (int)puVar6 * 4) = puVar20;
          }
        }
        puVar10[3] = puVar10[3] + 1;
        puVar8 = puVar22 + 7;
        puVar16 = puVar21;
        if (puStack_e4 != &uStack_28) goto LAB_0c9296f8;
        goto LAB_0c929530;
      }
      goto LAB_0c9292bc;
    }
  }
  puStack_e4 = &uStack_98;
LAB_0c9292bc:
  puVar21 = puStack_e4 + 7;
LAB_0c9292c2:
  do {
    puVar10 = puRam2013d780;
    puVar16 = (uint *)puVar21[-7];
    if (puRam2013d780 == (uint *)0x0) {
      puVar20 = (uint *)0x0;
    }
    else {
      uVar23 = (int)puRam2013d780 - 1;
      puVar6 = (uint *)((uint)puRam2013d780 & uVar23);
      if (puVar6 == (uint *)0x0) {
        puVar8 = (uint *)((uint)puVar16 & uVar23);
      }
      else {
        puVar8 = puVar16;
        if (puRam2013d780 <= puVar16) {
          puVar8 = (uint *)((int)puVar16 -
                           (int)puRam2013d780 * ((uint)puVar16 / (uint)puRam2013d780));
        }
      }
      puVar20 = (uint *)((int)puVar8 << 2);
      if (((int *)puRam2013d77c[(int)puVar8] != (int *)0x0) &&
         (piVar9 = *(int **)puRam2013d77c[(int)puVar8], piVar9 != (int *)0x0)) {
        if (puVar6 == (uint *)0x0) {
          do {
            while (puVar16 != (uint *)piVar9[1]) {
              puVar6 = (uint *)((uint)piVar9[1] & uVar23);
              if ((puVar8 != puVar6) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c9295c0;
            }
            puVar6 = (uint *)piVar9[2];
            if (puVar16 == puVar6) goto LAB_0c929340;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            puVar6 = (uint *)piVar9[1];
            if (puVar16 == puVar6) {
              puVar6 = (uint *)piVar9[2];
              if (puVar16 == puVar6) goto LAB_0c929340;
            }
            else {
              if (puRam2013d780 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 -
                                 (int)puRam2013d780 * ((uint)puVar6 / (uint)puRam2013d780));
              }
              if (puVar8 != puVar6) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
LAB_0c9295c0:
    puVar19 = (uint *)FUN_0c689664(0x24);
    puVar3 = puVar19 + 2;
    if (puVar3 != (uint *)0x0) {
      uVar23 = puVar21[-5];
      puVar19[2] = puVar21[-7];
      puVar19[4] = uVar23;
      uVar23 = puVar21[-4];
      puVar19[3] = puVar21[-6];
      if ((int)((uint)(byte)uVar23 << 0x1f) < 0) {
        puVar6 = (uint *)puVar21[-3];
        puStack_e4 = (uint *)puVar21[-2];
        if (puVar6 < (uint *)0xb) {
          *(char *)(puVar19 + 5) = (char)((int)puVar6 << 1);
          uVar23 = (int)puVar19 + 0x15;
          puStack_e8 = puVar3;
        }
        else {
          cVar26 = SCARRY4((int)puVar6,0x11);
          puStack_f0 = puVar3;
          if ((uint *)0xffffffef < puVar6) goto LAB_0c92ac5a;
          puStack_e8 = (uint *)((uint)(puVar6 + 4) & 0xfffffff0);
          puStack_ec = puVar6;
          uVar23 = FUN_0c689664(puStack_e8);
          puStack_f0[4] = (uint)puStack_ec;
          puStack_f0[5] = uVar23;
          puStack_f0[3] = (uint)puStack_e8 | 1;
          puVar6 = puStack_ec;
          puStack_e8 = puStack_f0;
        }
        func_0x0ca00680(uVar23,puStack_e4,(int)puVar6 + 1);
        puVar3 = puStack_e8;
      }
      else {
        uVar23 = puVar21[-3];
        uVar7 = puVar21[-2];
        puVar19[5] = puVar21[-4];
        puVar19[6] = uVar23;
        puVar19[7] = uVar7;
      }
      puVar6 = (uint *)(uint)(byte)puVar21[-1];
      *(byte *)(puVar3 + 6) = (byte)puVar21[-1];
    }
    fVar27 = fRam2013d78c;
    fVar29 = (float)(uRam2013d788 + 1);
    fVar28 = (float)puVar10 * fRam2013d78c;
    puVar19[1] = (uint)puVar16;
    *puVar19 = 0;
    if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
      puVar8 = puRam2013d77c;
      if (puVar10 == (uint *)0x0) {
        puVar20 = (uint *)0x1;
        goto LAB_0c929930;
      }
LAB_0c929638:
      puVar15 = *(undefined4 **)((int)puVar8 + (int)puVar20);
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c929a50;
LAB_0c929642:
      puVar6 = (uint *)*puVar15;
      *puVar19 = (uint)puVar6;
      *puVar15 = puVar19;
    }
    else {
      puVar20 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
      else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
        puVar20 = (uint *)((int)puVar20 + 1);
      }
LAB_0c929930:
      fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
      puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar30 < puVar20) {
        puVar30 = puVar20;
      }
      if (puVar30 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013d780) {
          puVar30 = (uint *)0x2;
          goto LAB_0c929bca;
        }
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013d77c != (uint *)0x0) {
          puVar30 = (uint *)0x2;
          puVar20 = puRam2013d77c;
          puRam2013d77c = puVar6;
          goto LAB_0c92997e;
        }
        puRam2013d77c = puVar6;
        *puVar6 = 0;
        puVar30 = (uint *)0x2;
        puRam2013d780 = (uint *)0x2;
LAB_0c92999c:
        iVar13 = 4;
        do {
          puVar6 = puRam2013d77c;
          *(undefined4 *)((int)puRam2013d77c + iVar13) = 0;
          puVar20 = puRam2013d784;
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)puVar30 * 4);
        if (puRam2013d784 != (uint *)0x0) {
          puVar6 = (uint *)((int)puVar30 + -1);
          puVar8 = (uint *)puRam2013d784[1];
          if (((uint)puVar6 & (uint)puVar30) != 0) {
            if (puVar30 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar30 * ((uint)puVar8 / (uint)puVar30));
            }
            puVar6 = (uint *)0x2013d784;
            puRam2013d77c[(int)puVar8] = 0x2013d784;
            puVar3 = (uint *)*puVar20;
joined_r0x0c9299da:
            if (puVar3 != (uint *)0x0) {
              do {
                puVar10 = puRam2013d77c;
                puVar24 = (uint *)puVar3[1];
                if (puVar30 <= puVar24) {
                  puVar6 = (uint *)((uint)puVar24 / (uint)puVar30);
                  puVar24 = (uint *)((int)puVar24 - (int)puVar30 * (int)puVar6);
                }
                if (puVar24 != puVar8) {
                  if (puRam2013d77c[(int)puVar24] != 0) goto code_r0x0c9299ec;
                  puRam2013d77c[(int)puVar24] = (uint)puVar20;
                  puVar6 = puVar10;
                }
                puVar10 = (uint *)*puVar3;
                puVar8 = puVar24;
                puVar20 = puVar3;
                puVar3 = puVar10;
                if (puVar10 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c929a2c;
          }
LAB_0c929dc2:
          puVar20 = puRam2013d784;
          puRam2013d77c[(uint)puVar8 & (uint)puVar6] = 0x2013d784;
          uVar23 = (uint)puVar8 & (uint)puVar6;
          puVar8 = (uint *)*puVar20;
          while (puVar3 = puVar8, puVar3 != (uint *)0x0) {
            uVar7 = puVar3[1] & (uint)puVar6;
            if (uVar7 != uVar23) {
              if (puRam2013d77c[uVar7] == 0) {
                puRam2013d77c[uVar7] = (uint)puVar20;
              }
              else {
                *puVar20 = *puVar3;
                *puVar3 = *(uint *)puRam2013d77c[uVar7];
                *(uint **)puRam2013d77c[uVar7] = puVar3;
                uVar7 = uVar23;
                puVar3 = puVar20;
              }
            }
            uVar23 = uVar7;
            puVar20 = puVar3;
            puVar8 = (uint *)*puVar3;
          }
        }
      }
      else {
        puVar3 = (uint *)((int)puVar30 + -1);
        if (((uint)puVar3 & (uint)puVar30) != 0) {
          puVar30 = (uint *)FUN_0c14b6ec(puVar30);
        }
        if (puRam2013d780 < puVar30) {
          cVar26 = SBORROW4((int)puVar30,0x40000000);
          puVar10 = puRam2013d780;
          puVar20 = puVar30;
          if ((uint *)0x3fffffff < puVar30) goto LAB_0c92ac5a;
          puVar6 = (uint *)FUN_0c689664((int)puVar30 << 2);
          bVar25 = puRam2013d77c != (uint *)0x0;
          puVar20 = puRam2013d77c;
          puRam2013d77c = puVar6;
          if (bVar25) {
LAB_0c92997e:
            FUN_0c688864(puVar20,(int)puRam2013d780 << 2);
          }
          puVar6 = (uint *)0x0;
          puRam2013d780 = puVar30;
          *puRam2013d77c = 0;
          if (puVar30 != (uint *)0x1) goto LAB_0c92999c;
          if (puRam2013d784 != (uint *)0x0) {
            puVar6 = (uint *)0x0;
            puVar8 = (uint *)puRam2013d784[1];
            goto LAB_0c929dc2;
          }
        }
        else {
LAB_0c929bca:
          puVar10 = puRam2013d780;
          if (puVar30 < puRam2013d780) {
            fVar27 = (float)FPRoundInt((float)uRam2013d788 / fRam2013d78c,0x20,1,0);
            puVar20 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar3 = puVar30;
            if ((puRam2013d780 < (uint *)0x3) ||
               (((int)puRam2013d780 - 1U & (uint)puRam2013d780) != 0)) {
              puVar20 = (uint *)FUN_0c14b6ec();
              if (puVar30 < puVar20) {
LAB_0c929cf8:
                puVar3 = puVar20;
                if (puVar10 <= puVar20) goto LAB_0c929a2c;
              }
              else {
LAB_0c929f3c:
                puVar20 = puRam2013d77c;
                if (puVar30 == (uint *)0x0) {
                  if (puRam2013d77c == (uint *)0x0) {
                    puVar8 = (uint *)0x0;
                    puRam2013d77c = puVar30;
                  }
                  else {
                    puRam2013d77c = puVar30;
                    FUN_0c688864(puVar20,(int)puRam2013d780 << 2);
                    puVar8 = puRam2013d77c;
                  }
                  puVar10 = (uint *)0x0;
                  puVar20 = (uint *)((int)puVar16 << 2);
                  puRam2013d780 = puVar30;
                  goto LAB_0c929638;
                }
              }
LAB_0c929c10:
              cVar26 = SBORROW4((int)puVar3,0x40000000);
              puVar20 = puVar30;
              if ((uint *)0x3fffffff < puVar3) goto LAB_0c92ac5a;
            }
            else {
              if ((uint *)0x1 < puVar20) {
                puVar6 = (uint *)(0x20 - LZCOUNT((int)puVar20 + -1));
                puVar20 = (uint *)(1 << ((uint)puVar6 & 0xff));
                if (puVar30 < puVar20) goto LAB_0c929cf8;
                goto LAB_0c929c10;
              }
              if (puVar20 <= puVar30) goto LAB_0c929f3c;
              puVar3 = (uint *)0x1;
            }
            puStack_e4 = puVar3;
            puVar20 = (uint *)FUN_0c689664((int)puVar3 * 4);
            puVar6 = puRam2013d77c;
            bVar25 = puRam2013d77c != (uint *)0x0;
            puRam2013d77c = puVar20;
            if (bVar25) {
              FUN_0c688864(puVar6,(int)puRam2013d780 << 2);
            }
            puVar6 = (uint *)0x0;
            puRam2013d780 = puStack_e4;
            *puRam2013d77c = 0;
            if (puStack_e4 == (uint *)0x1) {
              if (puRam2013d784 != (uint *)0x0) {
                puVar20 = (uint *)puRam2013d784[1];
                goto LAB_0c92aa7e;
              }
            }
            else {
              iVar13 = 4;
              do {
                *(undefined4 *)((int)puRam2013d77c + iVar13) = 0;
                puVar8 = puRam2013d784;
                puVar10 = puRam2013d77c;
                iVar13 = iVar13 + 4;
              } while ((int)puVar3 * 4 - iVar13 != 0);
              if (puRam2013d784 != (uint *)0x0) {
                puVar6 = (uint *)((int)puStack_e4 + -1);
                puVar20 = (uint *)puRam2013d784[1];
                if (((uint)puVar6 & (uint)puStack_e4) != 0) {
                  if (puStack_e4 <= puVar20) {
                    puVar20 = (uint *)((int)puVar20 -
                                      (int)puStack_e4 * ((uint)puVar20 / (uint)puStack_e4));
                  }
                  puRam2013d77c[(int)puVar20] = 0x2013d784;
                  puVar3 = (uint *)*puVar8;
                  puVar6 = puVar10;
joined_r0x0c929c94:
                  if (puVar3 != (uint *)0x0) {
                    do {
                      puVar6 = (uint *)puVar3[1];
                      if (puStack_e4 <= puVar6) {
                        puVar6 = (uint *)((int)puVar6 -
                                         (int)puStack_e4 * ((uint)puVar6 / (uint)puStack_e4));
                      }
                      if (puVar6 != puVar20) {
                        if (puRam2013d77c[(int)puVar6] != 0) goto code_r0x0c929cac;
                        puRam2013d77c[(int)puVar6] = (uint)puVar8;
                      }
                      puVar10 = (uint *)*puVar3;
                      puVar8 = puVar3;
                      puVar3 = puVar10;
                      puVar20 = puVar6;
                      if (puVar10 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c929a2c;
                }
LAB_0c92aa7e:
                puVar8 = puRam2013d784;
                puRam2013d77c[(uint)puVar20 & (uint)puVar6] = 0x2013d784;
                uVar23 = (uint)puVar20 & (uint)puVar6;
                puVar20 = (uint *)*puVar8;
                while (puVar3 = puVar20, puVar3 != (uint *)0x0) {
                  uVar7 = puVar3[1] & (uint)puVar6;
                  if (uVar7 != uVar23) {
                    if (puRam2013d77c[uVar7] == 0) {
                      puRam2013d77c[uVar7] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar3;
                      *puVar3 = *(uint *)puRam2013d77c[uVar7];
                      *(uint **)puRam2013d77c[uVar7] = puVar3;
                      puVar3 = puVar8;
                      uVar7 = uVar23;
                    }
                  }
                  uVar23 = uVar7;
                  puVar8 = puVar3;
                  puVar20 = (uint *)*puVar3;
                }
              }
            }
          }
        }
      }
LAB_0c929a2c:
      puVar10 = puRam2013d780;
      puVar8 = puRam2013d77c;
      if (((int)puRam2013d780 - 1U & (uint)puRam2013d780) == 0) {
        puVar16 = (uint *)((uint)puVar16 & (int)puRam2013d780 - 1U);
LAB_0c929a80:
        puVar20 = (uint *)((int)puVar16 << 2);
        goto LAB_0c929638;
      }
      if (puVar16 < puRam2013d780) goto LAB_0c929a80;
      iVar13 = (int)puVar16 - (int)puRam2013d780 * ((uint)puVar16 / (uint)puRam2013d780);
      puVar20 = (uint *)(iVar13 * 4);
      puVar15 = (undefined4 *)puRam2013d77c[iVar13];
      if (puVar15 != (undefined4 *)0x0) goto LAB_0c929642;
LAB_0c929a50:
      puVar16 = puVar19;
      *puVar19 = (uint)puRam2013d784;
      puRam2013d784 = puVar16;
      *(undefined4 *)((int)puVar8 + (int)puVar20) = 0x2013d784;
      puVar20 = puRam2013d77c;
      if (*puVar19 != 0) {
        puVar6 = *(uint **)(*puVar19 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
        }
        puRam2013d77c[(int)puVar6] = (uint)puVar19;
        puVar6 = puVar20;
      }
    }
    uRam2013d788 = uRam2013d788 + 1;
    bVar25 = puVar21 != &uStack_60;
    puVar21 = puVar21 + 7;
  } while (bVar25);
  goto joined_r0x0c92928e;
code_r0x0c92a34a:
  *puVar6 = *puVar3;
  *puVar3 = *(uint *)puRam2013d77c[(int)puVar10];
  *(uint **)puRam2013d77c[(int)puVar10] = puVar3;
  puVar3 = (uint *)*puVar6;
  goto joined_r0x0c92a338;
LAB_0c929340:
  bVar25 = puVar21 == &uStack_60;
  puVar21 = puVar21 + 7;
  if (bVar25) goto joined_r0x0c92928e;
  goto LAB_0c9292c2;
code_r0x0c929cac:
  *puVar8 = *puVar3;
  *puVar3 = *(uint *)puRam2013d77c[(int)puVar6];
  puVar6 = (uint *)puRam2013d77c[(int)puVar6];
  *puVar6 = (uint)puVar3;
  puVar3 = (uint *)*puVar8;
  goto joined_r0x0c929c94;
code_r0x0c9299ec:
  *puVar20 = *puVar3;
  *puVar3 = *(uint *)puRam2013d77c[(int)puVar24];
  puVar6 = puRam2013d77c;
  *(uint **)puRam2013d77c[(int)puVar24] = puVar3;
  puVar3 = (uint *)*puVar20;
  goto joined_r0x0c9299da;
joined_r0x0c9297ca:
  puVar8 = puVar22 + 7;
  puVar16 = (uint *)0x0;
  if (puVar22 == &uStack_28) goto LAB_0c929530;
LAB_0c9296f8:
  puVar22 = puVar22 + 7;
  puVar6 = &uStack_28;
  puVar16 = (uint *)puVar10[1];
  puVar19 = (uint *)puVar22[-7];
  goto joined_r0x0c9296a0;
code_r0x0c929894:
  *piVar9 = *piVar17;
  *piVar17 = **(int **)(*puVar10 + (int)puVar8 * 4);
  **(undefined4 **)(*puVar10 + (int)puVar8 * 4) = piVar17;
  piVar18 = (int *)*piVar9;
  goto joined_r0x0c929884;
code_r0x0c929b70:
  *piVar9 = *piVar18;
  *piVar18 = **(int **)(*puVar10 + (int)puVar8 * 4);
  **(undefined4 **)(*puVar10 + (int)puVar8 * 4) = piVar18;
  piVar18 = (int *)*piVar9;
  goto joined_r0x0c929b56;
LAB_0c929530:
  do {
    puVar21 = puVar16;
    puVar6 = &uStack_28;
    if ((int)(uStack_38 << 0x1f) < 0) {
      FUN_0c688864(puStack_30,uStack_38 & 0xfffffffe);
    }
    if ((int)(uStack_54 << 0x1f) < 0) {
      FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
    }
    puVar30 = puRam2013d778;
    puVar16 = puRam2013d774;
    puVar10 = (uint *)0x2013d770;
    puVar22 = puVar8;
    if (-1 < (int)(uRam2013d770 & 0xff) << 0x1f) {
      *puStack_f0 = uRam2013d770;
      puStack_f0[1] = (uint)puRam2013d774;
      puStack_f0[2] = (uint)puRam2013d778;
LAB_0c929558:
      uVar4 = FUN_0c8cb898();
      FUN_0c927998(puStack_f0,0x2013d77c,uVar4);
      if ((int)(uStack_60 << 0x1f) < 0) {
        FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
      }
      puVar19 = puRam2013d778;
      puVar8 = puRam2013d774;
      puVar6 = (uint *)((int)(uRam2013d770 & 0xff) << 0x1f);
      if (-1 < (int)puVar6) {
        *puStack_f0 = uRam2013d770;
        puStack_f0[1] = (uint)puRam2013d774;
        puStack_f0[2] = (uint)puRam2013d778;
        goto LAB_0c929582;
      }
      if (puRam2013d774 < (uint *)0xb) {
        uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013d774 << 1));
        puVar5 = (undefined *)((int)&uStack_60 + 1);
      }
      else {
        cVar26 = SCARRY4((int)puRam2013d774,0x11);
        puVar3 = (uint *)(uRam2013d770 & 0xff);
        puVar16 = puRam2013d774;
        if ((uint *)0xffffffef < puRam2013d774) goto LAB_0c92ac5a;
        puVar6 = puRam2013d774 + 4;
        puVar5 = (undefined *)FUN_0c689664((uint)puVar6 & 0xfffffff0);
        uStack_60 = (uint)puVar6 & 0xfffffff0 | 1;
        puStack_5c = puVar8;
        puStack_58 = puVar5;
      }
      func_0x0ca00680(puVar5,puVar19,(int)puVar8 + 1);
LAB_0c929582:
      uVar4 = FUN_0c8cb898();
      FUN_0c92855c(puStack_f0,0x2013d790,uVar4);
      if ((int)(uStack_60 << 0x1f) < 0) {
        FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
        return;
      }
      return;
    }
    if (puRam2013d774 < (uint *)0xb) {
      uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013d774 << 1));
      puVar5 = (undefined *)((int)&uStack_60 + 1);
LAB_0c92a978:
      func_0x0ca00680(puVar5,puVar30,(int)puVar16 + 1);
      goto LAB_0c929558;
    }
    cVar26 = SCARRY4((int)puRam2013d774,0x11);
    puVar3 = (uint *)(uRam2013d770 & 0xff);
    if (puRam2013d774 < (uint *)0xfffffff0) {
      puVar6 = puRam2013d774 + 4;
      puVar5 = (undefined *)FUN_0c689664((uint)puVar6 & 0xfffffff0);
      uStack_60 = (uint)puVar6 & 0xfffffff0 | 1;
      puStack_5c = puVar16;
      puStack_58 = puVar5;
      goto LAB_0c92a978;
    }
LAB_0c92ac5a:
    puVar8 = (uint *)0xc92ac5f;
    uVar31 = heapcheck();
    iStack_110 = iRam0000001f;
    piVar9 = piRam0000001b;
    uVar7 = uRam00000017;
    iVar13 = iRam00000013;
    uVar23 = (uint)((ulonglong)uVar31 >> 0x20);
    if (cVar26 == '\0') {
      *puVar10 = (uint)puVar3;
      goto LAB_0c92ab8e;
    }
    if (cVar26 != '\0') {
      uStack_10c = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_114 = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_110 != 0) {
        uVar23 = piVar9[1];
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar23 = uVar23 & uVar7 - 1;
        }
        else if (uVar7 <= uVar23) {
          uVar23 = uVar23 - uVar7 * (uVar23 / uVar7);
        }
        *(int ***)(iVar13 + uVar23 * 4) = &piStack_114;
        if (iRam0000001f != 0) {
          uVar23 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar23 = uVar23 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar23) {
            uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
        }
      }
      puStack_108 = puVar10;
      puStack_104 = puVar16;
      puStack_100 = (undefined1 *)&puStack_f8;
      puStack_fc = puVar8;
      if (piVar9 == (int *)0x0) goto LAB_0c92ad0c;
      piVar18 = (int *)*piVar9;
      puStack_100 = (undefined1 *)&puStack_f8;
      ppuVar2 = &puStack_f8;
      if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c92acf4;
      goto LAB_0c92acdc;
    }
LAB_0c92ab70:
    puVar8 = (uint *)puVar6[1];
LAB_0c92ab72:
    *(undefined4 *)(*puVar10 + (int)((uint)puVar8 & uVar23) * 4) = 0x2013d798;
    puVar16 = (uint *)((uint)puVar8 & uVar23);
    puVar8 = (uint *)*puVar6;
    while (puVar30 = puVar8, puVar30 != (uint *)0x0) {
      uVar31 = CONCAT44(uVar23,puVar30);
      puVar3 = (uint *)(puVar30[1] & uVar23);
      puVar8 = puVar19;
      if (puVar3 != puVar16) {
LAB_0c92ab8e:
        uVar23 = (uint)((ulonglong)uVar31 >> 0x20);
        puVar30 = (uint *)uVar31;
        puVar19 = puVar8;
        if (*(int *)(*puVar10 + (int)puVar3 * 4) == 0) {
          *(uint **)(*puVar10 + (int)puVar3 * 4) = puVar6;
        }
        else {
          *puVar6 = *puVar30;
          *puVar30 = **(uint **)(*puVar10 + (int)puVar3 * 4);
          **(undefined4 **)(*puVar10 + (int)puVar3 * 4) = puVar30;
          puVar30 = puVar6;
          puVar3 = puVar16;
        }
      }
      puVar16 = puVar3;
      puVar6 = puVar30;
      puVar8 = (uint *)*puVar30;
    }
LAB_0c92a24c:
    puVar16 = (uint *)puVar10[1];
LAB_0c92a24e:
    puStack_e8 = (uint *)((int)puVar16 + -1);
    puStack_e4 = (uint *)((uint)puStack_e8 & (uint)puVar16);
    puVar3 = (uint *)puVar22[1];
    uVar23 = *puVar10;
LAB_0c92a25e:
    if (puStack_e4 == (uint *)0x0) goto LAB_0c92a52c;
    if (puVar16 <= puVar3) {
      puVar3 = (uint *)((int)puVar3 - (int)puVar16 * ((uint)puVar3 / (uint)puVar16));
    }
    puVar15 = *(undefined4 **)(uVar23 + (int)puVar3 * 4);
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c92a27a;
LAB_0c92a53e:
    puVar6 = (uint *)0x2013d798;
    *puVar22 = puVar10[2];
    puVar10[2] = (uint)puVar22;
    *(undefined4 *)(*puVar10 + (int)puVar3 * 4) = 0x2013d798;
    if (*puVar22 != 0) {
      puVar8 = *(uint **)(*puVar22 + 4);
      if (puStack_e4 == (uint *)0x0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)puStack_e8);
      }
      else if (puVar16 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar16 * ((uint)puVar8 / (uint)puVar16));
      }
      puVar6 = (uint *)*puVar10;
      puVar6[(int)puVar8] = (uint)puVar22;
    }
LAB_0c92a284:
    puVar10[3] = puVar10[3] + 1;
    puVar8 = puVar22;
LAB_0c9294d8:
    puVar22 = puVar19;
    if (puVar22 != (uint *)0x0) {
      puVar20 = puVar20 + 7;
      if (puVar20 != (uint *)&stack0xfffffff4) {
LAB_0c929432:
        puVar30 = puVar22 + 2;
        puVar22[2] = puVar20[-7];
        puVar22[3] = puVar20[-6];
        puVar22[4] = puVar20[-5];
        puStack_ec = puVar20;
        FUN_0c15daf8(puVar22 + 5,puVar20 + -4);
        puVar3 = (uint *)*puVar30;
        *(char *)(puVar22 + 8) = (char)puVar20[-1];
        puVar19 = (uint *)*puVar22;
        puVar22[1] = (uint)puVar3;
        puVar16 = (uint *)puVar10[1];
        if (puVar16 != (uint *)0x0) {
          puStack_e8 = (uint *)((int)puVar16 + -1);
          puStack_e4 = (uint *)((uint)puVar16 & (uint)puStack_e8);
          if (puStack_e4 == (uint *)0x0) {
            uVar23 = *puVar10;
            puVar24 = (uint *)((uint)puVar3 & (uint)puStack_e8);
            puVar6 = *(uint **)(uVar23 + (int)puVar24 * 4);
          }
          else {
            puVar24 = puVar3;
            if (puVar16 <= puVar3) {
              puVar24 = (uint *)((int)puVar3 - (int)puVar16 * ((uint)puVar3 / (uint)puVar16));
            }
            uVar23 = *puVar10;
            puVar6 = *(uint **)(uVar23 + (int)puVar24 * 4);
          }
          if ((puVar6 != (uint *)0x0) && (piVar9 = (int *)*puVar6, piVar9 != (int *)0x0)) {
            puVar8 = puVar22;
            if (puStack_e4 != (uint *)0x0) {
              do {
                puVar12 = (uint *)piVar9[1];
                if (puVar3 == puVar12) {
                  puVar6 = (uint *)*puVar30;
                  if (puVar6 == (uint *)piVar9[2]) goto LAB_0c9294d8;
                }
                else {
                  if (puVar16 <= puVar12) {
                    puVar6 = (uint *)((uint)puVar12 / (uint)puVar16);
                    puVar12 = (uint *)((int)puVar12 - (int)puVar16 * (int)puVar6);
                  }
                  if (puVar24 != puVar12) goto LAB_0c929fdc;
                }
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) goto LAB_0c929fdc;
              } while( true );
            }
            do {
              if (puVar3 == (uint *)piVar9[1]) {
                puVar6 = (uint *)piVar9[2];
                if (puVar6 == (uint *)*puVar30) goto LAB_0c9294d8;
                piVar9 = (int *)*piVar9;
              }
              else {
                if (puVar24 != (uint *)((uint)puStack_e8 & (uint)piVar9[1])) goto LAB_0c929fdc;
                piVar9 = (int *)*piVar9;
              }
              if (piVar9 == (int *)0x0) goto LAB_0c929fdc;
            } while( true );
          }
          fVar27 = (float)puVar10[4];
          puVar6 = (uint *)(puVar10[3] + 1);
          fVar29 = (float)puVar6;
          if (-1 < (int)((uint)((float)puVar16 * fVar27 < fVar29) << 0x1f)) goto LAB_0c92a25e;
          goto LAB_0c92a004;
        }
        fVar27 = (float)FPRoundInt((float)(puVar10[3] + 1) / (float)puVar10[4],0x20,1,0);
        puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
        if (puVar30 < (uint *)0x2) {
          puVar15 = (undefined4 *)FUN_0c689664(8);
          uVar23 = *puVar10;
          *puVar10 = (uint)puVar15;
          if (uVar23 == 0) {
            *puVar15 = 0;
            puVar30 = (uint *)0x2;
            puVar10[1] = 2;
            goto LAB_0c92a1c6;
          }
          puVar30 = (uint *)0x2;
          goto LAB_0c92a1ac;
        }
        if (puVar30 == (uint *)0x0) {
          puVar30 = (uint *)0x1;
        }
        puVar3 = (uint *)((int)puVar30 + -1);
        uVar23 = (uint)puVar3 & (uint)puVar30;
        goto joined_r0x0c92a66e;
      }
      bVar1 = (byte)puVar22[5];
      puVar6 = (uint *)*puVar22;
      puVar8 = puVar22;
      while( true ) {
        puVar16 = puVar6;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
          FUN_0c688864(puVar8,0x24);
        }
        else {
          FUN_0c688864(puVar8,0x24);
        }
        if (puVar16 == (uint *)0x0) break;
        bVar1 = (byte)puVar16[5];
        puVar6 = (uint *)*puVar16;
        puVar8 = puVar16;
      }
    }
    puVar6 = &uStack_28;
    puVar19 = puVar22;
    puVar16 = puVar21;
  } while (puStack_ec == puVar6);
  goto LAB_0c92968c;
LAB_0c92acdc:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar18;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c92ad0c:
      if (iVar13 != 0) {
        FUN_0c688864(iVar13,uVar7 << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar9;
    ppuVar2 = (uint **)puStack_100;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c92acdc;
LAB_0c92acf4:
    puStack_100 = (undefined1 *)ppuVar2;
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar18;
  } while( true );
LAB_0c929fdc:
  fVar27 = (float)puVar10[4];
  fVar29 = (float)(puVar10[3] + 1);
  fVar28 = (float)puVar16 * fVar27;
  if (fVar29 == fVar28 || fVar29 < fVar28 != (NAN(fVar29) || NAN(fVar28))) {
    puStack_e4 = (uint *)((uint)puVar16 & (uint)puStack_e8);
    uVar23 = *puVar10;
    goto LAB_0c92a25e;
  }
LAB_0c92a004:
  puVar8 = (uint *)((int)puVar16 * 2);
  if (puVar16 < (uint *)0x3) {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar30 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puVar30 < (uint *)((int)puVar8 + 1)) {
      puVar30 = (uint *)((int)puVar8 + 1);
    }
    puVar3 = (uint *)((int)puVar30 + -1);
    uVar23 = (uint)puVar3 & (uint)puVar30;
joined_r0x0c92a66e:
    if (uVar23 == 0) goto LAB_0c92a194;
LAB_0c92a672:
    puVar30 = (uint *)FUN_0c14b6ec(puVar30);
    puVar16 = (uint *)puVar10[1];
LAB_0c92a042:
    if (puVar16 < puVar30) goto LAB_0c92a194;
    if (puVar16 <= puVar30) goto LAB_0c92a24e;
  }
  else {
    fVar27 = (float)FPRoundInt(fVar29 / fVar27,0x20,1,0);
    puVar3 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
    if (puStack_e4 != (uint *)0x0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    puVar30 = puVar8;
    if (puVar8 < puVar3) {
      puVar30 = puVar3;
    }
    if (puVar30 != (uint *)0x1) {
      puVar3 = (uint *)((int)puVar30 + -1);
      if (((uint)puVar3 & (uint)puVar30) != 0) goto LAB_0c92a672;
      goto LAB_0c92a042;
    }
    puVar30 = (uint *)0x2;
  }
  fVar27 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
  puVar8 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
  if ((puVar16 < (uint *)0x3) || (((int)puVar16 - 1U & (uint)puVar16) != 0)) {
    puStack_e4 = (uint *)FUN_0c14b6ec();
    if (puStack_e4 <= puVar30) goto LAB_0c92a4fc;
LAB_0c92a6b4:
    puVar30 = puStack_e4;
    if (puVar16 <= puStack_e4) goto LAB_0c92a24c;
  }
  else if (puVar8 < (uint *)0x2) {
    if (puVar30 < puVar8) {
      puStack_e4 = (uint *)0x1;
      goto LAB_0c92a0a2;
    }
LAB_0c92a4fc:
    if (puVar30 == (uint *)0x0) {
      uVar23 = *puVar10;
      *puVar10 = 0;
      if (uVar23 == 0) {
        puVar10[1] = 0;
        uVar23 = 0;
      }
      else {
        FUN_0c688864(uVar23,puVar10[1] << 2);
        uVar23 = *puVar10;
        puVar10[1] = 0;
      }
      puVar16 = (uint *)0x0;
      puVar3 = (uint *)puVar22[1];
      puStack_e8 = (uint *)0xffffffff;
LAB_0c92a52c:
      puVar3 = (uint *)((uint)puVar3 & (uint)puStack_e8);
      puVar15 = *(undefined4 **)(uVar23 + (int)puVar3 * 4);
      puStack_e4 = (uint *)0x0;
      if (puVar15 == (undefined4 *)0x0) goto LAB_0c92a53e;
LAB_0c92a27a:
      puVar6 = (uint *)*puVar15;
      *puVar22 = (uint)puVar6;
      *puVar15 = puVar22;
      goto LAB_0c92a284;
    }
  }
  else {
    puVar6 = (uint *)0x1;
    puStack_e4 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar8 + -1) & 0xff));
    if (puVar30 < puStack_e4) goto LAB_0c92a6b4;
  }
  puStack_e4 = puVar30;
  cVar26 = SBORROW4((int)puStack_e4,0x40000000);
  puVar3 = puStack_e4;
  if ((uint *)0x3fffffff < puStack_e4) goto LAB_0c92ac5a;
LAB_0c92a0a2:
  iVar13 = (int)puStack_e4 * 4;
  puVar15 = (undefined4 *)FUN_0c689664(iVar13);
  uVar23 = *puVar10;
  *puVar10 = (uint)puVar15;
  if (uVar23 == 0) {
    puVar10[1] = (uint)puStack_e4;
  }
  else {
    FUN_0c688864(uVar23,puVar10[1] << 2);
    puVar10[1] = (uint)puStack_e4;
    puVar15 = (undefined4 *)*puVar10;
  }
  uVar23 = 0;
  *puVar15 = 0;
  if (puStack_e4 == (uint *)0x1) {
    puVar6 = (uint *)puVar10[2];
    if (puVar6 != (uint *)0x0) goto LAB_0c92ab70;
    goto LAB_0c92a24c;
  }
  iVar11 = 4;
  do {
    *(undefined4 *)(*puVar10 + iVar11) = 0;
    iVar11 = iVar11 + 4;
  } while (iVar13 - iVar11 != 0);
  puVar6 = (uint *)puVar10[2];
  if (puVar6 == (uint *)0x0) goto LAB_0c92a24c;
  puVar8 = (uint *)puVar6[1];
  uVar23 = (int)puStack_e4 - 1;
  if ((uVar23 & (uint)puStack_e4) != 0) {
    if (puStack_e4 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puStack_e4 * ((uint)puVar8 / (uint)puStack_e4));
    }
    *(undefined4 *)(*puVar10 + (int)puVar8 * 4) = 0x2013d798;
    for (puVar16 = (uint *)*puVar6; puVar16 != (uint *)0x0; puVar16 = (uint *)*puVar16) {
      puVar3 = (uint *)puVar16[1];
      if (puStack_e4 <= puVar3) {
        puVar3 = (uint *)((int)puVar3 - (int)puStack_e4 * ((uint)puVar3 / (uint)puStack_e4));
      }
      if (puVar3 != puVar8) {
        if (*(int *)(*puVar10 + (int)puVar3 * 4) == 0) {
          *(uint **)(*puVar10 + (int)puVar3 * 4) = puVar6;
        }
        else {
          *puVar6 = *puVar16;
          *puVar16 = **(uint **)(*puVar10 + (int)puVar3 * 4);
          **(undefined4 **)(*puVar10 + (int)puVar3 * 4) = puVar16;
          puVar16 = puVar6;
          puVar3 = puVar8;
        }
      }
      puVar6 = puVar16;
      puVar8 = puVar3;
    }
    goto LAB_0c92a24c;
  }
  goto LAB_0c92ab72;
LAB_0c92a194:
  cVar26 = SBORROW4((int)puVar30,0x40000000);
  if ((uint *)0x3fffffff < puVar30) goto LAB_0c92ac5a;
  puVar15 = (undefined4 *)FUN_0c689664((int)puVar30 << 2);
  uVar23 = *puVar10;
  *puVar10 = (uint)puVar15;
  if (uVar23 != 0) {
LAB_0c92a1ac:
    FUN_0c688864(uVar23,puVar10[1] << 2);
    puVar15 = (undefined4 *)*puVar10;
  }
  puVar10[1] = (uint)puVar30;
  *puVar15 = puVar21;
  if (puVar30 == (uint *)0x1) {
    piVar9 = (int *)puVar10[2];
    if (piVar9 == (int *)0x0) goto LAB_0c92a24c;
    uVar23 = 0;
    puVar6 = (uint *)piVar9[1];
    goto LAB_0c92a79e;
  }
LAB_0c92a1c6:
  iVar13 = 4;
  do {
    *(uint **)(*puVar10 + iVar13) = puVar21;
    iVar13 = iVar13 + 4;
  } while (iVar13 != (int)puVar30 * 4);
  piVar9 = (int *)puVar10[2];
  if (piVar9 == (int *)0x0) goto LAB_0c92a24c;
  uVar23 = (int)puVar30 - 1;
  puVar6 = (uint *)piVar9[1];
  if ((uVar23 & (uint)puVar30) == 0) goto LAB_0c92a79e;
  if (puVar30 <= puVar6) {
    puVar6 = (uint *)((int)puVar6 - (int)puVar30 * ((uint)puVar6 / (uint)puVar30));
  }
  *(undefined4 *)(*puVar10 + (int)puVar6 * 4) = 0x2013d798;
  piVar18 = (int *)*piVar9;
joined_r0x0c92a204:
  if (piVar18 != (int *)0x0) {
    do {
      piVar17 = piVar18;
      puVar8 = (uint *)piVar17[1];
      if (puVar30 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar30 * ((uint)puVar8 / (uint)puVar30));
      }
      if (puVar8 != puVar6) {
        if (*(int *)(*puVar10 + (int)puVar8 * 4) != 0) goto code_r0x0c92a214;
        *(int **)(*puVar10 + (int)puVar8 * 4) = piVar9;
      }
      piVar18 = (int *)*piVar17;
      piVar9 = piVar17;
      puVar6 = puVar8;
      if ((int *)*piVar17 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c92a24c;
LAB_0c92a79e:
  *(undefined4 *)(*puVar10 + ((uint)puVar6 & uVar23) * 4) = 0x2013d798;
  uVar7 = (uint)puVar6 & uVar23;
  piVar18 = (int *)*piVar9;
  while (piVar17 = piVar18, piVar17 != (int *)0x0) {
    while (uVar14 = piVar17[1] & uVar23, uVar14 != uVar7) {
      if (*(int *)(*puVar10 + uVar14 * 4) == 0) {
        *(int **)(*puVar10 + uVar14 * 4) = piVar9;
        break;
      }
      *piVar9 = *piVar17;
      *piVar17 = **(int **)(*puVar10 + uVar14 * 4);
      **(undefined4 **)(*puVar10 + uVar14 * 4) = piVar17;
      piVar17 = (int *)*piVar9;
      if (piVar17 == (int *)0x0) goto LAB_0c92a24c;
    }
    uVar7 = uVar14;
    piVar9 = piVar17;
    piVar18 = (int *)*piVar17;
  }
  goto LAB_0c92a24c;
code_r0x0c92a214:
  *piVar9 = *piVar17;
  *piVar17 = **(int **)(*puVar10 + (int)puVar8 * 4);
  **(undefined4 **)(*puVar10 + (int)puVar8 * 4) = piVar17;
  piVar18 = (int *)*piVar9;
  goto joined_r0x0c92a204;
}


