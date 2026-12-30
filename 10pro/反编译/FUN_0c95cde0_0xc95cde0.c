// FUN_0c95cde0 @ 0xc95cde0  (thumb)

void FUN_0c95cde0(void)

{
  byte bVar1;
  int *piVar2;
  undefined *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  int *piVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  char cVar22;
  bool bVar23;
  char cVar24;
  float fVar25;
  float fVar26;
  uint *puVar27;
  float fVar28;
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
  
  puVar10 = puRam2013da30;
  puVar11 = (uint *)0x0;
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
      puRam2013da2c[(int)puVar11] = 0;
      puVar8 = puRam2013da34;
      puVar11 = (uint *)((int)puVar11 + 1);
    } while (puVar10 != puVar11);
    puRam2013da34 = (uint *)0x0;
    uRam2013da38 = 0;
    if (puVar8 != (uint *)0x0) {
      puVar10 = &uStack_44;
      do {
        puVar27 = puVar8 + 2;
        puVar8[2] = puVar10[-7];
        puVar8[3] = puVar10[-6];
        puVar8[4] = puVar10[-5];
        puStack_cc = puVar10;
        FUN_0c15daf8(puVar8 + 5,puVar10 + -4);
        puVar4 = (uint *)*puVar27;
        *(char *)(puVar8 + 8) = (char)puVar10[-1];
        puVar11 = (uint *)*puVar8;
        puVar8[1] = (uint)puVar4;
        if (puRam2013da30 == (uint *)0x0) {
          fVar25 = (float)FPRoundInt((float)(uRam2013da38 + 1) / fRam2013da3c,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar27 < (uint *)0x2) {
            puVar4 = (uint *)FUN_0c689664(8);
            if (puRam2013da2c != (uint *)0x0) {
              puVar27 = (uint *)0x2;
              puVar9 = puRam2013da2c;
              puRam2013da2c = puVar4;
              goto LAB_0c95e0e8;
            }
            puVar27 = (uint *)0x2;
            puRam2013da2c = puVar4;
            *puVar4 = 0;
            puRam2013da30 = (uint *)0x2;
LAB_0c95e104:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
              puVar4 = puRam2013da34;
              iVar7 = iVar7 + 4;
            } while ((int)puVar27 * 4 - iVar7 != 0);
            if (puRam2013da34 != (uint *)0x0) {
              uVar18 = (int)puVar27 - 1;
              puVar9 = (uint *)puRam2013da34[1];
              if ((uVar18 & (uint)puVar27) != 0) {
                if (puVar27 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar27 * ((uint)puVar9 / (uint)puVar27));
                }
                puRam2013da2c[(int)puVar9] = 0x2013da34;
                puVar16 = (uint *)*puVar4;
joined_r0x0c95e142:
                if (puVar16 != (uint *)0x0) {
                  do {
                    puVar13 = (uint *)puVar16[1];
                    if (puVar27 <= puVar13) {
                      puVar13 = (uint *)((int)puVar13 -
                                        (int)puVar27 * ((uint)puVar13 / (uint)puVar27));
                    }
                    if (puVar13 != puVar9) {
                      if (puRam2013da2c[(int)puVar13] != 0) goto code_r0x0c95e154;
                      puRam2013da2c[(int)puVar13] = (uint)puVar4;
                    }
                    puVar15 = (uint *)*puVar16;
                    puVar9 = puVar13;
                    puVar4 = puVar16;
                    puVar16 = puVar15;
                    if (puVar15 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95e194;
              }
              goto LAB_0c95e48c;
            }
          }
          else {
            if (puVar27 == (uint *)0x0) {
              puVar27 = (uint *)0x1;
            }
            puVar4 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar4 & (uint)puVar27) != 0) goto LAB_0c95e372;
LAB_0c95e0ce:
            cVar24 = SBORROW4((int)puVar27,0x40000000);
            cVar22 = (int)(puVar27 + -0x10000000) < 0;
            puVar9 = puRam2013da30;
            if ((uint *)0x3fffffff < puVar27) goto LAB_0c95e8d0;
            puVar4 = (uint *)FUN_0c689664((int)puVar27 << 2);
            bVar23 = puRam2013da2c != (uint *)0x0;
            puVar9 = puRam2013da2c;
            puRam2013da2c = puVar4;
            if (bVar23) {
LAB_0c95e0e8:
              FUN_0c688864(puVar9,(int)puRam2013da30 << 2);
            }
            puRam2013da30 = puVar27;
            *puRam2013da2c = 0;
            if (puVar27 != (uint *)0x1) goto LAB_0c95e104;
            if (puRam2013da34 == (uint *)0x0) goto LAB_0c95e194;
            uVar18 = 0;
            puVar9 = (uint *)puRam2013da34[1];
LAB_0c95e48c:
            puVar4 = puRam2013da34;
            puRam2013da2c[(uint)puVar9 & uVar18] = 0x2013da34;
            uVar19 = (uint)puVar9 & uVar18;
            puVar27 = (uint *)*puVar4;
            while (puVar9 = puVar27, puVar9 != (uint *)0x0) {
              uVar17 = puVar9[1] & uVar18;
              if (uVar17 != uVar19) {
                if (puRam2013da2c[uVar17] == 0) {
                  puRam2013da2c[uVar17] = (uint)puVar4;
                }
                else {
                  *puVar4 = *puVar9;
                  *puVar9 = *(uint *)puRam2013da2c[uVar17];
                  *(uint **)puRam2013da2c[uVar17] = puVar9;
                  uVar17 = uVar19;
                  puVar9 = puVar4;
                }
              }
              uVar19 = uVar17;
              puVar4 = puVar9;
              puVar27 = (uint *)*puVar9;
            }
          }
LAB_0c95e194:
          uVar18 = (int)puRam2013da30 - 1;
          puVar4 = (uint *)puVar8[1];
          puVar9 = (uint *)((uint)puRam2013da30 & uVar18);
LAB_0c95e1a4:
          puVar13 = puRam2013da30;
          puVar16 = puRam2013da2c;
          if (puVar9 == (uint *)0x0) goto LAB_0c95e2ae;
          if (puRam2013da30 <= puVar4) {
            puVar4 = (uint *)((int)puVar4 -
                             (int)puRam2013da30 * ((uint)puVar4 / (uint)puRam2013da30));
          }
          puVar27 = (uint *)puRam2013da2c[(int)puVar4];
          if (puVar27 == (uint *)0x0) goto LAB_0c95e2bc;
LAB_0c95e1be:
          *puVar8 = *puVar27;
          *puVar27 = (uint)puVar8;
        }
        else {
          uVar18 = (int)puRam2013da30 - 1;
          puVar9 = (uint *)((uint)puRam2013da30 & uVar18);
          if (puVar9 == (uint *)0x0) {
            puStack_d0 = (uint *)((uint)puVar4 & uVar18);
LAB_0c95cf18:
            piVar12 = (int *)puRam2013da2c[(int)puStack_d0];
            if (piVar12 == (int *)0x0) goto LAB_0c95e310;
LAB_0c95cf26:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c95e310;
            if (puVar9 == (uint *)0x0) {
              do {
                while (puVar16 = puStack_d0, puVar4 != (uint *)piVar12[1]) {
                  if ((puStack_d0 != (uint *)(uVar18 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c95e1de;
                }
                if (piVar12[2] == *puVar27) goto LAB_0c95cf66;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar13 = (uint *)piVar12[1];
                puVar16 = puVar9;
                if (puVar4 == puVar13) {
                  if (*puVar27 == piVar12[2]) goto LAB_0c95cf66;
                }
                else {
                  if (puRam2013da30 <= puVar13) {
                    puVar13 = (uint *)((int)puVar13 -
                                      (int)puRam2013da30 * ((uint)puVar13 / (uint)puRam2013da30));
                  }
                  if (puStack_d0 != puVar13) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
LAB_0c95e1de:
            puStack_d0 = puVar16;
            fVar28 = (float)(uRam2013da38 + 1);
            fVar25 = (float)puRam2013da30 * fRam2013da3c;
            if (fVar28 != fVar25 && fVar28 < fVar25 == (NAN(fVar28) || NAN(fVar25)))
            goto LAB_0c95e208;
            puVar9 = (uint *)((uint)puRam2013da30 & uVar18);
            goto LAB_0c95e1a4;
          }
          puStack_d0 = puVar4;
          if (puVar4 < puRam2013da30) goto LAB_0c95cf18;
          puStack_d0 = (uint *)((int)puVar4 -
                               (int)puRam2013da30 * ((uint)puVar4 / (uint)puRam2013da30));
          piVar12 = (int *)puRam2013da2c[(int)puStack_d0];
          if (piVar12 != (int *)0x0) goto LAB_0c95cf26;
LAB_0c95e310:
          fVar28 = (float)(uRam2013da38 + 1);
          fVar25 = (float)puRam2013da30 * fRam2013da3c;
          if (fVar28 == fVar25 || fVar28 < fVar25 != (NAN(fVar28) || NAN(fVar25)))
          goto LAB_0c95e1a4;
LAB_0c95e208:
          puVar16 = (uint *)((int)puRam2013da30 * 2);
          if (puRam2013da30 < (uint *)0x3) {
            fVar25 = (float)FPRoundInt(fVar28 / fRam2013da3c,0x20,1,0);
            puVar27 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar27 < (uint *)((int)puVar16 + 1)) {
              puVar27 = (uint *)((int)puVar16 + 1);
            }
            puVar4 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar4 & (uint)puVar27) == 0) goto LAB_0c95e0ce;
LAB_0c95e372:
            puVar27 = (uint *)FUN_0c14b6ec(puVar27);
LAB_0c95e23c:
            if (puRam2013da30 < puVar27) goto LAB_0c95e0ce;
            if (puVar27 < puRam2013da30) goto LAB_0c95e244;
            goto LAB_0c95e194;
          }
          fVar25 = (float)FPRoundInt(fVar28 / fRam2013da3c,0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar9 != (uint *)0x0) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
          puVar27 = puVar16;
          if (puVar16 < puVar4) {
            puVar27 = puVar4;
          }
          if (puVar27 != (uint *)0x1) {
            puVar4 = (uint *)((int)puVar27 + -1);
            if (((uint)puVar4 & (uint)puVar27) != 0) goto LAB_0c95e372;
            goto LAB_0c95e23c;
          }
          puVar27 = (uint *)0x2;
LAB_0c95e244:
          puVar9 = puRam2013da30;
          fVar25 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (((uint *)0x2 < puRam2013da30) &&
             (puVar4 = (uint *)((int)puRam2013da30 + -1), ((uint)puVar4 & (uint)puRam2013da30) == 0)
             ) {
            if ((uint *)0x1 < puVar16) {
              puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar16 + -1));
              puVar16 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (puVar27 < puVar16) goto LAB_0c95e3b6;
              goto LAB_0c95e3bc;
            }
            if (puVar16 <= puVar27) goto LAB_0c95e27a;
            puVar27 = (uint *)0x1;
LAB_0c95e3c4:
            puVar9 = (uint *)FUN_0c689664((int)puVar27 * 4);
            puVar4 = puRam2013da2c;
            bVar23 = puRam2013da2c != (uint *)0x0;
            puRam2013da2c = puVar9;
            if (bVar23) {
              FUN_0c688864(puVar4,(int)puRam2013da30 << 2);
            }
            uVar18 = 0;
            puRam2013da30 = puVar27;
            *puRam2013da2c = 0;
            if (puVar27 == (uint *)0x1) {
              if (puRam2013da34 != (uint *)0x0) {
                puVar4 = (uint *)puRam2013da34[1];
LAB_0c95e7c6:
                puVar27 = puRam2013da34;
                puRam2013da2c[(uint)puVar4 & uVar18] = 0x2013da34;
                uVar19 = (uint)puVar4 & uVar18;
                puVar4 = (uint *)*puVar27;
                while (puVar9 = puVar4, puVar9 != (uint *)0x0) {
                  uVar17 = puVar9[1] & uVar18;
                  if (uVar17 != uVar19) {
                    if (puRam2013da2c[uVar17] == 0) {
                      puRam2013da2c[uVar17] = (uint)puVar27;
                    }
                    else {
                      *puVar27 = *puVar9;
                      *puVar9 = *(uint *)puRam2013da2c[uVar17];
                      *(uint **)puRam2013da2c[uVar17] = puVar9;
                      uVar17 = uVar19;
                      puVar9 = puVar27;
                    }
                  }
                  uVar19 = uVar17;
                  puVar27 = puVar9;
                  puVar4 = (uint *)*puVar9;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                puVar9 = puRam2013da34;
                iVar7 = iVar7 + 4;
              } while ((int)puVar27 * 4 != iVar7);
              if (puRam2013da34 != (uint *)0x0) {
                uVar18 = (int)puVar27 - 1;
                puVar4 = (uint *)puRam2013da34[1];
                if ((uVar18 & (uint)puVar27) == 0) goto LAB_0c95e7c6;
                if (puVar27 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar27 * ((uint)puVar4 / (uint)puVar27));
                }
                puRam2013da2c[(int)puVar4] = 0x2013da34;
LAB_0c95e432:
                puVar13 = puVar9;
                puVar16 = puVar4;
                puVar9 = (uint *)*puVar13;
                if (puVar9 != (uint *)0x0) {
                  while( true ) {
                    puVar4 = (uint *)puVar9[1];
                    if (puVar27 <= puVar4) {
                      puVar4 = (uint *)((int)puVar4 - (int)puVar27 * ((uint)puVar4 / (uint)puVar27))
                      ;
                    }
                    if (puVar4 == puVar16) goto LAB_0c95e432;
                    if (puRam2013da2c[(int)puVar4] == 0) break;
                    *puVar13 = *puVar9;
                    *puVar9 = *(uint *)puRam2013da2c[(int)puVar4];
                    *(uint **)puRam2013da2c[(int)puVar4] = puVar9;
                    puVar9 = (uint *)*puVar13;
                    if (puVar9 == (uint *)0x0) goto LAB_0c95e194;
                  }
                  puRam2013da2c[(int)puVar4] = (uint)puVar13;
                  goto LAB_0c95e432;
                }
              }
            }
            goto LAB_0c95e194;
          }
          puVar16 = (uint *)FUN_0c14b6ec();
          if (puVar27 < puVar16) {
LAB_0c95e3b6:
            puVar27 = puVar16;
            if (puVar9 <= puVar16) goto LAB_0c95e194;
LAB_0c95e3bc:
            cVar24 = SBORROW4((int)puVar27,0x40000000);
            cVar22 = (int)(puVar27 + -0x10000000) < 0;
            if (puVar27 < (uint *)0x40000000) goto LAB_0c95e3c4;
            goto LAB_0c95e8d0;
          }
LAB_0c95e27a:
          puVar16 = puRam2013da2c;
          if (puVar27 != (uint *)0x0) goto LAB_0c95e3bc;
          if (puRam2013da2c == (uint *)0x0) {
            puVar16 = (uint *)0x0;
            puRam2013da2c = puVar27;
          }
          else {
            puRam2013da2c = puVar27;
            FUN_0c688864(puVar16,(int)puRam2013da30 << 2);
            puVar16 = puRam2013da2c;
          }
          uVar18 = 0xffffffff;
          puVar4 = (uint *)puVar8[1];
          puVar13 = (uint *)0x0;
          puRam2013da30 = puVar27;
LAB_0c95e2ae:
          puVar4 = (uint *)((uint)puVar4 & uVar18);
          puVar27 = (uint *)puVar16[(int)puVar4];
          puVar9 = (uint *)0x0;
          if (puVar27 != (uint *)0x0) goto LAB_0c95e1be;
LAB_0c95e2bc:
          *puVar8 = (uint)puRam2013da34;
          puRam2013da34 = puVar8;
          puRam2013da2c[(int)puVar4] = 0x2013da34;
          if (*puVar8 != 0) {
            puVar4 = *(uint **)(*puVar8 + 4);
            if (puVar9 == (uint *)0x0) {
              puVar4 = (uint *)((uint)puVar4 & uVar18);
            }
            else if (puVar13 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar13 * ((uint)puVar4 / (uint)puVar13));
            }
            puRam2013da2c[(int)puVar4] = (uint)puVar8;
          }
        }
        uRam2013da38 = uRam2013da38 + 1;
        puVar16 = puStack_d0;
LAB_0c95cf66:
        puStack_d0 = puVar16;
        if (puVar11 == (uint *)0x0) goto LAB_0c95cfb2;
        puVar10 = puVar10 + 7;
        puVar8 = puVar11;
      } while (puVar10 != (uint *)&stack0xfffffff4);
      bVar1 = (byte)puVar11[5];
      puVar10 = (uint *)*puVar11;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(puVar11[7],puVar11[5] & 0xfffffffe);
          FUN_0c688864(puVar11,0x24);
        }
        else {
          FUN_0c688864(puVar11,0x24);
        }
        if (puVar10 == (uint *)0x0) break;
        bVar1 = (byte)puVar10[5];
        puVar11 = puVar10;
        puVar10 = (uint *)*puVar10;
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
      puVar10 = puRam2013da1c;
      puVar11 = (uint *)0x0;
      uStack_7c = 0xc0;
      puStack_78 = &UNK_0ca1b489;
      puStack_74 = &UNK_0ca1b365;
      auStack_70[0] = 0;
      uStack_64 = 2;
      if (puRam2013da1c == (uint *)0x0) {
LAB_0c95d2bc:
        puVar10 = &uStack_60;
        puVar11 = (uint *)0xc0;
        puStack_cc = puVar10;
        puVar9 = puRam2013da1c;
joined_r0x0c95d2ce:
        puVar8 = puVar9;
        puRam2013da1c = puVar9;
        if (puVar9 != (uint *)0x0) {
          uVar18 = (int)puVar9 - 1;
          if (((uint)puVar9 & uVar18) == 0) {
            puVar4 = (uint *)((uint)puVar11 & uVar18);
          }
          else {
            puVar4 = puVar11;
            if (puVar9 <= puVar11) {
              puVar4 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
            }
          }
          puVar8 = (uint *)((int)puVar4 << 2);
          if (((int *)puRam2013da18[(int)puVar4] != (int *)0x0) &&
             (piVar12 = *(int **)puRam2013da18[(int)puVar4], piVar12 != (int *)0x0)) {
            if (((uint)puVar9 & uVar18) == 0) {
              do {
                if (puVar11 == (uint *)piVar12[1]) {
                  if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c95d3fc;
                }
                else if (puVar4 != (uint *)((uint)piVar12[1] & uVar18)) break;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar27 = (uint *)piVar12[1];
                if (puVar11 == puVar27) {
                  if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c95d3fc;
                }
                else {
                  if (puVar9 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar9 * ((uint)puVar27 / (uint)puVar9));
                  }
                  if (puVar4 != puVar27) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
          }
        }
        puVar27 = (uint *)FUN_0c689664(0x24);
        puVar4 = puVar27 + 2;
        if (puVar4 != (uint *)0x0) {
          uVar18 = puVar10[-6];
          puVar27[2] = puVar10[-7];
          uVar19 = puVar10[-5];
          puVar27[3] = uVar18;
          puVar27[4] = uVar19;
          if ((int)((uint)(byte)puVar10[-4] << 0x1f) < 0) {
            puVar16 = (uint *)puVar10[-3];
            puStack_d0 = (uint *)puVar10[-2];
            if (puVar16 < (uint *)0xb) {
              *(char *)(puVar27 + 5) = (char)((int)puVar16 << 1);
              uVar18 = (int)puVar27 + 0x15;
              puStack_d4 = puVar4;
            }
            else {
              cVar24 = SCARRY4((int)puVar16,0x11);
              cVar22 = (int)puVar16 + 0x11 < 0;
              puStack_dc = puVar4;
              if ((uint *)0xffffffef < puVar16) goto LAB_0c95e8d0;
              puStack_d4 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
              puStack_d8 = puVar16;
              uVar18 = FUN_0c689664(puStack_d4);
              puStack_dc[4] = (uint)puStack_d8;
              puStack_dc[5] = uVar18;
              puStack_dc[3] = (uint)puStack_d4 | 1;
              puVar16 = puStack_d8;
              puStack_d4 = puStack_dc;
            }
            func_0x0ca00680(uVar18,puStack_d0,(int)puVar16 + 1);
            puVar4 = puStack_d4;
          }
          else {
            uVar18 = puVar10[-3];
            uVar19 = puVar10[-2];
            puVar27[5] = puVar10[-4];
            puVar27[6] = uVar18;
            puVar27[7] = uVar19;
          }
          *(char *)(puVar4 + 6) = (char)puVar10[-1];
        }
        fVar25 = fRam2013da28;
        fVar26 = (float)(uRam2013da24 + 1);
        fVar28 = (float)puVar9 * fRam2013da28;
        puVar27[1] = (uint)puVar11;
        *puVar27 = 0;
        if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
          puVar16 = puRam2013da18;
          if (puVar9 == (uint *)0x0) {
            puVar8 = (uint *)0x1;
            goto LAB_0c95d41c;
          }
LAB_0c95d3aa:
          puVar11 = *(uint **)((int)puVar16 + (int)puVar8);
          if (puVar11 == (uint *)0x0) goto LAB_0c95d540;
LAB_0c95d3b4:
          *puVar27 = *puVar11;
          *puVar11 = (uint)puVar27;
        }
        else {
          puVar8 = (uint *)((int)puVar9 * 2);
          if (puVar9 < (uint *)0x3) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
          else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
LAB_0c95d41c:
          fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (puVar16 < puVar8) {
            puVar16 = puVar8;
          }
          if (puVar16 == (uint *)0x1) {
            if ((uint *)0x1 < puRam2013da1c) {
              puVar16 = (uint *)0x2;
              goto LAB_0c95d832;
            }
            puVar8 = (uint *)FUN_0c689664(8);
            if (puRam2013da18 != (uint *)0x0) {
              puVar16 = (uint *)0x2;
              puVar4 = puRam2013da18;
              puRam2013da18 = puVar8;
              goto LAB_0c95d46a;
            }
            puRam2013da18 = puVar8;
            *puVar8 = 0;
            puVar16 = (uint *)0x2;
            puRam2013da1c = (uint *)0x2;
LAB_0c95d488:
            iVar7 = 4;
            do {
              *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
              puVar8 = puRam2013da20;
              iVar7 = iVar7 + 4;
            } while ((int)puVar16 * 4 != iVar7);
            if (puRam2013da20 != (uint *)0x0) {
              uVar18 = (int)puVar16 - 1;
              puVar4 = (uint *)puRam2013da20[1];
              if ((uVar18 & (uint)puVar16) != 0) {
                if (puVar16 <= puVar4) {
                  puVar4 = (uint *)((int)puVar4 - (int)puVar16 * ((uint)puVar4 / (uint)puVar16));
                }
                puRam2013da18[(int)puVar4] = 0x2013da20;
                puVar9 = (uint *)*puVar8;
joined_r0x0c95d4c6:
                if (puVar9 != (uint *)0x0) {
                  do {
                    puVar13 = puVar9;
                    puVar15 = (uint *)puVar13[1];
                    if (puVar16 <= puVar15) {
                      puVar15 = (uint *)((int)puVar15 -
                                        (int)puVar16 * ((uint)puVar15 / (uint)puVar16));
                    }
                    if (puVar15 != puVar4) {
                      if (puRam2013da18[(int)puVar15] != 0) goto code_r0x0c95d4d8;
                      puRam2013da18[(int)puVar15] = (uint)puVar8;
                    }
                    puVar9 = (uint *)*puVar13;
                    puVar8 = puVar13;
                    puVar4 = puVar15;
                    if ((uint *)*puVar13 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c95d518;
              }
LAB_0c95dd3a:
              puVar8 = puRam2013da20;
              puRam2013da18[(uint)puVar4 & uVar18] = 0x2013da20;
              uVar19 = (uint)puVar4 & uVar18;
              puVar4 = (uint *)*puVar8;
              while (puVar9 = puVar4, puVar9 != (uint *)0x0) {
                uVar17 = puVar9[1] & uVar18;
                if (uVar17 != uVar19) {
                  if (puRam2013da18[uVar17] == 0) {
                    puRam2013da18[uVar17] = (uint)puVar8;
                  }
                  else {
                    *puVar8 = *puVar9;
                    *puVar9 = *(uint *)puRam2013da18[uVar17];
                    *(uint **)puRam2013da18[uVar17] = puVar9;
                    puVar9 = puVar8;
                    uVar17 = uVar19;
                  }
                }
                uVar19 = uVar17;
                puVar8 = puVar9;
                puVar4 = (uint *)*puVar9;
              }
            }
          }
          else {
            puVar4 = (uint *)((int)puVar16 + -1);
            if (((uint)puVar4 & (uint)puVar16) != 0) {
              puVar16 = (uint *)FUN_0c14b6ec(puVar16);
            }
            if (puRam2013da1c < puVar16) {
              cVar24 = SBORROW4((int)puVar16,0x40000000);
              cVar22 = (int)(puVar16 + -0x10000000) < 0;
              puVar9 = puRam2013da1c;
              if ((uint *)0x3fffffff < puVar16) goto LAB_0c95e8d0;
              puVar8 = (uint *)FUN_0c689664((int)puVar16 << 2);
              bVar23 = puRam2013da18 != (uint *)0x0;
              puVar4 = puRam2013da18;
              puRam2013da18 = puVar8;
              if (bVar23) {
LAB_0c95d46a:
                FUN_0c688864(puVar4,(int)puRam2013da1c << 2);
              }
              puRam2013da1c = puVar16;
              *puRam2013da18 = 0;
              if (puVar16 != (uint *)0x1) goto LAB_0c95d488;
              if (puRam2013da20 != (uint *)0x0) {
                uVar18 = 0;
                puVar4 = (uint *)puRam2013da20[1];
                goto LAB_0c95dd3a;
              }
            }
            else {
LAB_0c95d832:
              puVar4 = puVar16;
              puVar9 = puRam2013da1c;
              if (puVar4 < puRam2013da1c) {
                fVar25 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
                puVar8 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
                if ((puRam2013da1c < (uint *)0x3) ||
                   (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) != 0)) {
                  puVar8 = (uint *)FUN_0c14b6ec();
                  if (puVar4 < puVar8) {
LAB_0c95d960:
                    puVar4 = puVar8;
                    if (puVar9 <= puVar8) goto LAB_0c95d518;
                  }
                  else {
LAB_0c95de86:
                    puVar8 = puRam2013da18;
                    if (puVar4 == (uint *)0x0) {
                      if (puRam2013da18 == (uint *)0x0) {
                        puVar16 = (uint *)0x0;
                        puRam2013da18 = puVar4;
                      }
                      else {
                        puRam2013da18 = puVar4;
                        FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
                        puVar16 = puRam2013da18;
                      }
                      puVar9 = (uint *)0x0;
                      puVar8 = (uint *)((int)puVar11 << 2);
                      puRam2013da1c = puVar4;
                      goto LAB_0c95d3aa;
                    }
                  }
LAB_0c95d878:
                  cVar24 = SBORROW4((int)puVar4,0x40000000);
                  cVar22 = (int)(puVar4 + -0x10000000) < 0;
                  if ((uint *)0x3fffffff < puVar4) goto LAB_0c95e8d0;
                }
                else {
                  if ((uint *)0x1 < puVar8) {
                    puVar8 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar8 + -1) & 0xff));
                    if (puVar4 < puVar8) goto LAB_0c95d960;
                    goto LAB_0c95d878;
                  }
                  if (puVar8 <= puVar4) goto LAB_0c95de86;
                  puVar4 = (uint *)0x1;
                }
                puStack_d0 = puVar4;
                puVar9 = (uint *)FUN_0c689664((int)puVar4 * 4);
                puVar8 = puRam2013da18;
                bVar23 = puRam2013da18 != (uint *)0x0;
                puRam2013da18 = puVar9;
                if (bVar23) {
                  FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
                }
                uVar18 = 0;
                puRam2013da1c = puStack_d0;
                *puRam2013da18 = 0;
                if (puStack_d0 == (uint *)0x1) {
                  if (puRam2013da20 != (uint *)0x0) {
                    puVar8 = (uint *)puRam2013da20[1];
                    goto LAB_0c95e6ce;
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                    puVar9 = puRam2013da20;
                    iVar7 = iVar7 + 4;
                  } while ((int)puVar4 * 4 - iVar7 != 0);
                  if (puRam2013da20 != (uint *)0x0) {
                    uVar18 = (int)puStack_d0 - 1;
                    puVar8 = (uint *)puRam2013da20[1];
                    if ((uVar18 & (uint)puStack_d0) != 0) {
                      if (puStack_d0 <= puVar8) {
                        puVar8 = (uint *)((int)puVar8 -
                                         (int)puStack_d0 * ((uint)puVar8 / (uint)puStack_d0));
                      }
                      puRam2013da18[(int)puVar8] = 0x2013da20;
                      puVar4 = (uint *)*puVar9;
joined_r0x0c95d8fc:
                      if (puVar4 != (uint *)0x0) {
                        do {
                          puVar16 = puVar4;
                          puVar13 = (uint *)puVar16[1];
                          if (puStack_d0 <= puVar13) {
                            puVar13 = (uint *)((int)puVar13 -
                                              (int)puStack_d0 * ((uint)puVar13 / (uint)puStack_d0));
                          }
                          if (puVar13 != puVar8) {
                            if (puRam2013da18[(int)puVar13] != 0) goto code_r0x0c95d914;
                            puRam2013da18[(int)puVar13] = (uint)puVar9;
                          }
                          puVar4 = (uint *)*puVar16;
                          puVar9 = puVar16;
                          puVar8 = puVar13;
                          if ((uint *)*puVar16 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c95d518;
                    }
LAB_0c95e6ce:
                    puVar4 = puRam2013da20;
                    puRam2013da18[(uint)puVar8 & uVar18] = 0x2013da20;
                    uVar19 = (uint)puVar8 & uVar18;
                    puVar8 = (uint *)*puVar4;
                    while (puVar9 = puVar8, puVar9 != (uint *)0x0) {
                      uVar17 = puVar9[1] & uVar18;
                      if (uVar17 != uVar19) {
                        if (puRam2013da18[uVar17] == 0) {
                          puRam2013da18[uVar17] = (uint)puVar4;
                        }
                        else {
                          *puVar4 = *puVar9;
                          *puVar9 = *(uint *)puRam2013da18[uVar17];
                          *(uint **)puRam2013da18[uVar17] = puVar9;
                          puVar9 = puVar4;
                          uVar17 = uVar19;
                        }
                      }
                      uVar19 = uVar17;
                      puVar4 = puVar9;
                      puVar8 = (uint *)*puVar9;
                    }
                  }
                }
              }
            }
          }
LAB_0c95d518:
          puVar9 = puRam2013da1c;
          puVar16 = puRam2013da18;
          if (((int)puRam2013da1c - 1U & (uint)puRam2013da1c) == 0) {
            puVar11 = (uint *)((uint)puVar11 & (int)puRam2013da1c - 1U);
LAB_0c95d6cc:
            puVar8 = (uint *)((int)puVar11 << 2);
            goto LAB_0c95d3aa;
          }
          if (puVar11 < puRam2013da1c) goto LAB_0c95d6cc;
          iVar7 = (int)puVar11 - (int)puRam2013da1c * ((uint)puVar11 / (uint)puRam2013da1c);
          puVar8 = (uint *)(iVar7 * 4);
          puVar11 = (uint *)puRam2013da18[iVar7];
          if (puVar11 != (uint *)0x0) goto LAB_0c95d3b4;
LAB_0c95d540:
          puVar11 = puVar27;
          *puVar27 = (uint)puRam2013da20;
          puRam2013da20 = puVar11;
          *(undefined4 *)((int)puVar16 + (int)puVar8) = 0x2013da20;
          if (*puVar27 != 0) {
            puVar11 = *(uint **)(*puVar27 + 4);
            if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
              puVar11 = (uint *)((uint)puVar11 & (int)puVar9 - 1U);
            }
            else if (puVar9 <= puVar11) {
              puVar11 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
            }
            puRam2013da18[(int)puVar11] = (uint)puVar27;
          }
        }
        uRam2013da24 = uRam2013da24 + 1;
        if (puVar10 != puStack_cc) goto LAB_0c95d324;
        goto LAB_0c95d10c;
      }
      do {
        puRam2013da18[(int)puVar11] = 0;
        puVar9 = puRam2013da20;
        puVar11 = (uint *)((int)puVar11 + 1);
      } while (puVar10 != puVar11);
      puRam2013da20 = (uint *)0x0;
      uRam2013da24 = 0;
      if (puVar9 == (uint *)0x0) goto LAB_0c95d2bc;
      puVar9[2] = 0xc0;
      puVar9[3] = (uint)&UNK_0ca1b489;
      puVar9[4] = (uint)&UNK_0ca1b365;
      FUN_0c15daf8(puVar9 + 5,auStack_70);
      *(undefined1 *)(puVar9 + 8) = uStack_64;
      puVar10 = (uint *)puVar9[2];
      piVar12 = (int *)*puVar9;
      puVar9[1] = (uint)puVar10;
      if (puRam2013da1c != (uint *)0x0) {
        uVar19 = (int)puRam2013da1c - 1;
        uVar18 = (uint)puRam2013da1c & uVar19;
        if (uVar18 == 0) {
          puVar11 = (uint *)((uint)puVar10 & uVar19);
        }
        else {
          puVar11 = puVar10;
          if (puRam2013da1c <= puVar10) {
            puVar11 = (uint *)((int)puVar10 -
                              (int)puRam2013da1c * ((uint)puVar10 / (uint)puRam2013da1c));
          }
        }
        if (((int *)puRam2013da18[(int)puVar11] == (int *)0x0) ||
           (piVar14 = *(int **)puRam2013da18[(int)puVar11], piVar14 == (int *)0x0)) {
          fVar28 = (float)(uRam2013da24 + 1);
          fVar25 = (float)puRam2013da1c * fRam2013da28;
          if (fVar28 != fVar25 && fVar28 < fVar25 == (NAN(fVar28) || NAN(fVar25)))
          goto LAB_0c95dae0;
LAB_0c95da8c:
          puVar4 = puRam2013da1c;
          puVar8 = puRam2013da18;
          if (uVar18 == 0) goto LAB_0c95db8a;
          if (puRam2013da1c <= puVar10) {
            puVar10 = (uint *)((int)puVar10 -
                              (int)puRam2013da1c * ((uint)puVar10 / (uint)puRam2013da1c));
          }
          puVar11 = (uint *)puRam2013da18[(int)puVar10];
          if (puVar11 == (uint *)0x0) goto LAB_0c95db96;
LAB_0c95daa4:
          *puVar9 = *puVar11;
          *puVar11 = (uint)puVar9;
        }
        else {
          if (uVar18 == 0) {
            do {
              while (puVar10 != (uint *)piVar14[1]) {
                if ((puVar11 != (uint *)(uVar19 & (uint)piVar14[1])) ||
                   (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c95dc04;
              }
              if (piVar14[2] == puVar9[2]) goto LAB_0c95d0ce;
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
          else {
            do {
              puVar8 = (uint *)piVar14[1];
              if (puVar10 == puVar8) {
                if (puVar9[2] == piVar14[2]) goto LAB_0c95d0ce;
              }
              else {
                if (puRam2013da1c <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 -
                                   (int)puRam2013da1c * ((uint)puVar8 / (uint)puRam2013da1c));
                }
                if (puVar11 != puVar8) break;
              }
              piVar14 = (int *)*piVar14;
            } while (piVar14 != (int *)0x0);
          }
LAB_0c95dc04:
          fVar28 = (float)(uRam2013da24 + 1);
          fVar25 = (float)puRam2013da1c * fRam2013da28;
          if (fVar28 == fVar25 || fVar28 < fVar25 != (NAN(fVar28) || NAN(fVar25))) {
            uVar18 = (uint)puRam2013da1c & uVar19;
            goto LAB_0c95da8c;
          }
LAB_0c95dae0:
          puVar10 = (uint *)((int)puRam2013da1c * 2);
          if (puRam2013da1c < (uint *)0x3) {
            fVar25 = (float)FPRoundInt(fVar28 / fRam2013da28,0x20,1,0);
            puVar11 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if (puVar11 < (uint *)((int)puVar10 + 1)) {
              puVar11 = (uint *)((int)puVar10 + 1);
            }
            puVar4 = (uint *)((int)puVar11 + -1);
            if (((uint)puVar4 & (uint)puVar11) == 0) goto LAB_0c95d9bc;
LAB_0c95db14:
            puVar11 = (uint *)FUN_0c14b6ec(puVar11);
LAB_0c95db20:
            if (puRam2013da1c < puVar11) goto LAB_0c95d9bc;
            if (puVar11 < puRam2013da1c) goto LAB_0c95db28;
            goto LAB_0c95da7e;
          }
          fVar25 = (float)FPRoundInt(fVar28 / fRam2013da28,0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          if (uVar18 != 0) {
            puVar10 = (uint *)((int)puVar10 + 1);
          }
          puVar11 = puVar10;
          if (puVar10 < puVar4) {
            puVar11 = puVar4;
          }
          if (puVar11 != (uint *)0x1) {
            puVar4 = (uint *)((int)puVar11 + -1);
            if (((uint)puVar4 & (uint)puVar11) != 0) goto LAB_0c95db14;
            goto LAB_0c95db20;
          }
          puVar11 = (uint *)0x2;
LAB_0c95db28:
          puVar8 = puRam2013da1c;
          fVar25 = (float)FPRoundInt((float)uRam2013da24 / fRam2013da28,0x20,1,0);
          puVar27 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
          puVar10 = puVar11;
          if (((uint *)0x2 < puRam2013da1c) &&
             (puVar4 = (uint *)((int)puRam2013da1c + -1), ((uint)puVar4 & (uint)puRam2013da1c) == 0)
             ) {
            if ((uint *)0x1 < puVar27) {
              puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar27 + -1));
              puVar27 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (puVar11 < puVar27) goto LAB_0c95dfb6;
              goto LAB_0c95dfbc;
            }
            if (puVar27 <= puVar11) goto LAB_0c95db58;
            puVar10 = (uint *)0x1;
LAB_0c95dfc4:
            puVar8 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar11 = puRam2013da18;
            bVar23 = puRam2013da18 != (uint *)0x0;
            puRam2013da18 = puVar8;
            if (bVar23) {
              FUN_0c688864(puVar11,(int)puRam2013da1c << 2);
            }
            uVar18 = 0;
            puRam2013da1c = puVar10;
            *puRam2013da18 = 0;
            if (puVar10 == (uint *)0x1) {
              if (puRam2013da20 != (uint *)0x0) {
                puVar11 = (uint *)puRam2013da20[1];
LAB_0c95e82a:
                puVar10 = puRam2013da20;
                puRam2013da18[(uint)puVar11 & uVar18] = 0x2013da20;
                uVar19 = (uint)puVar11 & uVar18;
                puVar11 = (uint *)*puVar10;
                while (puVar8 = puVar11, puVar8 != (uint *)0x0) {
                  uVar17 = puVar8[1] & uVar18;
                  if (uVar17 != uVar19) {
                    if (puRam2013da18[uVar17] == 0) {
                      puRam2013da18[uVar17] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar8;
                      *puVar8 = *(uint *)puRam2013da18[uVar17];
                      *(uint **)puRam2013da18[uVar17] = puVar8;
                      puVar8 = puVar10;
                      uVar17 = uVar19;
                    }
                  }
                  uVar19 = uVar17;
                  puVar10 = puVar8;
                  puVar11 = (uint *)*puVar8;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
                puVar8 = puRam2013da20;
                iVar7 = iVar7 + 4;
              } while ((int)puVar10 * 4 != iVar7);
              if (puRam2013da20 != (uint *)0x0) {
                uVar18 = (int)puVar10 - 1;
                puVar11 = (uint *)puRam2013da20[1];
                if ((uVar18 & (uint)puVar10) == 0) goto LAB_0c95e82a;
                if (puVar10 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                }
                puRam2013da18[(int)puVar11] = 0x2013da20;
                puVar4 = (uint *)*puVar8;
                while (puVar27 = puVar4, puVar27 != (uint *)0x0) {
                  puVar16 = (uint *)puVar27[1];
                  if (puVar10 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 - (int)puVar10 * ((uint)puVar16 / (uint)puVar10)
                                      );
                  }
                  if (puVar16 != puVar11) {
                    if (puRam2013da18[(int)puVar16] == 0) {
                      puRam2013da18[(int)puVar16] = (uint)puVar8;
                    }
                    else {
                      *puVar8 = *puVar27;
                      *puVar27 = *(uint *)puRam2013da18[(int)puVar16];
                      *(uint **)puRam2013da18[(int)puVar16] = puVar27;
                      puVar27 = puVar8;
                      puVar16 = puVar11;
                    }
                  }
                  puVar11 = puVar16;
                  puVar8 = puVar27;
                  puVar4 = (uint *)*puVar27;
                }
              }
            }
LAB_0c95da7e:
            uVar19 = (int)puRam2013da1c - 1;
            puVar10 = (uint *)puVar9[1];
            uVar18 = (uint)puRam2013da1c & uVar19;
            goto LAB_0c95da8c;
          }
          puVar27 = (uint *)FUN_0c14b6ec();
          if (puVar11 < puVar27) {
LAB_0c95dfb6:
            puVar10 = puVar27;
            if (puVar8 <= puVar27) goto LAB_0c95da7e;
LAB_0c95dfbc:
            cVar24 = SBORROW4((int)puVar10,0x40000000);
            cVar22 = (int)(puVar10 + -0x10000000) < 0;
            if ((uint *)0x3fffffff < puVar10) goto LAB_0c95e8d0;
            goto LAB_0c95dfc4;
          }
LAB_0c95db58:
          puVar8 = puRam2013da18;
          if (puVar11 != (uint *)0x0) goto LAB_0c95dfbc;
          bVar23 = puRam2013da18 != (uint *)0x0;
          puRam2013da18 = puVar11;
          if (bVar23) {
            FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
            puVar8 = puRam2013da18;
          }
          puVar4 = (uint *)0x0;
          uVar19 = 0xffffffff;
          puVar10 = (uint *)puVar9[1];
          puRam2013da1c = puVar11;
LAB_0c95db8a:
          puVar10 = (uint *)((uint)puVar10 & uVar19);
          puVar11 = (uint *)puVar8[(int)puVar10];
          uVar18 = 0;
          if (puVar11 != (uint *)0x0) goto LAB_0c95daa4;
LAB_0c95db96:
          *puVar9 = (uint)puRam2013da20;
          puRam2013da20 = puVar9;
          puRam2013da18[(int)puVar10] = 0x2013da20;
          if (*puVar9 != 0) {
            puVar10 = *(uint **)(*puVar9 + 4);
            if (uVar18 == 0) {
              puVar10 = (uint *)((uint)puVar10 & uVar19);
            }
            else if (puVar4 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar4 * ((uint)puVar10 / (uint)puVar4));
            }
            puRam2013da18[(int)puVar10] = (uint)puVar9;
          }
        }
        uRam2013da24 = uRam2013da24 + 1;
LAB_0c95d0ce:
        if (piVar12 != (int *)0x0) {
          bVar1 = *(byte *)(piVar12 + 5);
          piVar14 = (int *)*piVar12;
          while( true ) {
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
              FUN_0c688864(piVar12,0x24);
            }
            else {
              FUN_0c688864(piVar12,0x24);
            }
            if (piVar14 == (int *)0x0) break;
            bVar1 = *(byte *)(piVar14 + 5);
            piVar12 = piVar14;
            piVar14 = (int *)*piVar14;
          }
        }
LAB_0c95d10c:
        if ((int)(auStack_70[0] << 0x1f) < 0) {
          FUN_0c688864(uStack_68,auStack_70[0] & 0xfffffffe);
        }
        puVar3 = puRam2013da14;
        puVar10 = puRam2013da10;
        puVar4 = (uint *)(uRam2013da0c & 0xff);
        puVar9 = (uint *)0x2013da0c;
        if ((int)puVar4 << 0x1f < 0) {
          if (puRam2013da10 < (uint *)0xb) {
            uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
            puVar6 = (undefined *)((int)&uStack_60 + 1);
          }
          else {
            cVar24 = SCARRY4((int)puRam2013da10,0x11);
            cVar22 = (int)puRam2013da10 + 0x11 < 0;
            puVar11 = puRam2013da10;
            if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
            puVar11 = puRam2013da10 + 4;
            puVar6 = (undefined *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
            uStack_60 = (uint)puVar11 & 0xfffffff0 | 1;
            puStack_5c = puVar10;
            puStack_58 = puVar6;
          }
          func_0x0ca00680(puVar6,puVar3,(int)puVar10 + 1);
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
        puVar3 = puRam2013da14;
        puVar10 = puRam2013da10;
        puVar4 = (uint *)(uRam2013da0c & 0xff);
        if (-1 < (int)puVar4 << 0x1f) {
          *puStack_cc = uRam2013da0c;
          puStack_cc[1] = (uint)puRam2013da10;
          puStack_cc[2] = (uint)puRam2013da14;
          goto LAB_0c95d158;
        }
        if (puRam2013da10 < (uint *)0xb) {
          uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam2013da10 << 1));
          puVar6 = (undefined *)((int)&uStack_60 + 1);
        }
        else {
          cVar24 = SCARRY4((int)puRam2013da10,0x11);
          cVar22 = (int)puRam2013da10 + 0x11 < 0;
          puVar11 = puRam2013da10;
          if ((uint *)0xffffffef < puRam2013da10) goto LAB_0c95e8d0;
          puVar11 = puRam2013da10 + 4;
          puVar6 = (undefined *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
          uStack_60 = (uint)puVar11 & 0xfffffff0 | 1;
          puStack_5c = puVar10;
          puStack_58 = puVar6;
        }
        func_0x0ca00680(puVar6,puVar3,(int)puVar10 + 1);
LAB_0c95d158:
        uVar5 = FUN_0c8cb898();
        FUN_0c95c21c(puStack_cc,0x2013da18,uVar5);
        if ((int)(uStack_60 << 0x1f) < 0) {
          FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
          return;
        }
        return;
      }
      fVar25 = (float)FPRoundInt((float)(uRam2013da24 + 1) / fRam2013da28,0x20,1,0);
      puVar11 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar11 < (uint *)0x2) {
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013da18 != (uint *)0x0) {
          puVar11 = (uint *)0x2;
          puVar8 = puRam2013da18;
          puRam2013da18 = puVar10;
LAB_0c95d9d6:
          FUN_0c688864(puVar8,(int)puRam2013da1c << 2);
          goto LAB_0c95d9e4;
        }
        puVar11 = (uint *)0x2;
        puRam2013da18 = puVar10;
        *puVar10 = 0;
        puRam2013da1c = (uint *)0x2;
LAB_0c95d9f2:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013da18 + iVar7) = 0;
          puVar10 = puRam2013da20;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar11 * 4);
        if (puRam2013da20 != (uint *)0x0) {
          uVar18 = (int)puVar11 - 1;
          puVar8 = (uint *)puRam2013da20[1];
          if ((uVar18 & (uint)puVar11) != 0) {
            if (puVar11 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
            }
            puRam2013da18[(int)puVar8] = 0x2013da20;
            puVar4 = (uint *)*puVar10;
joined_r0x0c95da2c:
            if (puVar4 != (uint *)0x0) {
              do {
                puVar27 = puVar4;
                puVar16 = (uint *)puVar27[1];
                if (puVar11 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar11 * ((uint)puVar16 / (uint)puVar11));
                }
                if (puVar16 != puVar8) {
                  if (puRam2013da18[(int)puVar16] != 0) goto code_r0x0c95da3e;
                  puRam2013da18[(int)puVar16] = (uint)puVar10;
                }
                puVar4 = (uint *)*puVar27;
                puVar10 = puVar27;
                puVar8 = puVar16;
                if ((uint *)*puVar27 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c95da7e;
          }
LAB_0c95def8:
          puVar10 = puRam2013da20;
          puRam2013da18[(uint)puVar8 & uVar18] = 0x2013da20;
          uVar19 = (uint)puVar8 & uVar18;
          puVar11 = (uint *)*puVar10;
          while (puVar8 = puVar11, puVar8 != (uint *)0x0) {
            uVar17 = puVar8[1] & uVar18;
            if (uVar17 != uVar19) {
              if (puRam2013da18[uVar17] == 0) {
                puRam2013da18[uVar17] = (uint)puVar10;
              }
              else {
                *puVar10 = *puVar8;
                *puVar8 = *(uint *)puRam2013da18[uVar17];
                *(uint **)puRam2013da18[uVar17] = puVar8;
                puVar8 = puVar10;
                uVar17 = uVar19;
              }
            }
            uVar19 = uVar17;
            puVar10 = puVar8;
            puVar11 = (uint *)*puVar8;
          }
        }
        goto LAB_0c95da7e;
      }
      if (puVar11 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
      }
      puVar4 = (uint *)((int)puVar11 + -1);
      if (((uint)puVar4 & (uint)puVar11) != 0) goto LAB_0c95db14;
LAB_0c95d9bc:
      cVar24 = SBORROW4((int)puVar11,0x40000000);
      cVar22 = (int)(puVar11 + -0x10000000) < 0;
      if (puVar11 < (uint *)0x40000000) {
        puVar10 = (uint *)FUN_0c689664((int)puVar11 << 2);
        bVar23 = puRam2013da18 != (uint *)0x0;
        puVar8 = puRam2013da18;
        puRam2013da18 = puVar10;
        if (bVar23) goto LAB_0c95d9d6;
LAB_0c95d9e4:
        uVar18 = 0;
        puRam2013da1c = puVar11;
        *puRam2013da18 = 0;
        if (puVar11 != (uint *)0x1) goto LAB_0c95d9f2;
        if (puRam2013da20 == (uint *)0x0) goto LAB_0c95da7e;
        puVar8 = (uint *)puRam2013da20[1];
        goto LAB_0c95def8;
      }
LAB_0c95e8d0:
      uVar5 = 0xc95e8d5;
      heapcheck();
      iVar7 = iRam0000001f;
      piVar12 = piRam0000001b;
      puVar8 = puRam00000017;
      puVar10 = puRam00000013;
      puVar21 = auStack_e0;
      if (cVar22 != cVar24) {
        puVar20 = auStack_e0;
        if (cVar24 != '\0') {
          uStack_e4 = uVar5;
          puStack_e8 = auStack_e0;
          puStack_ec = puVar11;
          puStack_f0 = puVar9;
          puVar21 = auStack_108;
          puVar20 = auStack_108;
          uStack_f4 = uRam00000023;
          uRam00000023 = 0x3f800000;
          puRam00000013 = (uint *)0x0;
          iRam0000001f = 0;
          puStack_104 = puVar10;
          puStack_100 = puRam00000017;
          puRam00000017 = (uint *)0x0;
          piStack_fc = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_f8 = iVar7;
          if (iVar7 == 0) goto LAB_0c95e942;
          puVar4 = (uint *)piVar12[1];
          puVar11 = puVar10;
          if (((uint)puVar8 & (int)puVar8 - 1U) == 0) {
            puVar4 = (uint *)((uint)puVar4 & (int)puVar8 - 1U);
          }
          else {
            puVar20 = auStack_108;
            if (puVar8 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar8 * ((uint)puVar4 / (uint)puVar8));
              puVar20 = auStack_108;
            }
          }
        }
        puVar11[(int)puVar4] = (uint)(puVar20 + 0xc);
        puVar21 = puVar20;
        if (iRam0000001f != 0) {
          puVar10 = (uint *)piRam0000001b[1];
          if (((uint)puRam00000017 & (int)puRam00000017 - 1U) == 0) {
            puVar10 = (uint *)((uint)puVar10 & (int)puRam00000017 - 1U);
          }
          else if (puRam00000017 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 -
                              (int)puRam00000017 * ((uint)puVar10 / (uint)puRam00000017));
          }
          puRam00000013[(int)puVar10] = 0x1b;
        }
      }
      piVar12 = *(int **)(puVar21 + 0xc);
LAB_0c95e942:
      if (piVar12 != (int *)0x0) {
        bVar1 = *(byte *)(piVar12 + 5);
        piVar14 = (int *)*piVar12;
        while( true ) {
          piVar2 = piVar14;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
            FUN_0c688864(piVar12,0x24);
          }
          else {
            FUN_0c688864(piVar12,0x24);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 5);
          piVar14 = (int *)*piVar2;
          piVar12 = piVar2;
        }
      }
      iVar7 = *(int *)(puVar21 + 4);
      *(undefined4 *)(puVar21 + 4) = 0;
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,*(int *)(puVar21 + 8) << 2);
      }
      return;
    }
  }
  puStack_cc = &uStack_60;
LAB_0c95d17e:
  puVar10 = puStack_cc + 7;
  puVar11 = (uint *)*puStack_cc;
  puVar9 = puRam2013da30;
  do {
    puVar8 = puVar9;
    puRam2013da30 = puVar9;
    if (puVar9 != (uint *)0x0) {
      uVar18 = (int)puVar9 - 1;
      if (((uint)puVar9 & uVar18) == 0) {
        puVar4 = (uint *)((uint)puVar11 & uVar18);
      }
      else {
        puVar4 = puVar11;
        if (puVar9 <= puVar11) {
          puVar4 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
        }
      }
      puVar8 = (uint *)((int)puVar4 << 2);
      if (((int *)puRam2013da2c[(int)puVar4] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013da2c[(int)puVar4], piVar12 != (int *)0x0)) {
        if (((uint)puVar9 & uVar18) == 0) {
          do {
            if (puVar11 == (uint *)piVar12[1]) {
              if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c95d2b8;
            }
            else if (puVar4 != (uint *)((uint)piVar12[1] & uVar18)) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar27 = (uint *)piVar12[1];
            if (puVar11 == puVar27) {
              if (puVar11 == (uint *)piVar12[2]) goto joined_r0x0c95d2b8;
            }
            else {
              if (puVar9 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar9 * ((uint)puVar27 / (uint)puVar9));
              }
              if (puVar4 != puVar27) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    puVar27 = (uint *)FUN_0c689664(0x24);
    puVar4 = puVar27 + 2;
    if (puVar4 != (uint *)0x0) {
      uVar18 = puVar10[-5];
      puVar27[2] = puVar10[-7];
      puVar27[4] = uVar18;
      uVar18 = puVar10[-4];
      puVar27[3] = puVar10[-6];
      if ((int)((uint)(byte)uVar18 << 0x1f) < 0) {
        puVar16 = (uint *)puVar10[-3];
        puStack_cc = (uint *)puVar10[-2];
        if (puVar16 < (uint *)0xb) {
          *(char *)(puVar27 + 5) = (char)((int)puVar16 << 1);
          uVar18 = (int)puVar27 + 0x15;
          puStack_d0 = puVar4;
        }
        else {
          cVar24 = SCARRY4((int)puVar16,0x11);
          cVar22 = (int)puVar16 + 0x11 < 0;
          puStack_d8 = puVar4;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c95e8d0;
          puStack_d0 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
          puStack_d4 = puVar16;
          uVar18 = FUN_0c689664(puStack_d0);
          puStack_d8[4] = (uint)puStack_d4;
          puStack_d8[5] = uVar18;
          puStack_d8[3] = (uint)puStack_d0 | 1;
          puVar16 = puStack_d4;
          puStack_d0 = puStack_d8;
        }
        func_0x0ca00680(uVar18,puStack_cc,(int)puVar16 + 1);
        puVar4 = puStack_d0;
      }
      else {
        uVar18 = puVar10[-3];
        uVar19 = puVar10[-2];
        puVar27[5] = puVar10[-4];
        puVar27[6] = uVar18;
        puVar27[7] = uVar19;
      }
      *(char *)(puVar4 + 6) = (char)puVar10[-1];
    }
    fVar25 = fRam2013da3c;
    fVar26 = (float)(uRam2013da38 + 1);
    fVar28 = (float)puVar9 * fRam2013da3c;
    puVar27[1] = (uint)puVar11;
    *puVar27 = 0;
    if (fVar26 == fVar28 || fVar26 < fVar28 != (NAN(fVar26) || NAN(fVar28))) {
      puVar16 = puRam2013da2c;
      if (puVar9 == (uint *)0x0) {
        puVar8 = (uint *)0x1;
        goto LAB_0c95d57c;
      }
LAB_0c95d26e:
      puVar11 = *(uint **)((int)puVar16 + (int)puVar8);
      if (puVar11 == (uint *)0x0) goto LAB_0c95d69c;
LAB_0c95d278:
      *puVar27 = *puVar11;
      *puVar11 = (uint)puVar27;
    }
    else {
      puVar8 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar8 = (uint *)((int)puVar8 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar8 = (uint *)((int)puVar8 + 1);
      }
LAB_0c95d57c:
      fVar25 = (float)FPRoundInt(fVar26 / fVar25,0x20,1,0);
      puVar16 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
      if (puVar16 < puVar8) {
        puVar16 = puVar8;
      }
      if (puVar16 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013da30) {
          puVar16 = (uint *)0x2;
          goto LAB_0c95d6e8;
        }
        puVar8 = (uint *)FUN_0c689664(8);
        if (puRam2013da2c != (uint *)0x0) {
          puVar16 = (uint *)0x2;
          puVar4 = puRam2013da2c;
          puRam2013da2c = puVar8;
          goto LAB_0c95d5ca;
        }
        puRam2013da2c = puVar8;
        *puVar8 = 0;
        puVar16 = (uint *)0x2;
        puRam2013da30 = (uint *)0x2;
LAB_0c95d5e8:
        iVar7 = 4;
        do {
          *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
          puVar8 = puRam2013da34;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)puVar16 * 4);
        if (puRam2013da34 != (uint *)0x0) {
          uVar18 = (int)puVar16 - 1;
          puVar4 = (uint *)puRam2013da34[1];
          if ((uVar18 & (uint)puVar16) != 0) {
            if (puVar16 <= puVar4) {
              puVar4 = (uint *)((int)puVar4 - (int)puVar16 * ((uint)puVar4 / (uint)puVar16));
            }
            puRam2013da2c[(int)puVar4] = 0x2013da34;
            puVar9 = (uint *)*puVar8;
joined_r0x0c95d626:
            if (puVar9 != (uint *)0x0) {
              do {
                puVar13 = (uint *)puVar9[1];
                if (puVar16 <= puVar13) {
                  puVar13 = (uint *)((int)puVar13 - (int)puVar16 * ((uint)puVar13 / (uint)puVar16));
                }
                if (puVar13 != puVar4) {
                  if (puRam2013da2c[(int)puVar13] != 0) goto code_r0x0c95d638;
                  puRam2013da2c[(int)puVar13] = (uint)puVar8;
                }
                puVar15 = (uint *)*puVar9;
                puVar4 = puVar13;
                puVar8 = puVar9;
                puVar9 = puVar15;
                if (puVar15 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c95d678;
          }
LAB_0c95dcc8:
          puVar8 = puRam2013da34;
          puRam2013da2c[(uint)puVar4 & uVar18] = 0x2013da34;
          uVar19 = (uint)puVar4 & uVar18;
          puVar4 = (uint *)*puVar8;
          while (puVar9 = puVar4, puVar9 != (uint *)0x0) {
            uVar17 = puVar9[1] & uVar18;
            if (uVar17 != uVar19) {
              if (puRam2013da2c[uVar17] == 0) {
                puRam2013da2c[uVar17] = (uint)puVar8;
              }
              else {
                *puVar8 = *puVar9;
                *puVar9 = *(uint *)puRam2013da2c[uVar17];
                *(uint **)puRam2013da2c[uVar17] = puVar9;
                uVar17 = uVar19;
                puVar9 = puVar8;
              }
            }
            uVar19 = uVar17;
            puVar8 = puVar9;
            puVar4 = (uint *)*puVar9;
          }
        }
      }
      else {
        puVar4 = (uint *)((int)puVar16 + -1);
        if (((uint)puVar4 & (uint)puVar16) != 0) {
          puVar16 = (uint *)FUN_0c14b6ec(puVar16);
        }
        if (puRam2013da30 < puVar16) {
          cVar24 = SBORROW4((int)puVar16,0x40000000);
          cVar22 = (int)(puVar16 + -0x10000000) < 0;
          puVar9 = puRam2013da30;
          if ((uint *)0x3fffffff < puVar16) goto LAB_0c95e8d0;
          puVar8 = (uint *)FUN_0c689664((int)puVar16 << 2);
          bVar23 = puRam2013da2c != (uint *)0x0;
          puVar4 = puRam2013da2c;
          puRam2013da2c = puVar8;
          if (bVar23) {
LAB_0c95d5ca:
            FUN_0c688864(puVar4,(int)puRam2013da30 << 2);
          }
          puRam2013da30 = puVar16;
          *puRam2013da2c = 0;
          if (puVar16 != (uint *)0x1) goto LAB_0c95d5e8;
          if (puRam2013da34 != (uint *)0x0) {
            uVar18 = 0;
            puVar4 = (uint *)puRam2013da34[1];
            goto LAB_0c95dcc8;
          }
        }
        else {
LAB_0c95d6e8:
          puVar4 = puVar16;
          puVar9 = puRam2013da30;
          if (puVar4 < puRam2013da30) {
            fVar25 = (float)FPRoundInt((float)uRam2013da38 / fRam2013da3c,0x20,1,0);
            puVar8 = (uint *)((uint)(0.0 < fVar25) * (int)fVar25);
            if ((puRam2013da30 < (uint *)0x3) ||
               (((int)puRam2013da30 - 1U & (uint)puRam2013da30) != 0)) {
              puVar8 = (uint *)FUN_0c14b6ec();
              if (puVar4 < puVar8) {
LAB_0c95d81e:
                puVar4 = puVar8;
                if (puVar9 <= puVar8) goto LAB_0c95d678;
              }
              else {
LAB_0c95deb8:
                puVar8 = puRam2013da2c;
                if (puVar4 == (uint *)0x0) {
                  if (puRam2013da2c == (uint *)0x0) {
                    puVar16 = (uint *)0x0;
                    puRam2013da2c = puVar4;
                  }
                  else {
                    puRam2013da2c = puVar4;
                    FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
                    puVar16 = puRam2013da2c;
                  }
                  puVar9 = (uint *)0x0;
                  puVar8 = (uint *)((int)puVar11 << 2);
                  puRam2013da30 = puVar4;
                  goto LAB_0c95d26e;
                }
              }
LAB_0c95d72e:
              cVar24 = SBORROW4((int)puVar4,0x40000000);
              cVar22 = (int)(puVar4 + -0x10000000) < 0;
              if ((uint *)0x3fffffff < puVar4) goto LAB_0c95e8d0;
            }
            else {
              if ((uint *)0x1 < puVar8) {
                puVar8 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar8 + -1) & 0xff));
                if (puVar4 < puVar8) goto LAB_0c95d81e;
                goto LAB_0c95d72e;
              }
              if (puVar8 <= puVar4) goto LAB_0c95deb8;
              puVar4 = (uint *)0x1;
            }
            puStack_cc = puVar4;
            puVar9 = (uint *)FUN_0c689664((int)puVar4 * 4);
            puVar8 = puRam2013da2c;
            bVar23 = puRam2013da2c != (uint *)0x0;
            puRam2013da2c = puVar9;
            if (bVar23) {
              FUN_0c688864(puVar8,(int)puRam2013da30 << 2);
            }
            uVar18 = 0;
            puRam2013da30 = puStack_cc;
            *puRam2013da2c = 0;
            if (puStack_cc == (uint *)0x1) {
              if (puRam2013da34 != (uint *)0x0) {
                puVar8 = (uint *)puRam2013da34[1];
                goto LAB_0c95e73e;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)((int)puRam2013da2c + iVar7) = 0;
                puVar9 = puRam2013da34;
                iVar7 = iVar7 + 4;
              } while ((int)puVar4 * 4 - iVar7 != 0);
              if (puRam2013da34 != (uint *)0x0) {
                uVar18 = (int)puStack_cc - 1;
                puVar8 = (uint *)puRam2013da34[1];
                if ((uVar18 & (uint)puStack_cc) != 0) {
                  if (puStack_cc <= puVar8) {
                    puVar8 = (uint *)((int)puVar8 -
                                     (int)puStack_cc * ((uint)puVar8 / (uint)puStack_cc));
                  }
                  puRam2013da2c[(int)puVar8] = 0x2013da34;
                  puVar4 = (uint *)*puVar9;
joined_r0x0c95d7b2:
                  if (puVar4 != (uint *)0x0) {
                    do {
                      puVar16 = (uint *)puVar4[1];
                      if (puStack_cc <= puVar16) {
                        puVar16 = (uint *)((int)puVar16 -
                                          (int)puStack_cc * ((uint)puVar16 / (uint)puStack_cc));
                      }
                      if (puVar16 != puVar8) {
                        if (puRam2013da2c[(int)puVar16] != 0) goto code_r0x0c95d7d2;
                        puRam2013da2c[(int)puVar16] = (uint)puVar9;
                      }
                      puVar13 = (uint *)*puVar4;
                      puVar9 = puVar4;
                      puVar4 = puVar13;
                      puVar8 = puVar16;
                      if (puVar13 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c95d678;
                }
LAB_0c95e73e:
                puVar4 = puRam2013da34;
                puRam2013da2c[(uint)puVar8 & uVar18] = 0x2013da34;
                uVar19 = (uint)puVar8 & uVar18;
                puVar8 = (uint *)*puVar4;
                while (puVar9 = puVar8, puVar9 != (uint *)0x0) {
                  uVar17 = puVar9[1] & uVar18;
                  if (uVar17 != uVar19) {
                    if (puRam2013da2c[uVar17] == 0) {
                      puRam2013da2c[uVar17] = (uint)puVar4;
                    }
                    else {
                      *puVar4 = *puVar9;
                      *puVar9 = *(uint *)puRam2013da2c[uVar17];
                      *(uint **)puRam2013da2c[uVar17] = puVar9;
                      puVar9 = puVar4;
                      uVar17 = uVar19;
                    }
                  }
                  uVar19 = uVar17;
                  puVar4 = puVar9;
                  puVar8 = (uint *)*puVar9;
                }
              }
            }
          }
        }
      }
LAB_0c95d678:
      puVar9 = puRam2013da30;
      puVar16 = puRam2013da2c;
      if (((int)puRam2013da30 - 1U & (uint)puRam2013da30) == 0) {
        puVar11 = (uint *)((uint)puVar11 & (int)puRam2013da30 - 1U);
LAB_0c95d6d4:
        puVar8 = (uint *)((int)puVar11 << 2);
        goto LAB_0c95d26e;
      }
      if (puVar11 < puRam2013da30) goto LAB_0c95d6d4;
      iVar7 = (int)puVar11 - (int)puRam2013da30 * ((uint)puVar11 / (uint)puRam2013da30);
      puVar8 = (uint *)(iVar7 * 4);
      puVar11 = (uint *)puRam2013da2c[iVar7];
      if (puVar11 != (uint *)0x0) goto LAB_0c95d278;
LAB_0c95d69c:
      puVar11 = puVar27;
      *puVar27 = (uint)puRam2013da34;
      puRam2013da34 = puVar11;
      *(undefined4 *)((int)puVar16 + (int)puVar8) = 0x2013da34;
      if (*puVar27 != 0) {
        puVar11 = *(uint **)(*puVar27 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)puVar9 * ((uint)puVar11 / (uint)puVar9));
        }
        puRam2013da2c[(int)puVar11] = (uint)puVar27;
      }
    }
    uRam2013da38 = uRam2013da38 + 1;
joined_r0x0c95d2b8:
    if (puVar10 == &uStack_28) goto LAB_0c95cfbe;
    puVar10 = puVar10 + 7;
    puVar11 = (uint *)puVar10[-7];
    puVar9 = puRam2013da30;
  } while( true );
code_r0x0c95e154:
  *puVar4 = *puVar16;
  *puVar16 = *(uint *)puRam2013da2c[(int)puVar13];
  *(uint **)puRam2013da2c[(int)puVar13] = puVar16;
  puVar16 = (uint *)*puVar4;
  goto joined_r0x0c95e142;
code_r0x0c95d7d2:
  *puVar9 = *puVar4;
  *puVar4 = *(uint *)puRam2013da2c[(int)puVar16];
  *(uint **)puRam2013da2c[(int)puVar16] = puVar4;
  puVar4 = (uint *)*puVar9;
  goto joined_r0x0c95d7b2;
code_r0x0c95d638:
  *puVar8 = *puVar9;
  *puVar9 = *(uint *)puRam2013da2c[(int)puVar13];
  *(uint **)puRam2013da2c[(int)puVar13] = puVar9;
  puVar9 = (uint *)*puVar8;
  goto joined_r0x0c95d626;
joined_r0x0c95d3fc:
  if (puVar10 == puStack_cc) goto LAB_0c95d10c;
LAB_0c95d324:
  puVar10 = puVar10 + 7;
  puVar11 = (uint *)puVar10[-7];
  puVar9 = puRam2013da1c;
  goto joined_r0x0c95d2ce;
code_r0x0c95d914:
  *puVar9 = *puVar16;
  *puVar16 = *(uint *)puRam2013da18[(int)puVar13];
  *(uint **)puRam2013da18[(int)puVar13] = puVar16;
  puVar4 = (uint *)*puVar9;
  goto joined_r0x0c95d8fc;
code_r0x0c95d4d8:
  *puVar8 = *puVar13;
  *puVar13 = *(uint *)puRam2013da18[(int)puVar15];
  *(uint **)puRam2013da18[(int)puVar15] = puVar13;
  puVar9 = (uint *)*puVar8;
  goto joined_r0x0c95d4c6;
code_r0x0c95da3e:
  *puVar10 = *puVar27;
  *puVar27 = *(uint *)puRam2013da18[(int)puVar16];
  *(uint **)puRam2013da18[(int)puVar16] = puVar27;
  puVar4 = (uint *)*puVar10;
  goto joined_r0x0c95da2c;
}


