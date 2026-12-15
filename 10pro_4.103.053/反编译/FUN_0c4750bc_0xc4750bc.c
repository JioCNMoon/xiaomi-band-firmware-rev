// FUN_0c4750bc @ 0xc4750bc  (thumb)

undefined4 FUN_0c4750bc(void)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint *puStack_f8;
  uint uStack_f4;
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
  uint uStack_cc;
  uint uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  uint uStack_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined4 uStack_84;
  undefined1 uStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  uint *puStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  uint uStack_28;
  
  puVar15 = puRam20103af4;
  puVar7 = (uint *)0x0;
  uStack_94 = 0xc473a01;
  uStack_90 = 0xc473a45;
  uStack_8c = 0;
  uStack_78 = 0xc473961;
  uStack_80 = 2;
  uStack_74 = 0xc473981;
  uStack_98 = 0x120;
  uStack_7c = 0x123;
  uStack_70 = 0;
  uStack_64 = 2;
  if (puRam20103af4 != (uint *)0x0) {
    do {
      puRam20103af0[(int)puVar7] = 0;
      puVar16 = puRam20103af8;
      puVar7 = (uint *)((int)puVar7 + 1);
    } while (puVar15 != puVar7);
    puRam20103af8 = (uint *)0x0;
    uRam20103afc = 0;
    if (puVar16 != (uint *)0x0) {
      puVar15 = &uStack_7c;
      do {
        puVar14 = puVar16 + 2;
        puVar16[2] = puVar15[-7];
        puVar16[3] = puVar15[-6];
        puVar16[4] = puVar15[-5];
        puStack_e4 = puVar15;
        FUN_0c9c2ef4(puVar16 + 5,puVar15 + -4);
        puVar2 = (uint *)*puVar14;
        *(char *)(puVar16 + 8) = (char)puVar15[-1];
        puVar7 = (uint *)*puVar16;
        puVar16[1] = (uint)puVar2;
        if (puRam20103af4 == (uint *)0x0) {
          fVar22 = (float)FPRoundInt((float)(uRam20103afc + 1) / fRam20103b00,0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar14 < (uint *)0x2) {
            puVar2 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103af0 != (uint *)0x0) {
              puVar14 = (uint *)0x2;
              puVar5 = puRam20103af0;
              puRam20103af0 = puVar2;
              goto LAB_0c47627a;
            }
            puVar14 = (uint *)0x2;
            puRam20103af0 = puVar2;
            *puVar2 = 0;
            puRam20103af4 = (uint *)0x2;
LAB_0c476296:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)puRam20103af0 + iVar4) = 0;
              puVar2 = puRam20103af8;
              iVar4 = iVar4 + 4;
            } while (iVar4 != (int)puVar14 * 4);
            if (puRam20103af8 != (uint *)0x0) {
              uVar17 = (int)puVar14 - 1;
              puVar5 = (uint *)puRam20103af8[1];
              if ((uVar17 & (uint)puVar14) != 0) {
                if (puVar14 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar14 * ((uint)puVar5 / (uint)puVar14));
                }
                puRam20103af0[(int)puVar5] = 0x20103af8;
                puVar18 = (uint *)*puVar2;
joined_r0x0c4762d4:
                if (puVar18 != (uint *)0x0) {
                  do {
                    puVar9 = (uint *)puVar18[1];
                    if (puVar14 <= puVar9) {
                      puVar9 = (uint *)((int)puVar9 - (int)puVar14 * ((uint)puVar9 / (uint)puVar14))
                      ;
                    }
                    if (puVar9 != puVar5) {
                      if (puRam20103af0[(int)puVar9] != 0) goto code_r0x0c4762e6;
                      puRam20103af0[(int)puVar9] = (uint)puVar2;
                    }
                    puVar13 = (uint *)*puVar18;
                    puVar5 = puVar9;
                    puVar2 = puVar18;
                    puVar18 = puVar13;
                    if (puVar13 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c476326;
              }
              goto LAB_0c4767b4;
            }
          }
          else {
            if (puVar14 == (uint *)0x0) {
              puVar14 = (uint *)0x1;
            }
            puVar2 = (uint *)((int)puVar14 + -1);
            if (((uint)puVar2 & (uint)puVar14) != 0) goto LAB_0c4765da;
LAB_0c476260:
            puVar5 = puRam20103af4;
            if ((uint *)0x3fffffff < puVar14) goto LAB_0c476bf6;
            puVar2 = (uint *)FUN_0c9c1e5c((int)puVar14 << 2);
            bVar19 = puRam20103af0 != (uint *)0x0;
            puVar5 = puRam20103af0;
            puRam20103af0 = puVar2;
            if (bVar19) {
LAB_0c47627a:
              FUN_0c9c1eac(puVar5,(int)puRam20103af4 << 2);
            }
            puRam20103af4 = puVar14;
            *puRam20103af0 = 0;
            if (puVar14 != (uint *)0x1) goto LAB_0c476296;
            if (puRam20103af8 == (uint *)0x0) goto LAB_0c476326;
            uVar17 = 0;
            puVar5 = (uint *)puRam20103af8[1];
LAB_0c4767b4:
            puVar2 = puRam20103af8;
            puRam20103af0[(uint)puVar5 & uVar17] = 0x20103af8;
            uVar6 = (uint)puVar5 & uVar17;
            puVar14 = (uint *)*puVar2;
            while (puVar5 = puVar14, puVar5 != (uint *)0x0) {
              uVar11 = puVar5[1] & uVar17;
              if (uVar11 != uVar6) {
                if (puRam20103af0[uVar11] == 0) {
                  puRam20103af0[uVar11] = (uint)puVar2;
                }
                else {
                  *puVar2 = *puVar5;
                  *puVar5 = *(uint *)puRam20103af0[uVar11];
                  *(uint **)puRam20103af0[uVar11] = puVar5;
                  uVar11 = uVar6;
                  puVar5 = puVar2;
                }
              }
              uVar6 = uVar11;
              puVar2 = puVar5;
              puVar14 = (uint *)*puVar5;
            }
          }
LAB_0c476326:
          uVar17 = (int)puRam20103af4 - 1;
          puVar2 = (uint *)puVar16[1];
          puVar5 = (uint *)((uint)puRam20103af4 & uVar17);
LAB_0c476336:
          puVar9 = puRam20103af4;
          puVar18 = puRam20103af0;
          if (puVar5 == (uint *)0x0) goto LAB_0c47644c;
          if (puRam20103af4 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 -
                             (int)puRam20103af4 * ((uint)puVar2 / (uint)puRam20103af4));
          }
          puVar14 = (uint *)puRam20103af0[(int)puVar2];
          if (puVar14 != (uint *)0x0) goto LAB_0c476352;
LAB_0c47645c:
          *puVar16 = (uint)puRam20103af8;
          puRam20103af8 = puVar16;
          puRam20103af0[(int)puVar2] = 0x20103af8;
          if (*puVar16 != 0) {
            puVar2 = *(uint **)(*puVar16 + 4);
            if (puVar5 == (uint *)0x0) {
              puVar2 = (uint *)((uint)puVar2 & uVar17);
            }
            else if (puVar9 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar9 * ((uint)puVar2 / (uint)puVar9));
            }
            puRam20103af0[(int)puVar2] = (uint)puVar16;
          }
        }
        else {
          uVar17 = (int)puRam20103af4 - 1;
          puVar5 = (uint *)((uint)puRam20103af4 & uVar17);
          if (puVar5 == (uint *)0x0) {
            puStack_e8 = (uint *)((uint)puVar2 & uVar17);
LAB_0c47517e:
            piVar8 = (int *)puRam20103af0[(int)puStack_e8];
            if (piVar8 == (int *)0x0) goto LAB_0c476532;
LAB_0c47518c:
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c476532;
            if (puVar5 == (uint *)0x0) {
              do {
                while (puVar18 = puStack_e8, puVar2 != (uint *)piVar8[1]) {
                  if ((puStack_e8 != (uint *)(uVar17 & (uint)piVar8[1])) ||
                     (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c47637c;
                }
                if (piVar8[2] == *puVar14) goto LAB_0c4751cc;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              do {
                puVar9 = (uint *)piVar8[1];
                puVar18 = puVar5;
                if (puVar2 == puVar9) {
                  if (*puVar14 == piVar8[2]) goto LAB_0c4751cc;
                }
                else {
                  if (puRam20103af4 <= puVar9) {
                    puVar9 = (uint *)((int)puVar9 -
                                     (int)puRam20103af4 * ((uint)puVar9 / (uint)puRam20103af4));
                  }
                  if (puStack_e8 != puVar9) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
LAB_0c47637c:
            puStack_e8 = puVar18;
            fVar20 = (float)(uRam20103afc + 1);
            fVar22 = (float)puRam20103af4 * fRam20103b00;
            if (fVar20 != fVar22 && fVar20 < fVar22 == (NAN(fVar20) || NAN(fVar22)))
            goto LAB_0c4763a6;
            puVar5 = (uint *)((uint)puRam20103af4 & uVar17);
            goto LAB_0c476336;
          }
          puStack_e8 = puVar2;
          if (puVar2 < puRam20103af4) goto LAB_0c47517e;
          puStack_e8 = (uint *)((int)puVar2 -
                               (int)puRam20103af4 * ((uint)puVar2 / (uint)puRam20103af4));
          piVar8 = (int *)puRam20103af0[(int)puStack_e8];
          if (piVar8 != (int *)0x0) goto LAB_0c47518c;
LAB_0c476532:
          fVar20 = (float)(uRam20103afc + 1);
          if (-1 < (int)((uint)((float)puRam20103af4 * fRam20103b00 < fVar20) << 0x1f))
          goto LAB_0c476336;
LAB_0c4763a6:
          puVar18 = (uint *)((int)puRam20103af4 * 2);
          if (puRam20103af4 < (uint *)0x3) {
            fVar22 = (float)FPRoundInt(fVar20 / fRam20103b00,0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
            if (puVar14 < (uint *)((int)puVar18 + 1)) {
              puVar14 = (uint *)((int)puVar18 + 1);
            }
            puVar2 = (uint *)((int)puVar14 + -1);
            if (((uint)puVar2 & (uint)puVar14) == 0) goto LAB_0c476260;
LAB_0c4765da:
            puVar14 = (uint *)FUN_0c9b1a94(puVar14);
LAB_0c4763da:
            if (puRam20103af4 < puVar14) goto LAB_0c476260;
            if (puVar14 < puRam20103af4) goto LAB_0c4763e2;
            goto LAB_0c476326;
          }
          fVar22 = (float)FPRoundInt(fVar20 / fRam20103b00,0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar5 != (uint *)0x0) {
            puVar18 = (uint *)((int)puVar18 + 1);
          }
          puVar14 = puVar18;
          if (puVar18 < puVar2) {
            puVar14 = puVar2;
          }
          if (puVar14 != (uint *)0x1) {
            puVar2 = (uint *)((int)puVar14 + -1);
            if (((uint)puVar2 & (uint)puVar14) != 0) goto LAB_0c4765da;
            goto LAB_0c4763da;
          }
          puVar14 = (uint *)0x2;
LAB_0c4763e2:
          puVar5 = puRam20103af4;
          fVar22 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
          puVar9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          puVar18 = puVar14;
          if (((uint *)0x2 < puRam20103af4) &&
             (puVar2 = (uint *)((int)puRam20103af4 + -1), ((uint)puVar2 & (uint)puRam20103af4) == 0)
             ) {
            if ((uint *)0x1 < puVar9) {
              puVar2 = (uint *)(0x20 - LZCOUNT((int)puVar9 + -1));
              puVar9 = (uint *)(1 << ((uint)puVar2 & 0xff));
              if (puVar14 < puVar9) goto LAB_0c476666;
              goto LAB_0c47666c;
            }
            if (puVar9 <= puVar14) goto LAB_0c476418;
            puVar18 = (uint *)0x1;
LAB_0c476674:
            puVar14 = (uint *)FUN_0c9c1e5c((int)puVar18 * 4);
            puVar2 = puRam20103af0;
            bVar19 = puRam20103af0 != (uint *)0x0;
            puRam20103af0 = puVar14;
            if (bVar19) {
              FUN_0c9c1eac(puVar2,(int)puRam20103af4 << 2);
            }
            uVar17 = 0;
            puRam20103af4 = puVar18;
            *puRam20103af0 = 0;
            if (puVar18 == (uint *)0x1) {
              if (puRam20103af8 != (uint *)0x0) {
                puVar2 = (uint *)puRam20103af8[1];
LAB_0c476b78:
                puVar14 = puRam20103af8;
                puRam20103af0[(uint)puVar2 & uVar17] = 0x20103af8;
                uVar6 = (uint)puVar2 & uVar17;
                puVar2 = (uint *)*puVar14;
                while (puVar5 = puVar2, puVar5 != (uint *)0x0) {
                  uVar11 = puVar5[1] & uVar17;
                  if (uVar11 != uVar6) {
                    if (puRam20103af0[uVar11] == 0) {
                      puRam20103af0[uVar11] = (uint)puVar14;
                    }
                    else {
                      *puVar14 = *puVar5;
                      *puVar5 = *(uint *)puRam20103af0[uVar11];
                      *(uint **)puRam20103af0[uVar11] = puVar5;
                      uVar11 = uVar6;
                      puVar5 = puVar14;
                    }
                  }
                  uVar6 = uVar11;
                  puVar14 = puVar5;
                  puVar2 = (uint *)*puVar5;
                }
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam20103af0 + iVar4) = 0;
                puVar14 = puRam20103af8;
                iVar4 = iVar4 + 4;
              } while ((int)puVar18 * 4 != iVar4);
              if (puRam20103af8 != (uint *)0x0) {
                uVar17 = (int)puVar18 - 1;
                puVar2 = (uint *)puRam20103af8[1];
                if ((uVar17 & (uint)puVar18) == 0) goto LAB_0c476b78;
                if (puVar18 <= puVar2) {
                  puVar2 = (uint *)((int)puVar2 - (int)puVar18 * ((uint)puVar2 / (uint)puVar18));
                }
                puRam20103af0[(int)puVar2] = 0x20103af8;
LAB_0c4766e2:
                puVar9 = puVar14;
                puVar5 = puVar2;
                puVar14 = (uint *)*puVar9;
                if (puVar14 != (uint *)0x0) {
                  while( true ) {
                    puVar2 = (uint *)puVar14[1];
                    if (puVar18 <= puVar2) {
                      puVar2 = (uint *)((int)puVar2 - (int)puVar18 * ((uint)puVar2 / (uint)puVar18))
                      ;
                    }
                    if (puVar2 == puVar5) goto LAB_0c4766e2;
                    if (puRam20103af0[(int)puVar2] == 0) break;
                    *puVar9 = *puVar14;
                    *puVar14 = *(uint *)puRam20103af0[(int)puVar2];
                    *(uint **)puRam20103af0[(int)puVar2] = puVar14;
                    puVar14 = (uint *)*puVar9;
                    if (puVar14 == (uint *)0x0) goto LAB_0c476326;
                  }
                  puRam20103af0[(int)puVar2] = (uint)puVar9;
                  goto LAB_0c4766e2;
                }
              }
            }
            goto LAB_0c476326;
          }
          puVar9 = (uint *)FUN_0c9b1a94();
          if (puVar14 < puVar9) {
LAB_0c476666:
            puVar18 = puVar9;
            if (puVar5 <= puVar9) goto LAB_0c476326;
LAB_0c47666c:
            if (puVar18 < (uint *)0x40000000) goto LAB_0c476674;
            goto LAB_0c476bf6;
          }
LAB_0c476418:
          puVar9 = puRam20103af0;
          if (puVar14 != (uint *)0x0) goto LAB_0c47666c;
          if (puRam20103af0 == (uint *)0x0) {
            puVar18 = (uint *)0x0;
            puRam20103af0 = puVar14;
          }
          else {
            puRam20103af0 = puVar14;
            FUN_0c9c1eac(puVar9,(int)puRam20103af4 << 2);
            puVar18 = puRam20103af0;
          }
          uVar17 = 0xffffffff;
          puVar2 = (uint *)puVar16[1];
          puVar9 = (uint *)0x0;
          puRam20103af4 = puVar14;
LAB_0c47644c:
          puVar2 = (uint *)((uint)puVar2 & uVar17);
          puVar14 = (uint *)puVar18[(int)puVar2];
          puVar5 = (uint *)0x0;
          if (puVar14 == (uint *)0x0) goto LAB_0c47645c;
LAB_0c476352:
          *puVar16 = *puVar14;
          *puVar14 = (uint)puVar16;
        }
        uRam20103afc = uRam20103afc + 1;
        puVar18 = puStack_e8;
LAB_0c4751cc:
        puStack_e8 = puVar18;
        if (puVar7 == (uint *)0x0) goto LAB_0c475218;
        puVar15 = puVar15 + 7;
        puVar16 = puVar7;
      } while (puVar15 != &uStack_44);
      bVar1 = (byte)puVar7[5];
      puVar15 = (uint *)*puVar7;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(puVar7[7],puVar7[5] & 0xfffffffe);
          FUN_0c9c1eac(puVar7,0x24);
        }
        else {
          FUN_0c9c1eac(puVar7,0x24);
        }
        if (puVar15 == (uint *)0x0) break;
        bVar1 = (byte)puVar15[5];
        puVar7 = puVar15;
        puVar15 = (uint *)*puVar15;
      }
LAB_0c475218:
      puStack_f0 = &uStack_60;
      if (puStack_e4 == puStack_f0) {
joined_r0x0c47522a:
        if ((int)(uStack_70 << 0x1f) < 0) {
          puStack_f0 = &uStack_60;
          FUN_0c9c1eac(uStack_68,uStack_70 & 0xfffffffe);
        }
        else {
          puStack_f0 = &uStack_60;
        }
        if ((int)(uStack_8c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_84,uStack_8c & 0xfffffffe);
        }
        puVar15 = puRam20103b08;
        puVar7 = (uint *)0x0;
        uStack_db = uRam2cc1bf58;
        uStack_cf = uRam2cc1bf60;
        uStack_cd = uRam2cc1bf62;
        uStack_d9 = uRam2cc1bf5a;
        puStack_5c = (uint *)0xc47394d;
        uStack_e0 = CONCAT31((int3)uRam2cc1bf54,0xe);
        uStack_dc = (undefined1)((uint)uRam2cc1bf54 >> 0x18);
        uStack_d8 = uStack_d8 & 0xffffff00;
        uStack_60 = 0x25;
        iStack_58 = 0xc473f21;
        uStack_48 = 2;
        uStack_bc = CONCAT13(uRam2cc1bf5a,CONCAT21(uRam2cc1bf58,uStack_dc));
        uStack_c0 = uStack_e0;
        uStack_b8 = uStack_d8;
        uStack_54 = uStack_e0;
        uStack_50 = uStack_bc;
        uStack_4c = uStack_d8;
        uStack_cc = uStack_cc & 0xffffff00;
        uStack_d4 = CONCAT31((int3)uRam2cc1bf5c,0xe);
        uStack_d0 = (undefined1)((uint)uRam2cc1bf5c >> 0x18);
        uStack_a4 = CONCAT13(uRam2cc1bf62,CONCAT21(uRam2cc1bf60,uStack_d0));
        puVar5 = (uint *)0x20103b04;
        uStack_a8 = uStack_d4;
        uStack_a0 = uStack_cc;
        uStack_40 = 0xc4739a5;
        uStack_3c = 0xc473ec5;
        uStack_44 = 0xb;
        uStack_2c = 2;
        uStack_38 = uStack_d4;
        uStack_34 = uStack_a4;
        uStack_30 = uStack_cc;
        if (puRam20103b08 != (uint *)0x0) {
          do {
            puRam20103b04[(int)puVar7] = 0;
            puVar16 = puRam20103b0c;
            puVar7 = (uint *)((int)puVar7 + 1);
          } while (puVar15 != puVar7);
          puRam20103b0c = (uint *)0x0;
          uRam20103b10 = 0;
          if (puVar16 != (uint *)0x0) {
            puVar15 = &uStack_44;
            do {
              puVar2 = puVar16 + 2;
              puVar16[2] = puVar15[-7];
              puVar16[3] = puVar15[-6];
              puVar16[4] = puVar15[-5];
              puStack_ec = puVar15;
              FUN_0c9c2ef4(puVar16 + 5,puVar15 + -4);
              puVar7 = (uint *)*puVar2;
              *(char *)(puVar16 + 8) = (char)puVar15[-1];
              puVar14 = (uint *)*puVar16;
              puVar16[1] = (uint)puVar7;
              if (puRam20103b08 == (uint *)0x0) {
                fVar22 = (float)FPRoundInt((float)(uRam20103b10 + 1) / fRam20103b14,0x20,1,0);
                puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
                if (puVar18 < (uint *)0x2) {
                  puVar7 = (uint *)FUN_0c9c1e5c(8);
                  if (puRam20103b04 != (uint *)0x0) {
                    puVar18 = (uint *)0x2;
                    puVar2 = puRam20103b04;
                    puRam20103b04 = puVar7;
                    goto LAB_0c476148;
                  }
                  puRam20103b04 = puVar7;
                  *puVar7 = 0;
                  puVar18 = (uint *)0x2;
                  puRam20103b08 = (uint *)0x2;
                }
                else {
                  if (puVar18 == (uint *)0x0) {
                    puVar18 = (uint *)0x1;
                  }
                  puVar2 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar2 & (uint)puVar18) != 0) goto LAB_0c47660e;
LAB_0c476130:
                  puVar7 = puRam20103b08;
                  if ((uint *)0x3fffffff < puVar18) goto LAB_0c476bf6;
                  puVar7 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
                  bVar19 = puRam20103b04 != (uint *)0x0;
                  puVar2 = puRam20103b04;
                  puRam20103b04 = puVar7;
                  if (bVar19) {
LAB_0c476148:
                    FUN_0c9c1eac(puVar2,(int)puRam20103b08 << 2);
                  }
                  puRam20103b08 = puVar18;
                  *puRam20103b04 = 0;
                  if (puVar18 == (uint *)0x1) {
                    if (puRam20103b0c != (uint *)0x0) {
                      uVar17 = 0;
                      puVar7 = (uint *)puRam20103b0c[1];
                      goto LAB_0c47673a;
                    }
                    goto LAB_0c4761ea;
                  }
                }
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)puRam20103b04 + iVar4) = 0;
                  puVar2 = puRam20103b0c;
                  iVar4 = iVar4 + 4;
                } while (iVar4 != (int)puVar18 * 4);
                if (puRam20103b0c != (uint *)0x0) {
                  uVar17 = (int)puVar18 - 1;
                  puVar7 = (uint *)puRam20103b0c[1];
                  if ((uVar17 & (uint)puVar18) != 0) {
                    if (puVar18 <= puVar7) {
                      puVar7 = (uint *)((int)puVar7 - (int)puVar18 * ((uint)puVar7 / (uint)puVar18))
                      ;
                    }
                    puRam20103b04[(int)puVar7] = 0x20103b0c;
                    puVar9 = (uint *)*puVar2;
joined_r0x0c4761a0:
                    if (puVar9 != (uint *)0x0) {
                      do {
                        puVar13 = puVar9;
                        puVar10 = (uint *)puVar13[1];
                        if (puVar18 <= puVar10) {
                          puVar10 = (uint *)((int)puVar10 -
                                            (int)puVar18 * ((uint)puVar10 / (uint)puVar18));
                        }
                        if (puVar10 != puVar7) {
                          if (puRam20103b04[(int)puVar10] != 0) goto code_r0x0c4761b0;
                          puRam20103b04[(int)puVar10] = (uint)puVar2;
                        }
                        puVar9 = (uint *)*puVar13;
                        puVar2 = puVar13;
                        puVar7 = puVar10;
                        if ((uint *)*puVar13 == (uint *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c4761ea;
                  }
LAB_0c47673a:
                  puVar2 = puRam20103b0c;
                  uVar6 = (uint)puVar7 & uVar17;
                  puRam20103b04[uVar6] = 0x20103b0c;
                  puVar7 = (uint *)*puVar2;
joined_r0x0c47674c:
                  if (puVar7 != (uint *)0x0) {
                    do {
                      puVar18 = puVar7;
                      uVar11 = puVar18[1] & uVar17;
                      if (uVar11 != uVar6) {
                        if (puRam20103b04[uVar11] != 0) goto code_r0x0c47676a;
                        puRam20103b04[uVar11] = (uint)puVar2;
                      }
                      puVar7 = (uint *)*puVar18;
                      puVar2 = puVar18;
                      uVar6 = uVar11;
                      if ((uint *)*puVar18 == (uint *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c4761ea;
              }
              puStack_e8 = (uint *)((int)puRam20103b08 + -1);
              puStack_e4 = (uint *)((uint)puRam20103b08 & (uint)puStack_e8);
              if (puStack_e4 == (uint *)0x0) {
                puVar18 = (uint *)((uint)puVar7 & (uint)puStack_e8);
                piVar8 = (int *)puRam20103b04[(int)puVar18];
                if (piVar8 != (int *)0x0) goto LAB_0c475436;
LAB_0c476578:
                fVar22 = (float)(uRam20103b10 + 1);
                if (-1 < (int)((uint)((float)puRam20103b08 * fRam20103b14 < fVar22) << 0x1f))
                goto LAB_0c4761fa;
LAB_0c475fa0:
                puVar7 = (uint *)((int)puRam20103b08 * 2);
                if (puRam20103b08 < (uint *)0x3) {
                  fVar22 = (float)FPRoundInt(fVar22 / fRam20103b14,0x20,1,0);
                  puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
                  if (puVar18 < (uint *)((int)puVar7 + 1)) {
                    puVar18 = (uint *)((int)puVar7 + 1);
                  }
                  puVar2 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar2 & (uint)puVar18) == 0) goto LAB_0c476130;
LAB_0c47660e:
                  puVar18 = (uint *)FUN_0c9b1a94(puVar18);
LAB_0c475fde:
                  if (puRam20103b08 < puVar18) goto LAB_0c476130;
                  if (puVar18 < puRam20103b08) goto LAB_0c475fe8;
                  goto LAB_0c4761ea;
                }
                fVar22 = (float)FPRoundInt(fVar22 / fRam20103b14,0x20,1,0);
                puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
                if (puStack_e4 != (uint *)0x0) {
                  puVar7 = (uint *)((int)puVar7 + 1);
                }
                puVar18 = puVar7;
                if (puVar7 < puVar2) {
                  puVar18 = puVar2;
                }
                if (puVar18 != (uint *)0x1) {
                  puVar2 = (uint *)((int)puVar18 + -1);
                  if (((uint)puVar2 & (uint)puVar18) != 0) goto LAB_0c47660e;
                  goto LAB_0c475fde;
                }
                puVar18 = (uint *)0x2;
LAB_0c475fe8:
                puVar7 = puRam20103b08;
                fVar22 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                puVar2 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
                if (((uint *)0x2 < puRam20103b08) &&
                   (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0)) {
                  if ((uint *)0x1 < puVar2) {
                    puStack_e4 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                    if (puVar18 < puStack_e4) goto LAB_0c476650;
                    goto LAB_0c476034;
                  }
                  if (puVar2 <= puVar18) goto LAB_0c476498;
                  puStack_e4 = (uint *)0x1;
LAB_0c47603e:
                  iVar4 = (int)puStack_e4 * 4;
                  puVar2 = (uint *)FUN_0c9c1e5c(iVar4);
                  puVar7 = puRam20103b04;
                  bVar19 = puRam20103b04 != (uint *)0x0;
                  puRam20103b04 = puVar2;
                  if (bVar19) {
                    FUN_0c9c1eac(puVar7,(int)puRam20103b08 << 2);
                  }
                  uVar17 = 0;
                  puRam20103b08 = puStack_e4;
                  *puRam20103b04 = 0;
                  if (puStack_e4 == (uint *)0x1) {
                    if (puRam20103b0c != (uint *)0x0) {
                      puVar2 = (uint *)puRam20103b0c[1];
LAB_0c476b0e:
                      puVar7 = puRam20103b0c;
                      puRam20103b04[(uint)puVar2 & uVar17] = 0x20103b0c;
                      uVar6 = (uint)puVar2 & uVar17;
                      puVar2 = (uint *)*puVar7;
                      while (puVar18 = puVar2, puVar18 != (uint *)0x0) {
                        uVar11 = puVar18[1] & uVar17;
                        if (uVar11 != uVar6) {
                          if (puRam20103b04[uVar11] == 0) {
                            puRam20103b04[uVar11] = (uint)puVar7;
                          }
                          else {
                            *puVar7 = *puVar18;
                            *puVar18 = *(uint *)puRam20103b04[uVar11];
                            *(uint **)puRam20103b04[uVar11] = puVar18;
                            puVar18 = puVar7;
                            uVar11 = uVar6;
                          }
                        }
                        uVar6 = uVar11;
                        puVar7 = puVar18;
                        puVar2 = (uint *)*puVar18;
                      }
                    }
                  }
                  else {
                    iVar12 = 4;
                    do {
                      *(undefined4 *)((int)puRam20103b04 + iVar12) = 0;
                      puVar7 = puRam20103b0c;
                      iVar12 = iVar12 + 4;
                    } while (iVar4 - iVar12 != 0);
                    if (puRam20103b0c != (uint *)0x0) {
                      puVar2 = (uint *)puRam20103b0c[1];
                      uVar17 = (int)puStack_e4 - 1;
                      if ((uVar17 & (uint)puStack_e4) == 0) goto LAB_0c476b0e;
                      if (puStack_e4 <= puVar2) {
                        puVar2 = (uint *)((int)puVar2 -
                                         (int)puStack_e4 * ((uint)puVar2 / (uint)puStack_e4));
                      }
                      puRam20103b04[(int)puVar2] = 0x20103b0c;
                      puVar18 = (uint *)*puVar7;
                      while (puVar9 = puVar18, puVar9 != (uint *)0x0) {
                        puVar13 = (uint *)puVar9[1];
                        if (puStack_e4 <= puVar13) {
                          puVar13 = (uint *)((int)puVar13 -
                                            (int)puStack_e4 * ((uint)puVar13 / (uint)puStack_e4));
                        }
                        if (puVar13 != puVar2) {
                          if (puRam20103b04[(int)puVar13] == 0) {
                            puRam20103b04[(int)puVar13] = (uint)puVar7;
                          }
                          else {
                            *puVar7 = *puVar9;
                            *puVar9 = *(uint *)puRam20103b04[(int)puVar13];
                            *(uint **)puRam20103b04[(int)puVar13] = puVar9;
                            puVar9 = puVar7;
                            puVar13 = puVar2;
                          }
                        }
                        puVar2 = puVar13;
                        puVar7 = puVar9;
                        puVar18 = (uint *)*puVar9;
                      }
                    }
                  }
LAB_0c4761ea:
                  puStack_e8 = (uint *)((int)puRam20103b08 + -1);
                  puStack_e4 = (uint *)((uint)puStack_e8 & (uint)puRam20103b08);
                  puVar7 = (uint *)puVar16[1];
                  goto LAB_0c4761fa;
                }
                puStack_e4 = (uint *)FUN_0c9b1a94();
                if (puVar18 < puStack_e4) {
LAB_0c476650:
                  puVar18 = puStack_e4;
                  if (puVar7 <= puStack_e4) goto LAB_0c4761ea;
LAB_0c476034:
                  puStack_e4 = puVar18;
                  puVar2 = puStack_e4;
                  if (puStack_e4 < (uint *)0x40000000) goto LAB_0c47603e;
                  goto LAB_0c476bf6;
                }
LAB_0c476498:
                puVar2 = puRam20103b04;
                if (puVar18 != (uint *)0x0) goto LAB_0c476034;
                if (puRam20103b04 == (uint *)0x0) {
                  puVar2 = (uint *)0x0;
                  puRam20103b04 = puVar18;
                }
                else {
                  puRam20103b04 = puVar18;
                  FUN_0c9c1eac(puVar2,(int)puRam20103b08 << 2);
                  puVar2 = puRam20103b04;
                }
                puVar9 = (uint *)0x0;
                puVar7 = (uint *)puVar16[1];
                puStack_e8 = (uint *)0xffffffff;
                puRam20103b08 = puVar18;
LAB_0c4764c8:
                puVar7 = (uint *)((uint)puVar7 & (uint)puStack_e8);
                puVar2 = (uint *)puVar2[(int)puVar7];
                puStack_e4 = (uint *)0x0;
                if (puVar2 == (uint *)0x0) goto LAB_0c4764da;
LAB_0c476216:
                *puVar16 = *puVar2;
                *puVar2 = (uint)puVar16;
              }
              else {
                puVar18 = puVar7;
                if (puRam20103b08 <= puVar7) {
                  puVar18 = (uint *)((int)puVar7 -
                                    (int)puRam20103b08 * ((uint)puVar7 / (uint)puRam20103b08));
                }
                piVar8 = (int *)puRam20103b04[(int)puVar18];
                if (piVar8 == (int *)0x0) goto LAB_0c476578;
LAB_0c475436:
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) goto LAB_0c476578;
                if (puStack_e4 == (uint *)0x0) {
                  do {
                    while (puVar7 != (uint *)piVar8[1]) {
                      if ((puVar18 != (uint *)((uint)puStack_e8 & (uint)piVar8[1])) ||
                         (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c475f78;
                    }
                    if (piVar8[2] == *puVar2) goto LAB_0c475474;
                    piVar8 = (int *)*piVar8;
                  } while (piVar8 != (int *)0x0);
                }
                else {
                  do {
                    puVar9 = (uint *)piVar8[1];
                    if (puVar7 == puVar9) {
                      if (*puVar2 == piVar8[2]) goto LAB_0c475474;
                    }
                    else {
                      if (puRam20103b08 <= puVar9) {
                        puVar9 = (uint *)((int)puVar9 -
                                         (int)puRam20103b08 * ((uint)puVar9 / (uint)puRam20103b08));
                      }
                      if (puVar18 != puVar9) break;
                    }
                    piVar8 = (int *)*piVar8;
                  } while (piVar8 != (int *)0x0);
                }
LAB_0c475f78:
                fVar22 = (float)(uRam20103b10 + 1);
                fVar20 = (float)puRam20103b08 * fRam20103b14;
                if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20)))
                goto LAB_0c475fa0;
                puStack_e4 = (uint *)((uint)puRam20103b08 & (uint)puStack_e8);
LAB_0c4761fa:
                puVar2 = puRam20103b04;
                puVar9 = puRam20103b08;
                if (puStack_e4 == (uint *)0x0) goto LAB_0c4764c8;
                if (puRam20103b08 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 -
                                   (int)puRam20103b08 * ((uint)puVar7 / (uint)puRam20103b08));
                }
                puVar2 = (uint *)puRam20103b04[(int)puVar7];
                if (puVar2 != (uint *)0x0) goto LAB_0c476216;
LAB_0c4764da:
                *puVar16 = (uint)puRam20103b0c;
                puRam20103b0c = puVar16;
                puRam20103b04[(int)puVar7] = 0x20103b0c;
                if (*puVar16 != 0) {
                  puVar7 = *(uint **)(*puVar16 + 4);
                  if (puStack_e4 == (uint *)0x0) {
                    puVar7 = (uint *)((uint)puVar7 & (uint)puStack_e8);
                  }
                  else if (puVar9 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar9 * ((uint)puVar7 / (uint)puVar9));
                  }
                  puRam20103b04[(int)puVar7] = (uint)puVar16;
                }
              }
              uRam20103b10 = uRam20103b10 + 1;
LAB_0c475474:
              if (puVar14 == (uint *)0x0) goto LAB_0c4754c0;
              puVar15 = puVar15 + 7;
              puVar16 = puVar14;
            } while (puVar15 != (uint *)&stack0xfffffff4);
            bVar1 = (byte)puVar14[5];
            puVar15 = puVar14;
            puVar7 = (uint *)*puVar14;
            while( true ) {
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c9c1eac(puVar15[7],puVar15[5] & 0xfffffffe);
                FUN_0c9c1eac(puVar15,0x24);
              }
              else {
                FUN_0c9c1eac(puVar15,0x24);
              }
              if (puVar7 == (uint *)0x0) break;
              bVar1 = (byte)puVar7[5];
              puVar15 = puVar7;
              puVar7 = (uint *)*puVar7;
            }
LAB_0c4754c0:
            if (puStack_ec == &uStack_28) {
LAB_0c4754cc:
              if ((int)(uStack_38 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
              }
              if ((int)(uStack_54 << 0x1f) < 0) {
                FUN_0c9c1eac(uStack_4c,uStack_54 & 0xfffffffe);
              }
              puVar16 = puRam20103aec;
              puVar15 = puRam20103ae8;
              puVar5 = (uint *)0x20103ae4;
              if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                if (puRam20103ae8 < (uint *)0xb) {
                  uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam20103ae8 << 1));
                  iVar4 = (int)&uStack_60 + 1;
                }
                else {
                  puVar2 = (uint *)(uRam20103ae4 & 0xff);
                  puVar7 = puRam20103ae8;
                  if ((uint *)0xffffffef < puRam20103ae8) goto LAB_0c476bf6;
                  puVar7 = puRam20103ae8 + 4;
                  iVar4 = FUN_0c9c1e5c((uint)puVar7 & 0xfffffff0);
                  uStack_60 = (uint)puVar7 & 0xfffffff0 | 1;
                  puStack_5c = puVar15;
                  iStack_58 = iVar4;
                }
                func_0x0c595c58(iVar4,puVar16,(int)puVar15 + 1);
              }
              else {
                *puStack_f0 = uRam20103ae4;
                puStack_f0[1] = (uint)puRam20103ae8;
                puStack_f0[2] = (uint)puRam20103aec;
              }
              uVar3 = FUN_0c439b3c();
              FUN_0c473fd4(puStack_f0,0x20103af0,uVar3);
              if ((int)(uStack_60 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_58,uStack_60 & 0xfffffffe);
              }
              puVar16 = puRam20103aec;
              puVar15 = puRam20103ae8;
              if ((int)(uRam20103ae4 & 0xff) << 0x1f < 0) {
                if (puRam20103ae8 < (uint *)0xb) {
                  uStack_60 = CONCAT31(uStack_60._1_3_,(char)((int)puRam20103ae8 << 1));
                  iVar4 = (int)&uStack_60 + 1;
                }
                else {
                  puVar2 = (uint *)(uRam20103ae4 & 0xff);
                  puVar7 = puRam20103ae8;
                  puVar14 = puRam20103aec;
                  if ((uint *)0xffffffef < puRam20103ae8) {
LAB_0c476bf6:
                    uVar3 = 0xc476bfb;
                    FUN_0ca47fd4();
                    puRam20103b08 = (uint *)0x0;
                    puRam20103b0c = (uint *)0x0;
                    puRam20103b04 = (uint *)0x0;
                    fRam20103b14 = 1.0;
                    uRam20103b10 = 0;
                    FUN_0ca41f00(0x20103b04,0xc473895,0x200ee6fc,puVar2 + -3,puVar2 + -3,puVar5,
                                 puVar7,puVar14,&puStack_f8,uVar3);
                    puRam20103af0 = (uint *)0x0;
                    puRam20103af4 = (uint *)0x0;
                    puRam20103af8 = (uint *)0x0;
                    uRam20103afc = 0;
                    fRam20103b00 = 1.0;
                    FUN_0ca41f00(0x20103af0,0xc4738f1,0x200ee6fc);
                    FUN_0c9c21e8(0x20103ae4,0x2cbdfac0,6);
                    return 0;
                  }
                  puVar7 = puRam20103ae8 + 4;
                  iVar4 = FUN_0c9c1e5c((uint)puVar7 & 0xfffffff0);
                  uStack_60 = (uint)puVar7 & 0xfffffff0 | 1;
                  puStack_5c = puVar15;
                  iStack_58 = iVar4;
                }
                func_0x0c595c58(iVar4,puVar16,(int)puVar15 + 1);
              }
              else {
                *puStack_f0 = uRam20103ae4;
                puStack_f0[1] = (uint)puRam20103ae8;
                puStack_f0[2] = (uint)puRam20103aec;
              }
              uVar3 = FUN_0c439b3c();
              uVar3 = FUN_0c474848(puStack_f0,0x20103b04,uVar3);
              if (-1 < (int)(uStack_60 << 0x1f)) {
                return uVar3;
              }
              uVar3 = FUN_0c9c1e9c(iStack_58,uStack_60 & 0xfffffffe);
              return uVar3;
            }
            goto LAB_0c475628;
          }
        }
        puStack_ec = puStack_f0;
LAB_0c475628:
        puVar15 = puStack_ec + 7;
        puVar14 = (uint *)*puStack_ec;
        puVar7 = puRam20103b08;
joined_r0x0c47563c:
        puVar16 = puVar7;
        puRam20103b08 = puVar7;
        puStack_e4 = puVar15;
        if (puVar7 != (uint *)0x0) {
          uVar17 = (int)puVar7 - 1;
          if (((uint)puVar7 & uVar17) == 0) {
            puVar2 = (uint *)((uint)puVar14 & uVar17);
          }
          else {
            puVar2 = puVar14;
            if (puVar7 <= puVar14) {
              puVar2 = (uint *)((int)puVar14 - (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
            }
          }
          puVar16 = (uint *)((int)puVar2 << 2);
          if (((int *)puRam20103b04[(int)puVar2] != (int *)0x0) &&
             (piVar8 = *(int **)puRam20103b04[(int)puVar2], piVar8 != (int *)0x0)) {
            if (((uint)puVar7 & uVar17) == 0) {
              do {
                if (puVar14 == (uint *)piVar8[1]) {
                  if (puVar14 == (uint *)piVar8[2]) goto joined_r0x0c475766;
                }
                else if (puVar2 != (uint *)((uint)piVar8[1] & uVar17)) break;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              do {
                puVar18 = (uint *)piVar8[1];
                if (puVar14 == puVar18) {
                  if (puVar14 == (uint *)piVar8[2]) goto joined_r0x0c475766;
                }
                else {
                  if (puVar7 <= puVar18) {
                    puVar18 = (uint *)((int)puVar18 - (int)puVar7 * ((uint)puVar18 / (uint)puVar7));
                  }
                  if (puVar2 != puVar18) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
          }
        }
        puVar18 = (uint *)FUN_0c9c1e5c(0x24);
        puVar2 = puVar18 + 2;
        if (puVar2 != (uint *)0x0) {
          uVar17 = puVar15[-6];
          puVar18[2] = puVar15[-7];
          uVar6 = puVar15[-5];
          puVar18[3] = uVar17;
          puVar18[4] = uVar6;
          if ((int)((uint)(byte)puVar15[-4] << 0x1f) < 0) {
            uVar17 = puVar15[-3];
            puStack_e8 = (uint *)puVar15[-2];
            if (uVar17 < 0xb) {
              *(char *)(puVar18 + 5) = (char)(uVar17 << 1);
              uVar6 = (int)puVar18 + 0x15;
              puStack_ec = puVar2;
            }
            else {
              puStack_f8 = puVar2;
              if (0xffffffef < uVar17) goto LAB_0c476bf6;
              puStack_ec = (uint *)(uVar17 + 0x10 & 0xfffffff0);
              uStack_f4 = uVar17;
              uVar6 = FUN_0c9c1e5c(puStack_ec);
              puStack_f8[4] = uStack_f4;
              puStack_f8[5] = uVar6;
              puStack_f8[3] = (uint)puStack_ec | 1;
              uVar17 = uStack_f4;
              puStack_ec = puStack_f8;
            }
            func_0x0c595c58(uVar6,puStack_e8,uVar17 + 1);
            puVar2 = puStack_ec;
          }
          else {
            uVar17 = puVar15[-3];
            uVar6 = puVar15[-2];
            puVar18[5] = puVar15[-4];
            puVar18[6] = uVar17;
            puVar18[7] = uVar6;
          }
          *(char *)(puVar2 + 6) = (char)puVar15[-1];
        }
        fVar22 = fRam20103b14;
        fVar21 = (float)(uRam20103b10 + 1);
        fVar20 = (float)puVar7 * fRam20103b14;
        puVar18[1] = (uint)puVar14;
        *puVar18 = 0;
        if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
          puVar2 = puRam20103b04;
          if (puVar7 == (uint *)0x0) {
            puVar16 = (uint *)0x1;
            goto LAB_0c475786;
          }
LAB_0c475718:
          puVar9 = *(uint **)((int)puVar2 + (int)puVar16);
          if (puVar9 != (uint *)0x0) goto LAB_0c475722;
LAB_0c475890:
          puVar9 = puVar18;
          *puVar18 = (uint)puRam20103b0c;
          puRam20103b0c = puVar9;
          *(undefined4 *)((int)puVar2 + (int)puVar16) = 0x20103b0c;
          if (*puVar18 != 0) {
            puVar16 = *(uint **)(*puVar18 + 4);
            if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
              puVar16 = (uint *)((uint)puVar16 & (int)puVar7 - 1U);
            }
            else if (puVar7 <= puVar16) {
              puVar16 = (uint *)((int)puVar16 - (int)puVar7 * ((uint)puVar16 / (uint)puVar7));
            }
            puRam20103b04[(int)puVar16] = (uint)puVar18;
          }
        }
        else {
          puVar16 = (uint *)((int)puVar7 * 2);
          if (puVar7 < (uint *)0x3) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
          else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
            puVar16 = (uint *)((int)puVar16 + 1);
          }
LAB_0c475786:
          fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
          puVar9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (puVar9 < puVar16) {
            puVar9 = puVar16;
          }
          if (puVar9 == (uint *)0x1) {
            if ((uint *)0x1 < puRam20103b08) {
              puVar9 = (uint *)0x2;
              goto LAB_0c475a36;
            }
            puVar7 = (uint *)FUN_0c9c1e5c(8);
            if (puRam20103b04 != (uint *)0x0) {
              puVar9 = (uint *)0x2;
              puVar16 = puRam20103b04;
              puRam20103b04 = puVar7;
              goto LAB_0c4757ce;
            }
            puRam20103b04 = puVar7;
            *puVar7 = 0;
            puVar9 = (uint *)0x2;
            puRam20103b08 = (uint *)0x2;
LAB_0c4757e8:
            iVar4 = 4;
            do {
              *(undefined4 *)((int)puRam20103b04 + iVar4) = 0;
              puVar7 = puRam20103b0c;
              iVar4 = iVar4 + 4;
            } while ((int)puVar9 * 4 != iVar4);
            if (puRam20103b0c != (uint *)0x0) {
              uVar17 = (int)puVar9 - 1;
              puVar16 = (uint *)puRam20103b0c[1];
              if ((uVar17 & (uint)puVar9) != 0) {
                if (puVar9 <= puVar16) {
                  puVar16 = (uint *)((int)puVar16 - (int)puVar9 * ((uint)puVar16 / (uint)puVar9));
                }
                puRam20103b04[(int)puVar16] = 0x20103b0c;
                puVar2 = (uint *)*puVar7;
joined_r0x0c475820:
                if (puVar2 != (uint *)0x0) {
                  do {
                    puVar13 = puVar2;
                    puVar10 = (uint *)puVar13[1];
                    if (puVar9 <= puVar10) {
                      puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9)
                                        );
                    }
                    if (puVar10 != puVar16) {
                      if (puRam20103b04[(int)puVar10] != 0) goto code_r0x0c475830;
                      puRam20103b04[(int)puVar10] = (uint)puVar7;
                    }
                    puVar2 = (uint *)*puVar13;
                    puVar7 = puVar13;
                    puVar16 = puVar10;
                    if ((uint *)*puVar13 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c47586a;
              }
LAB_0c475dce:
              puVar7 = puRam20103b0c;
              puRam20103b04[(uint)puVar16 & uVar17] = 0x20103b0c;
              uVar6 = (uint)puVar16 & uVar17;
              puVar16 = (uint *)*puVar7;
              while (puVar2 = puVar16, puVar2 != (uint *)0x0) {
                uVar11 = puVar2[1] & uVar17;
                if (uVar11 != uVar6) {
                  if (puRam20103b04[uVar11] == 0) {
                    puRam20103b04[uVar11] = (uint)puVar7;
                  }
                  else {
                    *puVar7 = *puVar2;
                    *puVar2 = *(uint *)puRam20103b04[uVar11];
                    *(uint **)puRam20103b04[uVar11] = puVar2;
                    puVar2 = puVar7;
                    uVar11 = uVar6;
                  }
                }
                uVar6 = uVar11;
                puVar7 = puVar2;
                puVar16 = (uint *)*puVar2;
              }
            }
          }
          else {
            puVar2 = (uint *)((int)puVar9 + -1);
            if (((uint)puVar2 & (uint)puVar9) != 0) {
              puVar9 = (uint *)FUN_0c9b1a94(puVar9);
            }
            if (puRam20103b08 < puVar9) {
              puVar7 = puRam20103b08;
              if ((uint *)0x3fffffff < puVar9) goto LAB_0c476bf6;
              puVar7 = (uint *)FUN_0c9c1e5c((int)puVar9 << 2);
              bVar19 = puRam20103b04 != (uint *)0x0;
              puVar16 = puRam20103b04;
              puRam20103b04 = puVar7;
              if (bVar19) {
LAB_0c4757ce:
                FUN_0c9c1eac(puVar16,(int)puRam20103b08 << 2);
              }
              puRam20103b08 = puVar9;
              *puRam20103b04 = 0;
              if (puVar9 != (uint *)0x1) goto LAB_0c4757e8;
              if (puRam20103b0c != (uint *)0x0) {
                uVar17 = 0;
                puVar16 = (uint *)puRam20103b0c[1];
                goto LAB_0c475dce;
              }
            }
            else {
LAB_0c475a36:
              puVar7 = puRam20103b08;
              if (puVar9 < puRam20103b08) {
                fVar22 = (float)FPRoundInt((float)uRam20103b10 / fRam20103b14,0x20,1,0);
                puVar16 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
                if ((puRam20103b08 < (uint *)0x3) ||
                   (((int)puRam20103b08 - 1U & (uint)puRam20103b08) != 0)) {
                  puVar16 = (uint *)FUN_0c9b1a94();
                  if (puVar9 < puVar16) {
LAB_0c475b52:
                    puVar9 = puVar16;
                    if (puVar7 <= puVar16) goto LAB_0c47586a;
                  }
                  else {
LAB_0c475f14:
                    puVar16 = puRam20103b04;
                    if (puVar9 == (uint *)0x0) {
                      if (puRam20103b04 == (uint *)0x0) {
                        puVar2 = (uint *)0x0;
                        puRam20103b04 = puVar9;
                      }
                      else {
                        puRam20103b04 = puVar9;
                        FUN_0c9c1eac(puVar16,(int)puRam20103b08 << 2);
                        puVar2 = puRam20103b04;
                      }
                      puVar7 = (uint *)0x0;
                      puVar16 = (uint *)((int)puVar14 << 2);
                      puRam20103b08 = puVar9;
                      goto LAB_0c475718;
                    }
                  }
LAB_0c475a7c:
                  puVar2 = puVar9;
                  if ((uint *)0x3fffffff < puVar9) goto LAB_0c476bf6;
                }
                else {
                  if ((uint *)0x1 < puVar16) {
                    puVar16 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff));
                    if (puVar9 < puVar16) goto LAB_0c475b52;
                    goto LAB_0c475a7c;
                  }
                  if (puVar16 <= puVar9) goto LAB_0c475f14;
                  puVar9 = (uint *)0x1;
                }
                puStack_e8 = puVar9;
                puVar16 = (uint *)FUN_0c9c1e5c((int)puVar9 * 4);
                puVar7 = puRam20103b04;
                bVar19 = puRam20103b04 != (uint *)0x0;
                puRam20103b04 = puVar16;
                if (bVar19) {
                  FUN_0c9c1eac(puVar7,(int)puRam20103b08 << 2);
                }
                puRam20103b08 = puStack_e8;
                *puRam20103b04 = 0;
                if (puStack_e8 == (uint *)0x1) {
                  if (puRam20103b0c != (uint *)0x0) {
                    uVar17 = 0;
                    puVar7 = (uint *)puRam20103b0c[1];
                    goto LAB_0c476a8c;
                  }
                }
                else {
                  iVar4 = 4;
                  do {
                    *(undefined4 *)((int)puRam20103b04 + iVar4) = 0;
                    puVar16 = puRam20103b0c;
                    iVar4 = iVar4 + 4;
                  } while ((int)puVar9 * 4 - iVar4 != 0);
                  if (puRam20103b0c != (uint *)0x0) {
                    uVar17 = (int)puStack_e8 - 1;
                    puVar7 = (uint *)puRam20103b0c[1];
                    if ((uVar17 & (uint)puStack_e8) != 0) {
                      if (puStack_e8 <= puVar7) {
                        puVar7 = (uint *)((int)puVar7 -
                                         (int)puStack_e8 * ((uint)puVar7 / (uint)puStack_e8));
                      }
                      puRam20103b04[(int)puVar7] = 0x20103b0c;
                      puVar2 = (uint *)*puVar16;
joined_r0x0c475af2:
                      if (puVar2 != (uint *)0x0) {
                        do {
                          puVar9 = (uint *)puVar2[1];
                          if (puStack_e8 <= puVar9) {
                            puVar9 = (uint *)((int)puVar9 -
                                             (int)puStack_e8 * ((uint)puVar9 / (uint)puStack_e8));
                          }
                          if (puVar9 != puVar7) {
                            if (puRam20103b04[(int)puVar9] != 0) goto code_r0x0c475b0c;
                            puRam20103b04[(int)puVar9] = (uint)puVar16;
                          }
                          puVar13 = (uint *)*puVar2;
                          puVar16 = puVar2;
                          puVar2 = puVar13;
                          puVar7 = puVar9;
                          if (puVar13 == (uint *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c47586a;
                    }
LAB_0c476a8c:
                    puVar16 = puRam20103b0c;
                    puRam20103b04[uVar17 & (uint)puVar7] = 0x20103b0c;
                    uVar6 = uVar17 & (uint)puVar7;
                    puVar7 = (uint *)*puVar16;
                    while (puVar2 = puVar7, puVar2 != (uint *)0x0) {
                      uVar11 = uVar17 & puVar2[1];
                      if (uVar11 != uVar6) {
                        if (puRam20103b04[uVar11] == 0) {
                          puRam20103b04[uVar11] = (uint)puVar16;
                        }
                        else {
                          *puVar16 = *puVar2;
                          *puVar2 = *(uint *)puRam20103b04[uVar11];
                          *(uint **)puRam20103b04[uVar11] = puVar2;
                          puVar2 = puVar16;
                          uVar11 = uVar6;
                        }
                      }
                      uVar6 = uVar11;
                      puVar16 = puVar2;
                      puVar7 = (uint *)*puVar2;
                    }
                  }
                }
              }
            }
          }
LAB_0c47586a:
          puVar7 = puRam20103b08;
          puVar2 = puRam20103b04;
          if (((int)puRam20103b08 - 1U & (uint)puRam20103b08) == 0) {
            puVar14 = (uint *)((uint)puVar14 & (int)puRam20103b08 - 1U);
LAB_0c475a24:
            puVar16 = (uint *)((int)puVar14 << 2);
            goto LAB_0c475718;
          }
          if (puVar14 < puRam20103b08) goto LAB_0c475a24;
          iVar4 = (int)puVar14 - (int)puRam20103b08 * ((uint)puVar14 / (uint)puRam20103b08);
          puVar16 = (uint *)(iVar4 * 4);
          puVar9 = (uint *)puRam20103b04[iVar4];
          if (puVar9 == (uint *)0x0) goto LAB_0c475890;
LAB_0c475722:
          *puVar18 = *puVar9;
          *puVar9 = (uint)puVar18;
        }
        uRam20103b10 = uRam20103b10 + 1;
        if (puStack_e4 != &uStack_28) goto LAB_0c475694;
        goto LAB_0c4754cc;
      }
      goto LAB_0c475258;
    }
  }
  puStack_e4 = &uStack_98;
LAB_0c475258:
  puVar15 = puStack_e4 + 7;
LAB_0c47525e:
  do {
    puVar5 = puRam20103af4;
    puVar7 = (uint *)puVar15[-7];
    if (puRam20103af4 == (uint *)0x0) {
      iVar4 = 0;
    }
    else {
      uVar17 = (int)puRam20103af4 - 1;
      if (((uint)puRam20103af4 & uVar17) == 0) {
        puVar16 = (uint *)((uint)puVar7 & uVar17);
      }
      else {
        puVar16 = puVar7;
        if (puRam20103af4 <= puVar7) {
          puVar16 = (uint *)((int)puVar7 - (int)puRam20103af4 * ((uint)puVar7 / (uint)puRam20103af4)
                            );
        }
      }
      iVar4 = (int)puVar16 << 2;
      if (((int *)puRam20103af0[(int)puVar16] != (int *)0x0) &&
         (piVar8 = *(int **)puRam20103af0[(int)puVar16], piVar8 != (int *)0x0)) {
        if (((uint)puRam20103af4 & uVar17) == 0) {
          do {
            while (puVar7 != (uint *)piVar8[1]) {
              if ((puVar16 != (uint *)((uint)piVar8[1] & uVar17)) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c47555c;
            }
            if (puVar7 == (uint *)piVar8[2]) goto LAB_0c4752dc;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            puVar2 = (uint *)piVar8[1];
            if (puVar7 == puVar2) {
              if (puVar7 == (uint *)piVar8[2]) goto LAB_0c4752dc;
            }
            else {
              if (puRam20103af4 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 -
                                 (int)puRam20103af4 * ((uint)puVar2 / (uint)puRam20103af4));
              }
              if (puVar16 != puVar2) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c47555c:
    puVar14 = (uint *)FUN_0c9c1e5c(0x24);
    puVar2 = puVar14 + 2;
    if (puVar2 != (uint *)0x0) {
      uVar17 = puVar15[-5];
      puVar14[2] = puVar15[-7];
      puVar14[4] = uVar17;
      uVar17 = puVar15[-4];
      puVar14[3] = puVar15[-6];
      if ((int)((uint)(byte)uVar17 << 0x1f) < 0) {
        puVar16 = (uint *)puVar15[-3];
        puStack_e4 = (uint *)puVar15[-2];
        if (puVar16 < (uint *)0xb) {
          *(char *)(puVar14 + 5) = (char)((int)puVar16 << 1);
          uVar17 = (int)puVar14 + 0x15;
          puStack_e8 = puVar2;
        }
        else {
          puStack_f0 = puVar2;
          if ((uint *)0xffffffef < puVar16) goto LAB_0c476bf6;
          puStack_e8 = (uint *)((uint)(puVar16 + 4) & 0xfffffff0);
          puStack_ec = puVar16;
          uVar17 = FUN_0c9c1e5c(puStack_e8);
          puStack_f0[4] = (uint)puStack_ec;
          puStack_f0[5] = uVar17;
          puStack_f0[3] = (uint)puStack_e8 | 1;
          puVar16 = puStack_ec;
          puStack_e8 = puStack_f0;
        }
        func_0x0c595c58(uVar17,puStack_e4,(int)puVar16 + 1);
        puVar2 = puStack_e8;
      }
      else {
        uVar17 = puVar15[-3];
        uVar6 = puVar15[-2];
        puVar14[5] = puVar15[-4];
        puVar14[6] = uVar17;
        puVar14[7] = uVar6;
      }
      *(char *)(puVar2 + 6) = (char)puVar15[-1];
    }
    fVar22 = fRam20103b00;
    fVar21 = (float)(uRam20103afc + 1);
    fVar20 = (float)puVar5 * fRam20103b00;
    puVar14[1] = (uint)puVar7;
    *puVar14 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      puVar16 = puRam20103af0;
      if (puVar5 == (uint *)0x0) {
        puVar16 = (uint *)0x1;
        goto LAB_0c4758cc;
      }
LAB_0c4755d4:
      puVar7 = *(uint **)((int)puVar16 + iVar4);
      if (puVar7 != (uint *)0x0) goto LAB_0c4755de;
LAB_0c4759ec:
      puVar7 = puVar14;
      *puVar14 = (uint)puRam20103af8;
      puRam20103af8 = puVar7;
      *(undefined4 *)((int)puVar16 + iVar4) = 0x20103af8;
      if (*puVar14 != 0) {
        puVar7 = *(uint **)(*puVar14 + 4);
        if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (int)puVar5 - 1U);
        }
        else if (puVar5 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar5 * ((uint)puVar7 / (uint)puVar5));
        }
        puRam20103af0[(int)puVar7] = (uint)puVar14;
      }
    }
    else {
      puVar16 = (uint *)((int)puVar5 * 2);
      if (puVar5 < (uint *)0x3) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
      else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
        puVar16 = (uint *)((int)puVar16 + 1);
      }
LAB_0c4758cc:
      fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (puVar18 < puVar16) {
        puVar18 = puVar16;
      }
      if (puVar18 == (uint *)0x1) {
        if ((uint *)0x1 < puRam20103af4) {
          puVar18 = (uint *)0x2;
          goto LAB_0c475b66;
        }
        puVar16 = (uint *)FUN_0c9c1e5c(8);
        if (puRam20103af0 != (uint *)0x0) {
          puVar18 = (uint *)0x2;
          puVar2 = puRam20103af0;
          puRam20103af0 = puVar16;
          goto LAB_0c47591a;
        }
        puRam20103af0 = puVar16;
        *puVar16 = 0;
        puVar18 = (uint *)0x2;
        puRam20103af4 = (uint *)0x2;
LAB_0c475938:
        iVar4 = 4;
        do {
          *(undefined4 *)((int)puRam20103af0 + iVar4) = 0;
          puVar16 = puRam20103af8;
          iVar4 = iVar4 + 4;
        } while (iVar4 != (int)puVar18 * 4);
        if (puRam20103af8 != (uint *)0x0) {
          uVar17 = (int)puVar18 - 1;
          puVar2 = (uint *)puRam20103af8[1];
          if ((uVar17 & (uint)puVar18) != 0) {
            if (puVar18 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar18 * ((uint)puVar2 / (uint)puVar18));
            }
            puRam20103af0[(int)puVar2] = 0x20103af8;
            puVar5 = (uint *)*puVar16;
joined_r0x0c475976:
            if (puVar5 != (uint *)0x0) {
              do {
                puVar9 = (uint *)puVar5[1];
                if (puVar18 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar18 * ((uint)puVar9 / (uint)puVar18));
                }
                if (puVar9 != puVar2) {
                  if (puRam20103af0[(int)puVar9] != 0) goto code_r0x0c475988;
                  puRam20103af0[(int)puVar9] = (uint)puVar16;
                }
                puVar13 = (uint *)*puVar5;
                puVar2 = puVar9;
                puVar16 = puVar5;
                puVar5 = puVar13;
                if (puVar13 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c4759c8;
          }
LAB_0c475d5e:
          puVar16 = puRam20103af8;
          puRam20103af0[(uint)puVar2 & uVar17] = 0x20103af8;
          uVar6 = (uint)puVar2 & uVar17;
          puVar2 = (uint *)*puVar16;
          while (puVar5 = puVar2, puVar5 != (uint *)0x0) {
            uVar11 = puVar5[1] & uVar17;
            if (uVar11 != uVar6) {
              if (puRam20103af0[uVar11] == 0) {
                puRam20103af0[uVar11] = (uint)puVar16;
              }
              else {
                *puVar16 = *puVar5;
                *puVar5 = *(uint *)puRam20103af0[uVar11];
                *(uint **)puRam20103af0[uVar11] = puVar5;
                uVar11 = uVar6;
                puVar5 = puVar16;
              }
            }
            uVar6 = uVar11;
            puVar16 = puVar5;
            puVar2 = (uint *)*puVar5;
          }
        }
      }
      else {
        puVar2 = (uint *)((int)puVar18 + -1);
        if (((uint)puVar2 & (uint)puVar18) != 0) {
          puVar18 = (uint *)FUN_0c9b1a94(puVar18);
        }
        if (puRam20103af4 < puVar18) {
          puVar5 = puRam20103af4;
          if ((uint *)0x3fffffff < puVar18) goto LAB_0c476bf6;
          puVar16 = (uint *)FUN_0c9c1e5c((int)puVar18 << 2);
          bVar19 = puRam20103af0 != (uint *)0x0;
          puVar2 = puRam20103af0;
          puRam20103af0 = puVar16;
          if (bVar19) {
LAB_0c47591a:
            FUN_0c9c1eac(puVar2,(int)puRam20103af4 << 2);
          }
          puRam20103af4 = puVar18;
          *puRam20103af0 = 0;
          if (puVar18 != (uint *)0x1) goto LAB_0c475938;
          if (puRam20103af8 != (uint *)0x0) {
            uVar17 = 0;
            puVar2 = (uint *)puRam20103af8[1];
            goto LAB_0c475d5e;
          }
        }
        else {
LAB_0c475b66:
          puVar2 = puVar18;
          puVar5 = puRam20103af4;
          if (puVar2 < puRam20103af4) {
            fVar22 = (float)FPRoundInt((float)uRam20103afc / fRam20103b00,0x20,1,0);
            puVar16 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
            if ((puRam20103af4 < (uint *)0x3) ||
               (((int)puRam20103af4 - 1U & (uint)puRam20103af4) != 0)) {
              puVar16 = (uint *)FUN_0c9b1a94();
              if (puVar2 < puVar16) {
LAB_0c475c94:
                puVar2 = puVar16;
                if (puVar5 <= puVar16) goto LAB_0c4759c8;
              }
              else {
LAB_0c475ed8:
                puVar16 = puRam20103af0;
                if (puVar2 == (uint *)0x0) {
                  if (puRam20103af0 == (uint *)0x0) {
                    puVar16 = (uint *)0x0;
                    puRam20103af0 = puVar2;
                  }
                  else {
                    puRam20103af0 = puVar2;
                    FUN_0c9c1eac(puVar16,(int)puRam20103af4 << 2);
                    puVar16 = puRam20103af0;
                  }
                  puVar5 = (uint *)0x0;
                  iVar4 = (int)puVar7 << 2;
                  puRam20103af4 = puVar2;
                  goto LAB_0c4755d4;
                }
              }
LAB_0c475bac:
              if ((uint *)0x3fffffff < puVar2) goto LAB_0c476bf6;
            }
            else {
              if ((uint *)0x1 < puVar16) {
                puVar16 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar16 + -1) & 0xff));
                if (puVar2 < puVar16) goto LAB_0c475c94;
                goto LAB_0c475bac;
              }
              if (puVar16 <= puVar2) goto LAB_0c475ed8;
              puVar2 = (uint *)0x1;
            }
            puStack_e4 = puVar2;
            puVar5 = (uint *)FUN_0c9c1e5c((int)puVar2 * 4);
            puVar16 = puRam20103af0;
            bVar19 = puRam20103af0 != (uint *)0x0;
            puRam20103af0 = puVar5;
            if (bVar19) {
              FUN_0c9c1eac(puVar16,(int)puRam20103af4 << 2);
            }
            uVar17 = 0;
            puRam20103af4 = puStack_e4;
            *puRam20103af0 = 0;
            if (puStack_e4 == (uint *)0x1) {
              if (puRam20103af8 != (uint *)0x0) {
                puVar16 = (uint *)puRam20103af8[1];
                goto LAB_0c476a1a;
              }
            }
            else {
              iVar4 = 4;
              do {
                *(undefined4 *)((int)puRam20103af0 + iVar4) = 0;
                puVar5 = puRam20103af8;
                iVar4 = iVar4 + 4;
              } while ((int)puVar2 * 4 - iVar4 != 0);
              if (puRam20103af8 != (uint *)0x0) {
                uVar17 = (int)puStack_e4 - 1;
                puVar16 = (uint *)puRam20103af8[1];
                if ((uVar17 & (uint)puStack_e4) != 0) {
                  if (puStack_e4 <= puVar16) {
                    puVar16 = (uint *)((int)puVar16 -
                                      (int)puStack_e4 * ((uint)puVar16 / (uint)puStack_e4));
                  }
                  puRam20103af0[(int)puVar16] = 0x20103af8;
                  puVar2 = (uint *)*puVar5;
joined_r0x0c475c30:
                  if (puVar2 != (uint *)0x0) {
                    do {
                      puVar18 = (uint *)puVar2[1];
                      if (puStack_e4 <= puVar18) {
                        puVar18 = (uint *)((int)puVar18 -
                                          (int)puStack_e4 * ((uint)puVar18 / (uint)puStack_e4));
                      }
                      if (puVar18 != puVar16) {
                        if (puRam20103af0[(int)puVar18] != 0) goto code_r0x0c475c48;
                        puRam20103af0[(int)puVar18] = (uint)puVar5;
                      }
                      puVar9 = (uint *)*puVar2;
                      puVar5 = puVar2;
                      puVar2 = puVar9;
                      puVar16 = puVar18;
                      if (puVar9 == (uint *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c4759c8;
                }
LAB_0c476a1a:
                puVar2 = puRam20103af8;
                puRam20103af0[(uint)puVar16 & uVar17] = 0x20103af8;
                uVar6 = (uint)puVar16 & uVar17;
                puVar16 = (uint *)*puVar2;
                while (puVar5 = puVar16, puVar5 != (uint *)0x0) {
                  uVar11 = puVar5[1] & uVar17;
                  if (uVar11 != uVar6) {
                    if (puRam20103af0[uVar11] == 0) {
                      puRam20103af0[uVar11] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar5;
                      *puVar5 = *(uint *)puRam20103af0[uVar11];
                      *(uint **)puRam20103af0[uVar11] = puVar5;
                      puVar5 = puVar2;
                      uVar11 = uVar6;
                    }
                  }
                  uVar6 = uVar11;
                  puVar2 = puVar5;
                  puVar16 = (uint *)*puVar5;
                }
              }
            }
          }
        }
      }
LAB_0c4759c8:
      puVar5 = puRam20103af4;
      puVar16 = puRam20103af0;
      if (((int)puRam20103af4 - 1U & (uint)puRam20103af4) == 0) {
        puVar7 = (uint *)((uint)puVar7 & (int)puRam20103af4 - 1U);
LAB_0c475a1c:
        iVar4 = (int)puVar7 << 2;
        goto LAB_0c4755d4;
      }
      if (puVar7 < puRam20103af4) goto LAB_0c475a1c;
      iVar12 = (int)puVar7 - (int)puRam20103af4 * ((uint)puVar7 / (uint)puRam20103af4);
      iVar4 = iVar12 * 4;
      puVar7 = (uint *)puRam20103af0[iVar12];
      if (puVar7 == (uint *)0x0) goto LAB_0c4759ec;
LAB_0c4755de:
      *puVar14 = *puVar7;
      *puVar7 = (uint)puVar14;
    }
    uRam20103afc = uRam20103afc + 1;
    bVar19 = puVar15 != &uStack_60;
    puVar15 = puVar15 + 7;
  } while (bVar19);
  goto joined_r0x0c47522a;
code_r0x0c4762e6:
  *puVar2 = *puVar18;
  *puVar18 = *(uint *)puRam20103af0[(int)puVar9];
  *(uint **)puRam20103af0[(int)puVar9] = puVar18;
  puVar18 = (uint *)*puVar2;
  goto joined_r0x0c4762d4;
LAB_0c4752dc:
  bVar19 = puVar15 == &uStack_60;
  puVar15 = puVar15 + 7;
  if (bVar19) goto joined_r0x0c47522a;
  goto LAB_0c47525e;
code_r0x0c475c48:
  *puVar5 = *puVar2;
  *puVar2 = *(uint *)puRam20103af0[(int)puVar18];
  *(uint **)puRam20103af0[(int)puVar18] = puVar2;
  puVar2 = (uint *)*puVar5;
  goto joined_r0x0c475c30;
code_r0x0c475988:
  *puVar16 = *puVar5;
  *puVar5 = *(uint *)puRam20103af0[(int)puVar9];
  *(uint **)puRam20103af0[(int)puVar9] = puVar5;
  puVar5 = (uint *)*puVar16;
  goto joined_r0x0c475976;
code_r0x0c4761b0:
  *puVar2 = *puVar13;
  *puVar13 = *(uint *)puRam20103b04[(int)puVar10];
  *(uint **)puRam20103b04[(int)puVar10] = puVar13;
  puVar9 = (uint *)*puVar2;
  goto joined_r0x0c4761a0;
code_r0x0c47676a:
  *puVar2 = *puVar18;
  *puVar18 = *(uint *)puRam20103b04[uVar11];
  *(uint **)puRam20103b04[uVar11] = puVar18;
  puVar7 = (uint *)*puVar2;
  goto joined_r0x0c47674c;
joined_r0x0c475766:
  if (puVar15 == &uStack_28) goto LAB_0c4754cc;
LAB_0c475694:
  puVar15 = puVar15 + 7;
  puVar14 = (uint *)puVar15[-7];
  puVar7 = puRam20103b08;
  goto joined_r0x0c47563c;
code_r0x0c475830:
  *puVar7 = *puVar13;
  *puVar13 = *(uint *)puRam20103b04[(int)puVar10];
  *(uint **)puRam20103b04[(int)puVar10] = puVar13;
  puVar2 = (uint *)*puVar7;
  goto joined_r0x0c475820;
code_r0x0c475b0c:
  *puVar16 = *puVar2;
  *puVar2 = *(uint *)puRam20103b04[(int)puVar9];
  *(uint **)puRam20103b04[(int)puVar9] = puVar2;
  puVar2 = (uint *)*puVar16;
  goto joined_r0x0c475af2;
}


