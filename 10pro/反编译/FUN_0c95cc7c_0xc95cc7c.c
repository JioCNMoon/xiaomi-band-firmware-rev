// FUN_0c95cc7c @ 0xc95cc7c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95cc7c(void)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  undefined1 uVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *piVar22;
  int in_r3;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint *puVar26;
  uint uVar27;
  int *piVar28;
  int *piVar29;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar30;
  uint uVar31;
  byte *pbVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  uint uVar35;
  char cVar36;
  bool bVar37;
  char cVar38;
  float fVar39;
  float fVar40;
  uint *puVar41;
  float fVar42;
  undefined1 auStack_108 [4];
  uint *puStack_104;
  uint *puStack_100;
  int *piStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  uint *puStack_f0;
  uint *puStack_ec;
  undefined1 *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [4];
  uint *puStack_dc;
  uint *puStack_d8;
  uint *puStack_d4;
  uint *puStack_d0;
  uint *puStack_cc;
  uint uStack_c4;
  undefined1 uStack_c0;
  undefined2 uStack_bf;
  undefined1 uStack_bd;
  uint uStack_bc;
  uint uStack_b8;
  undefined1 uStack_b4;
  undefined2 uStack_b3;
  undefined1 uStack_b1;
  uint uStack_b0;
  uint uStack_a4;
  undefined4 uStack_a0;
  uint uStack_9c;
  uint uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_7c;
  undefined *puStack_78;
  undefined *puStack_74;
  uint auStack_70 [2];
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
  uint uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  uint uStack_c;
  byte *pbVar4;
  
  uVar31 = 1 << (0x20U - in_r3 & 0xff);
  if ((uVar31 <= unaff_r9) || (unaff_r9 = uVar31, uVar31 < unaff_r8)) {
    if (0x3fffffff < unaff_r9) {
      heapcheck();
      puVar16 = puRam2013da30;
      uStack_c = unaff_r9;
      puVar23 = (uint *)0x0;
      uStack_bf = uRam2cca680c;
      uStack_bd = uRam2cca680e;
      uStack_bc = uStack_bc & 0xffffff00;
      uStack_c4 = CONCAT31((int3)uRam2cca6808,0xe);
      uStack_c0 = (undefined1)((uint)uRam2cca6808 >> 0x18);
      uStack_a0 = CONCAT13(uRam2cca680e,CONCAT21(uRam2cca680c,uStack_c0));
      uStack_a4 = uStack_c4;
      uStack_9c = uStack_bc;
      uStack_b3 = uRam2cca7ac0;
      uStack_60 = 0xa2;
      uStack_b1 = uRam2cca7ac2;
      uStack_48 = 2;
      puStack_5c = (uint *)&UNK_0ca1b2c9;
      uStack_b0 = uStack_b0 & 0xffffff00;
      puStack_58 = &UNK_0ca1ea91;
      uStack_54 = uStack_c4;
      uStack_50 = uStack_a0;
      uStack_4c = uStack_bc;
      uStack_b8 = CONCAT31((int3)uRam2cca7abc,0xe);
      uStack_b4 = (undefined1)((uint)uRam2cca7abc >> 0x18);
      uStack_88 = CONCAT13(uRam2cca7ac2,CONCAT21(uRam2cca7ac0,uStack_b4));
      uStack_8c = uStack_b8;
      uStack_84 = uStack_b0;
      puStack_40 = &UNK_0ca1b315;
      puStack_3c = &UNK_0ca1eb09;
      uStack_2c = 2;
      uStack_44 = 0xa5;
      uStack_38 = uStack_b8;
      uStack_34 = uStack_88;
      uStack_30 = uStack_b0;
      if (puRam2013da30 != (uint *)0x0) {
        do {
          puRam2013da2c[(int)puVar23] = 0;
          puVar12 = puRam2013da34;
          puVar23 = (uint *)((int)puVar23 + 1);
        } while (puVar16 != puVar23);
        puRam2013da34 = (uint *)0x0;
        uRam2013da38 = 0;
        if (puVar12 != (uint *)0x0) {
          puVar16 = &uStack_44;
          do {
            puVar41 = puVar12 + 2;
            puVar12[2] = puVar16[-7];
            puVar12[3] = puVar16[-6];
            puVar12[4] = puVar16[-5];
            puStack_cc = puVar16;
            FUN_0c15daf8(puVar12 + 5,puVar16 + -4);
            puVar9 = (uint *)*puVar41;
            *(char *)(puVar12 + 8) = (char)puVar16[-1];
            puVar23 = (uint *)*puVar12;
            puVar12[1] = (uint)puVar9;
            if (puRam2013da30 == (uint *)0x0) {
              fVar39 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
              puVar41 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar41 < (uint *)0x2) {
                puVar9 = (uint *)FUN_0c689664(8);
                if (puRam2013da2c != (uint *)0x0) {
                  puVar41 = (uint *)0x2;
                  puVar15 = puRam2013da2c;
                  puRam2013da2c = puVar9;
                  goto LAB_0c95e0e8;
                }
                puVar41 = (uint *)0x2;
                puRam2013da2c = puVar9;
                *puVar9 = 0;
                puRam2013da30 = (uint *)0x2;
LAB_0c95e104:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                  puVar9 = puRam2013da34;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar41 * 4 - iVar7 != 0);
                if (puRam2013da34 != (uint *)0x0) {
                  uVar31 = (int)puVar41 - 1;
                  puVar15 = (uint *)puRam2013da34[1];
                  if ((uVar31 & (uint)puVar41) != 0) {
                    if (puVar41 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar41 * ((uint)puVar15 / (uint)puVar41));
                    }
                    puRam2013da2c[(int)puVar15] = 0x2013da34;
                    puVar26 = (uint *)*puVar9;
joined_r0x0c95e142:
                    if (puVar26 != (uint *)0x0) {
                      do {
                        puVar24 = (uint *)puVar26[1];
                        if (puVar41 <= puVar24) {
                          puVar24 = (uint *)((int)puVar24 -
                                            (int)puVar41 * ((uint)puVar24 / (uint)puVar41));
                        }
                        if (puVar24 != puVar15) {
                          if (puRam2013da2c[(int)puVar24] != 0) goto code_r0x0c95e154;
                          puRam2013da2c[(int)puVar24] = (uint)puVar9;
                        }
                        puVar25 = (uint *)*puVar26;
                        puVar15 = puVar24;
                        puVar9 = puVar26;
                        puVar26 = puVar25;
                        if (puVar25 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95e194;
                  }
                  goto LAB_0c95e48c;
                }
              }
              else {
                if (puVar41 == (uint *)0x0) {
                  puVar41 = (uint *)0x1;
                }
                puVar9 = (uint *)((int)puVar41 + -1);
                if (((uint)puVar9 & (uint)puVar41) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                cVar38 = SBORROW4((int)puVar41,0x40000000);
                cVar36 = (int)(puVar41 + -0x10000000) < 0;
                puVar15 = puRam2013da30;
                if ((uint *)0x3fffffff < puVar41) goto LAB_0c95e8d0;
                puVar9 = (uint *)FUN_0c689664((int)puVar41 << 2);
                bVar37 = puRam2013da2c != (uint *)0x0;
                puVar15 = puRam2013da2c;
                puRam2013da2c = puVar9;
                if (bVar37) {
LAB_0c95e0e8:
                  FUN_0c688864(puVar15,(int)puRam2013da30 << 2);
                }
                puRam2013da30 = puVar41;
                *puRam2013da2c = 0;
                if (puVar41 != (uint *)0x1) goto LAB_0c95e104;
                if (puRam2013da34 == (uint *)0x0) goto LAB_0c95e194;
                uVar31 = 0;
                puVar15 = (uint *)puRam2013da34[1];
LAB_0c95e48c:
                puVar9 = puRam2013da34;
                puRam2013da2c[(uint)puVar15 & uVar31] = 0x2013da34;
                uVar35 = (uint)puVar15 & uVar31;
                puVar41 = (uint *)*puVar9;
                while (puVar15 = puVar41, puVar15 != (uint *)0x0) {
                  uVar8 = puVar15[1] & uVar31;
                  if (uVar8 != uVar35) {
                    if (puRam2013da2c[uVar8] == 0) {
                      puRam2013da2c[uVar8] = (uint)puVar9;
                    }
                    else {
                      *puVar9 = *puVar15;
                      *puVar15 = *(uint *)puRam2013da2c[uVar8];
                      *(uint **)puRam2013da2c[uVar8] = puVar15;
                      uVar8 = uVar35;
                      puVar15 = puVar9;
                    }
                  }
                  uVar35 = uVar8;
                  puVar9 = puVar15;
                  puVar41 = (uint *)*puVar15;
                }
              }
LAB_0c95e194:
              uVar31 = (int)puRam2013da30 - 1;
              puVar9 = (uint *)puVar12[1];
              puVar15 = (uint *)((uint)puRam2013da30 & uVar31);
LAB_0c95e1a4:
              puVar24 = puRam2013da30;
              puVar26 = puRam2013da2c;
              if (puVar15 == (uint *)0x0) goto LAB_0c95e2ae;
              if (puRam2013da30 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 -
                                 (int)puRam2013da30 * ((uint)puVar9 / (uint)puRam2013da30));
              }
              puVar41 = (uint *)puRam2013da2c[(int)puVar9];
              if (puVar41 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
              *puVar12 = *puVar41;
              *puVar41 = (uint)puVar12;
            }
            else {
              uVar31 = (int)puRam2013da30 - 1;
              puVar15 = (uint *)((uint)puRam2013da30 & uVar31);
              if (puVar15 == (uint *)0x0) {
                puStack_d0 = (uint *)((uint)puVar9 & uVar31);
LAB_0c95cf18:
                piVar22 = (int *)puRam2013da2c[(int)puStack_d0];
                if (piVar22 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                piVar22 = (int *)*piVar22;
                if (piVar22 == (int *)0x0) goto LAB_0c95e310;
                if (puVar15 == (uint *)0x0) {
                  do {
                    while (puVar26 = puStack_d0, puVar9 != (uint *)piVar22[1]) {
                      if ((puStack_d0 != (uint *)(uVar31 & (uint)piVar22[1])) ||
                         (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c95e1de;
                    }
                    if (piVar22[2] == *puVar41) goto LAB_0c95cf66;
                    piVar22 = (int *)*piVar22;
                  } while (piVar22 != (int *)0x0);
                }
                else {
                  do {
                    puVar24 = (uint *)piVar22[1];
                    puVar26 = puVar15;
                    if (puVar9 == puVar24) {
                      if (*puVar41 == piVar22[2]) goto LAB_0c95cf66;
                    }
                    else {
                      if (puRam2013da30 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puRam2013da30 * ((uint)puVar24 / (uint)puRam2013da30)
                                          );
                      }
                      if (puStack_d0 != puVar24) break;
                    }
                    piVar22 = (int *)*piVar22;
                  } while (piVar22 != (int *)0x0);
                }
LAB_0c95e1de:
                puStack_d0 = puVar26;
                fVar42 = (float)(uRam2013da38 + 1);
                fVar39 = (float)puRam2013da30 * fRam2013da3c;
                if (fVar42 != fVar39 && fVar42 < fVar39 == (NAN(fVar42) || NAN(fVar39)))
                goto LAB_0c95e208;
                puVar15 = (uint *)((uint)puRam2013da30 & uVar31);
                goto LAB_0c95e1a4;
              }
              puStack_d0 = puVar9;
              if (puVar9 < puRam2013da30) goto LAB_0c95cf18;
              puStack_d0 = (uint *)((int)puVar9 -
                                   (int)puRam2013da30 * ((uint)puVar9 / (uint)puRam2013da30));
              piVar22 = (int *)puRam2013da2c[(int)puStack_d0];
              if (piVar22 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
              fVar42 = (float)(uRam2013da38 + 1);
              fVar39 = (float)puRam2013da30 * fRam2013da3c;
              if (fVar42 == fVar39 || fVar42 < fVar39 != (NAN(fVar42) || NAN(fVar39)))
              goto LAB_0c95e1a4;
LAB_0c95e208:
              puVar26 = (uint *)((int)puRam2013da30 * 2);
              if (puRam2013da30 < (uint *)0x3) {
                fVar39 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
                puVar41 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar41 < (uint *)((int)puVar26 + 1)) {
                  puVar41 = (uint *)((int)puVar26 + 1);
                }
                puVar9 = (uint *)((int)puVar41 + -1);
                if (((uint)puVar9 & (uint)puVar41) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                puVar41 = (uint *)FUN_0c14b6ec(puVar41);
LAB_0c95e23c:
                if (puRam2013da30 < puVar41) goto LAB_0c95e0ce;
                if (puVar41 < puRam2013da30) goto LAB_0c95e244;
                goto LAB_0c95e194;
              }
              fVar39 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
              puVar9 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar15 != (uint *)0x0) {
                puVar26 = (uint *)((int)puVar26 + 1);
              }
              puVar41 = puVar26;
              if (puVar26 < puVar9) {
                puVar41 = puVar9;
              }
              if (puVar41 != (uint *)0x1) {
                puVar9 = (uint *)((int)puVar41 + -1);
                if (((uint)puVar9 & (uint)puVar41) != 0) goto LAB_0c95e372;
                goto LAB_0c95e23c;
              }
              puVar41 = (uint *)0x2;
LAB_0c95e244:
              puVar15 = puRam2013da30;
              fVar39 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (((uint *)0x2 < puRam2013da30) &&
                 (puVar9 = (uint *)((int)puRam2013da30 + -1),
                 ((uint)puVar9 & (uint)puRam2013da30) == 0)) {
                if ((uint *)0x1 < puVar26) {
                  puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar26 + -1));
                  puVar26 = (uint *)(1 << ((uint)puVar9 & 0xff));
                  if (puVar41 < puVar26) goto LAB_0c95e3b6;
                  goto LAB_0c95e3bc;
                }
                if (puVar26 <= puVar41) goto LAB_0c95e27a;
                puVar41 = (uint *)0x1;
LAB_0c95e3c4:
                puVar15 = (uint *)FUN_0c689664((int)puVar41 * 4);
                puVar9 = puRam2013da2c;
                bVar37 = puRam2013da2c != (uint *)0x0;
                puRam2013da2c = puVar15;
                if (bVar37) {
                  FUN_0c688864(puVar9,(int)puRam2013da30 << 2);
                }
                uVar31 = 0;
                puRam2013da30 = puVar41;
                *puRam2013da2c = 0;
                if (puVar41 == (uint *)0x1) {
                  if (puRam2013da34 != (uint *)0x0) {
                    puVar9 = (uint *)puRam2013da34[1];
LAB_0c95e7c6:
                    puVar41 = puRam2013da34;
                    puRam2013da2c[(uint)puVar9 & uVar31] = 0x2013da34;
                    uVar35 = (uint)puVar9 & uVar31;
                    puVar9 = (uint *)*puVar41;
                    while (puVar15 = puVar9, puVar15 != (uint *)0x0) {
                      uVar8 = puVar15[1] & uVar31;
                      if (uVar8 != uVar35) {
                        if (puRam2013da2c[uVar8] == 0) {
                          puRam2013da2c[uVar8] = (uint)puVar41;
                        }
                        else {
                          *puVar41 = *puVar15;
                          *puVar15 = *(uint *)puRam2013da2c[uVar8];
                          *(uint **)puRam2013da2c[uVar8] = puVar15;
                          uVar8 = uVar35;
                          puVar15 = puVar41;
                        }
                      }
                      uVar35 = uVar8;
                      puVar41 = puVar15;
                      puVar9 = (uint *)*puVar15;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                    puVar15 = puRam2013da34;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar41 * 4 != iVar7);
                  if (puRam2013da34 != (uint *)0x0) {
                    uVar31 = (int)puVar41 - 1;
                    puVar9 = (uint *)puRam2013da34[1];
                    if ((uVar31 & (uint)puVar41) == 0) goto LAB_0c95e7c6;
                    if (puVar41 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar41 * ((uint)puVar9 / (uint)puVar41))
                      ;
                    }
                    puRam2013da2c[(int)puVar9] = 0x2013da34;
LAB_0c95e432:
                    puVar24 = puVar15;
                    puVar26 = puVar9;
                    puVar15 = (uint *)*puVar24;
                    if (puVar15 != (uint *)0x0) {
                      while( true ) {
                        puVar9 = (uint *)puVar15[1];
                        if (puVar41 <= puVar9) {
                          puVar9 = (uint *)((int)puVar9 -
                                           (int)puVar41 * ((uint)puVar9 / (uint)puVar41));
                        }
                        if (puVar9 == puVar26) goto LAB_0c95e432;
                        if (puRam2013da2c[(int)puVar9] == 0) break;
                        *puVar24 = *puVar15;
                        *puVar15 = *(uint *)puRam2013da2c[(int)puVar9];
                        *(uint **)puRam2013da2c[(int)puVar9] = puVar15;
                        puVar15 = (uint *)*puVar24;
                        if (puVar15 == (uint *)0x0) goto LAB_0c95e194;
                      }
                      puRam2013da2c[(int)puVar9] = (uint)puVar24;
                      goto LAB_0c95e432;
                    }
                  }
                }
                goto LAB_0c95e194;
              }
              puVar26 = (uint *)FUN_0c14b6ec();
              if (puVar41 < puVar26) {
LAB_0c95e3b6:
                puVar41 = puVar26;
                if (puVar15 <= puVar26) goto LAB_0c95e194;
LAB_0c95e3bc:
                cVar38 = SBORROW4((int)puVar41,0x40000000);
                cVar36 = (int)(puVar41 + -0x10000000) < 0;
                if (puVar41 < (uint *)0x40000000) goto LAB_0c95e3c4;
                goto LAB_0c95e8d0;
              }
LAB_0c95e27a:
              puVar26 = puRam2013da2c;
              if (puVar41 != (uint *)0x0) goto LAB_0c95e3bc;
              if (puRam2013da2c == (uint *)0x0) {
                puVar26 = (uint *)0x0;
                puRam2013da2c = puVar41;
              }
              else {
                puRam2013da2c = puVar41;
                FUN_0c688864(puVar26,(int)puRam2013da30 << 2);
                puVar26 = puRam2013da2c;
              }
              uVar31 = 0xffffffff;
              puVar9 = (uint *)puVar12[1];
              puVar24 = (uint *)0x0;
              puRam2013da30 = puVar41;
LAB_0c95e2ae:
              puVar9 = (uint *)((uint)puVar9 & uVar31);
              puVar41 = (uint *)puVar26[(int)puVar9];
              puVar15 = (uint *)0x0;
              if (puVar41 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
              *puVar12 = (uint)puRam2013da34;
              puRam2013da34 = puVar12;
              puRam2013da2c[(int)puVar9] = 0x2013da34;
              if (*puVar12 != 0) {
                puVar9 = *(uint **)(*puVar12 + 4);
                if (puVar15 == (uint *)0x0) {
                  puVar9 = (uint *)((uint)puVar9 & uVar31);
                }
                else if (puVar24 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar24 * ((uint)puVar9 / (uint)puVar24));
                }
                puRam2013da2c[(int)puVar9] = (uint)puVar12;
              }
            }
            uRam2013da38 = uRam2013da38 + 1;
            puVar26 = puStack_d0;
LAB_0c95cf66:
            puStack_d0 = puVar26;
            if (puVar23 == (uint *)0x0) goto LAB_0c95cfb2;
            puVar16 = puVar16 + 7;
            puVar12 = puVar23;
          } while (puVar16 != &uStack_c);
          bVar1 = (byte)puVar23[5];
          puVar16 = (uint *)*puVar23;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
              FUN_0c688864(puVar23,0x24);
            }
            else {
              FUN_0c688864(puVar23,0x24);
            }
            if (puVar16 == (uint *)0x0) break;
            bVar1 = (byte)puVar16[5];
            puVar23 = puVar16;
            puVar16 = (uint *)*puVar16;
          }
LAB_0c95cfb2:
          if (puStack_cc != &uStack_28) goto LAB_0c95d17e;
LAB_0c95cfbe:
          if ((int)(uStack_38 << 0x1f) < 0) {
            FUN_0c688864(uStack_30,uStack_38 & 0xfffffffe);
          }
          if ((int)(uStack_54 << 0x1f) < 0) {
            FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
          }
          puVar16 = puRam2013da1c;
          puVar23 = (uint *)0x0;
          uStack_7c = 0xc0;
          puStack_78 = &UNK_0ca1b489;
          puStack_74 = &UNK_0ca1b365;
          auStack_70[0] = 0;
          uStack_64 = 2;
          if (puRam2013da1c == (uint *)0x0) {
LAB_0c95d2bc:
            puVar16 = &uStack_60;
            puVar23 = (uint *)0xc0;
            puStack_cc = puVar16;
            puVar15 = puRam2013da1c;
joined_r0x0c95d2ce:
            puVar12 = puVar15;
            puRam2013da1c = puVar15;
            if (puVar15 != (uint *)0x0) {
              uVar31 = (int)puVar15 - 1;
              if (((uint)puVar15 & uVar31) == 0) {
                puVar9 = (uint *)((uint)puVar23 & uVar31);
              }
              else {
                puVar9 = puVar23;
                if (puVar15 <= puVar23) {
                  puVar9 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
                }
              }
              puVar12 = (uint *)((int)puVar9 << 2);
              if (((int *)puRam2013da18[(int)puVar9] != (int *)0x0) &&
                 (piVar22 = *(int **)puRam2013da18[(int)puVar9], piVar22 != (int *)0x0)) {
                if (((uint)puVar15 & uVar31) == 0) {
                  do {
                    if (puVar23 == (uint *)piVar22[1]) {
                      if (puVar23 == (uint *)piVar22[2]) goto joined_r0x0c95d3fc;
                    }
                    else if (puVar9 != (uint *)((uint)piVar22[1] & uVar31)) break;
                    piVar22 = (int *)*piVar22;
                  } while (piVar22 != (int *)0x0);
                }
                else {
                  do {
                    puVar41 = (uint *)piVar22[1];
                    if (puVar23 == puVar41) {
                      if (puVar23 == (uint *)piVar22[2]) goto joined_r0x0c95d3fc;
                    }
                    else {
                      if (puVar15 <= puVar41) {
                        puVar41 = (uint *)((int)puVar41 -
                                          (int)puVar15 * ((uint)puVar41 / (uint)puVar15));
                      }
                      if (puVar9 != puVar41) break;
                    }
                    piVar22 = (int *)*piVar22;
                  } while (piVar22 != (int *)0x0);
                }
              }
            }
            puVar41 = (uint *)FUN_0c689664(0x24);
            puVar9 = puVar41 + 2;
            if (puVar9 != (uint *)0x0) {
              uVar31 = puVar16[-6];
              puVar41[2] = puVar16[-7];
              uVar35 = puVar16[-5];
              puVar41[3] = uVar31;
              puVar41[4] = uVar35;
              if ((int)((uint)(byte)puVar16[-4] << 0x1f) < 0) {
                puVar26 = (uint *)puVar16[-3];
                puStack_d0 = (uint *)puVar16[-2];
                if (puVar26 < (uint *)0xb) {
                  *(char *)(puVar41 + 5) = (char)((int)puVar26 << 1);
                  uVar31 = (int)puVar41 + 0x15;
                  puStack_d4 = puVar9;
                }
                else {
                  cVar38 = SCARRY4((int)puVar26,0x11);
                  cVar36 = (int)puVar26 + 0x11 < 0;
                  puStack_dc = puVar9;
                  if ((uint *)0xffffffef < puVar26) goto LAB_0c95e8d0;
                  puStack_d4 = (uint *)((uint)(puVar26 + 4) & 0xfffffff0);
                  puStack_d8 = puVar26;
                  uVar31 = FUN_0c689664(puStack_d4);
                  puStack_dc[4] = (uint)puStack_d8;
                  puStack_dc[5] = uVar31;
                  puStack_dc[3] = (uint)puStack_d4 | 1;
                  puVar26 = puStack_d8;
                  puStack_d4 = puStack_dc;
                }
                func_0x0ca00680(uVar31,puStack_d0,(int)puVar26 + 1);
                puVar9 = puStack_d4;
              }
              else {
                uVar31 = puVar16[-3];
                uVar35 = puVar16[-2];
                puVar41[5] = puVar16[-4];
                puVar41[6] = uVar31;
                puVar41[7] = uVar35;
              }
              *(char *)(puVar9 + 6) = (char)puVar16[-1];
            }
            fVar39 = fRam2013da28;
            fVar40 = (float)(uRam2013da24 + 1);
            fVar42 = (float)puVar15 * fRam2013da28;
            puVar41[1] = (uint)puVar23;
            *puVar41 = 0;
            if (fVar40 == fVar42 || fVar40 < fVar42 != (NAN(fVar40) || NAN(fVar42))) {
              puVar26 = puRam2013da18;
              if (puVar15 == (uint *)0x0) {
                puVar12 = (uint *)0x1;
                goto LAB_0c95d41c;
              }
LAB_0c95d3aa:
              puVar23 = *(uint **)((int)puVar26 + (int)puVar12);
              if (puVar23 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
              *puVar41 = *puVar23;
              *puVar23 = (uint)puVar41;
            }
            else {
              puVar12 = (uint *)((int)puVar15 * 2);
              if (puVar15 < (uint *)0x3) {
                puVar12 = (uint *)((int)puVar12 + 1);
              }
              else if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
                puVar12 = (uint *)((int)puVar12 + 1);
              }
LAB_0c95d41c:
              fVar39 = (float)FPRoundInt(fVar40 / fVar39,0x20,1,0);
              puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar26 < puVar12) {
                puVar26 = puVar12;
              }
              if (puVar26 == (uint *)0x1) {
                if ((uint *)0x1 < puRam2013da1c) {
                  puVar26 = (uint *)0x2;
                  goto LAB_0c95d832;
                }
                puVar12 = (uint *)FUN_0c689664(8);
                if (puRam2013da18 != (uint *)0x0) {
                  puVar26 = (uint *)0x2;
                  puVar9 = puRam2013da18;
                  puRam2013da18 = puVar12;
                  goto LAB_0c95d46a;
                }
                puRam2013da18 = puVar12;
                *puVar12 = 0;
                puVar26 = (uint *)0x2;
                puRam2013da1c = (uint *)0x2;
LAB_0c95d488:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                  puVar12 = puRam2013da20;
                  iVar7 = iVar7 + 4;
                } while ((int)puVar26 * 4 != iVar7);
                if (puRam2013da20 != (uint *)0x0) {
                  uVar31 = (int)puVar26 - 1;
                  puVar9 = (uint *)puRam2013da20[1];
                  if ((uVar31 & (uint)puVar26) != 0) {
                    if (puVar26 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar26 * ((uint)puVar9 / (uint)puVar26))
                      ;
                    }
                    puRam2013da18[(int)puVar9] = 0x2013da20;
                    puVar15 = (uint *)*puVar12;
joined_r0x0c95d4c6:
                    if (puVar15 != (uint *)0x0) {
                      do {
                        puVar24 = puVar15;
                        puVar25 = (uint *)puVar24[1];
                        if (puVar26 <= puVar25) {
                          puVar25 = (uint *)((int)puVar25 -
                                            (int)puVar26 * ((uint)puVar25 / (uint)puVar26));
                        }
                        if (puVar25 != puVar9) {
                          if (puRam2013da18[(int)puVar25] != 0) goto code_r0x0c95d4d8;
                          puRam2013da18[(int)puVar25] = (uint)puVar12;
                        }
                        puVar15 = (uint *)*puVar24;
                        puVar12 = puVar24;
                        puVar9 = puVar25;
                        if ((uint *)*puVar24 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d518;
                  }
LAB_0c95dd3a:
                  puVar12 = puRam2013da20;
                  puRam2013da18[(uint)puVar9 & uVar31] = 0x2013da20;
                  uVar35 = (uint)puVar9 & uVar31;
                  puVar9 = (uint *)*puVar12;
                  while (puVar15 = puVar9, puVar15 != (uint *)0x0) {
                    uVar8 = puVar15[1] & uVar31;
                    if (uVar8 != uVar35) {
                      if (puRam2013da18[uVar8] == 0) {
                        puRam2013da18[uVar8] = (uint)puVar12;
                      }
                      else {
                        *puVar12 = *puVar15;
                        *puVar15 = *(uint *)puRam2013da18[uVar8];
                        *(uint **)puRam2013da18[uVar8] = puVar15;
                        puVar15 = puVar12;
                        uVar8 = uVar35;
                      }
                    }
                    uVar35 = uVar8;
                    puVar12 = puVar15;
                    puVar9 = (uint *)*puVar15;
                  }
                }
              }
              else {
                puVar9 = (uint *)((int)puVar26 + -1);
                if (((uint)puVar9 & (uint)puVar26) != 0) {
                  puVar26 = (uint *)FUN_0c14b6ec(puVar26);
                }
                if (puRam2013da1c < puVar26) {
                  cVar38 = SBORROW4((int)puVar26,0x40000000);
                  cVar36 = (int)(puVar26 + -0x10000000) < 0;
                  puVar15 = puRam2013da1c;
                  if ((uint *)0x3fffffff < puVar26) goto LAB_0c95e8d0;
                  puVar12 = (uint *)FUN_0c689664((int)puVar26 << 2);
                  bVar37 = puRam2013da18 != (uint *)0x0;
                  puVar9 = puRam2013da18;
                  puRam2013da18 = puVar12;
                  if (bVar37) {
LAB_0c95d46a:
                    FUN_0c688864(puVar9,(int)puRam2013da1c << 2);
                  }
                  puRam2013da1c = puVar26;
                  *puRam2013da18 = 0;
                  if (puVar26 != (uint *)0x1) goto LAB_0c95d488;
                  if (puRam2013da20 != (uint *)0x0) {
                    uVar31 = 0;
                    puVar9 = (uint *)puRam2013da20[1];
                    goto LAB_0c95dd3a;
                  }
                }
                else {
LAB_0c95d832:
                  puVar9 = puVar26;
                  puVar15 = puRam2013da1c;
                  if (puVar9 < puRam2013da1c) {
                    fVar39 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                    puVar12 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    if ((puRam2013da1c < (uint *)0x3) ||
                       (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) != 0)) {
                      puVar12 = (uint *)FUN_0c14b6ec();
                      if (puVar9 < puVar12) {
LAB_0c95d960:
                        puVar9 = puVar12;
                        if (puVar15 <= puVar12) goto LAB_0c95d518;
                      }
                      else {
LAB_0c95de86:
                        puVar12 = puRam2013da18;
                        if (puVar9 == (uint *)0x0) {
                          if (puRam2013da18 == (uint *)0x0) {
                            puVar26 = (uint *)0x0;
                            puRam2013da18 = puVar9;
                          }
                          else {
                            puRam2013da18 = puVar9;
                            FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
                            puVar26 = puRam2013da18;
                          }
                          puVar15 = (uint *)0x0;
                          puVar12 = (uint *)((int)puVar23 << 2);
                          puRam2013da1c = puVar9;
                          goto LAB_0c95d3aa;
                        }
                      }
LAB_0c95d878:
                      cVar38 = SBORROW4((int)puVar9,0x40000000);
                      cVar36 = (int)(puVar9 + -0x10000000) < 0;
                      if ((uint *)0x3fffffff < puVar9) goto LAB_0c95e8d0;
                    }
                    else {
                      if ((uint *)0x1 < puVar12) {
                        puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
                        if (puVar9 < puVar12) goto LAB_0c95d960;
                        goto LAB_0c95d878;
                      }
                      if (puVar12 <= puVar9) goto LAB_0c95de86;
                      puVar9 = (uint *)0x1;
                    }
                    puStack_d0 = puVar9;
                    puVar15 = (uint *)FUN_0c689664((int)puVar9 * 4);
                    puVar12 = puRam2013da18;
                    bVar37 = puRam2013da18 != (uint *)0x0;
                    puRam2013da18 = puVar15;
                    if (bVar37) {
                      FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
                    }
                    uVar31 = 0;
                    puRam2013da1c = puStack_d0;
                    *puRam2013da18 = 0;
                    if (puStack_d0 == (uint *)0x1) {
                      if (puRam2013da20 != (uint *)0x0) {
                        puVar12 = (uint *)puRam2013da20[1];
                        goto LAB_0c95e6ce;
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                        puVar15 = puRam2013da20;
                        iVar7 = iVar7 + 4;
                      } while ((int)puVar9 * 4 - iVar7 != 0);
                      if (puRam2013da20 != (uint *)0x0) {
                        uVar31 = (int)puStack_d0 - 1;
                        puVar12 = (uint *)puRam2013da20[1];
                        if ((uVar31 & (uint)puStack_d0) != 0) {
                          if (puStack_d0 <= puVar12) {
                            puVar12 = (uint *)((int)puVar12 -
                                              (int)puStack_d0 * ((uint)puVar12 / (uint)puStack_d0));
                          }
                          puRam2013da18[(int)puVar12] = 0x2013da20;
                          puVar9 = (uint *)*puVar15;
joined_r0x0c95d8fc:
                          if (puVar9 != (uint *)0x0) {
                            do {
                              puVar26 = puVar9;
                              puVar24 = (uint *)puVar26[1];
                              if (puStack_d0 <= puVar24) {
                                puVar24 = (uint *)((int)puVar24 -
                                                  (int)puStack_d0 *
                                                  ((uint)puVar24 / (uint)puStack_d0));
                              }
                              if (puVar24 != puVar12) {
                                if (puRam2013da18[(int)puVar24] != 0) goto code_r0x0c95d914;
                                puRam2013da18[(int)puVar24] = (uint)puVar15;
                              }
                              puVar9 = (uint *)*puVar26;
                              puVar15 = puVar26;
                              puVar12 = puVar24;
                              if ((uint *)*puVar26 == (uint *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c95d518;
                        }
LAB_0c95e6ce:
                        puVar9 = puRam2013da20;
                        puRam2013da18[(uint)puVar12 & uVar31] = 0x2013da20;
                        uVar35 = (uint)puVar12 & uVar31;
                        puVar12 = (uint *)*puVar9;
                        while (puVar15 = puVar12, puVar15 != (uint *)0x0) {
                          uVar8 = puVar15[1] & uVar31;
                          if (uVar8 != uVar35) {
                            if (puRam2013da18[uVar8] == 0) {
                              puRam2013da18[uVar8] = (uint)puVar9;
                            }
                            else {
                              *puVar9 = *puVar15;
                              *puVar15 = *(uint *)puRam2013da18[uVar8];
                              *(uint **)puRam2013da18[uVar8] = puVar15;
                              puVar15 = puVar9;
                              uVar8 = uVar35;
                            }
                          }
                          uVar35 = uVar8;
                          puVar9 = puVar15;
                          puVar12 = (uint *)*puVar15;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c95d518:
              puVar15 = puRam2013da1c;
              puVar26 = puRam2013da18;
              if (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) == 0) {
                puVar23 = (uint *)((uint)puVar23 & (int)puRam2013da1c - 1U);
LAB_0c95d6cc:
                puVar12 = (uint *)((int)puVar23 << 2);
                goto LAB_0c95d3aa;
              }
              if (puVar23 < puRam2013da1c) goto LAB_0c95d6cc;
              iVar7 = (int)puVar23 - (int)puRam2013da1c * ((uint)puVar23 / (uint)puRam2013da1c);
              puVar12 = (uint *)(iVar7 * 4);
              puVar23 = (uint *)puRam2013da18[iVar7];
              if (puVar23 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
              puVar23 = puVar41;
              *puVar41 = (uint)puRam2013da20;
              puRam2013da20 = puVar23;
              *(undefined4 *)((int)puVar26 + (int)puVar12) = 0x2013da20;
              if (*puVar41 != 0) {
                puVar23 = *(uint **)(*puVar41 + 4);
                if (((uint)puVar15 & (int)puVar15 - 1U) == 0) {
                  puVar23 = (uint *)((uint)puVar23 & (int)puVar15 - 1U);
                }
                else if (puVar15 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
                }
                puRam2013da18[(int)puVar23] = (uint)puVar41;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
            if (puVar16 != puStack_cc) goto LAB_0c95d324;
            goto LAB_0c95d10c;
          }
          do {
            puRam2013da18[(int)puVar23] = 0;
            puVar15 = puRam2013da20;
            puVar23 = (uint *)((int)puVar23 + 1);
          } while (puVar16 != puVar23);
          puRam2013da20 = (uint *)0x0;
          uRam2013da24 = 0;
          if (puVar15 == (uint *)0x0) goto LAB_0c95d2bc;
          puVar15[2] = 0xc0;
          puVar15[3] = (uint)&UNK_0ca1b489;
          puVar15[4] = (uint)&UNK_0ca1b365;
          FUN_0c15daf8(puVar15 + 5,auStack_70);
          *(undefined1 *)(puVar15 + 8) = uStack_64;
          puVar16 = (uint *)puVar15[2];
          piVar22 = (int *)*puVar15;
          puVar15[1] = (uint)puVar16;
          if (puRam2013da1c != (uint *)0x0) {
            uVar35 = (int)puRam2013da1c - 1;
            uVar31 = (uint)puRam2013da1c & uVar35;
            if (uVar31 == 0) {
              puVar23 = (uint *)((uint)puVar16 & uVar35);
            }
            else {
              puVar23 = puVar16;
              if (puRam2013da1c <= puVar16) {
                puVar23 = (uint *)((int)puVar16 -
                                  (int)puRam2013da1c * ((uint)puVar16 / (uint)puRam2013da1c));
              }
            }
            if (((int *)puRam2013da18[(int)puVar23] == (int *)0x0) ||
               (piVar13 = *(int **)puRam2013da18[(int)puVar23], piVar13 == (int *)0x0)) {
              fVar42 = (float)(uRam2013da24 + 1);
              fVar39 = (float)puRam2013da1c * fRam2013da28;
              if (fVar42 != fVar39 && fVar42 < fVar39 == (NAN(fVar42) || NAN(fVar39)))
              goto LAB_0c95dae0;
LAB_0c95da8c:
              puVar9 = puRam2013da1c;
              puVar12 = puRam2013da18;
              if (uVar31 == 0) goto LAB_0c95db8a;
              if (puRam2013da1c <= puVar16) {
                puVar16 = (uint *)((int)puVar16 -
                                  (int)puRam2013da1c * ((uint)puVar16 / (uint)puRam2013da1c));
              }
              puVar23 = (uint *)puRam2013da18[(int)puVar16];
              if (puVar23 == (uint *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
              *puVar15 = *puVar23;
              *puVar23 = (uint)puVar15;
            }
            else {
              if (uVar31 == 0) {
                do {
                  while (puVar16 != (uint *)piVar13[1]) {
                    if ((puVar23 != (uint *)(uVar35 & (uint)piVar13[1])) ||
                       (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c95dc04;
                  }
                  if (piVar13[2] == puVar15[2]) goto LAB_0c95d0ce;
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
              }
              else {
                do {
                  puVar12 = (uint *)piVar13[1];
                  if (puVar16 == puVar12) {
                    if (puVar15[2] == piVar13[2]) goto LAB_0c95d0ce;
                  }
                  else {
                    if (puRam2013da1c <= puVar12) {
                      puVar12 = (uint *)((int)puVar12 -
                                        (int)puRam2013da1c * ((uint)puVar12 / (uint)puRam2013da1c));
                    }
                    if (puVar23 != puVar12) break;
                  }
                  piVar13 = (int *)*piVar13;
                } while (piVar13 != (int *)0x0);
              }
LAB_0c95dc04:
              fVar42 = (float)(uRam2013da24 + 1);
              fVar39 = (float)puRam2013da1c * fRam2013da28;
              if (fVar42 == fVar39 || fVar42 < fVar39 != (NAN(fVar42) || NAN(fVar39))) {
                uVar31 = (uint)puRam2013da1c & uVar35;
                goto LAB_0c95da8c;
              }
LAB_0c95dae0:
              puVar16 = (uint *)((int)puRam2013da1c * 2);
              if (puRam2013da1c < (uint *)0x3) {
                fVar39 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
                puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar23 < (uint *)((int)puVar16 + 1)) {
                  puVar23 = (uint *)((int)puVar16 + 1);
                }
                puVar9 = (uint *)((int)puVar23 + -1);
                if (((uint)puVar9 & (uint)puVar23) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                puVar23 = (uint *)FUN_0c14b6ec(puVar23);
LAB_0c95db20:
                if (puRam2013da1c < puVar23) goto LAB_0c95d9bc;
                if (puVar23 < puRam2013da1c) goto LAB_0c95db28;
                goto LAB_0c95da7e;
              }
              fVar39 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
              puVar9 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (uVar31 != 0) {
                puVar16 = (uint *)((int)puVar16 + 1);
              }
              puVar23 = puVar16;
              if (puVar16 < puVar9) {
                puVar23 = puVar9;
              }
              if (puVar23 != (uint *)0x1) {
                puVar9 = (uint *)((int)puVar23 + -1);
                if (((uint)puVar9 & (uint)puVar23) != 0) goto LAB_0c95db14;
                goto LAB_0c95db20;
              }
              puVar23 = (uint *)0x2;
LAB_0c95db28:
              puVar12 = puRam2013da1c;
              fVar39 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              puVar41 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar16 = puVar23;
              if (((uint *)0x2 < puRam2013da1c) &&
                 (puVar9 = (uint *)((int)puRam2013da1c + -1),
                 ((uint)puVar9 & (uint)puRam2013da1c) == 0)) {
                if ((uint *)0x1 < puVar41) {
                  puVar9 = (uint *)(0x20 - LZCOUNT((int)puVar41 + -1));
                  puVar41 = (uint *)(1 << ((uint)puVar9 & 0xff));
                  if (puVar23 < puVar41) goto LAB_0c95dfb6;
                  goto LAB_0c95dfbc;
                }
                if (puVar41 <= puVar23) goto LAB_0c95db58;
                puVar16 = (uint *)0x1;
LAB_0c95dfc4:
                puVar12 = (uint *)FUN_0c689664((int)puVar16 * 4);
                puVar23 = puRam2013da18;
                bVar37 = puRam2013da18 != (uint *)0x0;
                puRam2013da18 = puVar12;
                if (bVar37) {
                  FUN_0c688864(puVar23,(int)puRam2013da1c << 2);
                }
                uVar31 = 0;
                puRam2013da1c = puVar16;
                *puRam2013da18 = 0;
                if (puVar16 == (uint *)0x1) {
                  if (puRam2013da20 != (uint *)0x0) {
                    puVar23 = (uint *)puRam2013da20[1];
LAB_0c95e82a:
                    puVar16 = puRam2013da20;
                    puRam2013da18[(uint)puVar23 & uVar31] = 0x2013da20;
                    uVar35 = (uint)puVar23 & uVar31;
                    puVar23 = (uint *)*puVar16;
                    while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
                      uVar8 = puVar12[1] & uVar31;
                      if (uVar8 != uVar35) {
                        if (puRam2013da18[uVar8] == 0) {
                          puRam2013da18[uVar8] = (uint)puVar16;
                        }
                        else {
                          *puVar16 = *puVar12;
                          *puVar12 = *(uint *)puRam2013da18[uVar8];
                          *(uint **)puRam2013da18[uVar8] = puVar12;
                          puVar12 = puVar16;
                          uVar8 = uVar35;
                        }
                      }
                      uVar35 = uVar8;
                      puVar16 = puVar12;
                      puVar23 = (uint *)*puVar12;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                    puVar12 = puRam2013da20;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar16 * 4 != iVar7);
                  if (puRam2013da20 != (uint *)0x0) {
                    uVar31 = (int)puVar16 - 1;
                    puVar23 = (uint *)puRam2013da20[1];
                    if ((uVar31 & (uint)puVar16) == 0) goto LAB_0c95e82a;
                    if (puVar16 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 -
                                        (int)puVar16 * ((uint)puVar23 / (uint)puVar16));
                    }
                    puRam2013da18[(int)puVar23] = 0x2013da20;
                    puVar9 = (uint *)*puVar12;
                    while (puVar41 = puVar9, puVar41 != (uint *)0x0) {
                      puVar26 = (uint *)puVar41[1];
                      if (puVar16 <= puVar26) {
                        puVar26 = (uint *)((int)puVar26 -
                                          (int)puVar16 * ((uint)puVar26 / (uint)puVar16));
                      }
                      if (puVar26 != puVar23) {
                        if (puRam2013da18[(int)puVar26] == 0) {
                          puRam2013da18[(int)puVar26] = (uint)puVar12;
                        }
                        else {
                          *puVar12 = *puVar41;
                          *puVar41 = *(uint *)puRam2013da18[(int)puVar26];
                          *(uint **)puRam2013da18[(int)puVar26] = puVar41;
                          puVar41 = puVar12;
                          puVar26 = puVar23;
                        }
                      }
                      puVar23 = puVar26;
                      puVar12 = puVar41;
                      puVar9 = (uint *)*puVar41;
                    }
                  }
                }
LAB_0c95da7e:
                uVar35 = (int)puRam2013da1c - 1;
                puVar16 = (uint *)puVar15[1];
                uVar31 = (uint)puRam2013da1c & uVar35;
                goto LAB_0c95da8c;
              }
              puVar41 = (uint *)FUN_0c14b6ec();
              if (puVar23 < puVar41) {
LAB_0c95dfb6:
                puVar16 = puVar41;
                if (puVar12 <= puVar41) goto LAB_0c95da7e;
LAB_0c95dfbc:
                cVar38 = SBORROW4((int)puVar16,0x40000000);
                cVar36 = (int)(puVar16 + -0x10000000) < 0;
                if ((uint *)0x3fffffff < puVar16) goto LAB_0c95e8d0;
                goto LAB_0c95dfc4;
              }
LAB_0c95db58:
              puVar12 = puRam2013da18;
              if (puVar23 != (uint *)0x0) goto LAB_0c95dfbc;
              bVar37 = puRam2013da18 != (uint *)0x0;
              puRam2013da18 = puVar23;
              if (bVar37) {
                FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
                puVar12 = puRam2013da18;
              }
              puVar9 = (uint *)0x0;
              uVar35 = 0xffffffff;
              puVar16 = (uint *)puVar15[1];
              puRam2013da1c = puVar23;
LAB_0c95db8a:
              puVar16 = (uint *)((uint)puVar16 & uVar35);
              puVar23 = (uint *)puVar12[(int)puVar16];
              uVar31 = 0;
              if (puVar23 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
              *puVar15 = (uint)puRam2013da20;
              puRam2013da20 = puVar15;
              puRam2013da18[(int)puVar16] = 0x2013da20;
              if (*puVar15 != 0) {
                puVar16 = *(uint **)(*puVar15 + 4);
                if (uVar31 == 0) {
                  puVar16 = (uint *)((uint)puVar16 & uVar35);
                }
                else if (puVar9 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar9 * ((uint)puVar16 / (uint)puVar9));
                }
                puRam2013da18[(int)puVar16] = (uint)puVar15;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
            if (piVar22 != (int *)0x0) {
              bVar1 = *(byte *)(piVar22 + 5);
              piVar13 = (int *)*piVar22;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
                  FUN_0c688864(piVar22,0x24);
                }
                else {
                  FUN_0c688864(piVar22,0x24);
                }
                if (piVar13 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar13 + 5);
                piVar22 = piVar13;
                piVar13 = (int *)*piVar13;
              }
            }
LAB_0c95d10c:
            if ((int)(auStack_70[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
            }
            puVar2 = puRam2013da14;
            puVar16 = puRam2013da10;
            puVar9 = (uint *)(uRam2013da0c & 0xff);
            puVar15 = (uint *)0x2013da0c;
            if ((int)puVar9 << 0x1f < 0) {
              if (puRam2013da10 < (uint *)0xb) {
                uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
                puVar10 = (undefined *)((int)&uStack_60 + 1);
              }
              else {
                cVar38 = SCARRY4((int)puRam2013da10,0x11);
                cVar36 = (int)puRam2013da10 + 0x11 < 0;
                puVar23 = puRam2013da10;
                if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
                puVar23 = puRam2013da10 + 4;
                puVar10 = (undefined *)FUN_0c689664((uint)puVar23 & 0xfffffff0);
                uStack_60 = (uint)puVar23 & 0xfffffff0 | 1;
                puStack_5c = puVar16;
                puStack_58 = puVar10;
              }
              func_0x0ca00680(puVar10,puVar2,(int)puVar16 + 1);
            }
            else {
              uStack_60 = uRam2013da0c;
              puStack_5c = puRam2013da10;
              puStack_58 = puRam2013da14;
            }
            puStack_cc = &uStack_60;
            uVar5 = FUN_0c8cb898();
            FUN_0c95b658(puStack_cc,0x2013da2c,uVar5);
            if ((int)(uStack_60 << 0x1f) < 0) {
              FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
            }
            puVar2 = puRam2013da14;
            puVar16 = puRam2013da10;
            puVar9 = (uint *)(uRam2013da0c & 0xff);
            if (-1 < (int)puVar9 << 0x1f) {
              *puStack_cc = uRam2013da0c;
              puStack_cc[1] = (uint)puRam2013da10;
              puStack_cc[2] = (uint)puRam2013da14;
              goto LAB_0c95d158;
            }
            if (puRam2013da10 < (uint *)0xb) {
              uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
              puVar10 = (undefined *)((int)&uStack_60 + 1);
            }
            else {
              cVar38 = SCARRY4((int)puRam2013da10,0x11);
              cVar36 = (int)puRam2013da10 + 0x11 < 0;
              puVar23 = puRam2013da10;
              if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
              puVar23 = puRam2013da10 + 4;
              puVar10 = (undefined *)FUN_0c689664((uint)puVar23 & 0xfffffff0);
              uStack_60 = (uint)puVar23 & 0xfffffff0 | 1;
              puStack_5c = puVar16;
              puStack_58 = puVar10;
            }
            func_0x0ca00680(puVar10,puVar2,(int)puVar16 + 1);
LAB_0c95d158:
            uVar5 = FUN_0c8cb898();
            FUN_0c95c21c(puStack_cc,0x2013da18,uVar5);
            if ((int)(uStack_60 << 0x1f) < 0) {
              FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
              return;
            }
            return;
          }
          fVar39 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar23 < (uint *)0x2) {
            puVar16 = (uint *)FUN_0c689664(8);
            if (puRam2013da18 != (uint *)0x0) {
              puVar23 = (uint *)0x2;
              puVar12 = puRam2013da18;
              puRam2013da18 = puVar16;
LAB_0c95d9d6:
              FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
              goto LAB_0c95d9e4;
            }
            puVar23 = (uint *)0x2;
            puRam2013da18 = puVar16;
            *puVar16 = 0;
            puRam2013da1c = (uint *)0x2;
LAB_0c95d9f2:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
              puVar16 = puRam2013da20;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar23 * 4);
            if (puRam2013da20 != (uint *)0x0) {
              uVar31 = (int)puVar23 - 1;
              puVar12 = (uint *)puRam2013da20[1];
              if ((uVar31 & (uint)puVar23) != 0) {
                if (puVar23 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar23 * ((uint)puVar12 / (uint)puVar23));
                }
                puRam2013da18[(int)puVar12] = 0x2013da20;
                puVar9 = (uint *)*puVar16;
joined_r0x0c95da2c:
                if (puVar9 != (uint *)0x0) {
                  do {
                    puVar41 = puVar9;
                    puVar26 = (uint *)puVar41[1];
                    if (puVar23 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar23 * ((uint)puVar26 / (uint)puVar23));
                    }
                    if (puVar26 != puVar12) {
                      if (puRam2013da18[(int)puVar26] != 0) goto code_r0x0c95da3e;
                      puRam2013da18[(int)puVar26] = (uint)puVar16;
                    }
                    puVar9 = (uint *)*puVar41;
                    puVar16 = puVar41;
                    puVar12 = puVar26;
                    if ((uint *)*puVar41 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95da7e;
              }
LAB_0c95def8:
              puVar16 = puRam2013da20;
              puRam2013da18[(uint)puVar12 & uVar31] = 0x2013da20;
              uVar35 = (uint)puVar12 & uVar31;
              puVar23 = (uint *)*puVar16;
              while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
                uVar8 = puVar12[1] & uVar31;
                if (uVar8 != uVar35) {
                  if (puRam2013da18[uVar8] == 0) {
                    puRam2013da18[uVar8] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar12;
                    *puVar12 = *(uint *)puRam2013da18[uVar8];
                    *(uint **)puRam2013da18[uVar8] = puVar12;
                    puVar12 = puVar16;
                    uVar8 = uVar35;
                  }
                }
                uVar35 = uVar8;
                puVar16 = puVar12;
                puVar23 = (uint *)*puVar12;
              }
            }
            goto LAB_0c95da7e;
          }
          if (puVar23 == (uint *)0x0) {
            puVar23 = (uint *)0x1;
          }
          puVar9 = (uint *)((int)puVar23 + -1);
          if (((uint)puVar9 & (uint)puVar23) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
          cVar38 = SBORROW4((int)puVar23,0x40000000);
          cVar36 = (int)(puVar23 + -0x10000000) < 0;
          if (puVar23 < (uint *)0x40000000) {
            puVar16 = (uint *)FUN_0c689664((int)puVar23 << 2);
            bVar37 = puRam2013da18 != (uint *)0x0;
            puVar12 = puRam2013da18;
            puRam2013da18 = puVar16;
            if (bVar37) goto LAB_0c95d9d6;
LAB_0c95d9e4:
            uVar31 = 0;
            puRam2013da1c = puVar23;
            *puRam2013da18 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c95d9f2;
            if (puRam2013da20 == (uint *)0x0) goto LAB_0c95da7e;
            puVar12 = (uint *)puRam2013da20[1];
            goto LAB_0c95def8;
          }
LAB_0c95e8d0:
          uVar5 = 0xc95e8d5;
          heapcheck();
          iVar7 = iRam0000001f;
          piVar22 = piRam0000001b;
          puVar12 = puRam00000017;
          puVar16 = puRam00000013;
          puVar34 = auStack_e0;
          if (cVar36 != cVar38) {
            puVar33 = auStack_e0;
            if (cVar38 != '\0') {
              uStack_e4 = uVar5;
              puStack_e8 = auStack_e0;
              puStack_ec = puVar23;
              puStack_f0 = puVar15;
              puVar34 = auStack_108;
              puVar33 = auStack_108;
              uStack_f4 = uRam00000023;
              uRam00000023 = 0x3f800000;
              puRam00000013 = (uint *)0x0;
              iRam0000001f = 0;
              puStack_104 = puVar16;
              puStack_100 = puRam00000017;
              puRam00000017 = (uint *)0x0;
              piStack_fc = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_f8 = iVar7;
              if (iVar7 == 0) goto LAB_0c95e942;
              puVar9 = (uint *)piVar22[1];
              puVar23 = puVar16;
              if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
                puVar9 = (uint *)((uint)puVar9 & (int)puVar12 - 1U);
              }
              else {
                puVar33 = auStack_108;
                if (puVar12 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar12 * ((uint)puVar9 / (uint)puVar12));
                  puVar33 = auStack_108;
                }
              }
            }
            puVar23[(int)puVar9] = (uint)(puVar33 + 0xc);
            puVar34 = puVar33;
            if (iRam0000001f != 0) {
              puVar16 = (uint *)piRam0000001b[1];
              if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                puVar16 = (uint *)((uint)puVar16 & (int)puRam00000017 - 1U);
              }
              else if (puRam00000017 <= puVar16) {
                puVar16 = (uint *)((int)puVar16 -
                                  (int)puRam00000017 * ((uint)puVar16 / (uint)puRam00000017));
              }
              puRam00000013[(int)puVar16] = 0x1b;
            }
          }
          piVar22 = *(int **)(puVar34 + 0xc);
LAB_0c95e942:
          if (piVar22 != (int *)0x0) {
            bVar1 = *(byte *)(piVar22 + 5);
            piVar13 = (int *)*piVar22;
            while( true ) {
              piVar29 = piVar13;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar22[7],piVar22[5] & 0xfffffffe);
                FUN_0c688864(piVar22,0x24);
              }
              else {
                FUN_0c688864(piVar22,0x24);
              }
              if (piVar29 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar29 + 5);
              piVar13 = (int *)*piVar29;
              piVar22 = piVar29;
            }
          }
          iVar7 = *(int *)(puVar34 + 4);
          *(undefined4 *)(puVar34 + 4) = 0;
          if (iVar7 != 0) {
            FUN_0c688864(iVar7,*(int *)(puVar34 + 8) << 2);
          }
          return;
        }
      }
      puStack_cc = &uStack_60;
LAB_0c95d17e:
      puVar16 = puStack_cc + 7;
      puVar23 = (uint *)*puStack_cc;
      puVar15 = puRam2013da30;
      do {
        puVar12 = puVar15;
        puRam2013da30 = puVar15;
        if (puVar15 != (uint *)0x0) {
          uVar31 = (int)puVar15 - 1;
          if (((uint)puVar15 & uVar31) == 0) {
            puVar9 = (uint *)((uint)puVar23 & uVar31);
          }
          else {
            puVar9 = puVar23;
            if (puVar15 <= puVar23) {
              puVar9 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
            }
          }
          puVar12 = (uint *)((int)puVar9 << 2);
          if (((int *)puRam2013da2c[(int)puVar9] != (int *)0x0) &&
             (piVar22 = *(int **)puRam2013da2c[(int)puVar9], piVar22 != (int *)0x0)) {
            if (((uint)puVar15 & uVar31) == 0) {
              do {
                if (puVar23 == (uint *)piVar22[1]) {
                  if (puVar23 == (uint *)piVar22[2]) goto joined_r0x0c95d2b8;
                }
                else if (puVar9 != (uint *)((uint)piVar22[1] & uVar31)) break;
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
            }
            else {
              do {
                puVar41 = (uint *)piVar22[1];
                if (puVar23 == puVar41) {
                  if (puVar23 == (uint *)piVar22[2]) goto joined_r0x0c95d2b8;
                }
                else {
                  if (puVar15 <= puVar41) {
                    puVar41 = (uint *)((int)puVar41 - (int)puVar15 * ((uint)puVar41 / (uint)puVar15)
                                      );
                  }
                  if (puVar9 != puVar41) break;
                }
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
            }
          }
        }
        puVar41 = (uint *)FUN_0c689664(0x24);
        puVar9 = puVar41 + 2;
        if (puVar9 != (uint *)0x0) {
          uVar31 = puVar16[-5];
          puVar41[2] = puVar16[-7];
          puVar41[4] = uVar31;
          uVar31 = puVar16[-4];
          puVar41[3] = puVar16[-6];
          if ((int)((uint)(byte)uVar31 << 0x1f) < 0) {
            puVar26 = (uint *)puVar16[-3];
            puStack_cc = (uint *)puVar16[-2];
            if (puVar26 < (uint *)0xb) {
              *(char *)(puVar41 + 5) = (char)((int)puVar26 << 1);
              uVar31 = (int)puVar41 + 0x15;
              puStack_d0 = puVar9;
            }
            else {
              cVar38 = SCARRY4((int)puVar26,0x11);
              cVar36 = (int)puVar26 + 0x11 < 0;
              puStack_d8 = puVar9;
              if ((uint *)0xffffffef < puVar26) goto LAB_0c95e8d0;
              puStack_d0 = (uint *)((uint)(puVar26 + 4) & 0xfffffff0);
              puStack_d4 = puVar26;
              uVar31 = FUN_0c689664(puStack_d0);
              puStack_d8[4] = (uint)puStack_d4;
              puStack_d8[5] = uVar31;
              puStack_d8[3] = (uint)puStack_d0 | 1;
              puVar26 = puStack_d4;
              puStack_d0 = puStack_d8;
            }
            func_0x0ca00680(uVar31,puStack_cc,(int)puVar26 + 1);
            puVar9 = puStack_d0;
          }
          else {
            uVar31 = puVar16[-3];
            uVar35 = puVar16[-2];
            puVar41[5] = puVar16[-4];
            puVar41[6] = uVar31;
            puVar41[7] = uVar35;
          }
          *(char *)(puVar9 + 6) = (char)puVar16[-1];
        }
        fVar39 = fRam2013da3c;
        fVar40 = (float)(uRam2013da38 + 1);
        fVar42 = (float)puVar15 * fRam2013da3c;
        puVar41[1] = (uint)puVar23;
        *puVar41 = 0;
        if (fVar40 == fVar42 || fVar40 < fVar42 != (NAN(fVar40) || NAN(fVar42))) {
          puVar26 = puRam2013da2c;
          if (puVar15 == (uint *)0x0) {
            puVar12 = (uint *)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          puVar23 = *(uint **)((int)puVar26 + (int)puVar12);
          if (puVar23 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *puVar41 = *puVar23;
          *puVar23 = (uint)puVar41;
        }
        else {
          puVar12 = (uint *)((int)puVar15 * 2);
          if (puVar15 < (uint *)0x3) {
            puVar12 = (uint *)((int)puVar12 + 1);
          }
          else if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
            puVar12 = (uint *)((int)puVar12 + 1);
          }
LAB_0c95d57c:
          fVar39 = (float)FPRoundInt(fVar40 / fVar39,0x20,1,0);
          puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
          if (puVar26 < puVar12) {
            puVar26 = puVar12;
          }
          if (puVar26 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013da30) {
              puVar26 = (uint *)0x2;
              goto LAB_0c95d6e8;
            }
            puVar12 = (uint *)FUN_0c689664(8);
            if (puRam2013da2c != (uint *)0x0) {
              puVar26 = (uint *)0x2;
              puVar9 = puRam2013da2c;
              puRam2013da2c = puVar12;
              goto LAB_0c95d5ca;
            }
            puRam2013da2c = puVar12;
            *puVar12 = 0;
            puVar26 = (uint *)0x2;
            puRam2013da30 = (uint *)0x2;
LAB_0c95d5e8:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
              puVar12 = puRam2013da34;
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)puVar26 * 4);
            if (puRam2013da34 != (uint *)0x0) {
              uVar31 = (int)puVar26 - 1;
              puVar9 = (uint *)puRam2013da34[1];
              if ((uVar31 & (uint)puVar26) != 0) {
                if (puVar26 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar26 * ((uint)puVar9 / (uint)puVar26));
                }
                puRam2013da2c[(int)puVar9] = 0x2013da34;
                puVar15 = (uint *)*puVar12;
joined_r0x0c95d626:
                if (puVar15 != (uint *)0x0) {
                  do {
                    puVar24 = (uint *)puVar15[1];
                    if (puVar26 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puVar26 * ((uint)puVar24 / (uint)puVar26));
                    }
                    if (puVar24 != puVar9) {
                      if (puRam2013da2c[(int)puVar24] != 0) goto code_r0x0c95d638;
                      puRam2013da2c[(int)puVar24] = (uint)puVar12;
                    }
                    puVar25 = (uint *)*puVar15;
                    puVar9 = puVar24;
                    puVar12 = puVar15;
                    puVar15 = puVar25;
                    if (puVar25 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95d678;
              }
LAB_0c95dcc8:
              puVar12 = puRam2013da34;
              puRam2013da2c[(uint)puVar9 & uVar31] = 0x2013da34;
              uVar35 = (uint)puVar9 & uVar31;
              puVar9 = (uint *)*puVar12;
              while (puVar15 = puVar9, puVar15 != (uint *)0x0) {
                uVar8 = puVar15[1] & uVar31;
                if (uVar8 != uVar35) {
                  if (puRam2013da2c[uVar8] == 0) {
                    puRam2013da2c[uVar8] = (uint)puVar12;
                  }
                  else {
                    *puVar12 = *puVar15;
                    *puVar15 = *(uint *)puRam2013da2c[uVar8];
                    *(uint **)puRam2013da2c[uVar8] = puVar15;
                    uVar8 = uVar35;
                    puVar15 = puVar12;
                  }
                }
                uVar35 = uVar8;
                puVar12 = puVar15;
                puVar9 = (uint *)*puVar15;
              }
            }
          }
          else {
            puVar9 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar9 & (uint)puVar26) != 0) {
              puVar26 = (uint *)FUN_0c14b6ec(puVar26);
            }
            if (puRam2013da30 < puVar26) {
              cVar38 = SBORROW4((int)puVar26,0x40000000);
              cVar36 = (int)(puVar26 + -0x10000000) < 0;
              puVar15 = puRam2013da30;
              if ((uint *)0x3fffffff < puVar26) goto LAB_0c95e8d0;
              puVar12 = (uint *)FUN_0c689664((int)puVar26 << 2);
              bVar37 = puRam2013da2c != (uint *)0x0;
              puVar9 = puRam2013da2c;
              puRam2013da2c = puVar12;
              if (bVar37) {
LAB_0c95d5ca:
                FUN_0c688864(puVar9,(int)puRam2013da30 << 2);
              }
              puRam2013da30 = puVar26;
              *puRam2013da2c = 0;
              if (puVar26 != (uint *)0x1) goto LAB_0c95d5e8;
              if (puRam2013da34 != (uint *)0x0) {
                uVar31 = 0;
                puVar9 = (uint *)puRam2013da34[1];
                goto LAB_0c95dcc8;
              }
            }
            else {
LAB_0c95d6e8:
              puVar9 = puVar26;
              puVar15 = puRam2013da30;
              if (puVar9 < puRam2013da30) {
                fVar39 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                puVar12 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if ((puRam2013da30 < (uint *)0x3) ||
                   (((int)puRam2013da30 - 1U & (uint)puRam2013da30) != 0)) {
                  puVar12 = (uint *)FUN_0c14b6ec();
                  if (puVar9 < puVar12) {
LAB_0c95d81e:
                    puVar9 = puVar12;
                    if (puVar15 <= puVar12) goto LAB_0c95d678;
                  }
                  else {
LAB_0c95deb8:
                    puVar12 = puRam2013da2c;
                    if (puVar9 == (uint *)0x0) {
                      if (puRam2013da2c == (uint *)0x0) {
                        puVar26 = (uint *)0x0;
                        puRam2013da2c = puVar9;
                      }
                      else {
                        puRam2013da2c = puVar9;
                        FUN_0c688864(puVar12,(int)puRam2013da30 << 2);
                        puVar26 = puRam2013da2c;
                      }
                      puVar15 = (uint *)0x0;
                      puVar12 = (uint *)((int)puVar23 << 2);
                      puRam2013da30 = puVar9;
                      goto LAB_0c95d26e;
                    }
                  }
LAB_0c95d72e:
                  cVar38 = SBORROW4((int)puVar9,0x40000000);
                  cVar36 = (int)(puVar9 + -0x10000000) < 0;
                  if ((uint *)0x3fffffff < puVar9) goto LAB_0c95e8d0;
                }
                else {
                  if ((uint *)0x1 < puVar12) {
                    puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
                    if (puVar9 < puVar12) goto LAB_0c95d81e;
                    goto LAB_0c95d72e;
                  }
                  if (puVar12 <= puVar9) goto LAB_0c95deb8;
                  puVar9 = (uint *)0x1;
                }
                puStack_cc = puVar9;
                puVar15 = (uint *)FUN_0c689664((int)puVar9 * 4);
                puVar12 = puRam2013da2c;
                bVar37 = puRam2013da2c != (uint *)0x0;
                puRam2013da2c = puVar15;
                if (bVar37) {
                  FUN_0c688864(puVar12,(int)puRam2013da30 << 2);
                }
                uVar31 = 0;
                puRam2013da30 = puStack_cc;
                *puRam2013da2c = 0;
                if (puStack_cc == (uint *)0x1) {
                  if (puRam2013da34 != (uint *)0x0) {
                    puVar12 = (uint *)puRam2013da34[1];
                    goto LAB_0c95e73e;
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                    puVar15 = puRam2013da34;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar9 * 4 - iVar7 != 0);
                  if (puRam2013da34 != (uint *)0x0) {
                    uVar31 = (int)puStack_cc - 1;
                    puVar12 = (uint *)puRam2013da34[1];
                    if ((uVar31 & (uint)puStack_cc) != 0) {
                      if (puStack_cc <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puStack_cc * ((uint)puVar12 / (uint)puStack_cc));
                      }
                      puRam2013da2c[(int)puVar12] = 0x2013da34;
                      puVar9 = (uint *)*puVar15;
joined_r0x0c95d7b2:
                      if (puVar9 != (uint *)0x0) {
                        do {
                          puVar26 = (uint *)puVar9[1];
                          if (puStack_cc <= puVar26) {
                            puVar26 = (uint *)((int)puVar26 -
                                              (int)puStack_cc * ((uint)puVar26 / (uint)puStack_cc));
                          }
                          if (puVar26 != puVar12) {
                            if (puRam2013da2c[(int)puVar26] != 0) goto code_r0x0c95d7d2;
                            puRam2013da2c[(int)puVar26] = (uint)puVar15;
                          }
                          puVar24 = (uint *)*puVar9;
                          puVar15 = puVar9;
                          puVar9 = puVar24;
                          puVar12 = puVar26;
                          if (puVar24 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d678;
                    }
LAB_0c95e73e:
                    puVar9 = puRam2013da34;
                    puRam2013da2c[(uint)puVar12 & uVar31] = 0x2013da34;
                    uVar35 = (uint)puVar12 & uVar31;
                    puVar12 = (uint *)*puVar9;
                    while (puVar15 = puVar12, puVar15 != (uint *)0x0) {
                      uVar8 = puVar15[1] & uVar31;
                      if (uVar8 != uVar35) {
                        if (puRam2013da2c[uVar8] == 0) {
                          puRam2013da2c[uVar8] = (uint)puVar9;
                        }
                        else {
                          *puVar9 = *puVar15;
                          *puVar15 = *(uint *)puRam2013da2c[uVar8];
                          *(uint **)puRam2013da2c[uVar8] = puVar15;
                          puVar15 = puVar9;
                          uVar8 = uVar35;
                        }
                      }
                      uVar35 = uVar8;
                      puVar9 = puVar15;
                      puVar12 = (uint *)*puVar15;
                    }
                  }
                }
              }
            }
          }
LAB_0c95d678:
          puVar15 = puRam2013da30;
          puVar26 = puRam2013da2c;
          if (((int)puRam2013da30 - 1U & (uint)puRam2013da30) == 0) {
            puVar23 = (uint *)((uint)puVar23 & (int)puRam2013da30 - 1U);
LAB_0c95d6d4:
            puVar12 = (uint *)((int)puVar23 << 2);
            goto LAB_0c95d26e;
          }
          if (puVar23 < puRam2013da30) goto LAB_0c95d6d4;
          iVar7 = (int)puVar23 - (int)puRam2013da30 * ((uint)puVar23 / (uint)puRam2013da30);
          puVar12 = (uint *)(iVar7 * 4);
          puVar23 = (uint *)puRam2013da2c[iVar7];
          if (puVar23 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          puVar23 = puVar41;
          *puVar41 = (uint)puRam2013da34;
          puRam2013da34 = puVar23;
          *(undefined4 *)((int)puVar26 + (int)puVar12) = 0x2013da34;
          if (*puVar41 != 0) {
            puVar23 = *(uint **)(*puVar41 + 4);
            if (((uint)puVar15 & (int)puVar15 - 1U) == 0) {
              puVar23 = (uint *)((uint)puVar23 & (int)puVar15 - 1U);
            }
            else if (puVar15 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
            }
            puRam2013da2c[(int)puVar23] = (uint)puVar41;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
        if (puVar16 == &uStack_28) goto LAB_0c95cfbe;
        puVar16 = puVar16 + 7;
        puVar23 = (uint *)puVar16[-7];
        puVar15 = puRam2013da30;
      } while( true );
    }
    puVar6 = (undefined4 *)FUN_0c689664(unaff_r9 * 4);
    iVar7 = *unaff_r5;
    *unaff_r5 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r5[1] = unaff_r9;
    }
    else {
      FUN_0c688864(iVar7,unaff_r5[1] << 2);
      puVar6 = (undefined4 *)*unaff_r5;
      unaff_r5[1] = unaff_r9;
    }
    *puVar6 = 0;
    if (unaff_r9 == 1) {
      piVar22 = (int *)unaff_r5[2];
      if (piVar22 != (int *)0x0) {
        uVar35 = 0;
        uVar31 = piVar22[1];
LAB_0c95cd6c:
        *(int **)(*unaff_r5 + (uVar31 & uVar35) * 4) = unaff_r5 + 2;
        uVar31 = uVar31 & uVar35;
        piVar13 = (int *)*piVar22;
        while (piVar29 = piVar13, piVar29 != (int *)0x0) {
          uVar8 = piVar29[1] & uVar35;
          if (uVar8 != uVar31) {
            if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar8 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar29;
              *piVar29 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
              **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar29;
              uVar8 = uVar31;
              piVar29 = piVar22;
            }
          }
          uVar31 = uVar8;
          piVar22 = piVar29;
          piVar13 = (int *)*piVar29;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r5 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (unaff_r9 * 4 != iVar7);
      piVar22 = (int *)unaff_r5[2];
      if (piVar22 != (int *)0x0) {
        uVar35 = unaff_r9 - 1;
        uVar31 = piVar22[1];
        if ((uVar35 & unaff_r9) == 0) goto LAB_0c95cd6c;
        if (unaff_r9 <= uVar31) {
          uVar31 = uVar31 - unaff_r9 * (uVar31 / unaff_r9);
        }
        *(int **)(*unaff_r5 + uVar31 * 4) = unaff_r5 + 2;
        for (piVar13 = (int *)*piVar22; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar35 = piVar13[1];
          if (unaff_r9 <= uVar35) {
            uVar35 = uVar35 - unaff_r9 * (uVar35 / unaff_r9);
          }
          if (uVar35 != uVar31) {
            if (*(int *)(*unaff_r5 + uVar35 * 4) == 0) {
              *(int **)(*unaff_r5 + uVar35 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar13;
              *piVar13 = **(int **)(*unaff_r5 + uVar35 * 4);
              **(undefined4 **)(*unaff_r5 + uVar35 * 4) = piVar13;
              uVar35 = uVar31;
              piVar13 = piVar22;
            }
          }
          piVar22 = piVar13;
          uVar31 = uVar35;
        }
      }
    }
  }
  uVar31 = unaff_r5[1];
  iVar7 = *unaff_r5;
  if ((uVar31 - 1 & uVar31) == 0) {
    unaff_r4 = unaff_r4 & uVar31 - 1;
LAB_0c95ca76:
    iVar21 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  else {
    if (unaff_r4 < uVar31) goto LAB_0c95ca76;
    iVar21 = (unaff_r4 - uVar31 * (unaff_r4 / uVar31)) * 4;
    *(int *)(unaff_r7 + 8) = iVar21;
  }
  piVar22 = *(int **)(iVar7 + iVar21);
  if (piVar22 == (int *)0x0) {
    iVar21 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar21;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar35 = *(uint *)(*unaff_r6 + 4);
      if ((uVar31 & uVar31 - 1) == 0) {
        uVar35 = uVar35 & uVar31 - 1;
      }
      else if (uVar31 <= uVar35) {
        uVar35 = uVar35 - uVar31 * (uVar35 / uVar31);
      }
      *(int **)(*unaff_r5 + uVar35 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar22;
    *piVar22 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c95b4ac();
  }
  uVar31 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar32 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar35 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar8 = uVar35;
    pbVar11 = pbVar32;
    if (3 < uVar35) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar27 = uVar35;
    uVar8 = uVar35;
    pbVar11 = pbVar32;
    if (uVar35 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar35 = uVar35 ^ (uint)pbVar32[1] << 8;
  }
  else {
    uVar35 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar32 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar8 = uVar35;
    pbVar11 = pbVar32;
    if (uVar35 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar32 = pbVar11 + (uVar8 - 4 & 0xfffffffc) + 4;
    pbVar4 = pbVar11;
    uVar35 = uVar8;
    do {
      pbVar3 = pbVar4 + 4;
      uVar35 = uVar35 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar32);
    uVar27 = uVar8 & 3;
    if ((uVar8 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar27 == 3) {
      uVar35 = uVar35 ^ (uint)pbVar32[2] << 0x10 ^ (uint)pbVar32[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c95c4f8;
  }
  uVar35 = (*pbVar32 ^ uVar35) * 0x5bd1e995;
LAB_0c95c4f8:
  if (uVar31 != 0) {
    uVar27 = (uVar35 ^ uVar35 >> 0xd) * 0x5bd1e995;
    uVar35 = uVar31 - 1;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar35 & uVar31;
    if ((uVar35 & uVar31) == 0) {
      uVar30 = uVar27 & uVar35;
    }
    else {
      uVar30 = uVar27;
      if (uVar31 <= uVar27) {
        uVar30 = uVar27 - uVar31 * (uVar27 / uVar31);
      }
    }
    piVar22 = *(int **)(*unaff_r5 + uVar30 * 4);
    if (piVar22 != (int *)0x0) {
      for (piVar22 = (int *)*piVar22; piVar22 != (int *)0x0; piVar22 = (int *)*piVar22) {
        uVar18 = piVar22[1];
        if (uVar27 == uVar18) {
LAB_0c95c55a:
          uVar18 = (uint)*(byte *)(piVar22 + 2);
          pbVar32 = (byte *)(piVar22 + 2);
          if ((int)(uVar18 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar8 == uVar18 >> 1) {
            if (uVar8 == 0) goto LAB_0c95c712;
            pbVar3 = pbVar11 + -1;
            pbVar4 = pbVar32;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar4 != *pbVar3) break;
              if (pbVar32 + ((uVar18 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar31 <= uVar18) {
                uVar18 = uVar18 - uVar31 * (uVar18 / uVar31);
              }
              if (uVar30 != uVar18) {
                return;
              }
              piVar22 = (int *)*piVar22;
              if (piVar22 == (int *)0x0) {
                return;
              }
              uVar18 = piVar22[1];
            } while (uVar27 != uVar18);
            goto LAB_0c95c55a;
          }
          do {
            if (uVar30 != (uVar18 & uVar35)) {
              return;
            }
            piVar22 = (int *)*piVar22;
            if (piVar22 == (int *)0x0) {
              return;
            }
            uVar18 = piVar22[1];
          } while (uVar18 != uVar27);
          uVar18 = (uint)*(byte *)(piVar22 + 2);
          pbVar32 = (byte *)(piVar22 + 2);
          if (-1 < (int)(uVar18 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if (*(uint *)(pbVar32 + 4) == uVar8) {
            uVar5 = *(undefined4 *)(pbVar32 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar11;
            iVar7 = FUN_0c130b48(uVar5,pbVar11,uVar8);
            pbVar11 = *(byte **)(unaff_r7 + 0x10);
            if (iVar7 == 0) {
LAB_0c95c712:
              piVar13 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar13 == (int *)0x0) {
                return;
              }
              piVar22 = piVar22 + 6;
              do {
                piVar28 = *(int **)(pbVar32 + 0x10);
                piVar14 = piVar22;
                piVar29 = piVar22;
                if (piVar28 != (int *)0x0) {
                  iVar7 = piVar28[4];
                  do {
                    piVar14 = piVar28;
                    if (piVar13[2] < iVar7) {
                      piVar19 = (int *)*piVar28;
                      piVar29 = piVar28;
                    }
                    else {
                      if (piVar13[2] <= iVar7) {
                        if (*piVar29 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar19 = (int *)piVar28[1];
                      piVar29 = piVar28 + 1;
                    }
                    if (piVar19 == (int *)0x0) break;
                    iVar7 = piVar19[4];
                    piVar28 = piVar19;
                  } while( true );
                }
                piVar28 = (int *)FUN_0c689664(0x14);
                iVar7 = piVar13[2];
                *piVar28 = 0;
                piVar28[1] = 0;
                piVar28[4] = iVar7;
                piVar28[2] = (int)piVar14;
                *piVar29 = (int)piVar28;
                iVar7 = **(int **)(pbVar32 + 0xc);
                if (iVar7 != 0) {
                  *(int *)(pbVar32 + 0xc) = iVar7;
                  piVar28 = (int *)*piVar29;
                }
                piVar29 = *(int **)(pbVar32 + 0x10);
                bVar37 = piVar29 == piVar28;
                if (bVar37) {
                  iVar7 = 1;
                }
                uVar17 = (undefined1)iVar7;
                if (!bVar37) {
                  uVar17 = 0;
                }
                *(undefined1 *)(piVar28 + 3) = uVar17;
                if (!bVar37) {
                  do {
                    piVar14 = (int *)piVar28[2];
                    if ((char)piVar14[3] != '\0') break;
                    piVar20 = (int *)piVar14[2];
                    piVar19 = (int *)*piVar20;
                    if (piVar14 == piVar19) {
                      piVar19 = (int *)piVar20[1];
                      if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                        if ((int *)*piVar14 != piVar28) {
                          piVar29 = (int *)piVar14[1];
                          iVar7 = *piVar29;
                          piVar14[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar14;
                            piVar20 = (int *)piVar14[2];
                          }
                          piVar29[2] = (int)piVar20;
                          piVar28 = (int *)*piVar20;
                          if (piVar14 == piVar28) {
                            *piVar20 = (int)piVar29;
                          }
                          if (piVar14 != piVar28) {
                            piVar20[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar14;
                          piVar14[2] = (int)piVar29;
                          piVar20 = (int *)piVar29[2];
                          piVar14 = piVar29;
                        }
                        *(undefined1 *)(piVar14 + 3) = 1;
                        iVar21 = *piVar20;
                        *(undefined1 *)(piVar20 + 3) = 0;
                        iVar7 = *(int *)(iVar21 + 4);
                        *piVar20 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar20;
                        }
                        piVar28 = (int *)piVar20[2];
                        *(int **)(iVar21 + 8) = piVar28;
                        piVar29 = (int *)*piVar28;
                        if (piVar29 == piVar20) {
                          *piVar28 = iVar21;
                        }
                        if (piVar29 != piVar20) {
                          piVar28[1] = iVar21;
                        }
                        *(int **)(iVar21 + 4) = piVar20;
                        piVar20[2] = iVar21;
                        break;
                      }
                    }
                    else if ((piVar19 == (int *)0x0) || ((char)piVar19[3] != '\0')) {
                      if ((int *)*piVar14 == piVar28) {
                        iVar7 = piVar28[1];
                        *piVar14 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar14;
                          piVar20 = (int *)piVar14[2];
                        }
                        piVar28[2] = (int)piVar20;
                        piVar29 = (int *)*piVar20;
                        if (piVar14 == piVar29) {
                          *piVar20 = (int)piVar28;
                        }
                        if (piVar14 != piVar29) {
                          piVar20[1] = (int)piVar28;
                        }
                        piVar28[1] = (int)piVar14;
                        piVar14[2] = (int)piVar28;
                        piVar20 = (int *)piVar28[2];
                        piVar14 = piVar28;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      piVar29 = (int *)piVar20[1];
                      *(undefined1 *)(piVar20 + 3) = 0;
                      iVar7 = *piVar29;
                      piVar20[1] = iVar7;
                      if (iVar7 != 0) {
                        *(int **)(iVar7 + 8) = piVar20;
                      }
                      puVar6 = (undefined4 *)piVar20[2];
                      piVar29[2] = (int)puVar6;
                      piVar28 = (int *)*puVar6;
                      if (piVar28 == piVar20) {
                        *puVar6 = piVar29;
                      }
                      if (piVar28 != piVar20) {
                        puVar6[1] = piVar29;
                      }
                      *piVar29 = (int)piVar20;
                      piVar20[2] = (int)piVar29;
                      *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(bool *)(piVar20 + 3) = piVar29 == piVar20;
                    *(undefined1 *)(piVar19 + 3) = 1;
                    piVar28 = piVar20;
                  } while (piVar29 != piVar20);
                }
                *(int *)(pbVar32 + 0x14) = *(int *)(pbVar32 + 0x14) + 1;
LAB_0c95c830:
                piVar13 = (int *)*piVar13;
                if (piVar13 == (int *)0x0) {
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
code_r0x0c95e154:
  *puVar9 = *puVar26;
  *puVar26 = *(uint *)puRam2013da2c[(int)puVar24];
  *(uint **)puRam2013da2c[(int)puVar24] = puVar26;
  puVar26 = (uint *)*puVar9;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *puVar15 = *puVar9;
  *puVar9 = *(uint *)puRam2013da2c[(int)puVar26];
  *(uint **)puRam2013da2c[(int)puVar26] = puVar9;
  puVar9 = (uint *)*puVar15;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *puVar12 = *puVar15;
  *puVar15 = *(uint *)puRam2013da2c[(int)puVar24];
  *(uint **)puRam2013da2c[(int)puVar24] = puVar15;
  puVar15 = (uint *)*puVar12;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (puVar16 == puStack_cc) goto LAB_0c95d10c;
LAB_0c95d324:
  puVar16 = puVar16 + 7;
  puVar23 = (uint *)puVar16[-7];
  puVar15 = puRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *puVar15 = *puVar26;
  *puVar26 = *(uint *)puRam2013da18[(int)puVar24];
  *(uint **)puRam2013da18[(int)puVar24] = puVar26;
  puVar9 = (uint *)*puVar15;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *puVar12 = *puVar24;
  *puVar24 = *(uint *)puRam2013da18[(int)puVar25];
  *(uint **)puRam2013da18[(int)puVar25] = puVar24;
  puVar15 = (uint *)*puVar12;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *puVar16 = *puVar41;
  *puVar41 = *(uint *)puRam2013da18[(int)puVar26];
  *(uint **)puRam2013da18[(int)puVar26] = puVar41;
  puVar9 = (uint *)*puVar16;
  goto joined_r0x0c95da2c;
}


