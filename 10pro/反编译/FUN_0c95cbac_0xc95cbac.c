// FUN_0c95cbac @ 0xc95cbac  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c95cbac(void)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  undefined1 uVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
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
  undefined4 *unaff_r7;
  uint uVar30;
  uint unaff_r8;
  uint uVar31;
  uint uVar32;
  uint unaff_r10;
  byte *pbVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  undefined4 in_lr;
  char cVar36;
  bool bVar37;
  char cVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  uint *puVar42;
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
  byte *pbVar5;
  
  unaff_r7[0xf] = in_lr;
  unaff_r7[0xd] = *unaff_r7;
  unaff_r7[0xe] = in_lr;
  fVar39 = (float)unaff_r5[4];
  fVar41 = (float)(unaff_r5[3] + 1);
  fVar40 = (float)unaff_r8 * fVar39;
  unaff_r6[1] = unaff_r4;
  *unaff_r6 = 0;
  if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
    if (unaff_r8 == 0) {
      uVar30 = 1;
      goto LAB_0c95c95c;
    }
    iVar3 = *unaff_r5;
    iVar18 = unaff_r7[2];
  }
  else {
    uVar30 = unaff_r8 * 2;
    if (unaff_r8 < 3) {
      uVar30 = uVar30 + 1;
    }
    else if ((unaff_r8 - 1 & unaff_r8) != 0) {
      uVar30 = uVar30 + 1;
    }
LAB_0c95c95c:
    fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
    uVar31 = (uint)(0.0 < fVar39) * (int)fVar39;
    if (uVar31 < uVar30) {
      uVar31 = uVar30;
    }
    if (uVar31 == 1) {
      unaff_r8 = unaff_r5[1];
      if (1 < unaff_r8) {
        uVar31 = 2;
        goto LAB_0c95ca8c;
      }
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar3 = *unaff_r5;
      *unaff_r5 = (int)puVar11;
      if (iVar3 != 0) {
        uVar31 = 2;
LAB_0c95c9a4:
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        puVar11 = (undefined4 *)*unaff_r5;
        goto LAB_0c95c9ae;
      }
      uVar31 = 2;
      *puVar11 = 0;
      unaff_r5[1] = 2;
LAB_0c95c9c0:
      iVar3 = 4;
      while( true ) {
        *(undefined4 *)((int)puVar11 + iVar3) = 0;
        iVar3 = iVar3 + 4;
        if (uVar31 * 4 == iVar3) break;
        puVar11 = (undefined4 *)*unaff_r5;
      }
      piVar19 = (int *)unaff_r5[2];
      if (piVar19 != (int *)0x0) {
        uVar30 = uVar31 - 1;
        uVar7 = piVar19[1];
        if ((uVar30 & uVar31) == 0) {
LAB_0c95cca0:
          *(int **)(*unaff_r5 + (uVar7 & uVar30) * 4) = unaff_r5 + 2;
          uVar31 = uVar7 & uVar30;
          piVar13 = (int *)*piVar19;
          while (piVar29 = piVar13, piVar29 != (int *)0x0) {
            uVar7 = piVar29[1] & uVar30;
            if (uVar7 != uVar31) {
              if (*(int *)(*unaff_r5 + uVar7 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar7 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar29;
                *piVar29 = **(int **)(*unaff_r5 + uVar7 * 4);
                **(undefined4 **)(*unaff_r5 + uVar7 * 4) = piVar29;
                uVar7 = uVar31;
                piVar29 = piVar19;
              }
            }
            uVar31 = uVar7;
            piVar19 = piVar29;
            piVar13 = (int *)*piVar29;
          }
        }
        else {
          if (uVar31 <= uVar7) {
            uVar7 = uVar7 - uVar31 * (uVar7 / uVar31);
          }
          *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r5 + 2;
          for (piVar13 = (int *)*piVar19; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
            uVar30 = piVar13[1];
            if (uVar31 <= uVar30) {
              uVar30 = uVar30 - uVar31 * (uVar30 / uVar31);
            }
            if (uVar30 != uVar7) {
              if (*(int *)(*unaff_r5 + uVar30 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar30 * 4) = piVar19;
              }
              else {
                *piVar19 = *piVar13;
                *piVar13 = **(undefined4 **)(*unaff_r5 + uVar30 * 4);
                **(int **)(*unaff_r5 + uVar30 * 4) = (int)piVar13;
                uVar30 = uVar7;
                piVar13 = piVar19;
              }
            }
            piVar19 = piVar13;
            uVar7 = uVar30;
          }
        }
      }
      goto LAB_0c95ca52;
    }
    if ((uVar31 - 1 & uVar31) != 0) {
      uVar31 = FUN_0c14b6ec(uVar31);
    }
    unaff_r8 = unaff_r5[1];
    if (unaff_r8 < uVar31) {
      if (uVar31 < 0x40000000) {
        puVar11 = (undefined4 *)FUN_0c689664(uVar31 << 2);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 != 0) goto LAB_0c95c9a4;
LAB_0c95c9ae:
        uVar30 = 0;
        unaff_r5[1] = uVar31;
        *puVar11 = 0;
        if (uVar31 != 1) {
          puVar11 = (undefined4 *)*unaff_r5;
          goto LAB_0c95c9c0;
        }
        piVar19 = (int *)unaff_r5[2];
        if (piVar19 != (int *)0x0) {
          uVar7 = piVar19[1];
          goto LAB_0c95cca0;
        }
        goto LAB_0c95ca52;
      }
LAB_0c95cddc:
      heapcheck();
      puVar16 = puRam2013da30;
      uStack_c = unaff_r10;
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
            puVar42 = puVar12 + 2;
            puVar12[2] = puVar16[-7];
            puVar12[3] = puVar16[-6];
            puVar12[4] = puVar16[-5];
            puStack_cc = puVar16;
            FUN_0c15daf8(puVar12 + 5,puVar16 + -4);
            puVar8 = (uint *)*puVar42;
            *(char *)(puVar12 + 8) = (char)puVar16[-1];
            puVar23 = (uint *)*puVar12;
            puVar12[1] = (uint)puVar8;
            if (puRam2013da30 == (uint *)0x0) {
              fVar39 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
              puVar42 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar42 < (uint *)0x2) {
                puVar8 = (uint *)FUN_0c689664(8);
                if (puRam2013da2c != (uint *)0x0) {
                  puVar42 = (uint *)0x2;
                  puVar15 = puRam2013da2c;
                  puRam2013da2c = puVar8;
                  goto LAB_0c95e0e8;
                }
                puVar42 = (uint *)0x2;
                puRam2013da2c = puVar8;
                *puVar8 = 0;
                puRam2013da30 = (uint *)0x2;
LAB_0c95e104:
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da2c + iVar3) = 0;
                  puVar8 = puRam2013da34;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar42 * 4 - iVar3 != 0);
                if (puRam2013da34 != (uint *)0x0) {
                  uVar30 = (int)puVar42 - 1;
                  puVar15 = (uint *)puRam2013da34[1];
                  if ((uVar30 & (uint)puVar42) != 0) {
                    if (puVar42 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar42 * ((uint)puVar15 / (uint)puVar42));
                    }
                    puRam2013da2c[(int)puVar15] = 0x2013da34;
                    puVar26 = (uint *)*puVar8;
joined_r0x0c95e142:
                    if (puVar26 != (uint *)0x0) {
                      do {
                        puVar24 = (uint *)puVar26[1];
                        if (puVar42 <= puVar24) {
                          puVar24 = (uint *)((int)puVar24 -
                                            (int)puVar42 * ((uint)puVar24 / (uint)puVar42));
                        }
                        if (puVar24 != puVar15) {
                          if (puRam2013da2c[(int)puVar24] != 0) goto code_r0x0c95e154;
                          puRam2013da2c[(int)puVar24] = (uint)puVar8;
                        }
                        puVar25 = (uint *)*puVar26;
                        puVar15 = puVar24;
                        puVar8 = puVar26;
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
                if (puVar42 == (uint *)0x0) {
                  puVar42 = (uint *)0x1;
                }
                puVar8 = (uint *)((int)puVar42 + -1);
                if (((uint)puVar8 & (uint)puVar42) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
                cVar38 = SBORROW4((int)puVar42,0x40000000);
                cVar36 = (int)(puVar42 + -0x10000000) < 0;
                puVar15 = puRam2013da30;
                if ((uint *)0x3fffffff < puVar42) goto LAB_0c95e8d0;
                puVar8 = (uint *)FUN_0c689664((int)puVar42 << 2);
                bVar37 = puRam2013da2c != (uint *)0x0;
                puVar15 = puRam2013da2c;
                puRam2013da2c = puVar8;
                if (bVar37) {
LAB_0c95e0e8:
                  FUN_0c688864(puVar15,(int)puRam2013da30 << 2);
                }
                puRam2013da30 = puVar42;
                *puRam2013da2c = 0;
                if (puVar42 != (uint *)0x1) goto LAB_0c95e104;
                if (puRam2013da34 == (uint *)0x0) goto LAB_0c95e194;
                uVar30 = 0;
                puVar15 = (uint *)puRam2013da34[1];
LAB_0c95e48c:
                puVar8 = puRam2013da34;
                puRam2013da2c[(uint)puVar15 & uVar30] = 0x2013da34;
                uVar31 = (uint)puVar15 & uVar30;
                puVar42 = (uint *)*puVar8;
                while (puVar15 = puVar42, puVar15 != (uint *)0x0) {
                  uVar7 = puVar15[1] & uVar30;
                  if (uVar7 != uVar31) {
                    if (puRam2013da2c[uVar7] == 0) {
                      puRam2013da2c[uVar7] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar15;
                      *puVar15 = *(uint *)puRam2013da2c[uVar7];
                      *(uint **)puRam2013da2c[uVar7] = puVar15;
                      uVar7 = uVar31;
                      puVar15 = puVar8;
                    }
                  }
                  uVar31 = uVar7;
                  puVar8 = puVar15;
                  puVar42 = (uint *)*puVar15;
                }
              }
LAB_0c95e194:
              uVar30 = (int)puRam2013da30 - 1;
              puVar8 = (uint *)puVar12[1];
              puVar15 = (uint *)((uint)puRam2013da30 & uVar30);
LAB_0c95e1a4:
              puVar24 = puRam2013da30;
              puVar26 = puRam2013da2c;
              if (puVar15 == (uint *)0x0) goto LAB_0c95e2ae;
              if (puRam2013da30 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 -
                                 (int)puRam2013da30 * ((uint)puVar8 / (uint)puRam2013da30));
              }
              puVar42 = (uint *)puRam2013da2c[(int)puVar8];
              if (puVar42 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
              *puVar12 = *puVar42;
              *puVar42 = (uint)puVar12;
            }
            else {
              uVar30 = (int)puRam2013da30 - 1;
              puVar15 = (uint *)((uint)puRam2013da30 & uVar30);
              if (puVar15 == (uint *)0x0) {
                puStack_d0 = (uint *)((uint)puVar8 & uVar30);
LAB_0c95cf18:
                piVar19 = (int *)puRam2013da2c[(int)puStack_d0];
                if (piVar19 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
                piVar19 = (int *)*piVar19;
                if (piVar19 == (int *)0x0) goto LAB_0c95e310;
                if (puVar15 == (uint *)0x0) {
                  do {
                    while (puVar26 = puStack_d0, puVar8 != (uint *)piVar19[1]) {
                      if ((puStack_d0 != (uint *)(uVar30 & (uint)piVar19[1])) ||
                         (piVar19 = (int *)*piVar19, piVar19 == (int *)0x0)) goto LAB_0c95e1de;
                    }
                    if (piVar19[2] == *puVar42) goto LAB_0c95cf66;
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
                else {
                  do {
                    puVar24 = (uint *)piVar19[1];
                    puVar26 = puVar15;
                    if (puVar8 == puVar24) {
                      if (*puVar42 == piVar19[2]) goto LAB_0c95cf66;
                    }
                    else {
                      if (puRam2013da30 <= puVar24) {
                        puVar24 = (uint *)((int)puVar24 -
                                          (int)puRam2013da30 * ((uint)puVar24 / (uint)puRam2013da30)
                                          );
                      }
                      if (puStack_d0 != puVar24) break;
                    }
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
LAB_0c95e1de:
                puStack_d0 = puVar26;
                fVar40 = (float)(uRam2013da38 + 1);
                fVar39 = (float)puRam2013da30 * fRam2013da3c;
                if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
                goto LAB_0c95e208;
                puVar15 = (uint *)((uint)puRam2013da30 & uVar30);
                goto LAB_0c95e1a4;
              }
              puStack_d0 = puVar8;
              if (puVar8 < puRam2013da30) goto LAB_0c95cf18;
              puStack_d0 = (uint *)((int)puVar8 -
                                   (int)puRam2013da30 * ((uint)puVar8 / (uint)puRam2013da30));
              piVar19 = (int *)puRam2013da2c[(int)puStack_d0];
              if (piVar19 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
              fVar40 = (float)(uRam2013da38 + 1);
              fVar39 = (float)puRam2013da30 * fRam2013da3c;
              if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c95e1a4;
LAB_0c95e208:
              puVar26 = (uint *)((int)puRam2013da30 * 2);
              if (puRam2013da30 < (uint *)0x3) {
                fVar39 = (float)FPRoundInt(fVar40 / fRam2013da3c,0x20,1,0);
                puVar42 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar42 < (uint *)((int)puVar26 + 1)) {
                  puVar42 = (uint *)((int)puVar26 + 1);
                }
                puVar8 = (uint *)((int)puVar42 + -1);
                if (((uint)puVar8 & (uint)puVar42) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
                puVar42 = (uint *)FUN_0c14b6ec(puVar42);
LAB_0c95e23c:
                if (puRam2013da30 < puVar42) goto LAB_0c95e0ce;
                if (puVar42 < puRam2013da30) goto LAB_0c95e244;
                goto LAB_0c95e194;
              }
              fVar39 = (float)FPRoundInt(fVar40 / fRam2013da3c,0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (puVar15 != (uint *)0x0) {
                puVar26 = (uint *)((int)puVar26 + 1);
              }
              puVar42 = puVar26;
              if (puVar26 < puVar8) {
                puVar42 = puVar8;
              }
              if (puVar42 != (uint *)0x1) {
                puVar8 = (uint *)((int)puVar42 + -1);
                if (((uint)puVar8 & (uint)puVar42) != 0) goto LAB_0c95e372;
                goto LAB_0c95e23c;
              }
              puVar42 = (uint *)0x2;
LAB_0c95e244:
              puVar15 = puRam2013da30;
              fVar39 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
              puVar26 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (((uint *)0x2 < puRam2013da30) &&
                 (puVar8 = (uint *)((int)puRam2013da30 + -1),
                 ((uint)puVar8 & (uint)puRam2013da30) == 0)) {
                if ((uint *)0x1 < puVar26) {
                  puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar26 + -1));
                  puVar26 = (uint *)(1 << ((uint)puVar8 & 0xff));
                  if (puVar42 < puVar26) goto LAB_0c95e3b6;
                  goto LAB_0c95e3bc;
                }
                if (puVar26 <= puVar42) goto LAB_0c95e27a;
                puVar42 = (uint *)0x1;
LAB_0c95e3c4:
                puVar15 = (uint *)FUN_0c689664((int)puVar42 * 4);
                puVar8 = puRam2013da2c;
                bVar37 = puRam2013da2c != (uint *)0x0;
                puRam2013da2c = puVar15;
                if (bVar37) {
                  FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
                }
                uVar30 = 0;
                puRam2013da30 = puVar42;
                *puRam2013da2c = 0;
                if (puVar42 == (uint *)0x1) {
                  if (puRam2013da34 != (uint *)0x0) {
                    puVar8 = (uint *)puRam2013da34[1];
LAB_0c95e7c6:
                    puVar42 = puRam2013da34;
                    puRam2013da2c[(uint)puVar8 & uVar30] = 0x2013da34;
                    uVar31 = (uint)puVar8 & uVar30;
                    puVar8 = (uint *)*puVar42;
                    while (puVar15 = puVar8, puVar15 != (uint *)0x0) {
                      uVar7 = puVar15[1] & uVar30;
                      if (uVar7 != uVar31) {
                        if (puRam2013da2c[uVar7] == 0) {
                          puRam2013da2c[uVar7] = (uint)puVar42;
                        }
                        else {
                          *puVar42 = *puVar15;
                          *puVar15 = *(uint *)puRam2013da2c[uVar7];
                          *(uint **)puRam2013da2c[uVar7] = puVar15;
                          uVar7 = uVar31;
                          puVar15 = puVar42;
                        }
                      }
                      uVar31 = uVar7;
                      puVar42 = puVar15;
                      puVar8 = (uint *)*puVar15;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da2c + iVar3) = 0;
                    puVar15 = puRam2013da34;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar42 * 4 != iVar3);
                  if (puRam2013da34 != (uint *)0x0) {
                    uVar30 = (int)puVar42 - 1;
                    puVar8 = (uint *)puRam2013da34[1];
                    if ((uVar30 & (uint)puVar42) == 0) goto LAB_0c95e7c6;
                    if (puVar42 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar42 * ((uint)puVar8 / (uint)puVar42))
                      ;
                    }
                    puRam2013da2c[(int)puVar8] = 0x2013da34;
LAB_0c95e432:
                    puVar24 = puVar15;
                    puVar26 = puVar8;
                    puVar15 = (uint *)*puVar24;
                    if (puVar15 != (uint *)0x0) {
                      while( true ) {
                        puVar8 = (uint *)puVar15[1];
                        if (puVar42 <= puVar8) {
                          puVar8 = (uint *)((int)puVar8 -
                                           (int)puVar42 * ((uint)puVar8 / (uint)puVar42));
                        }
                        if (puVar8 == puVar26) goto LAB_0c95e432;
                        if (puRam2013da2c[(int)puVar8] == 0) break;
                        *puVar24 = *puVar15;
                        *puVar15 = *(uint *)puRam2013da2c[(int)puVar8];
                        *(uint **)puRam2013da2c[(int)puVar8] = puVar15;
                        puVar15 = (uint *)*puVar24;
                        if (puVar15 == (uint *)0x0) goto LAB_0c95e194;
                      }
                      puRam2013da2c[(int)puVar8] = (uint)puVar24;
                      goto LAB_0c95e432;
                    }
                  }
                }
                goto LAB_0c95e194;
              }
              puVar26 = (uint *)FUN_0c14b6ec();
              if (puVar42 < puVar26) {
LAB_0c95e3b6:
                puVar42 = puVar26;
                if (puVar15 <= puVar26) goto LAB_0c95e194;
LAB_0c95e3bc:
                cVar38 = SBORROW4((int)puVar42,0x40000000);
                cVar36 = (int)(puVar42 + -0x10000000) < 0;
                if (puVar42 < (uint *)0x40000000) goto LAB_0c95e3c4;
                goto LAB_0c95e8d0;
              }
LAB_0c95e27a:
              puVar26 = puRam2013da2c;
              if (puVar42 != (uint *)0x0) goto LAB_0c95e3bc;
              if (puRam2013da2c == (uint *)0x0) {
                puVar26 = (uint *)0x0;
                puRam2013da2c = puVar42;
              }
              else {
                puRam2013da2c = puVar42;
                FUN_0c688864(puVar26,(int)puRam2013da30 << 2);
                puVar26 = puRam2013da2c;
              }
              uVar30 = 0xffffffff;
              puVar8 = (uint *)puVar12[1];
              puVar24 = (uint *)0x0;
              puRam2013da30 = puVar42;
LAB_0c95e2ae:
              puVar8 = (uint *)((uint)puVar8 & uVar30);
              puVar42 = (uint *)puVar26[(int)puVar8];
              puVar15 = (uint *)0x0;
              if (puVar42 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
              *puVar12 = (uint)puRam2013da34;
              puRam2013da34 = puVar12;
              puRam2013da2c[(int)puVar8] = 0x2013da34;
              if (*puVar12 != 0) {
                puVar8 = *(uint **)(*puVar12 + 4);
                if (puVar15 == (uint *)0x0) {
                  puVar8 = (uint *)((uint)puVar8 & uVar30);
                }
                else if (puVar24 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
                }
                puRam2013da2c[(int)puVar8] = (uint)puVar12;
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
              uVar30 = (int)puVar15 - 1;
              if (((uint)puVar15 & uVar30) == 0) {
                puVar8 = (uint *)((uint)puVar23 & uVar30);
              }
              else {
                puVar8 = puVar23;
                if (puVar15 <= puVar23) {
                  puVar8 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
                }
              }
              puVar12 = (uint *)((int)puVar8 << 2);
              if (((int *)puRam2013da18[(int)puVar8] != (int *)0x0) &&
                 (piVar19 = *(int **)puRam2013da18[(int)puVar8], piVar19 != (int *)0x0)) {
                if (((uint)puVar15 & uVar30) == 0) {
                  do {
                    if (puVar23 == (uint *)piVar19[1]) {
                      if (puVar23 == (uint *)piVar19[2]) goto joined_r0x0c95d3fc;
                    }
                    else if (puVar8 != (uint *)((uint)piVar19[1] & uVar30)) break;
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
                else {
                  do {
                    puVar42 = (uint *)piVar19[1];
                    if (puVar23 == puVar42) {
                      if (puVar23 == (uint *)piVar19[2]) goto joined_r0x0c95d3fc;
                    }
                    else {
                      if (puVar15 <= puVar42) {
                        puVar42 = (uint *)((int)puVar42 -
                                          (int)puVar15 * ((uint)puVar42 / (uint)puVar15));
                      }
                      if (puVar8 != puVar42) break;
                    }
                    piVar19 = (int *)*piVar19;
                  } while (piVar19 != (int *)0x0);
                }
              }
            }
            puVar42 = (uint *)FUN_0c689664(0x24);
            puVar8 = puVar42 + 2;
            if (puVar8 != (uint *)0x0) {
              uVar30 = puVar16[-6];
              puVar42[2] = puVar16[-7];
              uVar31 = puVar16[-5];
              puVar42[3] = uVar30;
              puVar42[4] = uVar31;
              if ((int)((uint)(byte)puVar16[-4] << 0x1f) < 0) {
                puVar26 = (uint *)puVar16[-3];
                puStack_d0 = (uint *)puVar16[-2];
                if (puVar26 < (uint *)0xb) {
                  *(char *)(puVar42 + 5) = (char)((int)puVar26 << 1);
                  uVar30 = (int)puVar42 + 0x15;
                  puStack_d4 = puVar8;
                }
                else {
                  cVar38 = SCARRY4((int)puVar26,0x11);
                  cVar36 = (int)puVar26 + 0x11 < 0;
                  puStack_dc = puVar8;
                  if ((uint *)0xffffffef < puVar26) goto LAB_0c95e8d0;
                  puStack_d4 = (uint *)((uint)(puVar26 + 4) & 0xfffffff0);
                  puStack_d8 = puVar26;
                  uVar30 = FUN_0c689664(puStack_d4);
                  puStack_dc[4] = (uint)puStack_d8;
                  puStack_dc[5] = uVar30;
                  puStack_dc[3] = (uint)puStack_d4 | 1;
                  puVar26 = puStack_d8;
                  puStack_d4 = puStack_dc;
                }
                func_0x0ca00680(uVar30,puStack_d0,(int)puVar26 + 1);
                puVar8 = puStack_d4;
              }
              else {
                uVar30 = puVar16[-3];
                uVar31 = puVar16[-2];
                puVar42[5] = puVar16[-4];
                puVar42[6] = uVar30;
                puVar42[7] = uVar31;
              }
              *(char *)(puVar8 + 6) = (char)puVar16[-1];
            }
            fVar39 = fRam2013da28;
            fVar41 = (float)(uRam2013da24 + 1);
            fVar40 = (float)puVar15 * fRam2013da28;
            puVar42[1] = (uint)puVar23;
            *puVar42 = 0;
            if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
              puVar26 = puRam2013da18;
              if (puVar15 == (uint *)0x0) {
                puVar12 = (uint *)0x1;
                goto LAB_0c95d41c;
              }
LAB_0c95d3aa:
              puVar23 = *(uint **)((int)puVar26 + (int)puVar12);
              if (puVar23 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
              *puVar42 = *puVar23;
              *puVar23 = (uint)puVar42;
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
              fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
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
                  puVar8 = puRam2013da18;
                  puRam2013da18 = puVar12;
                  goto LAB_0c95d46a;
                }
                puRam2013da18 = puVar12;
                *puVar12 = 0;
                puVar26 = (uint *)0x2;
                puRam2013da1c = (uint *)0x2;
LAB_0c95d488:
                iVar3 = 4;
                do {
                  *(undefined4 *)((int)puRam2013da18 + iVar3) = 0;
                  puVar12 = puRam2013da20;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar26 * 4 != iVar3);
                if (puRam2013da20 != (uint *)0x0) {
                  uVar30 = (int)puVar26 - 1;
                  puVar8 = (uint *)puRam2013da20[1];
                  if ((uVar30 & (uint)puVar26) != 0) {
                    if (puVar26 <= puVar8) {
                      puVar8 = (uint *)((int)puVar8 - (int)puVar26 * ((uint)puVar8 / (uint)puVar26))
                      ;
                    }
                    puRam2013da18[(int)puVar8] = 0x2013da20;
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
                        if (puVar25 != puVar8) {
                          if (puRam2013da18[(int)puVar25] != 0) goto code_r0x0c95d4d8;
                          puRam2013da18[(int)puVar25] = (uint)puVar12;
                        }
                        puVar15 = (uint *)*puVar24;
                        puVar12 = puVar24;
                        puVar8 = puVar25;
                        if ((uint *)*puVar24 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c95d518;
                  }
LAB_0c95dd3a:
                  puVar12 = puRam2013da20;
                  puRam2013da18[(uint)puVar8 & uVar30] = 0x2013da20;
                  uVar31 = (uint)puVar8 & uVar30;
                  puVar8 = (uint *)*puVar12;
                  while (puVar15 = puVar8, puVar15 != (uint *)0x0) {
                    uVar7 = puVar15[1] & uVar30;
                    if (uVar7 != uVar31) {
                      if (puRam2013da18[uVar7] == 0) {
                        puRam2013da18[uVar7] = (uint)puVar12;
                      }
                      else {
                        *puVar12 = *puVar15;
                        *puVar15 = *(uint *)puRam2013da18[uVar7];
                        *(uint **)puRam2013da18[uVar7] = puVar15;
                        puVar15 = puVar12;
                        uVar7 = uVar31;
                      }
                    }
                    uVar31 = uVar7;
                    puVar12 = puVar15;
                    puVar8 = (uint *)*puVar15;
                  }
                }
              }
              else {
                puVar8 = (uint *)((int)puVar26 + -1);
                if (((uint)puVar8 & (uint)puVar26) != 0) {
                  puVar26 = (uint *)FUN_0c14b6ec(puVar26);
                }
                if (puRam2013da1c < puVar26) {
                  cVar38 = SBORROW4((int)puVar26,0x40000000);
                  cVar36 = (int)(puVar26 + -0x10000000) < 0;
                  puVar15 = puRam2013da1c;
                  if ((uint *)0x3fffffff < puVar26) goto LAB_0c95e8d0;
                  puVar12 = (uint *)FUN_0c689664((int)puVar26 << 2);
                  bVar37 = puRam2013da18 != (uint *)0x0;
                  puVar8 = puRam2013da18;
                  puRam2013da18 = puVar12;
                  if (bVar37) {
LAB_0c95d46a:
                    FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
                  }
                  puRam2013da1c = puVar26;
                  *puRam2013da18 = 0;
                  if (puVar26 != (uint *)0x1) goto LAB_0c95d488;
                  if (puRam2013da20 != (uint *)0x0) {
                    uVar30 = 0;
                    puVar8 = (uint *)puRam2013da20[1];
                    goto LAB_0c95dd3a;
                  }
                }
                else {
LAB_0c95d832:
                  puVar8 = puVar26;
                  puVar15 = puRam2013da1c;
                  if (puVar8 < puRam2013da1c) {
                    fVar39 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                    puVar12 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                    if ((puRam2013da1c < (uint *)0x3) ||
                       (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) != 0)) {
                      puVar12 = (uint *)FUN_0c14b6ec();
                      if (puVar8 < puVar12) {
LAB_0c95d960:
                        puVar8 = puVar12;
                        if (puVar15 <= puVar12) goto LAB_0c95d518;
                      }
                      else {
LAB_0c95de86:
                        puVar12 = puRam2013da18;
                        if (puVar8 == (uint *)0x0) {
                          if (puRam2013da18 == (uint *)0x0) {
                            puVar26 = (uint *)0x0;
                            puRam2013da18 = puVar8;
                          }
                          else {
                            puRam2013da18 = puVar8;
                            FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
                            puVar26 = puRam2013da18;
                          }
                          puVar15 = (uint *)0x0;
                          puVar12 = (uint *)((int)puVar23 << 2);
                          puRam2013da1c = puVar8;
                          goto LAB_0c95d3aa;
                        }
                      }
LAB_0c95d878:
                      cVar38 = SBORROW4((int)puVar8,0x40000000);
                      cVar36 = (int)(puVar8 + -0x10000000) < 0;
                      if ((uint *)0x3fffffff < puVar8) goto LAB_0c95e8d0;
                    }
                    else {
                      if ((uint *)0x1 < puVar12) {
                        puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
                        if (puVar8 < puVar12) goto LAB_0c95d960;
                        goto LAB_0c95d878;
                      }
                      if (puVar12 <= puVar8) goto LAB_0c95de86;
                      puVar8 = (uint *)0x1;
                    }
                    puStack_d0 = puVar8;
                    puVar15 = (uint *)FUN_0c689664((int)puVar8 * 4);
                    puVar12 = puRam2013da18;
                    bVar37 = puRam2013da18 != (uint *)0x0;
                    puRam2013da18 = puVar15;
                    if (bVar37) {
                      FUN_0c688864(puVar12,(int)puRam2013da1c << 2);
                    }
                    uVar30 = 0;
                    puRam2013da1c = puStack_d0;
                    *puRam2013da18 = 0;
                    if (puStack_d0 == (uint *)0x1) {
                      if (puRam2013da20 != (uint *)0x0) {
                        puVar12 = (uint *)puRam2013da20[1];
                        goto LAB_0c95e6ce;
                      }
                    }
                    else {
                      iVar3 = 4;
                      do {
                        *(undefined4 *)((int)puRam2013da18 + iVar3) = 0;
                        puVar15 = puRam2013da20;
                        iVar3 = iVar3 + 4;
                      } while ((int)puVar8 * 4 - iVar3 != 0);
                      if (puRam2013da20 != (uint *)0x0) {
                        uVar30 = (int)puStack_d0 - 1;
                        puVar12 = (uint *)puRam2013da20[1];
                        if ((uVar30 & (uint)puStack_d0) != 0) {
                          if (puStack_d0 <= puVar12) {
                            puVar12 = (uint *)((int)puVar12 -
                                              (int)puStack_d0 * ((uint)puVar12 / (uint)puStack_d0));
                          }
                          puRam2013da18[(int)puVar12] = 0x2013da20;
                          puVar8 = (uint *)*puVar15;
joined_r0x0c95d8fc:
                          if (puVar8 != (uint *)0x0) {
                            do {
                              puVar26 = puVar8;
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
                              puVar8 = (uint *)*puVar26;
                              puVar15 = puVar26;
                              puVar12 = puVar24;
                              if ((uint *)*puVar26 == (uint *)0x0) break;
                            } while( true );
                          }
                          goto LAB_0c95d518;
                        }
LAB_0c95e6ce:
                        puVar8 = puRam2013da20;
                        puRam2013da18[(uint)puVar12 & uVar30] = 0x2013da20;
                        uVar31 = (uint)puVar12 & uVar30;
                        puVar12 = (uint *)*puVar8;
                        while (puVar15 = puVar12, puVar15 != (uint *)0x0) {
                          uVar7 = puVar15[1] & uVar30;
                          if (uVar7 != uVar31) {
                            if (puRam2013da18[uVar7] == 0) {
                              puRam2013da18[uVar7] = (uint)puVar8;
                            }
                            else {
                              *puVar8 = *puVar15;
                              *puVar15 = *(uint *)puRam2013da18[uVar7];
                              *(uint **)puRam2013da18[uVar7] = puVar15;
                              puVar15 = puVar8;
                              uVar7 = uVar31;
                            }
                          }
                          uVar31 = uVar7;
                          puVar8 = puVar15;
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
              iVar3 = (int)puVar23 - (int)puRam2013da1c * ((uint)puVar23 / (uint)puRam2013da1c);
              puVar12 = (uint *)(iVar3 * 4);
              puVar23 = (uint *)puRam2013da18[iVar3];
              if (puVar23 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
              puVar23 = puVar42;
              *puVar42 = (uint)puRam2013da20;
              puRam2013da20 = puVar23;
              *(undefined4 *)((int)puVar26 + (int)puVar12) = 0x2013da20;
              if (*puVar42 != 0) {
                puVar23 = *(uint **)(*puVar42 + 4);
                if (((uint)puVar15 & (int)puVar15 - 1U) == 0) {
                  puVar23 = (uint *)((uint)puVar23 & (int)puVar15 - 1U);
                }
                else if (puVar15 <= puVar23) {
                  puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
                }
                puRam2013da18[(int)puVar23] = (uint)puVar42;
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
          piVar19 = (int *)*puVar15;
          puVar15[1] = (uint)puVar16;
          if (puRam2013da1c != (uint *)0x0) {
            uVar31 = (int)puRam2013da1c - 1;
            uVar30 = (uint)puRam2013da1c & uVar31;
            if (uVar30 == 0) {
              puVar23 = (uint *)((uint)puVar16 & uVar31);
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
              fVar40 = (float)(uRam2013da24 + 1);
              fVar39 = (float)puRam2013da1c * fRam2013da28;
              if (fVar40 != fVar39 && fVar40 < fVar39 == (NAN(fVar40) || NAN(fVar39)))
              goto LAB_0c95dae0;
LAB_0c95da8c:
              puVar8 = puRam2013da1c;
              puVar12 = puRam2013da18;
              if (uVar30 == 0) goto LAB_0c95db8a;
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
              if (uVar30 == 0) {
                do {
                  while (puVar16 != (uint *)piVar13[1]) {
                    if ((puVar23 != (uint *)(uVar31 & (uint)piVar13[1])) ||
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
              fVar40 = (float)(uRam2013da24 + 1);
              fVar39 = (float)puRam2013da1c * fRam2013da28;
              if (fVar40 == fVar39 || fVar40 < fVar39 != (NAN(fVar40) || NAN(fVar39))) {
                uVar30 = (uint)puRam2013da1c & uVar31;
                goto LAB_0c95da8c;
              }
LAB_0c95dae0:
              puVar16 = (uint *)((int)puRam2013da1c * 2);
              if (puRam2013da1c < (uint *)0x3) {
                fVar39 = (float)FPRoundInt(fVar40 / fRam2013da28,0x20,1,0);
                puVar23 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if (puVar23 < (uint *)((int)puVar16 + 1)) {
                  puVar23 = (uint *)((int)puVar16 + 1);
                }
                puVar8 = (uint *)((int)puVar23 + -1);
                if (((uint)puVar8 & (uint)puVar23) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
                puVar23 = (uint *)FUN_0c14b6ec(puVar23);
LAB_0c95db20:
                if (puRam2013da1c < puVar23) goto LAB_0c95d9bc;
                if (puVar23 < puRam2013da1c) goto LAB_0c95db28;
                goto LAB_0c95da7e;
              }
              fVar39 = (float)FPRoundInt(fVar40 / fRam2013da28,0x20,1,0);
              puVar8 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              if (uVar30 != 0) {
                puVar16 = (uint *)((int)puVar16 + 1);
              }
              puVar23 = puVar16;
              if (puVar16 < puVar8) {
                puVar23 = puVar8;
              }
              if (puVar23 != (uint *)0x1) {
                puVar8 = (uint *)((int)puVar23 + -1);
                if (((uint)puVar8 & (uint)puVar23) != 0) goto LAB_0c95db14;
                goto LAB_0c95db20;
              }
              puVar23 = (uint *)0x2;
LAB_0c95db28:
              puVar12 = puRam2013da1c;
              fVar39 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
              puVar42 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
              puVar16 = puVar23;
              if (((uint *)0x2 < puRam2013da1c) &&
                 (puVar8 = (uint *)((int)puRam2013da1c + -1),
                 ((uint)puVar8 & (uint)puRam2013da1c) == 0)) {
                if ((uint *)0x1 < puVar42) {
                  puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar42 + -1));
                  puVar42 = (uint *)(1 << ((uint)puVar8 & 0xff));
                  if (puVar23 < puVar42) goto LAB_0c95dfb6;
                  goto LAB_0c95dfbc;
                }
                if (puVar42 <= puVar23) goto LAB_0c95db58;
                puVar16 = (uint *)0x1;
LAB_0c95dfc4:
                puVar12 = (uint *)FUN_0c689664((int)puVar16 * 4);
                puVar23 = puRam2013da18;
                bVar37 = puRam2013da18 != (uint *)0x0;
                puRam2013da18 = puVar12;
                if (bVar37) {
                  FUN_0c688864(puVar23,(int)puRam2013da1c << 2);
                }
                uVar30 = 0;
                puRam2013da1c = puVar16;
                *puRam2013da18 = 0;
                if (puVar16 == (uint *)0x1) {
                  if (puRam2013da20 != (uint *)0x0) {
                    puVar23 = (uint *)puRam2013da20[1];
LAB_0c95e82a:
                    puVar16 = puRam2013da20;
                    puRam2013da18[(uint)puVar23 & uVar30] = 0x2013da20;
                    uVar31 = (uint)puVar23 & uVar30;
                    puVar23 = (uint *)*puVar16;
                    while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
                      uVar7 = puVar12[1] & uVar30;
                      if (uVar7 != uVar31) {
                        if (puRam2013da18[uVar7] == 0) {
                          puRam2013da18[uVar7] = (uint)puVar16;
                        }
                        else {
                          *puVar16 = *puVar12;
                          *puVar12 = *(uint *)puRam2013da18[uVar7];
                          *(uint **)puRam2013da18[uVar7] = puVar12;
                          puVar12 = puVar16;
                          uVar7 = uVar31;
                        }
                      }
                      uVar31 = uVar7;
                      puVar16 = puVar12;
                      puVar23 = (uint *)*puVar12;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da18 + iVar3) = 0;
                    puVar12 = puRam2013da20;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar16 * 4 != iVar3);
                  if (puRam2013da20 != (uint *)0x0) {
                    uVar30 = (int)puVar16 - 1;
                    puVar23 = (uint *)puRam2013da20[1];
                    if ((uVar30 & (uint)puVar16) == 0) goto LAB_0c95e82a;
                    if (puVar16 <= puVar23) {
                      puVar23 = (uint *)((int)puVar23 -
                                        (int)puVar16 * ((uint)puVar23 / (uint)puVar16));
                    }
                    puRam2013da18[(int)puVar23] = 0x2013da20;
                    puVar8 = (uint *)*puVar12;
                    while (puVar42 = puVar8, puVar42 != (uint *)0x0) {
                      puVar26 = (uint *)puVar42[1];
                      if (puVar16 <= puVar26) {
                        puVar26 = (uint *)((int)puVar26 -
                                          (int)puVar16 * ((uint)puVar26 / (uint)puVar16));
                      }
                      if (puVar26 != puVar23) {
                        if (puRam2013da18[(int)puVar26] == 0) {
                          puRam2013da18[(int)puVar26] = (uint)puVar12;
                        }
                        else {
                          *puVar12 = *puVar42;
                          *puVar42 = *(uint *)puRam2013da18[(int)puVar26];
                          *(uint **)puRam2013da18[(int)puVar26] = puVar42;
                          puVar42 = puVar12;
                          puVar26 = puVar23;
                        }
                      }
                      puVar23 = puVar26;
                      puVar12 = puVar42;
                      puVar8 = (uint *)*puVar42;
                    }
                  }
                }
LAB_0c95da7e:
                uVar31 = (int)puRam2013da1c - 1;
                puVar16 = (uint *)puVar15[1];
                uVar30 = (uint)puRam2013da1c & uVar31;
                goto LAB_0c95da8c;
              }
              puVar42 = (uint *)FUN_0c14b6ec();
              if (puVar23 < puVar42) {
LAB_0c95dfb6:
                puVar16 = puVar42;
                if (puVar12 <= puVar42) goto LAB_0c95da7e;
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
              puVar8 = (uint *)0x0;
              uVar31 = 0xffffffff;
              puVar16 = (uint *)puVar15[1];
              puRam2013da1c = puVar23;
LAB_0c95db8a:
              puVar16 = (uint *)((uint)puVar16 & uVar31);
              puVar23 = (uint *)puVar12[(int)puVar16];
              uVar30 = 0;
              if (puVar23 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
              *puVar15 = (uint)puRam2013da20;
              puRam2013da20 = puVar15;
              puRam2013da18[(int)puVar16] = 0x2013da20;
              if (*puVar15 != 0) {
                puVar16 = *(uint **)(*puVar15 + 4);
                if (uVar30 == 0) {
                  puVar16 = (uint *)((uint)puVar16 & uVar31);
                }
                else if (puVar8 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar8 * ((uint)puVar16 / (uint)puVar8));
                }
                puRam2013da18[(int)puVar16] = (uint)puVar15;
              }
            }
            uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
            if (piVar19 != (int *)0x0) {
              bVar1 = *(byte *)(piVar19 + 5);
              piVar13 = (int *)*piVar19;
              while( true ) {
                if ((int)((uint)bVar1 << 0x1f) < 0) {
                  FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                  FUN_0c688864(piVar19,0x24);
                }
                else {
                  FUN_0c688864(piVar19,0x24);
                }
                if (piVar13 == (int *)0x0) break;
                bVar1 = *(byte *)(piVar13 + 5);
                piVar19 = piVar13;
                piVar13 = (int *)*piVar13;
              }
            }
LAB_0c95d10c:
            if ((int)(auStack_70[0] << 0x1f) < 0) {
              FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
            }
            puVar2 = puRam2013da14;
            puVar16 = puRam2013da10;
            puVar8 = (uint *)(uRam2013da0c & 0xff);
            puVar15 = (uint *)0x2013da0c;
            if ((int)puVar8 << 0x1f < 0) {
              if (puRam2013da10 < (uint *)0xb) {
                uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
                puVar9 = (undefined *)((int)&uStack_60 + 1);
              }
              else {
                cVar38 = SCARRY4((int)puRam2013da10,0x11);
                cVar36 = (int)puRam2013da10 + 0x11 < 0;
                puVar23 = puRam2013da10;
                if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
                puVar23 = puRam2013da10 + 4;
                puVar9 = (undefined *)FUN_0c689664((uint)puVar23 & 0xfffffff0);
                uStack_60 = (uint)puVar23 & 0xfffffff0 | 1;
                puStack_5c = puVar16;
                puStack_58 = puVar9;
              }
              func_0x0ca00680(puVar9,puVar2,(int)puVar16 + 1);
            }
            else {
              uStack_60 = uRam2013da0c;
              puStack_5c = puRam2013da10;
              puStack_58 = puRam2013da14;
            }
            puStack_cc = &uStack_60;
            uVar6 = FUN_0c8cb898();
            FUN_0c95b658(puStack_cc,0x2013da2c,uVar6);
            if ((int)(uStack_60 << 0x1f) < 0) {
              FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
            }
            puVar2 = puRam2013da14;
            puVar16 = puRam2013da10;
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
              cVar38 = SCARRY4((int)puRam2013da10,0x11);
              cVar36 = (int)puRam2013da10 + 0x11 < 0;
              puVar23 = puRam2013da10;
              if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
              puVar23 = puRam2013da10 + 4;
              puVar9 = (undefined *)FUN_0c689664((uint)puVar23 & 0xfffffff0);
              uStack_60 = (uint)puVar23 & 0xfffffff0 | 1;
              puStack_5c = puVar16;
              puStack_58 = puVar9;
            }
            func_0x0ca00680(puVar9,puVar2,(int)puVar16 + 1);
LAB_0c95d158:
            uVar6 = FUN_0c8cb898();
            FUN_0c95c21c(puStack_cc,0x2013da18,uVar6);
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
            iVar3 = 4;
            do {
              *(undefined4 *)((int)puRam2013da18 + iVar3) = 0;
              puVar16 = puRam2013da20;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)puVar23 * 4);
            if (puRam2013da20 != (uint *)0x0) {
              uVar30 = (int)puVar23 - 1;
              puVar12 = (uint *)puRam2013da20[1];
              if ((uVar30 & (uint)puVar23) != 0) {
                if (puVar23 <= puVar12) {
                  puVar12 = (uint *)((int)puVar12 - (int)puVar23 * ((uint)puVar12 / (uint)puVar23));
                }
                puRam2013da18[(int)puVar12] = 0x2013da20;
                puVar8 = (uint *)*puVar16;
joined_r0x0c95da2c:
                if (puVar8 != (uint *)0x0) {
                  do {
                    puVar42 = puVar8;
                    puVar26 = (uint *)puVar42[1];
                    if (puVar23 <= puVar26) {
                      puVar26 = (uint *)((int)puVar26 -
                                        (int)puVar23 * ((uint)puVar26 / (uint)puVar23));
                    }
                    if (puVar26 != puVar12) {
                      if (puRam2013da18[(int)puVar26] != 0) goto code_r0x0c95da3e;
                      puRam2013da18[(int)puVar26] = (uint)puVar16;
                    }
                    puVar8 = (uint *)*puVar42;
                    puVar16 = puVar42;
                    puVar12 = puVar26;
                    if ((uint *)*puVar42 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95da7e;
              }
LAB_0c95def8:
              puVar16 = puRam2013da20;
              puRam2013da18[(uint)puVar12 & uVar30] = 0x2013da20;
              uVar31 = (uint)puVar12 & uVar30;
              puVar23 = (uint *)*puVar16;
              while (puVar12 = puVar23, puVar12 != (uint *)0x0) {
                uVar7 = puVar12[1] & uVar30;
                if (uVar7 != uVar31) {
                  if (puRam2013da18[uVar7] == 0) {
                    puRam2013da18[uVar7] = (uint)puVar16;
                  }
                  else {
                    *puVar16 = *puVar12;
                    *puVar12 = *(uint *)puRam2013da18[uVar7];
                    *(uint **)puRam2013da18[uVar7] = puVar12;
                    puVar12 = puVar16;
                    uVar7 = uVar31;
                  }
                }
                uVar31 = uVar7;
                puVar16 = puVar12;
                puVar23 = (uint *)*puVar12;
              }
            }
            goto LAB_0c95da7e;
          }
          if (puVar23 == (uint *)0x0) {
            puVar23 = (uint *)0x1;
          }
          puVar8 = (uint *)((int)puVar23 + -1);
          if (((uint)puVar8 & (uint)puVar23) != 0) goto LAB_0c95db14;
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
            uVar30 = 0;
            puRam2013da1c = puVar23;
            *puRam2013da18 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c95d9f2;
            if (puRam2013da20 == (uint *)0x0) goto LAB_0c95da7e;
            puVar12 = (uint *)puRam2013da20[1];
            goto LAB_0c95def8;
          }
LAB_0c95e8d0:
          uVar6 = 0xc95e8d5;
          heapcheck();
          iVar3 = iRam0000001f;
          piVar19 = piRam0000001b;
          puVar12 = puRam00000017;
          puVar16 = puRam00000013;
          puVar35 = auStack_e0;
          if (cVar36 != cVar38) {
            puVar34 = auStack_e0;
            if (cVar38 != '\0') {
              uStack_e4 = uVar6;
              puStack_e8 = auStack_e0;
              puStack_ec = puVar23;
              puStack_f0 = puVar15;
              puVar35 = auStack_108;
              puVar34 = auStack_108;
              uStack_f4 = uRam00000023;
              uRam00000023 = 0x3f800000;
              puRam00000013 = (uint *)0x0;
              iRam0000001f = 0;
              puStack_104 = puVar16;
              puStack_100 = puRam00000017;
              puRam00000017 = (uint *)0x0;
              piStack_fc = piRam0000001b;
              piRam0000001b = (int *)0x0;
              iStack_f8 = iVar3;
              if (iVar3 == 0) goto LAB_0c95e942;
              puVar8 = (uint *)piVar19[1];
              puVar23 = puVar16;
              if (((uint)puVar12 & (int)puVar12 - 1U) == 0) {
                puVar8 = (uint *)((uint)puVar8 & (int)puVar12 - 1U);
              }
              else {
                puVar34 = auStack_108;
                if (puVar12 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)puVar12 * ((uint)puVar8 / (uint)puVar12));
                  puVar34 = auStack_108;
                }
              }
            }
            puVar23[(int)puVar8] = (uint)(puVar34 + 0xc);
            puVar35 = puVar34;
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
          piVar19 = *(int **)(puVar35 + 0xc);
LAB_0c95e942:
          if (piVar19 != (int *)0x0) {
            bVar1 = *(byte *)(piVar19 + 5);
            piVar13 = (int *)*piVar19;
            while( true ) {
              piVar29 = piVar13;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
                FUN_0c688864(piVar19,0x24);
              }
              else {
                FUN_0c688864(piVar19,0x24);
              }
              if (piVar29 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar29 + 5);
              piVar13 = (int *)*piVar29;
              piVar19 = piVar29;
            }
          }
          iVar3 = *(int *)(puVar35 + 4);
          *(undefined4 *)(puVar35 + 4) = 0;
          if (iVar3 != 0) {
            FUN_0c688864(iVar3,*(int *)(puVar35 + 8) << 2);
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
          uVar30 = (int)puVar15 - 1;
          if (((uint)puVar15 & uVar30) == 0) {
            puVar8 = (uint *)((uint)puVar23 & uVar30);
          }
          else {
            puVar8 = puVar23;
            if (puVar15 <= puVar23) {
              puVar8 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
            }
          }
          puVar12 = (uint *)((int)puVar8 << 2);
          if (((int *)puRam2013da2c[(int)puVar8] != (int *)0x0) &&
             (piVar19 = *(int **)puRam2013da2c[(int)puVar8], piVar19 != (int *)0x0)) {
            if (((uint)puVar15 & uVar30) == 0) {
              do {
                if (puVar23 == (uint *)piVar19[1]) {
                  if (puVar23 == (uint *)piVar19[2]) goto joined_r0x0c95d2b8;
                }
                else if (puVar8 != (uint *)((uint)piVar19[1] & uVar30)) break;
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
            else {
              do {
                puVar42 = (uint *)piVar19[1];
                if (puVar23 == puVar42) {
                  if (puVar23 == (uint *)piVar19[2]) goto joined_r0x0c95d2b8;
                }
                else {
                  if (puVar15 <= puVar42) {
                    puVar42 = (uint *)((int)puVar42 - (int)puVar15 * ((uint)puVar42 / (uint)puVar15)
                                      );
                  }
                  if (puVar8 != puVar42) break;
                }
                piVar19 = (int *)*piVar19;
              } while (piVar19 != (int *)0x0);
            }
          }
        }
        puVar42 = (uint *)FUN_0c689664(0x24);
        puVar8 = puVar42 + 2;
        if (puVar8 != (uint *)0x0) {
          uVar30 = puVar16[-5];
          puVar42[2] = puVar16[-7];
          puVar42[4] = uVar30;
          uVar30 = puVar16[-4];
          puVar42[3] = puVar16[-6];
          if ((int)((uint)(byte)uVar30 << 0x1f) < 0) {
            puVar26 = (uint *)puVar16[-3];
            puStack_cc = (uint *)puVar16[-2];
            if (puVar26 < (uint *)0xb) {
              *(char *)(puVar42 + 5) = (char)((int)puVar26 << 1);
              uVar30 = (int)puVar42 + 0x15;
              puStack_d0 = puVar8;
            }
            else {
              cVar38 = SCARRY4((int)puVar26,0x11);
              cVar36 = (int)puVar26 + 0x11 < 0;
              puStack_d8 = puVar8;
              if ((uint *)0xffffffef < puVar26) goto LAB_0c95e8d0;
              puStack_d0 = (uint *)((uint)(puVar26 + 4) & 0xfffffff0);
              puStack_d4 = puVar26;
              uVar30 = FUN_0c689664(puStack_d0);
              puStack_d8[4] = (uint)puStack_d4;
              puStack_d8[5] = uVar30;
              puStack_d8[3] = (uint)puStack_d0 | 1;
              puVar26 = puStack_d4;
              puStack_d0 = puStack_d8;
            }
            func_0x0ca00680(uVar30,puStack_cc,(int)puVar26 + 1);
            puVar8 = puStack_d0;
          }
          else {
            uVar30 = puVar16[-3];
            uVar31 = puVar16[-2];
            puVar42[5] = puVar16[-4];
            puVar42[6] = uVar30;
            puVar42[7] = uVar31;
          }
          *(char *)(puVar8 + 6) = (char)puVar16[-1];
        }
        fVar39 = fRam2013da3c;
        fVar41 = (float)(uRam2013da38 + 1);
        fVar40 = (float)puVar15 * fRam2013da3c;
        puVar42[1] = (uint)puVar23;
        *puVar42 = 0;
        if (fVar41 == fVar40 || fVar41 < fVar40 != (NAN(fVar41) || NAN(fVar40))) {
          puVar26 = puRam2013da2c;
          if (puVar15 == (uint *)0x0) {
            puVar12 = (uint *)0x1;
            goto LAB_0c95d57c;
          }
LAB_0c95d26e:
          puVar23 = *(uint **)((int)puVar26 + (int)puVar12);
          if (puVar23 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
          *puVar42 = *puVar23;
          *puVar23 = (uint)puVar42;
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
          fVar39 = (float)FPRoundInt(fVar41 / fVar39,0x20,1,0);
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
              puVar8 = puRam2013da2c;
              puRam2013da2c = puVar12;
              goto LAB_0c95d5ca;
            }
            puRam2013da2c = puVar12;
            *puVar12 = 0;
            puVar26 = (uint *)0x2;
            puRam2013da30 = (uint *)0x2;
LAB_0c95d5e8:
            iVar3 = 4;
            do {
              *(undefined4 *)((int)puRam2013da2c + iVar3) = 0;
              puVar12 = puRam2013da34;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)puVar26 * 4);
            if (puRam2013da34 != (uint *)0x0) {
              uVar30 = (int)puVar26 - 1;
              puVar8 = (uint *)puRam2013da34[1];
              if ((uVar30 & (uint)puVar26) != 0) {
                if (puVar26 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)puVar26 * ((uint)puVar8 / (uint)puVar26));
                }
                puRam2013da2c[(int)puVar8] = 0x2013da34;
                puVar15 = (uint *)*puVar12;
joined_r0x0c95d626:
                if (puVar15 != (uint *)0x0) {
                  do {
                    puVar24 = (uint *)puVar15[1];
                    if (puVar26 <= puVar24) {
                      puVar24 = (uint *)((int)puVar24 -
                                        (int)puVar26 * ((uint)puVar24 / (uint)puVar26));
                    }
                    if (puVar24 != puVar8) {
                      if (puRam2013da2c[(int)puVar24] != 0) goto code_r0x0c95d638;
                      puRam2013da2c[(int)puVar24] = (uint)puVar12;
                    }
                    puVar25 = (uint *)*puVar15;
                    puVar8 = puVar24;
                    puVar12 = puVar15;
                    puVar15 = puVar25;
                    if (puVar25 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95d678;
              }
LAB_0c95dcc8:
              puVar12 = puRam2013da34;
              puRam2013da2c[(uint)puVar8 & uVar30] = 0x2013da34;
              uVar31 = (uint)puVar8 & uVar30;
              puVar8 = (uint *)*puVar12;
              while (puVar15 = puVar8, puVar15 != (uint *)0x0) {
                uVar7 = puVar15[1] & uVar30;
                if (uVar7 != uVar31) {
                  if (puRam2013da2c[uVar7] == 0) {
                    puRam2013da2c[uVar7] = (uint)puVar12;
                  }
                  else {
                    *puVar12 = *puVar15;
                    *puVar15 = *(uint *)puRam2013da2c[uVar7];
                    *(uint **)puRam2013da2c[uVar7] = puVar15;
                    uVar7 = uVar31;
                    puVar15 = puVar12;
                  }
                }
                uVar31 = uVar7;
                puVar12 = puVar15;
                puVar8 = (uint *)*puVar15;
              }
            }
          }
          else {
            puVar8 = (uint *)((int)puVar26 + -1);
            if (((uint)puVar8 & (uint)puVar26) != 0) {
              puVar26 = (uint *)FUN_0c14b6ec(puVar26);
            }
            if (puRam2013da30 < puVar26) {
              cVar38 = SBORROW4((int)puVar26,0x40000000);
              cVar36 = (int)(puVar26 + -0x10000000) < 0;
              puVar15 = puRam2013da30;
              if ((uint *)0x3fffffff < puVar26) goto LAB_0c95e8d0;
              puVar12 = (uint *)FUN_0c689664((int)puVar26 << 2);
              bVar37 = puRam2013da2c != (uint *)0x0;
              puVar8 = puRam2013da2c;
              puRam2013da2c = puVar12;
              if (bVar37) {
LAB_0c95d5ca:
                FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
              }
              puRam2013da30 = puVar26;
              *puRam2013da2c = 0;
              if (puVar26 != (uint *)0x1) goto LAB_0c95d5e8;
              if (puRam2013da34 != (uint *)0x0) {
                uVar30 = 0;
                puVar8 = (uint *)puRam2013da34[1];
                goto LAB_0c95dcc8;
              }
            }
            else {
LAB_0c95d6e8:
              puVar8 = puVar26;
              puVar15 = puRam2013da30;
              if (puVar8 < puRam2013da30) {
                fVar39 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
                puVar12 = (uint *)((uint)(0.0 < fVar39) * (int)fVar39);
                if ((puRam2013da30 < (uint *)0x3) ||
                   (((int)puRam2013da30 - 1U & (uint)puRam2013da30) != 0)) {
                  puVar12 = (uint *)FUN_0c14b6ec();
                  if (puVar8 < puVar12) {
LAB_0c95d81e:
                    puVar8 = puVar12;
                    if (puVar15 <= puVar12) goto LAB_0c95d678;
                  }
                  else {
LAB_0c95deb8:
                    puVar12 = puRam2013da2c;
                    if (puVar8 == (uint *)0x0) {
                      if (puRam2013da2c == (uint *)0x0) {
                        puVar26 = (uint *)0x0;
                        puRam2013da2c = puVar8;
                      }
                      else {
                        puRam2013da2c = puVar8;
                        FUN_0c688864(puVar12,(int)puRam2013da30 << 2);
                        puVar26 = puRam2013da2c;
                      }
                      puVar15 = (uint *)0x0;
                      puVar12 = (uint *)((int)puVar23 << 2);
                      puRam2013da30 = puVar8;
                      goto LAB_0c95d26e;
                    }
                  }
LAB_0c95d72e:
                  cVar38 = SBORROW4((int)puVar8,0x40000000);
                  cVar36 = (int)(puVar8 + -0x10000000) < 0;
                  if ((uint *)0x3fffffff < puVar8) goto LAB_0c95e8d0;
                }
                else {
                  if ((uint *)0x1 < puVar12) {
                    puVar12 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar12 + -1) & 0xff));
                    if (puVar8 < puVar12) goto LAB_0c95d81e;
                    goto LAB_0c95d72e;
                  }
                  if (puVar12 <= puVar8) goto LAB_0c95deb8;
                  puVar8 = (uint *)0x1;
                }
                puStack_cc = puVar8;
                puVar15 = (uint *)FUN_0c689664((int)puVar8 * 4);
                puVar12 = puRam2013da2c;
                bVar37 = puRam2013da2c != (uint *)0x0;
                puRam2013da2c = puVar15;
                if (bVar37) {
                  FUN_0c688864(puVar12,(int)puRam2013da30 << 2);
                }
                uVar30 = 0;
                puRam2013da30 = puStack_cc;
                *puRam2013da2c = 0;
                if (puStack_cc == (uint *)0x1) {
                  if (puRam2013da34 != (uint *)0x0) {
                    puVar12 = (uint *)puRam2013da34[1];
                    goto LAB_0c95e73e;
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da2c + iVar3) = 0;
                    puVar15 = puRam2013da34;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar8 * 4 - iVar3 != 0);
                  if (puRam2013da34 != (uint *)0x0) {
                    uVar30 = (int)puStack_cc - 1;
                    puVar12 = (uint *)puRam2013da34[1];
                    if ((uVar30 & (uint)puStack_cc) != 0) {
                      if (puStack_cc <= puVar12) {
                        puVar12 = (uint *)((int)puVar12 -
                                          (int)puStack_cc * ((uint)puVar12 / (uint)puStack_cc));
                      }
                      puRam2013da2c[(int)puVar12] = 0x2013da34;
                      puVar8 = (uint *)*puVar15;
joined_r0x0c95d7b2:
                      if (puVar8 != (uint *)0x0) {
                        do {
                          puVar26 = (uint *)puVar8[1];
                          if (puStack_cc <= puVar26) {
                            puVar26 = (uint *)((int)puVar26 -
                                              (int)puStack_cc * ((uint)puVar26 / (uint)puStack_cc));
                          }
                          if (puVar26 != puVar12) {
                            if (puRam2013da2c[(int)puVar26] != 0) goto code_r0x0c95d7d2;
                            puRam2013da2c[(int)puVar26] = (uint)puVar15;
                          }
                          puVar24 = (uint *)*puVar8;
                          puVar15 = puVar8;
                          puVar8 = puVar24;
                          puVar12 = puVar26;
                          if (puVar24 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d678;
                    }
LAB_0c95e73e:
                    puVar8 = puRam2013da34;
                    puRam2013da2c[(uint)puVar12 & uVar30] = 0x2013da34;
                    uVar31 = (uint)puVar12 & uVar30;
                    puVar12 = (uint *)*puVar8;
                    while (puVar15 = puVar12, puVar15 != (uint *)0x0) {
                      uVar7 = puVar15[1] & uVar30;
                      if (uVar7 != uVar31) {
                        if (puRam2013da2c[uVar7] == 0) {
                          puRam2013da2c[uVar7] = (uint)puVar8;
                        }
                        else {
                          *puVar8 = *puVar15;
                          *puVar15 = *(uint *)puRam2013da2c[uVar7];
                          *(uint **)puRam2013da2c[uVar7] = puVar15;
                          puVar15 = puVar8;
                          uVar7 = uVar31;
                        }
                      }
                      uVar31 = uVar7;
                      puVar8 = puVar15;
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
          iVar3 = (int)puVar23 - (int)puRam2013da30 * ((uint)puVar23 / (uint)puRam2013da30);
          puVar12 = (uint *)(iVar3 * 4);
          puVar23 = (uint *)puRam2013da2c[iVar3];
          if (puVar23 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
          puVar23 = puVar42;
          *puVar42 = (uint)puRam2013da34;
          puRam2013da34 = puVar23;
          *(undefined4 *)((int)puVar26 + (int)puVar12) = 0x2013da34;
          if (*puVar42 != 0) {
            puVar23 = *(uint **)(*puVar42 + 4);
            if (((uint)puVar15 & (int)puVar15 - 1U) == 0) {
              puVar23 = (uint *)((uint)puVar23 & (int)puVar15 - 1U);
            }
            else if (puVar15 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
            }
            puRam2013da2c[(int)puVar23] = (uint)puVar42;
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
LAB_0c95ca8c:
    if (uVar31 < unaff_r8) {
      fVar39 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      uVar30 = (uint)(0.0 < fVar39) * (int)fVar39;
      if ((2 < unaff_r8) && ((unaff_r8 - 1 & unaff_r8) == 0)) {
        if (1 < uVar30) {
          uVar30 = 1 << (0x20U - LZCOUNT(uVar30 - 1) & 0xff);
          if (uVar31 < uVar30) goto LAB_0c95cac0;
          goto LAB_0c95cac4;
        }
        if (uVar30 <= uVar31) goto LAB_0c95cd1e;
        uVar31 = 1;
LAB_0c95cacc:
        puVar11 = (undefined4 *)FUN_0c689664(uVar31 * 4);
        iVar3 = *unaff_r5;
        *unaff_r5 = (int)puVar11;
        if (iVar3 == 0) {
          unaff_r5[1] = uVar31;
        }
        else {
          FUN_0c688864(iVar3,unaff_r5[1] << 2);
          puVar11 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = uVar31;
        }
        *puVar11 = 0;
        if (uVar31 == 1) {
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            uVar7 = 0;
            uVar30 = piVar19[1];
LAB_0c95cd6c:
            *(int **)(*unaff_r5 + (uVar30 & uVar7) * 4) = unaff_r5 + 2;
            uVar30 = uVar30 & uVar7;
            piVar13 = (int *)*piVar19;
            while (piVar29 = piVar13, piVar29 != (int *)0x0) {
              uVar31 = piVar29[1] & uVar7;
              if (uVar31 != uVar30) {
                if (*(int *)(*unaff_r5 + uVar31 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar31 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar29;
                  *piVar29 = **(undefined4 **)(*unaff_r5 + uVar31 * 4);
                  **(int **)(*unaff_r5 + uVar31 * 4) = (int)piVar29;
                  uVar31 = uVar30;
                  piVar29 = piVar19;
                }
              }
              uVar30 = uVar31;
              piVar19 = piVar29;
              piVar13 = (int *)*piVar29;
            }
          }
        }
        else {
          iVar3 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar3) = 0;
            iVar3 = iVar3 + 4;
          } while (uVar31 * 4 != iVar3);
          piVar19 = (int *)unaff_r5[2];
          if (piVar19 != (int *)0x0) {
            uVar7 = uVar31 - 1;
            uVar30 = piVar19[1];
            if ((uVar7 & uVar31) == 0) goto LAB_0c95cd6c;
            if (uVar31 <= uVar30) {
              uVar30 = uVar30 - uVar31 * (uVar30 / uVar31);
            }
            *(int **)(*unaff_r5 + uVar30 * 4) = unaff_r5 + 2;
            for (piVar13 = (int *)*piVar19; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
              uVar7 = piVar13[1];
              if (uVar31 <= uVar7) {
                uVar7 = uVar7 - uVar31 * (uVar7 / uVar31);
              }
              if (uVar7 != uVar30) {
                if (*(int *)(*unaff_r5 + uVar7 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar7 * 4) = piVar19;
                }
                else {
                  *piVar19 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r5 + uVar7 * 4);
                  **(undefined4 **)(*unaff_r5 + uVar7 * 4) = piVar13;
                  uVar7 = uVar30;
                  piVar13 = piVar19;
                }
              }
              piVar19 = piVar13;
              uVar30 = uVar7;
            }
          }
        }
LAB_0c95ca52:
        unaff_r8 = unaff_r5[1];
        goto LAB_0c95ca56;
      }
      uVar30 = FUN_0c14b6ec();
      if (uVar31 < uVar30) {
LAB_0c95cac0:
        uVar31 = uVar30;
        if (unaff_r8 <= uVar30) goto LAB_0c95ca52;
LAB_0c95cac4:
        unaff_r10 = uVar31;
        if (0x3fffffff < uVar31) goto LAB_0c95cddc;
        goto LAB_0c95cacc;
      }
LAB_0c95cd1e:
      if (uVar31 != 0) goto LAB_0c95cac4;
      iVar3 = *unaff_r5;
      *unaff_r5 = 0;
      if (iVar3 == 0) {
        unaff_r5[1] = 0;
        iVar3 = 0;
      }
      else {
        FUN_0c688864(iVar3,unaff_r5[1] << 2);
        iVar3 = *unaff_r5;
        unaff_r5[1] = 0;
      }
      unaff_r8 = 0;
    }
    else {
LAB_0c95ca56:
      iVar3 = *unaff_r5;
      if ((unaff_r8 - 1 & unaff_r8) == 0) {
        unaff_r4 = unaff_r4 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= unaff_r4) {
        iVar18 = (unaff_r4 - unaff_r8 * (unaff_r4 / unaff_r8)) * 4;
        unaff_r7[2] = iVar18;
        goto LAB_0c95c45e;
      }
    }
    iVar18 = unaff_r4 << 2;
    unaff_r7[2] = iVar18;
  }
LAB_0c95c45e:
  piVar19 = *(int **)(iVar3 + iVar18);
  if (piVar19 == (int *)0x0) {
    iVar18 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar18;
    *(int **)(iVar3 + unaff_r7[2]) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar30 = *(uint *)(*unaff_r6 + 4);
      if ((unaff_r8 & unaff_r8 - 1) == 0) {
        uVar30 = uVar30 & unaff_r8 - 1;
      }
      else if (unaff_r8 <= uVar30) {
        uVar30 = uVar30 - unaff_r8 * (uVar30 / unaff_r8);
      }
      *(int **)(*unaff_r5 + uVar30 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar19;
    *piVar19 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (unaff_r7[0xe] != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (unaff_r7[8] != 0) {
    FUN_0c95b4ac();
  }
  uVar30 = unaff_r5[1];
  if ((*(byte *)unaff_r7[5] & 1) == 0) {
    pbVar33 = (byte *)unaff_r7[5] + 1;
    uVar31 = (uint)(*(byte *)unaff_r7[5] >> 1);
    uVar7 = uVar31;
    pbVar10 = pbVar33;
    if (3 < uVar31) goto LAB_0c95c4ac;
LAB_0c95c6a8:
    uVar27 = uVar31;
    uVar7 = uVar31;
    pbVar10 = pbVar33;
    if (uVar31 != 2) goto LAB_0c95c4e4;
LAB_0c95c6b4:
    uVar31 = uVar31 ^ (uint)pbVar33[1] << 8;
  }
  else {
    uVar31 = *(uint *)(unaff_r7[5] + 4);
    pbVar33 = *(byte **)(unaff_r7[5] + 8);
    uVar7 = uVar31;
    pbVar10 = pbVar33;
    if (uVar31 < 4) goto LAB_0c95c6a8;
LAB_0c95c4ac:
    pbVar33 = pbVar10 + (uVar7 - 4 & 0xfffffffc) + 4;
    pbVar5 = pbVar10;
    uVar31 = uVar7;
    do {
      pbVar4 = pbVar5 + 4;
      uVar31 = uVar31 * 0x5bd1e995 ^
               (*(int *)pbVar5 * 0x5bd1e995 ^ (uint)(*(int *)pbVar5 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar5 = pbVar4;
    } while (pbVar4 != pbVar33);
    uVar27 = uVar7 & 3;
    if ((uVar7 & 3) == 2) goto LAB_0c95c6b4;
LAB_0c95c4e4:
    if (uVar27 == 3) {
      uVar31 = uVar31 ^ (uint)pbVar33[2] << 0x10 ^ (uint)pbVar33[1] << 8;
    }
    else if (uVar27 != 1) goto LAB_0c95c4f8;
  }
  uVar31 = (*pbVar33 ^ uVar31) * 0x5bd1e995;
LAB_0c95c4f8:
  if (uVar30 != 0) {
    uVar27 = (uVar31 ^ uVar31 >> 0xd) * 0x5bd1e995;
    uVar31 = uVar30 - 1;
    uVar27 = uVar27 ^ uVar27 >> 0xf;
    unaff_r7[5] = uVar31 & uVar30;
    if ((uVar31 & uVar30) == 0) {
      uVar32 = uVar27 & uVar31;
    }
    else {
      uVar32 = uVar27;
      if (uVar30 <= uVar27) {
        uVar32 = uVar27 - uVar30 * (uVar27 / uVar30);
      }
    }
    piVar19 = *(int **)(*unaff_r5 + uVar32 * 4);
    if (piVar19 != (int *)0x0) {
      for (piVar19 = (int *)*piVar19; piVar19 != (int *)0x0; piVar19 = (int *)*piVar19) {
        uVar20 = piVar19[1];
        if (uVar27 == uVar20) {
LAB_0c95c55a:
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          pbVar33 = (byte *)(piVar19 + 2);
          if ((int)(uVar20 << 0x1f) < 0) goto LAB_0c95c566;
LAB_0c95c6e6:
          if (uVar7 == uVar20 >> 1) {
            if (uVar7 == 0) goto LAB_0c95c712;
            pbVar4 = pbVar10 + -1;
            pbVar5 = pbVar33;
            while( true ) {
              pbVar5 = pbVar5 + 1;
              pbVar4 = pbVar4 + 1;
              if (*pbVar5 != *pbVar4) break;
              if (pbVar33 + ((uVar20 >> 1) - (int)pbVar5) == (byte *)0x0) goto LAB_0c95c712;
            }
          }
        }
        else {
          if (unaff_r7[5] != 0) {
            do {
              if (uVar30 <= uVar20) {
                uVar20 = uVar20 - uVar30 * (uVar20 / uVar30);
              }
              if (uVar32 != uVar20) {
                return;
              }
              piVar19 = (int *)*piVar19;
              if (piVar19 == (int *)0x0) {
                return;
              }
              uVar20 = piVar19[1];
            } while (uVar27 != uVar20);
            goto LAB_0c95c55a;
          }
          do {
            if (uVar32 != (uVar20 & uVar31)) {
              return;
            }
            piVar19 = (int *)*piVar19;
            if (piVar19 == (int *)0x0) {
              return;
            }
            uVar20 = piVar19[1];
          } while (uVar20 != uVar27);
          uVar20 = (uint)*(byte *)(piVar19 + 2);
          pbVar33 = (byte *)(piVar19 + 2);
          if (-1 < (int)(uVar20 << 0x1f)) goto LAB_0c95c6e6;
LAB_0c95c566:
          if (*(uint *)(pbVar33 + 4) == uVar7) {
            uVar6 = *(undefined4 *)(pbVar33 + 8);
            unaff_r7[4] = pbVar10;
            iVar3 = FUN_0c130b48(uVar6,pbVar10,uVar7);
            pbVar10 = (byte *)unaff_r7[4];
            if (iVar3 == 0) {
LAB_0c95c712:
              piVar13 = *(int **)(unaff_r7[3] + 8);
              if (piVar13 == (int *)0x0) {
                return;
              }
              piVar19 = piVar19 + 6;
              do {
                piVar28 = *(int **)(pbVar33 + 0x10);
                piVar14 = piVar19;
                piVar29 = piVar19;
                if (piVar28 != (int *)0x0) {
                  iVar3 = piVar28[4];
                  do {
                    piVar14 = piVar28;
                    if (piVar13[2] < iVar3) {
                      piVar21 = (int *)*piVar28;
                      piVar29 = piVar28;
                    }
                    else {
                      if (piVar13[2] <= iVar3) {
                        if (*piVar29 != 0) goto LAB_0c95c830;
                        break;
                      }
                      piVar21 = (int *)piVar28[1];
                      piVar29 = piVar28 + 1;
                    }
                    if (piVar21 == (int *)0x0) break;
                    iVar3 = piVar21[4];
                    piVar28 = piVar21;
                  } while( true );
                }
                piVar28 = (int *)FUN_0c689664(0x14);
                iVar3 = piVar13[2];
                *piVar28 = 0;
                piVar28[1] = 0;
                piVar28[4] = iVar3;
                piVar28[2] = (int)piVar14;
                *piVar29 = (int)piVar28;
                iVar3 = **(int **)(pbVar33 + 0xc);
                if (iVar3 != 0) {
                  *(int *)(pbVar33 + 0xc) = iVar3;
                  piVar28 = (int *)*piVar29;
                }
                piVar29 = *(int **)(pbVar33 + 0x10);
                bVar37 = piVar29 == piVar28;
                if (bVar37) {
                  iVar3 = 1;
                }
                uVar17 = (undefined1)iVar3;
                if (!bVar37) {
                  uVar17 = 0;
                }
                *(undefined1 *)(piVar28 + 3) = uVar17;
                if (!bVar37) {
                  do {
                    piVar14 = (int *)piVar28[2];
                    if ((char)piVar14[3] != '\0') break;
                    piVar22 = (int *)piVar14[2];
                    piVar21 = (int *)*piVar22;
                    if (piVar14 == piVar21) {
                      piVar21 = (int *)piVar22[1];
                      if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                        if ((int *)*piVar14 != piVar28) {
                          piVar29 = (int *)piVar14[1];
                          iVar3 = *piVar29;
                          piVar14[1] = iVar3;
                          if (iVar3 != 0) {
                            *(int **)(iVar3 + 8) = piVar14;
                            piVar22 = (int *)piVar14[2];
                          }
                          piVar29[2] = (int)piVar22;
                          piVar28 = (int *)*piVar22;
                          if (piVar14 == piVar28) {
                            *piVar22 = (int)piVar29;
                          }
                          if (piVar14 != piVar28) {
                            piVar22[1] = (int)piVar29;
                          }
                          *piVar29 = (int)piVar14;
                          piVar14[2] = (int)piVar29;
                          piVar22 = (int *)piVar29[2];
                          piVar14 = piVar29;
                        }
                        *(undefined1 *)(piVar14 + 3) = 1;
                        iVar18 = *piVar22;
                        *(undefined1 *)(piVar22 + 3) = 0;
                        iVar3 = *(int *)(iVar18 + 4);
                        *piVar22 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar22;
                        }
                        piVar28 = (int *)piVar22[2];
                        *(int **)(iVar18 + 8) = piVar28;
                        piVar29 = (int *)*piVar28;
                        if (piVar29 == piVar22) {
                          *piVar28 = iVar18;
                        }
                        if (piVar29 != piVar22) {
                          piVar28[1] = iVar18;
                        }
                        *(int **)(iVar18 + 4) = piVar22;
                        piVar22[2] = iVar18;
                        break;
                      }
                    }
                    else if ((piVar21 == (int *)0x0) || ((char)piVar21[3] != '\0')) {
                      if ((int *)*piVar14 == piVar28) {
                        iVar3 = piVar28[1];
                        *piVar14 = iVar3;
                        if (iVar3 != 0) {
                          *(int **)(iVar3 + 8) = piVar14;
                          piVar22 = (int *)piVar14[2];
                        }
                        piVar28[2] = (int)piVar22;
                        piVar29 = (int *)*piVar22;
                        if (piVar14 == piVar29) {
                          *piVar22 = (int)piVar28;
                        }
                        if (piVar14 != piVar29) {
                          piVar22[1] = (int)piVar28;
                        }
                        piVar28[1] = (int)piVar14;
                        piVar14[2] = (int)piVar28;
                        piVar22 = (int *)piVar28[2];
                        piVar14 = piVar28;
                      }
                      *(undefined1 *)(piVar14 + 3) = 1;
                      piVar29 = (int *)piVar22[1];
                      *(undefined1 *)(piVar22 + 3) = 0;
                      iVar3 = *piVar29;
                      piVar22[1] = iVar3;
                      if (iVar3 != 0) {
                        *(int **)(iVar3 + 8) = piVar22;
                      }
                      puVar11 = (undefined4 *)piVar22[2];
                      piVar29[2] = (int)puVar11;
                      piVar28 = (int *)*puVar11;
                      if (piVar28 == piVar22) {
                        *puVar11 = piVar29;
                      }
                      if (piVar28 != piVar22) {
                        puVar11[1] = piVar29;
                      }
                      *piVar29 = (int)piVar22;
                      piVar22[2] = (int)piVar29;
                      *(int *)(pbVar33 + 0x14) = *(int *)(pbVar33 + 0x14) + 1;
                      goto LAB_0c95c830;
                    }
                    *(undefined1 *)(piVar14 + 3) = 1;
                    *(bool *)(piVar22 + 3) = piVar29 == piVar22;
                    *(undefined1 *)(piVar21 + 3) = 1;
                    piVar28 = piVar22;
                  } while (piVar29 != piVar22);
                }
                *(int *)(pbVar33 + 0x14) = *(int *)(pbVar33 + 0x14) + 1;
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
  *puVar8 = *puVar26;
  *puVar26 = *(uint *)puRam2013da2c[(int)puVar24];
  *(uint **)puRam2013da2c[(int)puVar24] = puVar26;
  puVar26 = (uint *)*puVar8;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *puVar15 = *puVar8;
  *puVar8 = *(uint *)puRam2013da2c[(int)puVar26];
  *(uint **)puRam2013da2c[(int)puVar26] = puVar8;
  puVar8 = (uint *)*puVar15;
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
  puVar8 = (uint *)*puVar15;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *puVar12 = *puVar24;
  *puVar24 = *(uint *)puRam2013da18[(int)puVar25];
  *(uint **)puRam2013da18[(int)puVar25] = puVar24;
  puVar15 = (uint *)*puVar12;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *puVar16 = *puVar42;
  *puVar42 = *(uint *)puRam2013da18[(int)puVar26];
  *(uint **)puRam2013da18[(int)puVar26] = puVar42;
  puVar8 = (uint *)*puVar16;
  goto joined_r0x0c95da2c;
}


