// FUN_0c95ca88 @ 0xc95ca88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c95cd24) */
/* WARNING: Removing unreachable block (ram,0x0c95cdd6) */
/* WARNING: Removing unreachable block (ram,0x0c95cd2e) */
/* WARNING: Removing unreachable block (ram,0x0c95cd3c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c95ca88(void)

{
  byte bVar1;
  undefined *puVar2;
  byte *pbVar3;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  undefined *puVar9;
  byte *pbVar10;
  uint *puVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  undefined1 uVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  uint *puVar22;
  uint *puVar23;
  uint *puVar24;
  uint *puVar25;
  uint uVar26;
  int *piVar27;
  int *piVar28;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar29;
  uint uVar30;
  byte *pbVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  uint uVar34;
  char cVar35;
  bool bVar36;
  char cVar37;
  float fVar38;
  uint uVar39;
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
  
  uVar29 = 2;
  if (2 < unaff_r8) {
    fVar38 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
    uVar39 = (uint)(0.0 < fVar38) * (int)fVar38;
    if ((unaff_r8 < 3) || ((unaff_r8 - 1 & unaff_r8) != 0)) {
      uVar39 = FUN_0c14b6ec();
      if (uVar39 < 3) goto LAB_0c95cac4;
LAB_0c95cac0:
      uVar29 = uVar39;
      if (uVar39 < unaff_r8) goto LAB_0c95cac4;
    }
    else {
      if (uVar39 < 2) {
        if (uVar39 < 3) goto LAB_0c95cac4;
        uVar29 = 1;
      }
      else {
        uVar39 = 1 << (0x20U - LZCOUNT(uVar39 - 1) & 0xff);
        if (2 < uVar39) goto LAB_0c95cac0;
LAB_0c95cac4:
        if (0x3fffffff < uVar29) {
          heapcheck();
          puVar15 = puRam2013da30;
          uStack_c = uVar29;
          puVar22 = (uint *)0x0;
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
              puRam2013da2c[(int)puVar22] = 0;
              puVar11 = puRam2013da34;
              puVar22 = (uint *)((int)puVar22 + 1);
            } while (puVar15 != puVar22);
            puRam2013da34 = (uint *)0x0;
            uRam2013da38 = 0;
            if (puVar11 != (uint *)0x0) {
              puVar15 = &uStack_44;
              do {
                puVar41 = puVar11 + 2;
                puVar11[2] = puVar15[-7];
                puVar11[3] = puVar15[-6];
                puVar11[4] = puVar15[-5];
                puStack_cc = puVar15;
                FUN_0c15daf8(puVar11 + 5,puVar15 + -4);
                puVar8 = (uint *)*puVar41;
                *(char *)(puVar11 + 8) = (char)puVar15[-1];
                puVar22 = (uint *)*puVar11;
                puVar11[1] = (uint)puVar8;
                if (puRam2013da30 == (uint *)0x0) {
                  fVar38 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
                  puVar41 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if (puVar41 < (uint *)0x2) {
                    puVar8 = (uint *)FUN_0c689664(8);
                    if (puRam2013da2c != (uint *)0x0) {
                      puVar41 = (uint *)0x2;
                      puVar14 = puRam2013da2c;
                      puRam2013da2c = puVar8;
                      goto LAB_0c95e0e8;
                    }
                    puVar41 = (uint *)0x2;
                    puRam2013da2c = puVar8;
                    *puVar8 = 0;
                    puRam2013da30 = (uint *)0x2;
LAB_0c95e104:
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                      puVar8 = puRam2013da34;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar41 * 4 - iVar7 != 0);
                    if (puRam2013da34 != (uint *)0x0) {
                      uVar29 = (int)puVar41 - 1;
                      puVar14 = (uint *)puRam2013da34[1];
                      if ((uVar29 & (uint)puVar41) != 0) {
                        if (puVar41 <= puVar14) {
                          puVar14 = (uint *)((int)puVar14 -
                                            (int)puVar41 * ((uint)puVar14 / (uint)puVar41));
                        }
                        puRam2013da2c[(int)puVar14] = 0x2013da34;
                        puVar25 = (uint *)*puVar8;
joined_r0x0c95e142:
                        if (puVar25 != (uint *)0x0) {
                          do {
                            puVar23 = (uint *)puVar25[1];
                            if (puVar41 <= puVar23) {
                              puVar23 = (uint *)((int)puVar23 -
                                                (int)puVar41 * ((uint)puVar23 / (uint)puVar41));
                            }
                            if (puVar23 != puVar14) {
                              if (puRam2013da2c[(int)puVar23] != 0) goto code_r0x0c95e154;
                              puRam2013da2c[(int)puVar23] = (uint)puVar8;
                            }
                            puVar24 = (uint *)*puVar25;
                            puVar14 = puVar23;
                            puVar8 = puVar25;
                            puVar25 = puVar24;
                            if (puVar24 == (uint *)0x0) break;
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
                    puVar8 = (uint *)((int)puVar41 + -1);
                    if (((uint)puVar8 & (uint)puVar41) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                    cVar37 = SBORROW4((int)puVar41,0x40000000);
                    cVar35 = (int)(puVar41 + -0x10000000) < 0;
                    puVar14 = puRam2013da30;
                    if ((uint *)0x3fffffff < puVar41) goto LAB_0c95e8d0;
                    puVar8 = (uint *)FUN_0c689664((int)puVar41 << 2);
                    bVar36 = puRam2013da2c != (uint *)0x0;
                    puVar14 = puRam2013da2c;
                    puRam2013da2c = puVar8;
                    if (bVar36) {
LAB_0c95e0e8:
                      FUN_0c688864(puVar14,(int)puRam2013da30 << 2);
                    }
                    puRam2013da30 = puVar41;
                    *puRam2013da2c = 0;
                    if (puVar41 != (uint *)0x1) goto LAB_0c95e104;
                    if (puRam2013da34 == (uint *)0x0) goto LAB_0c95e194;
                    uVar29 = 0;
                    puVar14 = (uint *)puRam2013da34[1];
LAB_0c95e48c:
                    puVar8 = puRam2013da34;
                    puRam2013da2c[(uint)puVar14 & uVar29] = 0x2013da34;
                    uVar39 = (uint)puVar14 & uVar29;
                    puVar41 = (uint *)*puVar8;
                    while (puVar14 = puVar41, puVar14 != (uint *)0x0) {
                      uVar34 = puVar14[1] & uVar29;
                      if (uVar34 != uVar39) {
                        if (puRam2013da2c[uVar34] == 0) {
                          puRam2013da2c[uVar34] = (uint)puVar8;
                        }
                        else {
                          *puVar8 = *puVar14;
                          *puVar14 = *(uint *)puRam2013da2c[uVar34];
                          *(uint **)puRam2013da2c[uVar34] = puVar14;
                          uVar34 = uVar39;
                          puVar14 = puVar8;
                        }
                      }
                      uVar39 = uVar34;
                      puVar8 = puVar14;
                      puVar41 = (uint *)*puVar14;
                    }
                  }
LAB_0c95e194:
                  uVar29 = (int)puRam2013da30 - 1;
                  puVar8 = (uint *)puVar11[1];
                  puVar14 = (uint *)((uint)puRam2013da30 & uVar29);
LAB_0c95e1a4:
                  puVar23 = puRam2013da30;
                  puVar25 = puRam2013da2c;
                  if (puVar14 == (uint *)0x0) goto LAB_0c95e2ae;
                  if (puRam2013da30 <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 -
                                     (int)puRam2013da30 * ((uint)puVar8 / (uint)puRam2013da30));
                  }
                  puVar41 = (uint *)puRam2013da2c[(int)puVar8];
                  if (puVar41 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
                  *puVar11 = *puVar41;
                  *puVar41 = (uint)puVar11;
                }
                else {
                  uVar29 = (int)puRam2013da30 - 1;
                  puVar14 = (uint *)((uint)puRam2013da30 & uVar29);
                  if (puVar14 == (uint *)0x0) {
                    puStack_d0 = (uint *)((uint)puVar8 & uVar29);
LAB_0c95cf18:
                    piVar21 = (int *)puRam2013da2c[(int)puStack_d0];
                    if (piVar21 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                    piVar21 = (int *)*piVar21;
                    if (piVar21 == (int *)0x0) goto LAB_0c95e310;
                    if (puVar14 == (uint *)0x0) {
                      do {
                        while (puVar25 = puStack_d0, puVar8 != (uint *)piVar21[1]) {
                          if ((puStack_d0 != (uint *)(uVar29 & (uint)piVar21[1])) ||
                             (piVar21 = (int *)*piVar21, piVar21 == (int *)0x0)) goto LAB_0c95e1de;
                        }
                        if (piVar21[2] == *puVar41) goto LAB_0c95cf66;
                        piVar21 = (int *)*piVar21;
                      } while (piVar21 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar23 = (uint *)piVar21[1];
                        puVar25 = puVar14;
                        if (puVar8 == puVar23) {
                          if (*puVar41 == piVar21[2]) goto LAB_0c95cf66;
                        }
                        else {
                          if (puRam2013da30 <= puVar23) {
                            puVar23 = (uint *)((int)puVar23 -
                                              (int)puRam2013da30 *
                                              ((uint)puVar23 / (uint)puRam2013da30));
                          }
                          if (puStack_d0 != puVar23) break;
                        }
                        piVar21 = (int *)*piVar21;
                      } while (piVar21 != (int *)0x0);
                    }
LAB_0c95e1de:
                    puStack_d0 = puVar25;
                    fVar42 = (float)(uRam2013da38 + 1);
                    fVar38 = (float)puRam2013da30 * fRam2013da3c;
                    if (fVar42 != fVar38 && fVar42 < fVar38 == (NAN(fVar42) || NAN(fVar38)))
                    goto LAB_0c95e208;
                    puVar14 = (uint *)((uint)puRam2013da30 & uVar29);
                    goto LAB_0c95e1a4;
                  }
                  puStack_d0 = puVar8;
                  if (puVar8 < puRam2013da30) goto LAB_0c95cf18;
                  puStack_d0 = (uint *)((int)puVar8 -
                                       (int)puRam2013da30 * ((uint)puVar8 / (uint)puRam2013da30));
                  piVar21 = (int *)puRam2013da2c[(int)puStack_d0];
                  if (piVar21 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
                  fVar42 = (float)(uRam2013da38 + 1);
                  fVar38 = (float)puRam2013da30 * fRam2013da3c;
                  if (fVar42 == fVar38 || fVar42 < fVar38 != (NAN(fVar42) || NAN(fVar38)))
                  goto LAB_0c95e1a4;
LAB_0c95e208:
                  puVar25 = (uint *)((int)puRam2013da30 * 2);
                  if (puRam2013da30 < (uint *)0x3) {
                    fVar38 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
                    puVar41 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                    if (puVar41 < (uint *)((int)puVar25 + 1)) {
                      puVar41 = (uint *)((int)puVar25 + 1);
                    }
                    puVar8 = (uint *)((int)puVar41 + -1);
                    if (((uint)puVar8 & (uint)puVar41) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                    puVar41 = (uint *)FUN_0c14b6ec(puVar41);
LAB_0c95e23c:
                    if (puRam2013da30 < puVar41) goto LAB_0c95e0ce;
                    if (puVar41 < puRam2013da30) goto LAB_0c95e244;
                    goto LAB_0c95e194;
                  }
                  fVar38 = (float)FPRoundInt(fVar42 / fRam2013da3c,0x20,1,0);
                  puVar8 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if (puVar14 != (uint *)0x0) {
                    puVar25 = (uint *)((int)puVar25 + 1);
                  }
                  puVar41 = puVar25;
                  if (puVar25 < puVar8) {
                    puVar41 = puVar8;
                  }
                  if (puVar41 != (uint *)0x1) {
                    puVar8 = (uint *)((int)puVar41 + -1);
                    if (((uint)puVar8 & (uint)puVar41) != 0) goto LAB_0c95e372;
                    goto LAB_0c95e23c;
                  }
                  puVar41 = (uint *)0x2;
LAB_0c95e244:
                  puVar14 = puRam2013da30;
                  fVar38 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                  puVar25 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if (((uint *)0x2 < puRam2013da30) &&
                     (puVar8 = (uint *)((int)puRam2013da30 + -1),
                     ((uint)puVar8 & (uint)puRam2013da30) == 0)) {
                    if ((uint *)0x1 < puVar25) {
                      puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar25 + -1));
                      puVar25 = (uint *)(1 << ((uint)puVar8 & 0xff));
                      if (puVar41 < puVar25) goto LAB_0c95e3b6;
                      goto LAB_0c95e3bc;
                    }
                    if (puVar25 <= puVar41) goto LAB_0c95e27a;
                    puVar41 = (uint *)0x1;
LAB_0c95e3c4:
                    puVar14 = (uint *)FUN_0c689664((int)puVar41 * 4);
                    puVar8 = puRam2013da2c;
                    bVar36 = puRam2013da2c != (uint *)0x0;
                    puRam2013da2c = puVar14;
                    if (bVar36) {
                      FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
                    }
                    uVar29 = 0;
                    puRam2013da30 = puVar41;
                    *puRam2013da2c = 0;
                    if (puVar41 == (uint *)0x1) {
                      if (puRam2013da34 != (uint *)0x0) {
                        puVar8 = (uint *)puRam2013da34[1];
LAB_0c95e7c6:
                        puVar41 = puRam2013da34;
                        puRam2013da2c[(uint)puVar8 & uVar29] = 0x2013da34;
                        uVar39 = (uint)puVar8 & uVar29;
                        puVar8 = (uint *)*puVar41;
                        while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
                          uVar34 = puVar14[1] & uVar29;
                          if (uVar34 != uVar39) {
                            if (puRam2013da2c[uVar34] == 0) {
                              puRam2013da2c[uVar34] = (uint)puVar41;
                            }
                            else {
                              *puVar41 = *puVar14;
                              *puVar14 = *(uint *)puRam2013da2c[uVar34];
                              *(uint **)puRam2013da2c[uVar34] = puVar14;
                              uVar34 = uVar39;
                              puVar14 = puVar41;
                            }
                          }
                          uVar39 = uVar34;
                          puVar41 = puVar14;
                          puVar8 = (uint *)*puVar14;
                        }
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                        puVar14 = puRam2013da34;
                        iVar7 = iVar7 + 4;
                      } while ((int)puVar41 * 4 != iVar7);
                      if (puRam2013da34 != (uint *)0x0) {
                        uVar29 = (int)puVar41 - 1;
                        puVar8 = (uint *)puRam2013da34[1];
                        if ((uVar29 & (uint)puVar41) == 0) goto LAB_0c95e7c6;
                        if (puVar41 <= puVar8) {
                          puVar8 = (uint *)((int)puVar8 -
                                           (int)puVar41 * ((uint)puVar8 / (uint)puVar41));
                        }
                        puRam2013da2c[(int)puVar8] = 0x2013da34;
LAB_0c95e432:
                        puVar23 = puVar14;
                        puVar25 = puVar8;
                        puVar14 = (uint *)*puVar23;
                        if (puVar14 != (uint *)0x0) {
                          while( true ) {
                            puVar8 = (uint *)puVar14[1];
                            if (puVar41 <= puVar8) {
                              puVar8 = (uint *)((int)puVar8 -
                                               (int)puVar41 * ((uint)puVar8 / (uint)puVar41));
                            }
                            if (puVar8 == puVar25) goto LAB_0c95e432;
                            if (puRam2013da2c[(int)puVar8] == 0) break;
                            *puVar23 = *puVar14;
                            *puVar14 = *(uint *)puRam2013da2c[(int)puVar8];
                            *(uint **)puRam2013da2c[(int)puVar8] = puVar14;
                            puVar14 = (uint *)*puVar23;
                            if (puVar14 == (uint *)0x0) goto LAB_0c95e194;
                          }
                          puRam2013da2c[(int)puVar8] = (uint)puVar23;
                          goto LAB_0c95e432;
                        }
                      }
                    }
                    goto LAB_0c95e194;
                  }
                  puVar25 = (uint *)FUN_0c14b6ec();
                  if (puVar41 < puVar25) {
LAB_0c95e3b6:
                    puVar41 = puVar25;
                    if (puVar14 <= puVar25) goto LAB_0c95e194;
LAB_0c95e3bc:
                    cVar37 = SBORROW4((int)puVar41,0x40000000);
                    cVar35 = (int)(puVar41 + -0x10000000) < 0;
                    if (puVar41 < (uint *)0x40000000) goto LAB_0c95e3c4;
                    goto LAB_0c95e8d0;
                  }
LAB_0c95e27a:
                  puVar25 = puRam2013da2c;
                  if (puVar41 != (uint *)0x0) goto LAB_0c95e3bc;
                  if (puRam2013da2c == (uint *)0x0) {
                    puVar25 = (uint *)0x0;
                    puRam2013da2c = puVar41;
                  }
                  else {
                    puRam2013da2c = puVar41;
                    FUN_0c688864(puVar25,(int)puRam2013da30 << 2);
                    puVar25 = puRam2013da2c;
                  }
                  uVar29 = 0xffffffff;
                  puVar8 = (uint *)puVar11[1];
                  puVar23 = (uint *)0x0;
                  puRam2013da30 = puVar41;
LAB_0c95e2ae:
                  puVar8 = (uint *)((uint)puVar8 & uVar29);
                  puVar41 = (uint *)puVar25[(int)puVar8];
                  puVar14 = (uint *)0x0;
                  if (puVar41 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
                  *puVar11 = (uint)puRam2013da34;
                  puRam2013da34 = puVar11;
                  puRam2013da2c[(int)puVar8] = 0x2013da34;
                  if (*puVar11 != 0) {
                    puVar8 = *(uint **)(*puVar11 + 4);
                    if (puVar14 == (uint *)0x0) {
                      puVar8 = (uint *)((uint)puVar8 & uVar29);
                    }
                    else if (puVar23 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar23 * ((uint)puVar8 / (uint)puVar23))
                      ;
                    }
                    puRam2013da2c[(int)puVar8] = (uint)puVar11;
                  }
                }
                uRam2013da38 = uRam2013da38 + 1;
                puVar25 = puStack_d0;
LAB_0c95cf66:
                puStack_d0 = puVar25;
                if (puVar22 == (uint *)0x0) goto LAB_0c95cfb2;
                puVar15 = puVar15 + 7;
                puVar11 = puVar22;
              } while (puVar15 != &uStack_c);
              bVar1 = (byte)puVar22[5];
              puVar15 = (uint *)*puVar22;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(puVar22[7],puVar22[5] & 0xfffffffe);
                  FUN_0c688864(puVar22,0x24);
                }
                else {
                  FUN_0c688864(puVar22,0x24);
                }
                if (puVar15 == (uint *)0x0) break;
                bVar1 = (byte)puVar15[5];
                puVar22 = puVar15;
                puVar15 = (uint *)*puVar15;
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
              puVar15 = puRam2013da1c;
              puVar22 = (uint *)0x0;
              uStack_7c = 0xc0;
              puStack_78 = &UNK_0ca1b489;
              puStack_74 = &UNK_0ca1b365;
              auStack_70[0] = 0;
              uStack_64 = 2;
              if (puRam2013da1c == (uint *)0x0) {
LAB_0c95d2bc:
                puVar15 = &uStack_60;
                puVar22 = (uint *)0xc0;
                puStack_cc = puVar15;
                puVar14 = puRam2013da1c;
joined_r0x0c95d2ce:
                puVar11 = puVar14;
                puRam2013da1c = puVar14;
                if (puVar14 != (uint *)0x0) {
                  uVar29 = (int)puVar14 - 1;
                  if (((uint)puVar14 & uVar29) == 0) {
                    puVar8 = (uint *)((uint)puVar22 & uVar29);
                  }
                  else {
                    puVar8 = puVar22;
                    if (puVar14 <= puVar22) {
                      puVar8 = (uint *)((int)puVar22 -
                                       (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                    }
                  }
                  puVar11 = (uint *)((int)puVar8 << 2);
                  if (((int *)puRam2013da18[(int)puVar8] != (int *)0x0) &&
                     (piVar21 = *(int **)puRam2013da18[(int)puVar8], piVar21 != (int *)0x0)) {
                    if (((uint)puVar14 & uVar29) == 0) {
                      do {
                        if (puVar22 == (uint *)piVar21[1]) {
                          if (puVar22 == (uint *)piVar21[2]) goto joined_r0x0c95d3fc;
                        }
                        else if (puVar8 != (uint *)((uint)piVar21[1] & uVar29)) break;
                        piVar21 = (int *)*piVar21;
                      } while (piVar21 != (int *)0x0);
                    }
                    else {
                      do {
                        puVar41 = (uint *)piVar21[1];
                        if (puVar22 == puVar41) {
                          if (puVar22 == (uint *)piVar21[2]) goto joined_r0x0c95d3fc;
                        }
                        else {
                          if (puVar14 <= puVar41) {
                            puVar41 = (uint *)((int)puVar41 -
                                              (int)puVar14 * ((uint)puVar41 / (uint)puVar14));
                          }
                          if (puVar8 != puVar41) break;
                        }
                        piVar21 = (int *)*piVar21;
                      } while (piVar21 != (int *)0x0);
                    }
                  }
                }
                puVar41 = (uint *)FUN_0c689664(0x24);
                puVar8 = puVar41 + 2;
                if (puVar8 != (uint *)0x0) {
                  uVar29 = puVar15[-6];
                  puVar41[2] = puVar15[-7];
                  uVar39 = puVar15[-5];
                  puVar41[3] = uVar29;
                  puVar41[4] = uVar39;
                  if ((int)((uint)(byte)puVar15[-4] << 0x1f) < 0) {
                    puVar25 = (uint *)puVar15[-3];
                    puStack_d0 = (uint *)puVar15[-2];
                    if (puVar25 < (uint *)0xb) {
                      *(char *)(puVar41 + 5) = (char)((int)puVar25 << 1);
                      uVar29 = (int)puVar41 + 0x15;
                      puStack_d4 = puVar8;
                    }
                    else {
                      cVar37 = SCARRY4((int)puVar25,0x11);
                      cVar35 = (int)puVar25 + 0x11 < 0;
                      puStack_dc = puVar8;
                      if ((uint *)0xffffffef < puVar25) goto LAB_0c95e8d0;
                      puStack_d4 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
                      puStack_d8 = puVar25;
                      uVar29 = FUN_0c689664(puStack_d4);
                      puStack_dc[4] = (uint)puStack_d8;
                      puStack_dc[5] = uVar29;
                      puStack_dc[3] = (uint)puStack_d4 | 1;
                      puVar25 = puStack_d8;
                      puStack_d4 = puStack_dc;
                    }
                    func_0x0ca00680(uVar29,puStack_d0,(int)puVar25 + 1);
                    puVar8 = puStack_d4;
                  }
                  else {
                    uVar29 = puVar15[-3];
                    uVar39 = puVar15[-2];
                    puVar41[5] = puVar15[-4];
                    puVar41[6] = uVar29;
                    puVar41[7] = uVar39;
                  }
                  *(char *)(puVar8 + 6) = (char)puVar15[-1];
                }
                fVar38 = fRam2013da28;
                fVar40 = (float)(uRam2013da24 + 1);
                fVar42 = (float)puVar14 * fRam2013da28;
                puVar41[1] = (uint)puVar22;
                *puVar41 = 0;
                if (fVar40 == fVar42 || fVar40 < fVar42 != (NAN(fVar40) || NAN(fVar42))) {
                  puVar25 = puRam2013da18;
                  if (puVar14 == (uint *)0x0) {
                    puVar11 = (uint *)0x1;
                    goto LAB_0c95d41c;
                  }
LAB_0c95d3aa:
                  puVar22 = *(uint **)((int)puVar25 + (int)puVar11);
                  if (puVar22 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
                  *puVar41 = *puVar22;
                  *puVar22 = (uint)puVar41;
                }
                else {
                  puVar11 = (uint *)((int)puVar14 * 2);
                  if (puVar14 < (uint *)0x3) {
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
                  else if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
                    puVar11 = (uint *)((int)puVar11 + 1);
                  }
LAB_0c95d41c:
                  fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
                  puVar25 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if (puVar25 < puVar11) {
                    puVar25 = puVar11;
                  }
                  if (puVar25 == (uint *)0x1) {
                    if ((uint *)0x1 < puRam2013da1c) {
                      puVar25 = (uint *)0x2;
                      goto LAB_0c95d832;
                    }
                    puVar11 = (uint *)FUN_0c689664(8);
                    if (puRam2013da18 != (uint *)0x0) {
                      puVar25 = (uint *)0x2;
                      puVar8 = puRam2013da18;
                      puRam2013da18 = puVar11;
                      goto LAB_0c95d46a;
                    }
                    puRam2013da18 = puVar11;
                    *puVar11 = 0;
                    puVar25 = (uint *)0x2;
                    puRam2013da1c = (uint *)0x2;
LAB_0c95d488:
                    iVar7 = 4;
                    do {
                      *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                      puVar11 = puRam2013da20;
                      iVar7 = iVar7 + 4;
                    } while ((int)puVar25 * 4 != iVar7);
                    if (puRam2013da20 != (uint *)0x0) {
                      uVar29 = (int)puVar25 - 1;
                      puVar8 = (uint *)puRam2013da20[1];
                      if ((uVar29 & (uint)puVar25) != 0) {
                        if (puVar25 <= puVar8) {
                          puVar8 = (uint *)((int)puVar8 -
                                           (int)puVar25 * ((uint)puVar8 / (uint)puVar25));
                        }
                        puRam2013da18[(int)puVar8] = 0x2013da20;
                        puVar14 = (uint *)*puVar11;
joined_r0x0c95d4c6:
                        if (puVar14 != (uint *)0x0) {
                          do {
                            puVar23 = puVar14;
                            puVar24 = (uint *)puVar23[1];
                            if (puVar25 <= puVar24) {
                              puVar24 = (uint *)((int)puVar24 -
                                                (int)puVar25 * ((uint)puVar24 / (uint)puVar25));
                            }
                            if (puVar24 != puVar8) {
                              if (puRam2013da18[(int)puVar24] != 0) goto code_r0x0c95d4d8;
                              puRam2013da18[(int)puVar24] = (uint)puVar11;
                            }
                            puVar14 = (uint *)*puVar23;
                            puVar11 = puVar23;
                            puVar8 = puVar24;
                            if ((uint *)*puVar23 == (uint *)0x0) break;
                          } while( true );
                        }
                        goto LAB_0c95d518;
                      }
LAB_0c95dd3a:
                      puVar11 = puRam2013da20;
                      puRam2013da18[(uint)puVar8 & uVar29] = 0x2013da20;
                      uVar39 = (uint)puVar8 & uVar29;
                      puVar8 = (uint *)*puVar11;
                      while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
                        uVar34 = puVar14[1] & uVar29;
                        if (uVar34 != uVar39) {
                          if (puRam2013da18[uVar34] == 0) {
                            puRam2013da18[uVar34] = (uint)puVar11;
                          }
                          else {
                            *puVar11 = *puVar14;
                            *puVar14 = *(uint *)puRam2013da18[uVar34];
                            *(uint **)puRam2013da18[uVar34] = puVar14;
                            puVar14 = puVar11;
                            uVar34 = uVar39;
                          }
                        }
                        uVar39 = uVar34;
                        puVar11 = puVar14;
                        puVar8 = (uint *)*puVar14;
                      }
                    }
                  }
                  else {
                    puVar8 = (uint *)((int)puVar25 + -1);
                    if (((uint)puVar8 & (uint)puVar25) != 0) {
                      puVar25 = (uint *)FUN_0c14b6ec(puVar25);
                    }
                    if (puRam2013da1c < puVar25) {
                      cVar37 = SBORROW4((int)puVar25,0x40000000);
                      cVar35 = (int)(puVar25 + -0x10000000) < 0;
                      puVar14 = puRam2013da1c;
                      if ((uint *)0x3fffffff < puVar25) goto LAB_0c95e8d0;
                      puVar11 = (uint *)FUN_0c689664((int)puVar25 << 2);
                      bVar36 = puRam2013da18 != (uint *)0x0;
                      puVar8 = puRam2013da18;
                      puRam2013da18 = puVar11;
                      if (bVar36) {
LAB_0c95d46a:
                        FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
                      }
                      puRam2013da1c = puVar25;
                      *puRam2013da18 = 0;
                      if (puVar25 != (uint *)0x1) goto LAB_0c95d488;
                      if (puRam2013da20 != (uint *)0x0) {
                        uVar29 = 0;
                        puVar8 = (uint *)puRam2013da20[1];
                        goto LAB_0c95dd3a;
                      }
                    }
                    else {
LAB_0c95d832:
                      puVar8 = puVar25;
                      puVar14 = puRam2013da1c;
                      if (puVar8 < puRam2013da1c) {
                        fVar38 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                        puVar11 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                        if ((puRam2013da1c < (uint *)0x3) ||
                           (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) != 0)) {
                          puVar11 = (uint *)FUN_0c14b6ec();
                          if (puVar8 < puVar11) {
LAB_0c95d960:
                            puVar8 = puVar11;
                            if (puVar14 <= puVar11) goto LAB_0c95d518;
                          }
                          else {
LAB_0c95de86:
                            puVar11 = puRam2013da18;
                            if (puVar8 == (uint *)0x0) {
                              if (puRam2013da18 == (uint *)0x0) {
                                puVar25 = (uint *)0x0;
                                puRam2013da18 = puVar8;
                              }
                              else {
                                puRam2013da18 = puVar8;
                                FUN_0c688864(puVar11,(int)puRam2013da1c << 2);
                                puVar25 = puRam2013da18;
                              }
                              puVar14 = (uint *)0x0;
                              puVar11 = (uint *)((int)puVar22 << 2);
                              puRam2013da1c = puVar8;
                              goto LAB_0c95d3aa;
                            }
                          }
LAB_0c95d878:
                          cVar37 = SBORROW4((int)puVar8,0x40000000);
                          cVar35 = (int)(puVar8 + -0x10000000) < 0;
                          if ((uint *)0x3fffffff < puVar8) goto LAB_0c95e8d0;
                        }
                        else {
                          if ((uint *)0x1 < puVar11) {
                            puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                            if (puVar8 < puVar11) goto LAB_0c95d960;
                            goto LAB_0c95d878;
                          }
                          if (puVar11 <= puVar8) goto LAB_0c95de86;
                          puVar8 = (uint *)0x1;
                        }
                        puStack_d0 = puVar8;
                        puVar14 = (uint *)FUN_0c689664((int)puVar8 * 4);
                        puVar11 = puRam2013da18;
                        bVar36 = puRam2013da18 != (uint *)0x0;
                        puRam2013da18 = puVar14;
                        if (bVar36) {
                          FUN_0c688864(puVar11,(int)puRam2013da1c << 2);
                        }
                        uVar29 = 0;
                        puRam2013da1c = puStack_d0;
                        *puRam2013da18 = 0;
                        if (puStack_d0 == (uint *)0x1) {
                          if (puRam2013da20 != (uint *)0x0) {
                            puVar11 = (uint *)puRam2013da20[1];
                            goto LAB_0c95e6ce;
                          }
                        }
                        else {
                          iVar7 = 4;
                          do {
                            *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                            puVar14 = puRam2013da20;
                            iVar7 = iVar7 + 4;
                          } while ((int)puVar8 * 4 - iVar7 != 0);
                          if (puRam2013da20 != (uint *)0x0) {
                            uVar29 = (int)puStack_d0 - 1;
                            puVar11 = (uint *)puRam2013da20[1];
                            if ((uVar29 & (uint)puStack_d0) != 0) {
                              if (puStack_d0 <= puVar11) {
                                puVar11 = (uint *)((int)puVar11 -
                                                  (int)puStack_d0 *
                                                  ((uint)puVar11 / (uint)puStack_d0));
                              }
                              puRam2013da18[(int)puVar11] = 0x2013da20;
                              puVar8 = (uint *)*puVar14;
joined_r0x0c95d8fc:
                              if (puVar8 != (uint *)0x0) {
                                do {
                                  puVar25 = puVar8;
                                  puVar23 = (uint *)puVar25[1];
                                  if (puStack_d0 <= puVar23) {
                                    puVar23 = (uint *)((int)puVar23 -
                                                      (int)puStack_d0 *
                                                      ((uint)puVar23 / (uint)puStack_d0));
                                  }
                                  if (puVar23 != puVar11) {
                                    if (puRam2013da18[(int)puVar23] != 0) goto code_r0x0c95d914;
                                    puRam2013da18[(int)puVar23] = (uint)puVar14;
                                  }
                                  puVar8 = (uint *)*puVar25;
                                  puVar14 = puVar25;
                                  puVar11 = puVar23;
                                  if ((uint *)*puVar25 == (uint *)0x0) break;
                                } while( true );
                              }
                              goto LAB_0c95d518;
                            }
LAB_0c95e6ce:
                            puVar8 = puRam2013da20;
                            puRam2013da18[(uint)puVar11 & uVar29] = 0x2013da20;
                            uVar39 = (uint)puVar11 & uVar29;
                            puVar11 = (uint *)*puVar8;
                            while (puVar14 = puVar11, puVar14 != (uint *)0x0) {
                              uVar34 = puVar14[1] & uVar29;
                              if (uVar34 != uVar39) {
                                if (puRam2013da18[uVar34] == 0) {
                                  puRam2013da18[uVar34] = (uint)puVar8;
                                }
                                else {
                                  *puVar8 = *puVar14;
                                  *puVar14 = *(uint *)puRam2013da18[uVar34];
                                  *(uint **)puRam2013da18[uVar34] = puVar14;
                                  puVar14 = puVar8;
                                  uVar34 = uVar39;
                                }
                              }
                              uVar39 = uVar34;
                              puVar8 = puVar14;
                              puVar11 = (uint *)*puVar14;
                            }
                          }
                        }
                      }
                    }
                  }
LAB_0c95d518:
                  puVar14 = puRam2013da1c;
                  puVar25 = puRam2013da18;
                  if (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) == 0) {
                    puVar22 = (uint *)((uint)puVar22 & (int)puRam2013da1c - 1U);
LAB_0c95d6cc:
                    puVar11 = (uint *)((int)puVar22 << 2);
                    goto LAB_0c95d3aa;
                  }
                  if (puVar22 < puRam2013da1c) goto LAB_0c95d6cc;
                  iVar7 = (int)puVar22 - (int)puRam2013da1c * ((uint)puVar22 / (uint)puRam2013da1c);
                  puVar11 = (uint *)(iVar7 * 4);
                  puVar22 = (uint *)puRam2013da18[iVar7];
                  if (puVar22 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
                  puVar22 = puVar41;
                  *puVar41 = (uint)puRam2013da20;
                  puRam2013da20 = puVar22;
                  *(undefined4 *)((int)puVar25 + (int)puVar11) = 0x2013da20;
                  if (*puVar41 != 0) {
                    puVar22 = *(uint **)(*puVar41 + 4);
                    if (((uint)puVar14 & (int)puVar14 - 1U) == 0) {
                      puVar22 = (uint *)((uint)puVar22 & (int)puVar14 - 1U);
                    }
                    else if (puVar14 <= puVar22) {
                      puVar22 = (uint *)((int)puVar22 -
                                        (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                    }
                    puRam2013da18[(int)puVar22] = (uint)puVar41;
                  }
                }
                uRam2013da24 = uRam2013da24 + 1;
                if (puVar15 != puStack_cc) goto LAB_0c95d324;
                goto LAB_0c95d10c;
              }
              do {
                puRam2013da18[(int)puVar22] = 0;
                puVar14 = puRam2013da20;
                puVar22 = (uint *)((int)puVar22 + 1);
              } while (puVar15 != puVar22);
              puRam2013da20 = (uint *)0x0;
              uRam2013da24 = 0;
              if (puVar14 == (uint *)0x0) goto LAB_0c95d2bc;
              puVar14[2] = 0xc0;
              puVar14[3] = (uint)&UNK_0ca1b489;
              puVar14[4] = (uint)&UNK_0ca1b365;
              FUN_0c15daf8(puVar14 + 5,auStack_70);
              *(undefined1 *)(puVar14 + 8) = uStack_64;
              puVar15 = (uint *)puVar14[2];
              piVar21 = (int *)*puVar14;
              puVar14[1] = (uint)puVar15;
              if (puRam2013da1c != (uint *)0x0) {
                uVar39 = (int)puRam2013da1c - 1;
                uVar29 = (uint)puRam2013da1c & uVar39;
                if (uVar29 == 0) {
                  puVar22 = (uint *)((uint)puVar15 & uVar39);
                }
                else {
                  puVar22 = puVar15;
                  if (puRam2013da1c <= puVar15) {
                    puVar22 = (uint *)((int)puVar15 -
                                      (int)puRam2013da1c * ((uint)puVar15 / (uint)puRam2013da1c));
                  }
                }
                if (((int *)puRam2013da18[(int)puVar22] == (int *)0x0) ||
                   (piVar12 = *(int **)puRam2013da18[(int)puVar22], piVar12 == (int *)0x0)) {
                  fVar42 = (float)(uRam2013da24 + 1);
                  fVar38 = (float)puRam2013da1c * fRam2013da28;
                  if (fVar42 != fVar38 && fVar42 < fVar38 == (NAN(fVar42) || NAN(fVar38)))
                  goto LAB_0c95dae0;
LAB_0c95da8c:
                  puVar8 = puRam2013da1c;
                  puVar11 = puRam2013da18;
                  if (uVar29 == 0) goto LAB_0c95db8a;
                  if (puRam2013da1c <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 -
                                      (int)puRam2013da1c * ((uint)puVar15 / (uint)puRam2013da1c));
                  }
                  puVar22 = (uint *)puRam2013da18[(int)puVar15];
                  if (puVar22 == (uint *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
                  *puVar14 = *puVar22;
                  *puVar22 = (uint)puVar14;
                }
                else {
                  if (uVar29 == 0) {
                    do {
                      while (puVar15 != (uint *)piVar12[1]) {
                        if ((puVar22 != (uint *)(uVar39 & (uint)piVar12[1])) ||
                           (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c95dc04;
                      }
                      if (piVar12[2] == puVar14[2]) goto LAB_0c95d0ce;
                      piVar12 = (int *)*piVar12;
                    } while (piVar12 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar11 = (uint *)piVar12[1];
                      if (puVar15 == puVar11) {
                        if (puVar14[2] == piVar12[2]) goto LAB_0c95d0ce;
                      }
                      else {
                        if (puRam2013da1c <= puVar11) {
                          puVar11 = (uint *)((int)puVar11 -
                                            (int)puRam2013da1c *
                                            ((uint)puVar11 / (uint)puRam2013da1c));
                        }
                        if (puVar22 != puVar11) break;
                      }
                      piVar12 = (int *)*piVar12;
                    } while (piVar12 != (int *)0x0);
                  }
LAB_0c95dc04:
                  fVar42 = (float)(uRam2013da24 + 1);
                  fVar38 = (float)puRam2013da1c * fRam2013da28;
                  if (fVar42 == fVar38 || fVar42 < fVar38 != (NAN(fVar42) || NAN(fVar38))) {
                    uVar29 = (uint)puRam2013da1c & uVar39;
                    goto LAB_0c95da8c;
                  }
LAB_0c95dae0:
                  puVar15 = (uint *)((int)puRam2013da1c * 2);
                  if (puRam2013da1c < (uint *)0x3) {
                    fVar38 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
                    puVar22 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                    if (puVar22 < (uint *)((int)puVar15 + 1)) {
                      puVar22 = (uint *)((int)puVar15 + 1);
                    }
                    puVar8 = (uint *)((int)puVar22 + -1);
                    if (((uint)puVar8 & (uint)puVar22) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                    puVar22 = (uint *)FUN_0c14b6ec(puVar22);
LAB_0c95db20:
                    if (puRam2013da1c < puVar22) goto LAB_0c95d9bc;
                    if (puVar22 < puRam2013da1c) goto LAB_0c95db28;
                    goto LAB_0c95da7e;
                  }
                  fVar38 = (float)FPRoundInt(fVar42 / fRam2013da28,0x20,1,0);
                  puVar8 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  if (uVar29 != 0) {
                    puVar15 = (uint *)((int)puVar15 + 1);
                  }
                  puVar22 = puVar15;
                  if (puVar15 < puVar8) {
                    puVar22 = puVar8;
                  }
                  if (puVar22 != (uint *)0x1) {
                    puVar8 = (uint *)((int)puVar22 + -1);
                    if (((uint)puVar8 & (uint)puVar22) != 0) goto LAB_0c95db14;
                    goto LAB_0c95db20;
                  }
                  puVar22 = (uint *)0x2;
LAB_0c95db28:
                  puVar11 = puRam2013da1c;
                  fVar38 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                  puVar41 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                  puVar15 = puVar22;
                  if (((uint *)0x2 < puRam2013da1c) &&
                     (puVar8 = (uint *)((int)puRam2013da1c + -1),
                     ((uint)puVar8 & (uint)puRam2013da1c) == 0)) {
                    if ((uint *)0x1 < puVar41) {
                      puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar41 + -1));
                      puVar41 = (uint *)(1 << ((uint)puVar8 & 0xff));
                      if (puVar22 < puVar41) goto LAB_0c95dfb6;
                      goto LAB_0c95dfbc;
                    }
                    if (puVar41 <= puVar22) goto LAB_0c95db58;
                    puVar15 = (uint *)0x1;
LAB_0c95dfc4:
                    puVar11 = (uint *)FUN_0c689664((int)puVar15 * 4);
                    puVar22 = puRam2013da18;
                    bVar36 = puRam2013da18 != (uint *)0x0;
                    puRam2013da18 = puVar11;
                    if (bVar36) {
                      FUN_0c688864(puVar22,(int)puRam2013da1c << 2);
                    }
                    uVar29 = 0;
                    puRam2013da1c = puVar15;
                    *puRam2013da18 = 0;
                    if (puVar15 == (uint *)0x1) {
                      if (puRam2013da20 != (uint *)0x0) {
                        puVar22 = (uint *)puRam2013da20[1];
LAB_0c95e82a:
                        puVar15 = puRam2013da20;
                        puRam2013da18[(uint)puVar22 & uVar29] = 0x2013da20;
                        uVar39 = (uint)puVar22 & uVar29;
                        puVar22 = (uint *)*puVar15;
                        while (puVar11 = puVar22, puVar11 != (uint *)0x0) {
                          uVar34 = puVar11[1] & uVar29;
                          if (uVar34 != uVar39) {
                            if (puRam2013da18[uVar34] == 0) {
                              puRam2013da18[uVar34] = (uint)puVar15;
                            }
                            else {
                              *puVar15 = *puVar11;
                              *puVar11 = *(uint *)puRam2013da18[uVar34];
                              *(uint **)puRam2013da18[uVar34] = puVar11;
                              puVar11 = puVar15;
                              uVar34 = uVar39;
                            }
                          }
                          uVar39 = uVar34;
                          puVar15 = puVar11;
                          puVar22 = (uint *)*puVar11;
                        }
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                        puVar11 = puRam2013da20;
                        iVar7 = iVar7 + 4;
                      } while ((int)puVar15 * 4 != iVar7);
                      if (puRam2013da20 != (uint *)0x0) {
                        uVar29 = (int)puVar15 - 1;
                        puVar22 = (uint *)puRam2013da20[1];
                        if ((uVar29 & (uint)puVar15) == 0) goto LAB_0c95e82a;
                        if (puVar15 <= puVar22) {
                          puVar22 = (uint *)((int)puVar22 -
                                            (int)puVar15 * ((uint)puVar22 / (uint)puVar15));
                        }
                        puRam2013da18[(int)puVar22] = 0x2013da20;
                        puVar8 = (uint *)*puVar11;
                        while (puVar41 = puVar8, puVar41 != (uint *)0x0) {
                          puVar25 = (uint *)puVar41[1];
                          if (puVar15 <= puVar25) {
                            puVar25 = (uint *)((int)puVar25 -
                                              (int)puVar15 * ((uint)puVar25 / (uint)puVar15));
                          }
                          if (puVar25 != puVar22) {
                            if (puRam2013da18[(int)puVar25] == 0) {
                              puRam2013da18[(int)puVar25] = (uint)puVar11;
                            }
                            else {
                              *puVar11 = *puVar41;
                              *puVar41 = *(uint *)puRam2013da18[(int)puVar25];
                              *(uint **)puRam2013da18[(int)puVar25] = puVar41;
                              puVar41 = puVar11;
                              puVar25 = puVar22;
                            }
                          }
                          puVar22 = puVar25;
                          puVar11 = puVar41;
                          puVar8 = (uint *)*puVar41;
                        }
                      }
                    }
LAB_0c95da7e:
                    uVar39 = (int)puRam2013da1c - 1;
                    puVar15 = (uint *)puVar14[1];
                    uVar29 = (uint)puRam2013da1c & uVar39;
                    goto LAB_0c95da8c;
                  }
                  puVar41 = (uint *)FUN_0c14b6ec();
                  if (puVar22 < puVar41) {
LAB_0c95dfb6:
                    puVar15 = puVar41;
                    if (puVar11 <= puVar41) goto LAB_0c95da7e;
LAB_0c95dfbc:
                    cVar37 = SBORROW4((int)puVar15,0x40000000);
                    cVar35 = (int)(puVar15 + -0x10000000) < 0;
                    if ((uint *)0x3fffffff < puVar15) goto LAB_0c95e8d0;
                    goto LAB_0c95dfc4;
                  }
LAB_0c95db58:
                  puVar11 = puRam2013da18;
                  if (puVar22 != (uint *)0x0) goto LAB_0c95dfbc;
                  bVar36 = puRam2013da18 != (uint *)0x0;
                  puRam2013da18 = puVar22;
                  if (bVar36) {
                    FUN_0c688864(puVar11,(int)puRam2013da1c << 2);
                    puVar11 = puRam2013da18;
                  }
                  puVar8 = (uint *)0x0;
                  uVar39 = 0xffffffff;
                  puVar15 = (uint *)puVar14[1];
                  puRam2013da1c = puVar22;
LAB_0c95db8a:
                  puVar15 = (uint *)((uint)puVar15 & uVar39);
                  puVar22 = (uint *)puVar11[(int)puVar15];
                  uVar29 = 0;
                  if (puVar22 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
                  *puVar14 = (uint)puRam2013da20;
                  puRam2013da20 = puVar14;
                  puRam2013da18[(int)puVar15] = 0x2013da20;
                  if (*puVar14 != 0) {
                    puVar15 = *(uint **)(*puVar14 + 4);
                    if (uVar29 == 0) {
                      puVar15 = (uint *)((uint)puVar15 & uVar39);
                    }
                    else if (puVar8 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 - (int)puVar8 * ((uint)puVar15 / (uint)puVar8)
                                        );
                    }
                    puRam2013da18[(int)puVar15] = (uint)puVar14;
                  }
                }
                uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
                if (piVar21 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar21 + 5);
                  piVar12 = (int *)*piVar21;
                  while( true ) {
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                      FUN_0c688864(piVar21,0x24);
                    }
                    else {
                      FUN_0c688864(piVar21,0x24);
                    }
                    if (piVar12 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar12 + 5);
                    piVar21 = piVar12;
                    piVar12 = (int *)*piVar12;
                  }
                }
LAB_0c95d10c:
                if ((int)(auStack_70[0] << 0x1f) < 0) {
                  FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
                }
                puVar2 = puRam2013da14;
                puVar15 = puRam2013da10;
                puVar8 = (uint *)(uRam2013da0c & 0xff);
                puVar14 = (uint *)0x2013da0c;
                if ((int)puVar8 << 0x1f < 0) {
                  if (puRam2013da10 < (uint *)0xb) {
                    uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
                    puVar9 = (undefined *)((int)&uStack_60 + 1);
                  }
                  else {
                    cVar37 = SCARRY4((int)puRam2013da10,0x11);
                    cVar35 = (int)puRam2013da10 + 0x11 < 0;
                    puVar22 = puRam2013da10;
                    if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
                    puVar22 = puRam2013da10 + 4;
                    puVar9 = (undefined *)FUN_0c689664((uint)puVar22 & 0xfffffff0);
                    uStack_60 = (uint)puVar22 & 0xfffffff0 | 1;
                    puStack_5c = puVar15;
                    puStack_58 = puVar9;
                  }
                  func_0x0ca00680(puVar9,puVar2,(int)puVar15 + 1);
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
                puVar15 = puRam2013da10;
                puVar8 = (uint *)(uRam2013da0c & 0xff);
                if (-1 < (int)puVar8 << 0x1f) {
                  *puStack_cc = uRam2013da0c;
                  puStack_cc[1] = (uint)puRam2013da10;
                  puStack_cc[2] = (uint)puRam2013da14;
                  goto LAB_0c95d158;
                }
                if (puRam2013da10 < (uint *)0xb) {
                  uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
                  puVar9 = (undefined *)((int)&uStack_60 + 1);
                }
                else {
                  cVar37 = SCARRY4((int)puRam2013da10,0x11);
                  cVar35 = (int)puRam2013da10 + 0x11 < 0;
                  puVar22 = puRam2013da10;
                  if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
                  puVar22 = puRam2013da10 + 4;
                  puVar9 = (undefined *)FUN_0c689664((uint)puVar22 & 0xfffffff0);
                  uStack_60 = (uint)puVar22 & 0xfffffff0 | 1;
                  puStack_5c = puVar15;
                  puStack_58 = puVar9;
                }
                func_0x0ca00680(puVar9,puVar2,(int)puVar15 + 1);
LAB_0c95d158:
                uVar5 = FUN_0c8cb898();
                FUN_0c95c21c(puStack_cc,0x2013da18,uVar5);
                if ((int)(uStack_60 << 0x1f) < 0) {
                  FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
                  return;
                }
                return;
              }
              fVar38 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
              if (puVar22 < (uint *)0x2) {
                puVar15 = (uint *)FUN_0c689664(8);
                if (puRam2013da18 != (uint *)0x0) {
                  puVar22 = (uint *)0x2;
                  puVar11 = puRam2013da18;
                  puRam2013da18 = puVar15;
LAB_0c95d9d6:
                  FUN_0c688864(puVar11,(int)puRam2013da1c << 2);
                  goto LAB_0c95d9e4;
                }
                puVar22 = (uint *)0x2;
                puRam2013da18 = puVar15;
                *puVar15 = 0;
                puRam2013da1c = (uint *)0x2;
LAB_0c95d9f2:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                  puVar15 = puRam2013da20;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)puVar22 * 4);
                if (puRam2013da20 != (uint *)0x0) {
                  uVar29 = (int)puVar22 - 1;
                  puVar11 = (uint *)puRam2013da20[1];
                  if ((uVar29 & (uint)puVar22) != 0) {
                    if (puVar22 <= puVar11) {
                      puVar11 = (uint *)((int)puVar11 -
                                        (int)puVar22 * ((uint)puVar11 / (uint)puVar22));
                    }
                    puRam2013da18[(int)puVar11] = 0x2013da20;
                    puVar8 = (uint *)*puVar15;
joined_r0x0c95da2c:
                    if (puVar8 != (uint *)0x0) {
                      do {
                        puVar41 = puVar8;
                        puVar25 = (uint *)puVar41[1];
                        if (puVar22 <= puVar25) {
                          puVar25 = (uint *)((int)puVar25 -
                                            (int)puVar22 * ((uint)puVar25 / (uint)puVar22));
                        }
                        if (puVar25 != puVar11) {
                          if (puRam2013da18[(int)puVar25] != 0) goto code_r0x0c95da3e;
                          puRam2013da18[(int)puVar25] = (uint)puVar15;
                        }
                        puVar8 = (uint *)*puVar41;
                        puVar15 = puVar41;
                        puVar11 = puVar25;
                        if ((uint *)*puVar41 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95da7e;
                  }
LAB_0c95def8:
                  puVar15 = puRam2013da20;
                  puRam2013da18[(uint)puVar11 & uVar29] = 0x2013da20;
                  uVar39 = (uint)puVar11 & uVar29;
                  puVar22 = (uint *)*puVar15;
                  while (puVar11 = puVar22, puVar11 != (uint *)0x0) {
                    uVar34 = puVar11[1] & uVar29;
                    if (uVar34 != uVar39) {
                      if (puRam2013da18[uVar34] == 0) {
                        puRam2013da18[uVar34] = (uint)puVar15;
                      }
                      else {
                        *puVar15 = *puVar11;
                        *puVar11 = *(uint *)puRam2013da18[uVar34];
                        *(uint **)puRam2013da18[uVar34] = puVar11;
                        puVar11 = puVar15;
                        uVar34 = uVar39;
                      }
                    }
                    uVar39 = uVar34;
                    puVar15 = puVar11;
                    puVar22 = (uint *)*puVar11;
                  }
                }
                goto LAB_0c95da7e;
              }
              if (puVar22 == (uint *)0x0) {
                puVar22 = (uint *)0x1;
              }
              puVar8 = (uint *)((int)puVar22 + -1);
              if (((uint)puVar8 & (uint)puVar22) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
              cVar37 = SBORROW4((int)puVar22,0x40000000);
              cVar35 = (int)(puVar22 + -0x10000000) < 0;
              if (puVar22 < (uint *)0x40000000) {
                puVar15 = (uint *)FUN_0c689664((int)puVar22 << 2);
                bVar36 = puRam2013da18 != (uint *)0x0;
                puVar11 = puRam2013da18;
                puRam2013da18 = puVar15;
                if (bVar36) goto LAB_0c95d9d6;
LAB_0c95d9e4:
                uVar29 = 0;
                puRam2013da1c = puVar22;
                *puRam2013da18 = 0;
                if (puVar22 != (uint *)0x1) goto LAB_0c95d9f2;
                if (puRam2013da20 == (uint *)0x0) goto LAB_0c95da7e;
                puVar11 = (uint *)puRam2013da20[1];
                goto LAB_0c95def8;
              }
LAB_0c95e8d0:
              uVar5 = 0xc95e8d5;
              heapcheck();
              iVar7 = iRam0000001f;
              piVar21 = piRam0000001b;
              puVar11 = puRam00000017;
              puVar15 = puRam00000013;
              puVar33 = auStack_e0;
              if (cVar35 != cVar37) {
                puVar32 = auStack_e0;
                if (cVar37 != '\0') {
                  uStack_e4 = uVar5;
                  puStack_e8 = auStack_e0;
                  puStack_ec = puVar22;
                  puStack_f0 = puVar14;
                  puVar33 = auStack_108;
                  puVar32 = auStack_108;
                  uStack_f4 = uRam00000023;
                  uRam00000023 = 0x3f800000;
                  puRam00000013 = (uint *)0x0;
                  iRam0000001f = 0;
                  puStack_104 = puVar15;
                  puStack_100 = puRam00000017;
                  puRam00000017 = (uint *)0x0;
                  piStack_fc = piRam0000001b;
                  piRam0000001b = (int *)0x0;
                  iStack_f8 = iVar7;
                  if (iVar7 == 0) goto LAB_0c95e942;
                  puVar8 = (uint *)piVar21[1];
                  puVar22 = puVar15;
                  if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
                    puVar8 = (uint *)((uint)puVar8 & (int)puVar11 - 1U);
                  }
                  else {
                    puVar32 = auStack_108;
                    if (puVar11 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11))
                      ;
                      puVar32 = auStack_108;
                    }
                  }
                }
                puVar22[(int)puVar8] = (uint)(puVar32 + 0xc);
                puVar33 = puVar32;
                if (iRam0000001f != 0) {
                  puVar15 = (uint *)piRam0000001b[1];
                  if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
                    puVar15 = (uint *)((uint)puVar15 & (int)puRam00000017 - 1U);
                  }
                  else if (puRam00000017 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 -
                                      (int)puRam00000017 * ((uint)puVar15 / (uint)puRam00000017));
                  }
                  puRam00000013[(int)puVar15] = 0x1b;
                }
              }
              piVar21 = *(int **)(puVar33 + 0xc);
LAB_0c95e942:
              if (piVar21 != (int *)0x0) {
                bVar1 = *(byte *)(piVar21 + 5);
                piVar12 = (int *)*piVar21;
                while( true ) {
                  piVar28 = piVar12;
                  if ((int)((uint)bVar1 << 0x1f) < 0) {
                    FUN_0c688864(piVar21[7],piVar21[5] & 0xfffffffe);
                    FUN_0c688864(piVar21,0x24);
                  }
                  else {
                    FUN_0c688864(piVar21,0x24);
                  }
                  if (piVar28 == (int *)0x0) break;
                  bVar1 = *(byte *)(piVar28 + 5);
                  piVar12 = (int *)*piVar28;
                  piVar21 = piVar28;
                }
              }
              iVar7 = *(int *)(puVar33 + 4);
              *(undefined4 *)(puVar33 + 4) = 0;
              if (iVar7 != 0) {
                FUN_0c688864(iVar7,*(int *)(puVar33 + 8) << 2);
              }
              return;
            }
          }
          puStack_cc = &uStack_60;
LAB_0c95d17e:
          puVar15 = puStack_cc + 7;
          puVar22 = (uint *)*puStack_cc;
          puVar14 = puRam2013da30;
          do {
            puVar11 = puVar14;
            puRam2013da30 = puVar14;
            if (puVar14 != (uint *)0x0) {
              uVar29 = (int)puVar14 - 1;
              if (((uint)puVar14 & uVar29) == 0) {
                puVar8 = (uint *)((uint)puVar22 & uVar29);
              }
              else {
                puVar8 = puVar22;
                if (puVar14 <= puVar22) {
                  puVar8 = (uint *)((int)puVar22 - (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                }
              }
              puVar11 = (uint *)((int)puVar8 << 2);
              if (((int *)puRam2013da2c[(int)puVar8] != (int *)0x0) &&
                 (piVar21 = *(int **)puRam2013da2c[(int)puVar8], piVar21 != (int *)0x0)) {
                if (((uint)puVar14 & uVar29) == 0) {
                  do {
                    if (puVar22 == (uint *)piVar21[1]) {
                      if (puVar22 == (uint *)piVar21[2]) goto joined_r0x0c95d2b8;
                    }
                    else if (puVar8 != (uint *)((uint)piVar21[1] & uVar29)) break;
                    piVar21 = (int *)*piVar21;
                  } while (piVar21 != (int *)0x0);
                }
                else {
                  do {
                    puVar41 = (uint *)piVar21[1];
                    if (puVar22 == puVar41) {
                      if (puVar22 == (uint *)piVar21[2]) goto joined_r0x0c95d2b8;
                    }
                    else {
                      if (puVar14 <= puVar41) {
                        puVar41 = (uint *)((int)puVar41 -
                                          (int)puVar14 * ((uint)puVar41 / (uint)puVar14));
                      }
                      if (puVar8 != puVar41) break;
                    }
                    piVar21 = (int *)*piVar21;
                  } while (piVar21 != (int *)0x0);
                }
              }
            }
            puVar41 = (uint *)FUN_0c689664(0x24);
            puVar8 = puVar41 + 2;
            if (puVar8 != (uint *)0x0) {
              uVar29 = puVar15[-5];
              puVar41[2] = puVar15[-7];
              puVar41[4] = uVar29;
              uVar29 = puVar15[-4];
              puVar41[3] = puVar15[-6];
              if ((int)((uint)(byte)uVar29 << 0x1f) < 0) {
                puVar25 = (uint *)puVar15[-3];
                puStack_cc = (uint *)puVar15[-2];
                if (puVar25 < (uint *)0xb) {
                  *(char *)(puVar41 + 5) = (char)((int)puVar25 << 1);
                  uVar29 = (int)puVar41 + 0x15;
                  puStack_d0 = puVar8;
                }
                else {
                  cVar37 = SCARRY4((int)puVar25,0x11);
                  cVar35 = (int)puVar25 + 0x11 < 0;
                  puStack_d8 = puVar8;
                  if ((uint *)0xffffffef < puVar25) goto LAB_0c95e8d0;
                  puStack_d0 = (uint *)((uint)(puVar25 + 4) & 0xfffffff0);
                  puStack_d4 = puVar25;
                  uVar29 = FUN_0c689664(puStack_d0);
                  puStack_d8[4] = (uint)puStack_d4;
                  puStack_d8[5] = uVar29;
                  puStack_d8[3] = (uint)puStack_d0 | 1;
                  puVar25 = puStack_d4;
                  puStack_d0 = puStack_d8;
                }
                func_0x0ca00680(uVar29,puStack_cc,(int)puVar25 + 1);
                puVar8 = puStack_d0;
              }
              else {
                uVar29 = puVar15[-3];
                uVar39 = puVar15[-2];
                puVar41[5] = puVar15[-4];
                puVar41[6] = uVar29;
                puVar41[7] = uVar39;
              }
              *(char *)(puVar8 + 6) = (char)puVar15[-1];
            }
            fVar38 = fRam2013da3c;
            fVar40 = (float)(uRam2013da38 + 1);
            fVar42 = (float)puVar14 * fRam2013da3c;
            puVar41[1] = (uint)puVar22;
            *puVar41 = 0;
            if (fVar40 == fVar42 || fVar40 < fVar42 != (NAN(fVar40) || NAN(fVar42))) {
              puVar25 = puRam2013da2c;
              if (puVar14 == (uint *)0x0) {
                puVar11 = (uint *)0x1;
                goto LAB_0c95d57c;
              }
LAB_0c95d26e:
              puVar22 = *(uint **)((int)puVar25 + (int)puVar11);
              if (puVar22 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
              *puVar41 = *puVar22;
              *puVar22 = (uint)puVar41;
            }
            else {
              puVar11 = (uint *)((int)puVar14 * 2);
              if (puVar14 < (uint *)0x3) {
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              else if (((int)puVar14 - 1U & (uint)puVar14) != 0) {
                puVar11 = (uint *)((int)puVar11 + 1);
              }
LAB_0c95d57c:
              fVar38 = (float)FPRoundInt(fVar40 / fVar38,0x20,1,0);
              puVar25 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
              if (puVar25 < puVar11) {
                puVar25 = puVar11;
              }
              if (puVar25 == (uint *)0x1) {
                if ((uint *)0x1 < puRam2013da30) {
                  puVar25 = (uint *)0x2;
                  goto LAB_0c95d6e8;
                }
                puVar11 = (uint *)FUN_0c689664(8);
                if (puRam2013da2c != (uint *)0x0) {
                  puVar25 = (uint *)0x2;
                  puVar8 = puRam2013da2c;
                  puRam2013da2c = puVar11;
                  goto LAB_0c95d5ca;
                }
                puRam2013da2c = puVar11;
                *puVar11 = 0;
                puVar25 = (uint *)0x2;
                puRam2013da30 = (uint *)0x2;
LAB_0c95d5e8:
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                  puVar11 = puRam2013da34;
                  iVar7 = iVar7 + 4;
                } while (iVar7 != (int)puVar25 * 4);
                if (puRam2013da34 != (uint *)0x0) {
                  uVar29 = (int)puVar25 - 1;
                  puVar8 = (uint *)puRam2013da34[1];
                  if ((uVar29 & (uint)puVar25) != 0) {
                    if (puVar25 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar25 * ((uint)puVar8 / (uint)puVar25))
                      ;
                    }
                    puRam2013da2c[(int)puVar8] = 0x2013da34;
                    puVar14 = (uint *)*puVar11;
joined_r0x0c95d626:
                    if (puVar14 != (uint *)0x0) {
                      do {
                        puVar23 = (uint *)puVar14[1];
                        if (puVar25 <= puVar23) {
                          puVar23 = (uint *)((int)puVar23 -
                                            (int)puVar25 * ((uint)puVar23 / (uint)puVar25));
                        }
                        if (puVar23 != puVar8) {
                          if (puRam2013da2c[(int)puVar23] != 0) goto code_r0x0c95d638;
                          puRam2013da2c[(int)puVar23] = (uint)puVar11;
                        }
                        puVar24 = (uint *)*puVar14;
                        puVar8 = puVar23;
                        puVar11 = puVar14;
                        puVar14 = puVar24;
                        if (puVar24 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d678;
                  }
LAB_0c95dcc8:
                  puVar11 = puRam2013da34;
                  puRam2013da2c[(uint)puVar8 & uVar29] = 0x2013da34;
                  uVar39 = (uint)puVar8 & uVar29;
                  puVar8 = (uint *)*puVar11;
                  while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
                    uVar34 = puVar14[1] & uVar29;
                    if (uVar34 != uVar39) {
                      if (puRam2013da2c[uVar34] == 0) {
                        puRam2013da2c[uVar34] = (uint)puVar11;
                      }
                      else {
                        *puVar11 = *puVar14;
                        *puVar14 = *(uint *)puRam2013da2c[uVar34];
                        *(uint **)puRam2013da2c[uVar34] = puVar14;
                        uVar34 = uVar39;
                        puVar14 = puVar11;
                      }
                    }
                    uVar39 = uVar34;
                    puVar11 = puVar14;
                    puVar8 = (uint *)*puVar14;
                  }
                }
              }
              else {
                puVar8 = (uint *)((int)puVar25 + -1);
                if (((uint)puVar8 & (uint)puVar25) != 0) {
                  puVar25 = (uint *)FUN_0c14b6ec(puVar25);
                }
                if (puRam2013da30 < puVar25) {
                  cVar37 = SBORROW4((int)puVar25,0x40000000);
                  cVar35 = (int)(puVar25 + -0x10000000) < 0;
                  puVar14 = puRam2013da30;
                  if ((uint *)0x3fffffff < puVar25) goto LAB_0c95e8d0;
                  puVar11 = (uint *)FUN_0c689664((int)puVar25 << 2);
                  bVar36 = puRam2013da2c != (uint *)0x0;
                  puVar8 = puRam2013da2c;
                  puRam2013da2c = puVar11;
                  if (bVar36) {
LAB_0c95d5ca:
                    FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
                  }
                  puRam2013da30 = puVar25;
                  *puRam2013da2c = 0;
                  if (puVar25 != (uint *)0x1) goto LAB_0c95d5e8;
                  if (puRam2013da34 != (uint *)0x0) {
                    uVar29 = 0;
                    puVar8 = (uint *)puRam2013da34[1];
                    goto LAB_0c95dcc8;
                  }
                }
                else {
LAB_0c95d6e8:
                  puVar8 = puVar25;
                  puVar14 = puRam2013da30;
                  if (puVar8 < puRam2013da30) {
                    fVar38 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                    puVar11 = (uint *)((uint)(0.0 < fVar38) * (int)fVar38);
                    if ((puRam2013da30 < (uint *)0x3) ||
                       (((int)puRam2013da30 - 1U & (uint)puRam2013da30) != 0)) {
                      puVar11 = (uint *)FUN_0c14b6ec();
                      if (puVar8 < puVar11) {
LAB_0c95d81e:
                        puVar8 = puVar11;
                        if (puVar14 <= puVar11) goto LAB_0c95d678;
                      }
                      else {
LAB_0c95deb8:
                        puVar11 = puRam2013da2c;
                        if (puVar8 == (uint *)0x0) {
                          if (puRam2013da2c == (uint *)0x0) {
                            puVar25 = (uint *)0x0;
                            puRam2013da2c = puVar8;
                          }
                          else {
                            puRam2013da2c = puVar8;
                            FUN_0c688864(puVar11,(int)puRam2013da30 << 2);
                            puVar25 = puRam2013da2c;
                          }
                          puVar14 = (uint *)0x0;
                          puVar11 = (uint *)((int)puVar22 << 2);
                          puRam2013da30 = puVar8;
                          goto LAB_0c95d26e;
                        }
                      }
LAB_0c95d72e:
                      cVar37 = SBORROW4((int)puVar8,0x40000000);
                      cVar35 = (int)(puVar8 + -0x10000000) < 0;
                      if ((uint *)0x3fffffff < puVar8) goto LAB_0c95e8d0;
                    }
                    else {
                      if ((uint *)0x1 < puVar11) {
                        puVar11 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                        if (puVar8 < puVar11) goto LAB_0c95d81e;
                        goto LAB_0c95d72e;
                      }
                      if (puVar11 <= puVar8) goto LAB_0c95deb8;
                      puVar8 = (uint *)0x1;
                    }
                    puStack_cc = puVar8;
                    puVar14 = (uint *)FUN_0c689664((int)puVar8 * 4);
                    puVar11 = puRam2013da2c;
                    bVar36 = puRam2013da2c != (uint *)0x0;
                    puRam2013da2c = puVar14;
                    if (bVar36) {
                      FUN_0c688864(puVar11,(int)puRam2013da30 << 2);
                    }
                    uVar29 = 0;
                    puRam2013da30 = puStack_cc;
                    *puRam2013da2c = 0;
                    if (puStack_cc == (uint *)0x1) {
                      if (puRam2013da34 != (uint *)0x0) {
                        puVar11 = (uint *)puRam2013da34[1];
                        goto LAB_0c95e73e;
                      }
                    }
                    else {
                      iVar7 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                        puVar14 = puRam2013da34;
                        iVar7 = iVar7 + 4;
                      } while ((int)puVar8 * 4 - iVar7 != 0);
                      if (puRam2013da34 != (uint *)0x0) {
                        uVar29 = (int)puStack_cc - 1;
                        puVar11 = (uint *)puRam2013da34[1];
                        if ((uVar29 & (uint)puStack_cc) != 0) {
                          if (puStack_cc <= puVar11) {
                            puVar11 = (uint *)((int)puVar11 -
                                              (int)puStack_cc * ((uint)puVar11 / (uint)puStack_cc));
                          }
                          puRam2013da2c[(int)puVar11] = 0x2013da34;
                          puVar8 = (uint *)*puVar14;
joined_r0x0c95d7b2:
                          if (puVar8 != (uint *)0x0) {
                            do {
                              puVar25 = (uint *)puVar8[1];
                              if (puStack_cc <= puVar25) {
                                puVar25 = (uint *)((int)puVar25 -
                                                  (int)puStack_cc *
                                                  ((uint)puVar25 / (uint)puStack_cc));
                              }
                              if (puVar25 != puVar11) {
                                if (puRam2013da2c[(int)puVar25] != 0) goto code_r0x0c95d7d2;
                                puRam2013da2c[(int)puVar25] = (uint)puVar14;
                              }
                              puVar23 = (uint *)*puVar8;
                              puVar14 = puVar8;
                              puVar8 = puVar23;
                              puVar11 = puVar25;
                              if (puVar23 == (uint *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c95d678;
                        }
LAB_0c95e73e:
                        puVar8 = puRam2013da34;
                        puRam2013da2c[(uint)puVar11 & uVar29] = 0x2013da34;
                        uVar39 = (uint)puVar11 & uVar29;
                        puVar11 = (uint *)*puVar8;
                        while (puVar14 = puVar11, puVar14 != (uint *)0x0) {
                          uVar34 = puVar14[1] & uVar29;
                          if (uVar34 != uVar39) {
                            if (puRam2013da2c[uVar34] == 0) {
                              puRam2013da2c[uVar34] = (uint)puVar8;
                            }
                            else {
                              *puVar8 = *puVar14;
                              *puVar14 = *(uint *)puRam2013da2c[uVar34];
                              *(uint **)puRam2013da2c[uVar34] = puVar14;
                              puVar14 = puVar8;
                              uVar34 = uVar39;
                            }
                          }
                          uVar39 = uVar34;
                          puVar8 = puVar14;
                          puVar11 = (uint *)*puVar14;
                        }
                      }
                    }
                  }
                }
              }
LAB_0c95d678:
              puVar14 = puRam2013da30;
              puVar25 = puRam2013da2c;
              if (((int)puRam2013da30 - 1U & (uint)puRam2013da30) == 0) {
                puVar22 = (uint *)((uint)puVar22 & (int)puRam2013da30 - 1U);
LAB_0c95d6d4:
                puVar11 = (uint *)((int)puVar22 << 2);
                goto LAB_0c95d26e;
              }
              if (puVar22 < puRam2013da30) goto LAB_0c95d6d4;
              iVar7 = (int)puVar22 - (int)puRam2013da30 * ((uint)puVar22 / (uint)puRam2013da30);
              puVar11 = (uint *)(iVar7 * 4);
              puVar22 = (uint *)puRam2013da2c[iVar7];
              if (puVar22 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
              puVar22 = puVar41;
              *puVar41 = (uint)puRam2013da34;
              puRam2013da34 = puVar22;
              *(undefined4 *)((int)puVar25 + (int)puVar11) = 0x2013da34;
              if (*puVar41 != 0) {
                puVar22 = *(uint **)(*puVar41 + 4);
                if (((uint)puVar14 & (int)puVar14 - 1U) == 0) {
                  puVar22 = (uint *)((uint)puVar22 & (int)puVar14 - 1U);
                }
                else if (puVar14 <= puVar22) {
                  puVar22 = (uint *)((int)puVar22 - (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
                }
                puRam2013da2c[(int)puVar22] = (uint)puVar41;
              }
            }
            uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
            if (puVar15 == &uStack_28) goto LAB_0c95cfbe;
            puVar15 = puVar15 + 7;
            puVar22 = (uint *)puVar15[-7];
            puVar14 = puRam2013da30;
          } while( true );
        }
      }
      puVar6 = (undefined4 *)FUN_0c689664(uVar29 * 4);
      iVar7 = *unaff_r5;
      *unaff_r5 = (int)puVar6;
      if (iVar7 == 0) {
        unaff_r5[1] = uVar29;
      }
      else {
        FUN_0c688864(iVar7,unaff_r5[1] << 2);
        puVar6 = (undefined4 *)*unaff_r5;
        unaff_r5[1] = uVar29;
      }
      *puVar6 = 0;
      if (uVar29 == 1) {
        piVar21 = (int *)unaff_r5[2];
        if (piVar21 != (int *)0x0) {
          uVar34 = 0;
          uVar39 = piVar21[1];
LAB_0c95cd6c:
          *(int **)(*unaff_r5 + (uVar39 & uVar34) * 4) = unaff_r5 + 2;
          uVar29 = uVar39 & uVar34;
          piVar12 = (int *)*piVar21;
          while (piVar28 = piVar12, piVar28 != (int *)0x0) {
            uVar39 = piVar28[1] & uVar34;
            if (uVar39 != uVar29) {
              if (*(int *)(*unaff_r5 + uVar39 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar39 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar28;
                *piVar28 = **(undefined4 **)(*unaff_r5 + uVar39 * 4);
                **(int **)(*unaff_r5 + uVar39 * 4) = (int)piVar28;
                uVar39 = uVar29;
                piVar28 = piVar21;
              }
            }
            uVar29 = uVar39;
            piVar21 = piVar28;
            piVar12 = (int *)*piVar28;
          }
        }
      }
      else {
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while (uVar29 * 4 != iVar7);
        piVar21 = (int *)unaff_r5[2];
        if (piVar21 != (int *)0x0) {
          uVar34 = uVar29 - 1;
          uVar39 = piVar21[1];
          if ((uVar34 & uVar29) == 0) goto LAB_0c95cd6c;
          if (uVar29 <= uVar39) {
            uVar39 = uVar39 - uVar29 * (uVar39 / uVar29);
          }
          *(int **)(*unaff_r5 + uVar39 * 4) = unaff_r5 + 2;
          for (piVar12 = (int *)*piVar21; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            uVar34 = piVar12[1];
            if (uVar29 <= uVar34) {
              uVar34 = uVar34 - uVar29 * (uVar34 / uVar29);
            }
            if (uVar34 != uVar39) {
              if (*(int *)(*unaff_r5 + uVar34 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar34 * 4) = piVar21;
              }
              else {
                *piVar21 = *piVar12;
                *piVar12 = **(int **)(*unaff_r5 + uVar34 * 4);
                **(undefined4 **)(*unaff_r5 + uVar34 * 4) = piVar12;
                uVar34 = uVar39;
                piVar12 = piVar21;
              }
            }
            piVar21 = piVar12;
            uVar39 = uVar34;
          }
        }
      }
    }
    unaff_r8 = unaff_r5[1];
  }
  iVar7 = *unaff_r5;
  if ((unaff_r8 - 1 & unaff_r8) == 0) {
    unaff_r4 = unaff_r4 & unaff_r8 - 1;
LAB_0c95ca76:
    iVar20 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  else {
    if (unaff_r4 < unaff_r8) goto LAB_0c95ca76;
    iVar20 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
    *(int *)(unaff_r7 + 8) = iVar20;
  }
  piVar21 = *(int **)(iVar7 + iVar20);
  if (piVar21 == (int *)0x0) {
    iVar20 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar20;
    *(int **)(iVar7 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar29 = *(uint *)(*unaff_r6 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar29 = uVar29 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar29) {
        uVar29 = uVar29 - unaff_r8 * (uVar29 / unaff_r8);
      }
      *(int **)(*unaff_r5 + uVar29 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar21;
    *piVar21 = (int)unaff_r6;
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
  uVar29 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar31 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar39 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar34 = uVar39;
    pbVar10 = pbVar31;
    if (3 < uVar39) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar26 = uVar39;
    uVar34 = uVar39;
    pbVar10 = pbVar31;
    if (uVar39 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar39 = uVar39 ^ (uint)pbVar31[1] << 8;
  }
  else {
    uVar39 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar31 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar34 = uVar39;
    pbVar10 = pbVar31;
    if (uVar39 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar31 = pbVar10 + (uVar34 - 4 & 0xfffffffc) + 4;
    pbVar4 = pbVar10;
    uVar39 = uVar34;
    do {
      pbVar3 = pbVar4 + 4;
      uVar39 = uVar39 * 0x5bd1e995 ^
               (*(int *)pbVar4 * 0x5bd1e995 ^ (uint)(*(int *)pbVar4 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar4 = pbVar3;
    } while (pbVar3 != pbVar31);
    uVar26 = uVar34 & 3;
    if ((uVar34 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar26 == 3) {
      uVar39 = uVar39 ^ (uint)pbVar31[2] << 0x10 ^ (uint)pbVar31[1] << 8;
    }
    else if (uVar26 != 1) goto LAB_0c95c4f8;
  }
  uVar39 = (*pbVar31 ^ uVar39) * 0x5bd1e995;
LAB_0c95c4f8:
  if (uVar29 != 0) {
    uVar26 = (uVar39 ^ uVar39 >> 0xd) * 0x5bd1e995;
    uVar39 = uVar29 - 1;
    uVar26 = uVar26 ^ uVar26 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar39 & uVar29;
    if ((uVar39 & uVar29) == 0) {
      uVar30 = uVar26 & uVar39;
    }
    else {
      uVar30 = uVar26;
      if (uVar29 <= uVar26) {
        uVar30 = uVar26 - uVar29 * (uVar26 / uVar29);
      }
    }
    piVar21 = *(int **)(*unaff_r5 + uVar30 * 4);
    if (piVar21 != (int *)0x0) {
      for (piVar21 = (int *)*piVar21; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
        uVar17 = piVar21[1];
        if (uVar26 == uVar17) {
LAB_0c95c55a:
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar31 = (byte *)(piVar21 + 2);
          if ((int)(uVar17 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar34 == uVar17 >> 1) {
            if (uVar34 == 0) goto LAB_0c95c712;
            pbVar3 = pbVar10 + -1;
            pbVar4 = pbVar31;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              pbVar3 = pbVar3 + 1;
              if (*pbVar4 != *pbVar3) break;
              if (pbVar31 + ((uVar17 >> 1) - (int)pbVar4) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar29 <= uVar17) {
                uVar17 = uVar17 - uVar29 * (uVar17 / uVar29);
              }
              if (uVar30 != uVar17) {
                return;
              }
              piVar21 = (int *)*piVar21;
              if (piVar21 == (int *)0x0) {
                return;
              }
              uVar17 = piVar21[1];
            } while (uVar26 != uVar17);
            goto LAB_0c95c55a;
          }
          do {
            if (uVar30 != (uVar17 & uVar39)) {
              return;
            }
            piVar21 = (int *)*piVar21;
            if (piVar21 == (int *)0x0) {
              return;
            }
            uVar17 = piVar21[1];
          } while (uVar17 != uVar26);
          uVar17 = (uint)*(byte *)(piVar21 + 2);
          pbVar31 = (byte *)(piVar21 + 2);
          if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if (*(uint *)(pbVar31 + 4) == uVar34) {
            uVar5 = *(undefined4 *)(pbVar31 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar10;
            iVar7 = FUN_0c130b48(uVar5,pbVar10,uVar34);
            pbVar10 = *(byte **)(unaff_r7 + 0x10);
            if (iVar7 == 0) {
LAB_0c95c712:
              piVar12 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar12 == (int *)0x0) {
                return;
              }
              piVar21 = piVar21 + 6;
              do {
                piVar27 = *(int **)(pbVar31 + 0x10);
                piVar13 = piVar21;
                piVar28 = piVar21;
                if (piVar27 != (int *)0x0) {
                  iVar7 = piVar27[4];
                  do {
                    piVar13 = piVar27;
                    if (piVar12[2] < iVar7) {
                      piVar18 = (int *)*piVar27;
                      piVar28 = piVar27;
                    }
                    else {
                      if (piVar12[2] <= iVar7) {
                        if (*piVar28 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar18 = (int *)piVar27[1];
                      piVar28 = piVar27 + 1;
                    }
                    if (piVar18 == (int *)0x0) break;
                    iVar7 = piVar18[4];
                    piVar27 = piVar18;
                  } while( true );
                }
                piVar27 = (int *)FUN_0c689664(0x14);
                iVar7 = piVar12[2];
                *piVar27 = 0;
                piVar27[1] = 0;
                piVar27[4] = iVar7;
                piVar27[2] = (int)piVar13;
                *piVar28 = (int)piVar27;
                iVar7 = **(int **)(pbVar31 + 0xc);
                if (iVar7 != 0) {
                  *(int *)(pbVar31 + 0xc) = iVar7;
                  piVar27 = (int *)*piVar28;
                }
                piVar28 = *(int **)(pbVar31 + 0x10);
                bVar36 = piVar28 == piVar27;
                if (bVar36) {
                  iVar7 = 1;
                }
                uVar16 = (undefined1)iVar7;
                if (!bVar36) {
                  uVar16 = 0;
                }
                *(undefined1 *)(piVar27 + 3) = uVar16;
                if (!bVar36) {
                  do {
                    piVar13 = (int *)piVar27[2];
                    if ((char)piVar13[3] != '\0') break;
                    piVar19 = (int *)piVar13[2];
                    piVar18 = (int *)*piVar19;
                    if (piVar13 == piVar18) {
                      piVar18 = (int *)piVar19[1];
                      if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                        if ((int *)*piVar13 != piVar27) {
                          piVar28 = (int *)piVar13[1];
                          iVar7 = *piVar28;
                          piVar13[1] = iVar7;
                          if (iVar7 != 0) {
                            *(int **)(iVar7 + 8) = piVar13;
                            piVar19 = (int *)piVar13[2];
                          }
                          piVar28[2] = (int)piVar19;
                          piVar27 = (int *)*piVar19;
                          if (piVar13 == piVar27) {
                            *piVar19 = (int)piVar28;
                          }
                          if (piVar13 != piVar27) {
                            piVar19[1] = (int)piVar28;
                          }
                          *piVar28 = (int)piVar13;
                          piVar13[2] = (int)piVar28;
                          piVar19 = (int *)piVar28[2];
                          piVar13 = piVar28;
                        }
                        *(undefined1 *)(piVar13 + 3) = 1;
                        iVar20 = *piVar19;
                        *(undefined1 *)(piVar19 + 3) = 0;
                        iVar7 = *(int *)(iVar20 + 4);
                        *piVar19 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar19;
                        }
                        piVar27 = (int *)piVar19[2];
                        *(int **)(iVar20 + 8) = piVar27;
                        piVar28 = (int *)*piVar27;
                        if (piVar28 == piVar19) {
                          *piVar27 = iVar20;
                        }
                        if (piVar28 != piVar19) {
                          piVar27[1] = iVar20;
                        }
                        *(int **)(iVar20 + 4) = piVar19;
                        piVar19[2] = iVar20;
                        break;
                      }
                    }
                    else if ((piVar18 == (int *)0x0) || ((char)piVar18[3] != '\0')) {
                      if ((int *)*piVar13 == piVar27) {
                        iVar7 = piVar27[1];
                        *piVar13 = iVar7;
                        if (iVar7 != 0) {
                          *(int **)(iVar7 + 8) = piVar13;
                          piVar19 = (int *)piVar13[2];
                        }
                        piVar27[2] = (int)piVar19;
                        piVar28 = (int *)*piVar19;
                        if (piVar13 == piVar28) {
                          *piVar19 = (int)piVar27;
                        }
                        if (piVar13 != piVar28) {
                          piVar19[1] = (int)piVar27;
                        }
                        piVar27[1] = (int)piVar13;
                        piVar13[2] = (int)piVar27;
                        piVar19 = (int *)piVar27[2];
                        piVar13 = piVar27;
                      }
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar28 = (int *)piVar19[1];
                      *(undefined1 *)(piVar19 + 3) = 0;
                      iVar7 = *piVar28;
                      piVar19[1] = iVar7;
                      if (iVar7 != 0) {
                        *(int **)(iVar7 + 8) = piVar19;
                      }
                      puVar6 = (undefined4 *)piVar19[2];
                      piVar28[2] = (int)puVar6;
                      piVar27 = (int *)*puVar6;
                      if (piVar27 == piVar19) {
                        *puVar6 = piVar28;
                      }
                      if (piVar27 != piVar19) {
                        puVar6[1] = piVar28;
                      }
                      *piVar28 = (int)piVar19;
                      piVar19[2] = (int)piVar28;
                      *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar13 + 3) = 1;
                    *(bool *)(piVar19 + 3) = piVar28 == piVar19;
                    *(undefined1 *)(piVar18 + 3) = 1;
                    piVar27 = piVar19;
                  } while (piVar28 != piVar19);
                }
                *(int *)(pbVar31 + 0x14) = *(int *)(pbVar31 + 0x14) + 1;
LAB_0c95c830:
                piVar12 = (int *)*piVar12;
                if (piVar12 == (int *)0x0) {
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
  *puVar8 = *puVar25;
  *puVar25 = *(uint *)puRam2013da2c[(int)puVar23];
  *(uint **)puRam2013da2c[(int)puVar23] = puVar25;
  puVar25 = (uint *)*puVar8;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *puVar14 = *puVar8;
  *puVar8 = *(uint *)puRam2013da2c[(int)puVar25];
  *(uint **)puRam2013da2c[(int)puVar25] = puVar8;
  puVar8 = (uint *)*puVar14;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *puVar11 = *puVar14;
  *puVar14 = *(uint *)puRam2013da2c[(int)puVar23];
  *(uint **)puRam2013da2c[(int)puVar23] = puVar14;
  puVar14 = (uint *)*puVar11;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (puVar15 == puStack_cc) goto LAB_0c95d10c;
LAB_0c95d324:
  puVar15 = puVar15 + 7;
  puVar22 = (uint *)puVar15[-7];
  puVar14 = puRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *puVar14 = *puVar25;
  *puVar25 = *(uint *)puRam2013da18[(int)puVar23];
  *(uint **)puRam2013da18[(int)puVar23] = puVar25;
  puVar8 = (uint *)*puVar14;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *puVar11 = *puVar23;
  *puVar23 = *(uint *)puRam2013da18[(int)puVar24];
  *(uint **)puRam2013da18[(int)puVar24] = puVar23;
  puVar14 = (uint *)*puVar11;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *puVar15 = *puVar41;
  *puVar41 = *(uint *)puRam2013da18[(int)puVar25];
  *(uint **)puRam2013da18[(int)puVar25] = puVar41;
  puVar8 = (uint *)*puVar15;
  goto joined_r0x0c95da2c;
}


