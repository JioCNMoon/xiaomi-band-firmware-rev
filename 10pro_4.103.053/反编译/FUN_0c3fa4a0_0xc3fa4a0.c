// FUN_0c3fa4a0 @ 0xc3fa4a0  (thumb)

undefined4 FUN_0c3fa4a0(void)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 *puStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 uStack_74;
  undefined4 uStack_70;
  uint uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_4;
  
  puVar8 = puRam2010359c;
  puVar11 = (undefined4 *)0x0;
  uStack_70 = 0x116;
  uStack_50 = 2;
  uStack_2c = 2;
  uStack_64 = 0xc3f8ed5;
  uStack_60 = 0;
  uStack_48 = 0xc3f8f19;
  uStack_44 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_6c = 0xc3f9199;
  uStack_4c = 0xce;
  iStack_68 = 0;
  uStack_5c = 0;
  uStack_40 = 0xc3f8ebd;
  if (puRam2010359c != (undefined4 *)0x0) {
    do {
      puRam20103598[(int)puVar11] = 0;
      piVar16 = piRam201035a0;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    } while (puVar8 != puVar11);
    uRam201035a4 = 0;
    piRam201035a0 = (int *)0x0;
    if (piVar16 != (int *)0x0) {
      puVar8 = &uStack_4c;
      do {
        puStack_a4 = puVar8;
        piVar16[2] = puStack_a4[-9];
        iVar5 = puStack_a4[-7];
        piVar16[3] = puStack_a4[-8];
        piVar16[4] = iVar5;
        iVar5 = puStack_a4[-5];
        piVar16[5] = puStack_a4[-6];
        piVar16[6] = iVar5;
        piVar14 = piVar16 + 2;
        FUN_0c9c2ef4(piVar16 + 7,puStack_a4 + -4);
        puVar8 = (undefined4 *)*piVar14;
        *(undefined1 *)(piVar16 + 10) = *(undefined1 *)(puStack_a4 + -1);
        piVar19 = (int *)*piVar16;
        piVar16[1] = (int)puVar8;
        if (puRam2010359c == (undefined4 *)0x0) {
          fVar24 = (float)FPRoundInt((float)(uRam201035a4 + 1) / fRam201035a8,0x20,1,0);
          puVar11 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (puVar11 < (undefined4 *)0x2) {
            puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
            if (puRam20103598 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x2;
              puVar6 = puRam20103598;
              puRam20103598 = puVar8;
              goto LAB_0c3fb4c4;
            }
            puVar11 = (undefined4 *)0x2;
            puRam20103598 = puVar8;
            *puVar8 = 0;
            puRam2010359c = (undefined4 *)0x2;
LAB_0c3fb4da:
            iVar5 = 4;
            do {
              *(undefined4 *)((int)puRam20103598 + iVar5) = 0;
              piVar14 = piRam201035a0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar11 * 4 - iVar5 != 0);
            if (piRam201035a0 != (int *)0x0) {
              uVar3 = (int)puVar11 - 1;
              puVar8 = (undefined4 *)piRam201035a0[1];
              if ((uVar3 & (uint)puVar11) != 0) {
                if (puVar11 <= puVar8) {
                  puVar8 = (undefined4 *)
                           ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                }
                puRam20103598[(int)puVar8] = 0x201035a0;
                piVar12 = (int *)*piVar14;
joined_r0x0c3fb512:
                if (piVar12 != (int *)0x0) {
                  do {
                    puVar6 = (undefined4 *)piVar12[1];
                    if (puVar11 <= puVar6) {
                      puVar6 = (undefined4 *)
                               ((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11));
                    }
                    if (puVar6 != puVar8) {
                      if (puRam20103598[(int)puVar6] != 0) goto code_r0x0c3fb522;
                      puRam20103598[(int)puVar6] = piVar14;
                    }
                    piVar17 = (int *)*piVar12;
                    piVar14 = piVar12;
                    piVar12 = piVar17;
                    puVar8 = puVar6;
                    if (piVar17 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c3fb55a;
              }
              goto LAB_0c3fb940;
            }
          }
          else {
            if (puVar11 == (undefined4 *)0x0) {
              puVar11 = (undefined4 *)0x1;
            }
            if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3fb7f2;
LAB_0c3fb4ae:
            if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3fbdae;
            puVar8 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 << 2);
            bVar21 = puRam20103598 != (undefined4 *)0x0;
            puVar6 = puRam20103598;
            puRam20103598 = puVar8;
            if (bVar21) {
LAB_0c3fb4c4:
              FUN_0c9c1eac(puVar6,(int)puRam2010359c << 2);
            }
            puRam2010359c = puVar11;
            *puRam20103598 = 0;
            if (puVar11 != (undefined4 *)0x1) goto LAB_0c3fb4da;
            if (piRam201035a0 == (int *)0x0) goto LAB_0c3fb55a;
            uVar3 = 0;
            puVar8 = (undefined4 *)piRam201035a0[1];
LAB_0c3fb940:
            piVar14 = piRam201035a0;
            puRam20103598[uVar3 & (uint)puVar8] = 0x201035a0;
            uVar20 = uVar3 & (uint)puVar8;
            piVar12 = (int *)*piVar14;
            while (piVar17 = piVar12, piVar17 != (int *)0x0) {
              uVar15 = piVar17[1] & uVar3;
              if (uVar15 != uVar20) {
                if (puRam20103598[uVar15] == 0) {
                  puRam20103598[uVar15] = piVar14;
                }
                else {
                  *piVar14 = *piVar17;
                  *piVar17 = *(int *)puRam20103598[uVar15];
                  *(int **)puRam20103598[uVar15] = piVar17;
                  piVar17 = piVar14;
                  uVar15 = uVar20;
                }
              }
              uVar20 = uVar15;
              piVar14 = piVar17;
              piVar12 = (int *)*piVar17;
            }
          }
LAB_0c3fb55a:
          uVar20 = (int)puRam2010359c - 1;
          puVar8 = (undefined4 *)piVar16[1];
          uVar3 = (uint)puRam2010359c & uVar20;
LAB_0c3fb568:
          puVar18 = puRam2010359c;
          puVar6 = puRam20103598;
          if (uVar3 == 0) goto LAB_0c3fb6ea;
          if (puRam2010359c <= puVar8) {
            puVar8 = (undefined4 *)
                     ((int)puVar8 - (int)puRam2010359c * ((uint)puVar8 / (uint)puRam2010359c));
          }
          piVar14 = (int *)puRam20103598[(int)puVar8];
          if (piVar14 == (int *)0x0) goto LAB_0c3fb6f8;
LAB_0c3fb584:
          *piVar16 = *piVar14;
          *piVar14 = (int)piVar16;
        }
        else {
          uVar20 = (int)puRam2010359c - 1;
          uVar3 = (uint)puRam2010359c & uVar20;
          if (uVar3 != 0) {
            puVar11 = puVar8;
            if (puRam2010359c <= puVar8) {
              puVar11 = (undefined4 *)
                        ((int)puVar8 - (int)puRam2010359c * ((uint)puVar8 / (uint)puRam2010359c));
            }
            piVar12 = (int *)puRam20103598[(int)puVar11];
            if (piVar12 == (int *)0x0) goto LAB_0c3fb74a;
LAB_0c3fa57e:
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c3fb74a;
            if (uVar3 == 0) {
              do {
                while (puVar8 != (undefined4 *)piVar12[1]) {
                  if ((puVar11 != (undefined4 *)(uVar20 & (uint)piVar12[1])) ||
                     (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c3fb620;
                }
                if (piVar12[2] == *piVar14) goto LAB_0c3fa5ba;
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
            else {
              do {
                puVar6 = (undefined4 *)piVar12[1];
                if (puVar8 == puVar6) {
                  if (*piVar14 == piVar12[2]) goto LAB_0c3fa5ba;
                }
                else {
                  if (puRam2010359c <= puVar6) {
                    puVar6 = (undefined4 *)
                             ((int)puVar6 -
                             (int)puRam2010359c * ((uint)puVar6 / (uint)puRam2010359c));
                  }
                  if (puVar11 != puVar6) break;
                }
                piVar12 = (int *)*piVar12;
              } while (piVar12 != (int *)0x0);
            }
LAB_0c3fb620:
            fVar22 = (float)(uRam201035a4 + 1);
            fVar24 = (float)puRam2010359c * fRam201035a8;
            if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
            goto LAB_0c3fb648;
            uVar3 = (uint)puRam2010359c & uVar20;
            goto LAB_0c3fb568;
          }
          puVar11 = (undefined4 *)((uint)puVar8 & uVar20);
          piVar12 = (int *)puRam20103598[(int)puVar11];
          if (piVar12 != (int *)0x0) goto LAB_0c3fa57e;
LAB_0c3fb74a:
          fVar22 = (float)(uRam201035a4 + 1);
          fVar24 = (float)puRam2010359c * fRam201035a8;
          if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24)))
          goto LAB_0c3fb568;
LAB_0c3fb648:
          puVar8 = (undefined4 *)((int)puRam2010359c * 2);
          if (puRam2010359c < (undefined4 *)0x3) {
            fVar24 = (float)FPRoundInt(fVar22 / fRam201035a8,0x20,1,0);
            puVar11 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar11 < (undefined4 *)((int)puVar8 + 1)) {
              puVar11 = (undefined4 *)((int)puVar8 + 1);
            }
            if (((int)puVar11 - 1U & (uint)puVar11) == 0) goto LAB_0c3fb4ae;
LAB_0c3fb7f2:
            puVar11 = (undefined4 *)FUN_0c9b1a94(puVar11);
LAB_0c3fb67c:
            if (puRam2010359c < puVar11) goto LAB_0c3fb4ae;
            if (puVar11 < puRam2010359c) goto LAB_0c3fb686;
            goto LAB_0c3fb55a;
          }
          fVar24 = (float)FPRoundInt(fVar22 / fRam201035a8,0x20,1,0);
          puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (uVar3 != 0) {
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
          puVar11 = puVar8;
          if (puVar8 < puVar6) {
            puVar11 = puVar6;
          }
          if (puVar11 != (undefined4 *)0x1) {
            if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3fb7f2;
            goto LAB_0c3fb67c;
          }
          puVar11 = (undefined4 *)0x2;
LAB_0c3fb686:
          puVar8 = puRam2010359c;
          fVar24 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
          puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
          if (((undefined4 *)0x2 < puRam2010359c) &&
             (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0)) {
            if ((undefined4 *)0x1 < puVar6) {
              puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
              if (puVar11 < puVar6) goto LAB_0c3fb86c;
              goto LAB_0c3fb872;
            }
            if (puVar6 <= puVar11) goto LAB_0c3fb6bc;
            puVar11 = (undefined4 *)0x1;
LAB_0c3fb87a:
            puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 * 4);
            puVar8 = puRam20103598;
            bVar21 = puRam20103598 != (undefined4 *)0x0;
            puRam20103598 = puVar6;
            if (bVar21) {
              FUN_0c9c1eac(puVar8,(int)puRam2010359c << 2);
            }
            uVar3 = 0;
            puRam2010359c = puVar11;
            *puRam20103598 = 0;
            if (puVar11 == (undefined4 *)0x1) {
              if (piRam201035a0 != (int *)0x0) {
                puVar8 = (undefined4 *)piRam201035a0[1];
LAB_0c3fbcd0:
                piVar14 = piRam201035a0;
                puRam20103598[(uint)puVar8 & uVar3] = 0x201035a0;
                uVar20 = (uint)puVar8 & uVar3;
                piVar12 = (int *)*piVar14;
                while (piVar17 = piVar12, piVar17 != (int *)0x0) {
                  uVar15 = piVar17[1] & uVar3;
                  if (uVar15 != uVar20) {
                    if (puRam20103598[uVar15] == 0) {
                      puRam20103598[uVar15] = piVar14;
                    }
                    else {
                      *piVar14 = *piVar17;
                      *piVar17 = *(int *)puRam20103598[uVar15];
                      *(int **)puRam20103598[uVar15] = piVar17;
                      piVar17 = piVar14;
                      uVar15 = uVar20;
                    }
                  }
                  uVar20 = uVar15;
                  piVar14 = piVar17;
                  piVar12 = (int *)*piVar17;
                }
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam20103598 + iVar5) = 0;
                piVar14 = piRam201035a0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar11 * 4 != iVar5);
              if (piRam201035a0 != (int *)0x0) {
                uVar3 = (int)puVar11 - 1;
                puVar8 = (undefined4 *)piRam201035a0[1];
                if ((uVar3 & (uint)puVar11) == 0) goto LAB_0c3fbcd0;
                if (puVar11 <= puVar8) {
                  puVar8 = (undefined4 *)
                           ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                }
                puRam20103598[(int)puVar8] = 0x201035a0;
LAB_0c3fb8da:
                piVar12 = piVar14;
                puVar6 = puVar8;
                piVar14 = (int *)*piVar12;
                if (piVar14 != (int *)0x0) {
                  while( true ) {
                    puVar8 = (undefined4 *)piVar14[1];
                    if (puVar11 <= puVar8) {
                      puVar8 = (undefined4 *)
                               ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                    }
                    if (puVar8 == puVar6) goto LAB_0c3fb8da;
                    if (puRam20103598[(int)puVar8] == 0) break;
                    *piVar12 = *piVar14;
                    *piVar14 = *(int *)puRam20103598[(int)puVar8];
                    *(int **)puRam20103598[(int)puVar8] = piVar14;
                    piVar14 = (int *)*piVar12;
                    if (piVar14 == (int *)0x0) goto LAB_0c3fb55a;
                  }
                  puRam20103598[(int)puVar8] = piVar12;
                  goto LAB_0c3fb8da;
                }
              }
            }
            goto LAB_0c3fb55a;
          }
          puVar6 = (undefined4 *)FUN_0c9b1a94();
          if (puVar11 < puVar6) {
LAB_0c3fb86c:
            puVar11 = puVar6;
            if (puVar8 <= puVar6) goto LAB_0c3fb55a;
LAB_0c3fb872:
            if (puVar11 < (undefined4 *)0x40000000) goto LAB_0c3fb87a;
            goto LAB_0c3fbdae;
          }
LAB_0c3fb6bc:
          puVar8 = puRam20103598;
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c3fb872;
          if (puRam20103598 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            puRam20103598 = puVar11;
          }
          else {
            puRam20103598 = puVar11;
            FUN_0c9c1eac(puVar8,(int)puRam2010359c << 2);
            puVar6 = puRam20103598;
          }
          uVar20 = 0xffffffff;
          puVar8 = (undefined4 *)piVar16[1];
          puVar18 = (undefined4 *)0x0;
          puRam2010359c = puVar11;
LAB_0c3fb6ea:
          puVar8 = (undefined4 *)((uint)puVar8 & uVar20);
          piVar14 = (int *)puVar6[(int)puVar8];
          uVar3 = 0;
          if (piVar14 != (int *)0x0) goto LAB_0c3fb584;
LAB_0c3fb6f8:
          *piVar16 = (int)piRam201035a0;
          piRam201035a0 = piVar16;
          puRam20103598[(int)puVar8] = 0x201035a0;
          if (*piVar16 != 0) {
            puVar8 = *(undefined4 **)(*piVar16 + 4);
            if (uVar3 == 0) {
              puVar8 = (undefined4 *)((uint)puVar8 & uVar20);
            }
            else if (puVar18 <= puVar8) {
              puVar8 = (undefined4 *)((int)puVar8 - (int)puVar18 * ((uint)puVar8 / (uint)puVar18));
            }
            puRam20103598[(int)puVar8] = piVar16;
          }
        }
        uRam201035a4 = uRam201035a4 + 1;
LAB_0c3fa5ba:
        if (piVar19 == (int *)0x0) goto LAB_0c3fa608;
        piVar16 = piVar19;
        puVar8 = puStack_a4 + 9;
      } while (&uStack_4 != puStack_a4 + 9);
      bVar1 = *(byte *)(piVar19 + 7);
      piVar16 = (int *)*piVar19;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c9c1eac(piVar19[9],piVar19[7] & 0xfffffffe);
          FUN_0c9c1eac(piVar19,0x2c);
        }
        else {
          FUN_0c9c1eac(piVar19,0x2c);
        }
        if (piVar16 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar16 + 7);
        piVar19 = piVar16;
        piVar16 = (int *)*piVar16;
      }
LAB_0c3fa608:
      if (puStack_a4 == &uStack_28) {
LAB_0c3fa614:
        if ((int)(uStack_38 << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_30,uStack_38 & 0xfffffffe);
        }
        if ((int)(uStack_5c << 0x1f) < 0) {
          FUN_0c9c1eac(uStack_54,uStack_5c & 0xfffffffe);
        }
        puVar8 = puRam201035b0;
        puVar11 = (undefined4 *)0x0;
        uStack_84 = 0xc3f8f19;
        uStack_98 = 0;
        uStack_9c = 0xc3f9199;
        uStack_90 = 0;
        uStack_94 = 0xc3f8ed5;
        uStack_8c = 2;
        uStack_7c = 0xc3f8ebd;
        uStack_a0 = 0x9b;
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_74 = 2;
        uStack_88 = 0x32;
        if (puRam201035b0 != (undefined4 *)0x0) {
          do {
            puRam201035ac[(int)puVar11] = 0;
            piVar16 = piRam201035b4;
            puVar11 = (undefined4 *)((int)puVar11 + 1);
          } while (puVar8 != puVar11);
          piRam201035b4 = (int *)0x0;
          uRam201035b8 = 0;
          if (piVar16 != (int *)0x0) {
            puVar8 = &uStack_88;
            do {
              puStack_a4 = puVar8;
              iVar5 = puStack_a4[-5];
              iVar7 = puStack_a4[-4];
              iVar9 = puStack_a4[-3];
              iVar13 = puStack_a4[-2];
              puVar8 = (undefined4 *)puStack_a4[-6];
              uVar2 = *(undefined1 *)(puStack_a4 + -1);
              piVar16[2] = (int)puVar8;
              piVar16[3] = iVar5;
              *(undefined1 *)(piVar16 + 7) = uVar2;
              piVar16[4] = iVar7;
              piVar16[5] = iVar9;
              piVar16[6] = iVar13;
              piVar19 = (int *)*piVar16;
              piVar16[1] = (int)puVar8;
              if (puRam201035b0 == (undefined4 *)0x0) {
                fVar24 = (float)FPRoundInt((float)(uRam201035b8 + 1) / fRam201035bc,0x20,1,0);
                puVar11 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (puVar11 < (undefined4 *)0x2) {
                  puVar8 = (undefined4 *)FUN_0c9c1e5c(8);
                  if (puRam201035ac != (undefined4 *)0x0) {
                    puVar11 = (undefined4 *)0x2;
                    puVar6 = puRam201035ac;
                    puRam201035ac = puVar8;
                    goto LAB_0c3fb3d0;
                  }
                  puVar11 = (undefined4 *)0x2;
                  puRam201035ac = puVar8;
                  *puVar8 = 0;
                  puRam201035b0 = (undefined4 *)0x2;
LAB_0c3fb3ec:
                  iVar5 = 4;
                  do {
                    *(undefined4 *)((int)puRam201035ac + iVar5) = 0;
                    piVar14 = piRam201035b4;
                    iVar5 = iVar5 + 4;
                  } while ((int)puVar11 * 4 - iVar5 != 0);
                  if (piRam201035b4 != (int *)0x0) {
                    uVar3 = (int)puVar11 - 1;
                    puVar8 = (undefined4 *)piRam201035b4[1];
                    if ((uVar3 & (uint)puVar11) != 0) {
                      if (puVar11 <= puVar8) {
                        puVar8 = (undefined4 *)
                                 ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                      }
                      puRam201035ac[(int)puVar8] = 0x201035b4;
                      piVar12 = (int *)*piVar14;
joined_r0x0c3fb42a:
                      if (piVar12 != (int *)0x0) {
                        do {
                          piVar17 = piVar12;
                          puVar6 = (undefined4 *)piVar17[1];
                          if (puVar11 <= puVar6) {
                            puVar6 = (undefined4 *)
                                     ((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11));
                          }
                          if (puVar6 != puVar8) {
                            if (puRam201035ac[(int)puVar6] != 0) goto code_r0x0c3fb43c;
                            puRam201035ac[(int)puVar6] = piVar14;
                          }
                          piVar12 = (int *)*piVar17;
                          piVar14 = piVar17;
                          puVar8 = puVar6;
                          if ((int *)*piVar17 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c3fb33e;
                    }
                    goto LAB_0c3fb9a2;
                  }
                }
                else {
                  if (puVar11 == (undefined4 *)0x0) {
                    puVar11 = (undefined4 *)0x1;
                  }
                  if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3fb820;
LAB_0c3fb3b6:
                  if ((undefined4 *)0x3fffffff < puVar11) goto LAB_0c3fbdae;
                  puVar8 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 << 2);
                  bVar21 = puRam201035ac != (undefined4 *)0x0;
                  puVar6 = puRam201035ac;
                  puRam201035ac = puVar8;
                  if (bVar21) {
LAB_0c3fb3d0:
                    FUN_0c9c1eac(puVar6,(int)puRam201035b0 << 2);
                  }
                  puRam201035b0 = puVar11;
                  *puRam201035ac = 0;
                  if (puVar11 != (undefined4 *)0x1) goto LAB_0c3fb3ec;
                  if (piRam201035b4 == (int *)0x0) goto LAB_0c3fb33e;
                  uVar3 = 0;
                  puVar8 = (undefined4 *)piRam201035b4[1];
LAB_0c3fb9a2:
                  piVar14 = piRam201035b4;
                  puRam201035ac[(uint)puVar8 & uVar3] = 0x201035b4;
                  uVar20 = (uint)puVar8 & uVar3;
                  piVar12 = (int *)*piVar14;
                  while (piVar17 = piVar12, piVar17 != (int *)0x0) {
                    uVar15 = piVar17[1] & uVar3;
                    if (uVar15 != uVar20) {
                      if (puRam201035ac[uVar15] == 0) {
                        puRam201035ac[uVar15] = piVar14;
                      }
                      else {
                        *piVar14 = *piVar17;
                        *piVar17 = *(int *)puRam201035ac[uVar15];
                        *(int **)puRam201035ac[uVar15] = piVar17;
                        piVar17 = piVar14;
                        uVar15 = uVar20;
                      }
                    }
                    uVar20 = uVar15;
                    piVar14 = piVar17;
                    piVar12 = (int *)*piVar17;
                  }
                }
LAB_0c3fb33e:
                uVar20 = (int)puRam201035b0 - 1;
                puVar8 = (undefined4 *)piVar16[1];
                uVar3 = (uint)puRam201035b0 & uVar20;
LAB_0c3fb34c:
                puVar6 = puRam201035ac;
                puVar18 = puRam201035b0;
                if (uVar3 == 0) goto LAB_0c3fb5d6;
                if (puRam201035b0 <= puVar8) {
                  puVar8 = (undefined4 *)
                           ((int)puVar8 - (int)puRam201035b0 * ((uint)puVar8 / (uint)puRam201035b0))
                  ;
                }
                piVar14 = (int *)puRam201035ac[(int)puVar8];
                if (piVar14 != (int *)0x0) goto LAB_0c3fb368;
LAB_0c3fb5e4:
                *piVar16 = (int)piRam201035b4;
                piRam201035b4 = piVar16;
                puRam201035ac[(int)puVar8] = 0x201035b4;
                if (*piVar16 != 0) {
                  puVar8 = *(undefined4 **)(*piVar16 + 4);
                  if (uVar3 == 0) {
                    puVar8 = (undefined4 *)((uint)puVar8 & uVar20);
                  }
                  else if (puVar18 <= puVar8) {
                    puVar8 = (undefined4 *)
                             ((int)puVar8 - (int)puVar18 * ((uint)puVar8 / (uint)puVar18));
                  }
                  puRam201035ac[(int)puVar8] = piVar16;
                }
              }
              else {
                uVar20 = (int)puRam201035b0 - 1;
                uVar3 = (uint)puRam201035b0 & uVar20;
                if (uVar3 != 0) {
                  puVar11 = puVar8;
                  if (puRam201035b0 <= puVar8) {
                    puVar11 = (undefined4 *)
                              ((int)puVar8 -
                              (int)puRam201035b0 * ((uint)puVar8 / (uint)puRam201035b0));
                  }
                  piVar14 = (int *)puRam201035ac[(int)puVar11];
                  if (piVar14 == (int *)0x0) goto LAB_0c3fb790;
LAB_0c3fa6da:
                  piVar14 = (int *)*piVar14;
                  if (piVar14 == (int *)0x0) goto LAB_0c3fb790;
                  if (uVar3 == 0) {
                    do {
                      while (puVar8 != (undefined4 *)piVar14[1]) {
                        if ((puVar11 != (undefined4 *)(uVar20 & (uint)piVar14[1])) ||
                           (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0)) goto LAB_0c3fb1d0;
                      }
                      if (piVar14[2] == piVar16[2]) goto LAB_0c3fa716;
                      piVar14 = (int *)*piVar14;
                    } while (piVar14 != (int *)0x0);
                  }
                  else {
                    do {
                      puVar6 = (undefined4 *)piVar14[1];
                      if (puVar8 == puVar6) {
                        if (piVar16[2] == piVar14[2]) goto LAB_0c3fa716;
                      }
                      else {
                        if (puRam201035b0 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 -
                                   (int)puRam201035b0 * ((uint)puVar6 / (uint)puRam201035b0));
                        }
                        if (puVar11 != puVar6) break;
                      }
                      piVar14 = (int *)*piVar14;
                    } while (piVar14 != (int *)0x0);
                  }
LAB_0c3fb1d0:
                  fVar22 = (float)(uRam201035b8 + 1);
                  fVar24 = (float)puRam201035b0 * fRam201035bc;
                  if (fVar22 != fVar24 && fVar22 < fVar24 == (NAN(fVar22) || NAN(fVar24)))
                  goto LAB_0c3fb1fa;
                  uVar3 = (uint)puRam201035b0 & uVar20;
                  goto LAB_0c3fb34c;
                }
                puVar11 = (undefined4 *)((uint)puVar8 & uVar20);
                piVar14 = (int *)puRam201035ac[(int)puVar11];
                if (piVar14 != (int *)0x0) goto LAB_0c3fa6da;
LAB_0c3fb790:
                fVar22 = (float)(uRam201035b8 + 1);
                fVar24 = (float)puRam201035b0 * fRam201035bc;
                if (fVar22 == fVar24 || fVar22 < fVar24 != (NAN(fVar22) || NAN(fVar24)))
                goto LAB_0c3fb34c;
LAB_0c3fb1fa:
                puVar8 = (undefined4 *)((int)puRam201035b0 * 2);
                if (puRam201035b0 < (undefined4 *)0x3) {
                  fVar24 = (float)FPRoundInt(fVar22 / fRam201035bc,0x20,1,0);
                  puVar11 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                  if (puVar11 < (undefined4 *)((int)puVar8 + 1)) {
                    puVar11 = (undefined4 *)((int)puVar8 + 1);
                  }
                  if (((int)puVar11 - 1U & (uint)puVar11) == 0) goto LAB_0c3fb3b6;
LAB_0c3fb820:
                  puVar11 = (undefined4 *)FUN_0c9b1a94(puVar11);
LAB_0c3fb22e:
                  if (puRam201035b0 < puVar11) goto LAB_0c3fb3b6;
                  if (puVar11 < puRam201035b0) goto LAB_0c3fb238;
                  goto LAB_0c3fb33e;
                }
                fVar24 = (float)FPRoundInt(fVar22 / fRam201035bc,0x20,1,0);
                puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (uVar3 != 0) {
                  puVar8 = (undefined4 *)((int)puVar8 + 1);
                }
                puVar11 = puVar8;
                if (puVar8 < puVar6) {
                  puVar11 = puVar6;
                }
                if (puVar11 != (undefined4 *)0x1) {
                  if (((int)puVar11 - 1U & (uint)puVar11) != 0) goto LAB_0c3fb820;
                  goto LAB_0c3fb22e;
                }
                puVar11 = (undefined4 *)0x2;
LAB_0c3fb238:
                puVar8 = puRam201035b0;
                fVar24 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                if (((undefined4 *)0x2 < puRam201035b0) &&
                   (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0)) {
                  if ((undefined4 *)0x1 < puVar6) {
                    puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                    if (puVar11 < puVar6) goto LAB_0c3fb92c;
                    goto LAB_0c3fb282;
                  }
                  if (puVar6 <= puVar11) goto LAB_0c3fb5a6;
                  puVar11 = (undefined4 *)0x1;
LAB_0c3fb28a:
                  puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar11 * 4);
                  puVar8 = puRam201035ac;
                  bVar21 = puRam201035ac != (undefined4 *)0x0;
                  puRam201035ac = puVar6;
                  if (bVar21) {
                    FUN_0c9c1eac(puVar8,(int)puRam201035b0 << 2);
                  }
                  uVar3 = 0;
                  puRam201035b0 = puVar11;
                  *puRam201035ac = 0;
                  if (puVar11 == (undefined4 *)0x1) {
                    if (piRam201035b4 != (int *)0x0) {
                      puVar8 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbd30:
                      piVar14 = piRam201035b4;
                      puRam201035ac[(uint)puVar8 & uVar3] = 0x201035b4;
                      uVar20 = (uint)puVar8 & uVar3;
                      piVar12 = (int *)*piVar14;
                      while (piVar17 = piVar12, piVar17 != (int *)0x0) {
                        uVar15 = piVar17[1] & uVar3;
                        if (uVar15 != uVar20) {
                          if (puRam201035ac[uVar15] == 0) {
                            puRam201035ac[uVar15] = piVar14;
                          }
                          else {
                            *piVar14 = *piVar17;
                            *piVar17 = *(int *)puRam201035ac[uVar15];
                            *(int **)puRam201035ac[uVar15] = piVar17;
                            piVar17 = piVar14;
                            uVar15 = uVar20;
                          }
                        }
                        uVar20 = uVar15;
                        piVar14 = piVar17;
                        piVar12 = (int *)*piVar17;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)puRam201035ac + iVar5) = 0;
                      piVar14 = piRam201035b4;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar11 * 4 != iVar5);
                    if (piRam201035b4 != (int *)0x0) {
                      uVar3 = (int)puVar11 - 1;
                      puVar8 = (undefined4 *)piRam201035b4[1];
                      if ((uVar3 & (uint)puVar11) == 0) goto LAB_0c3fbd30;
                      if (puVar11 <= puVar8) {
                        puVar8 = (undefined4 *)
                                 ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                      }
                      puRam201035ac[(int)puVar8] = 0x201035b4;
LAB_0c3fb2f4:
                      puVar6 = puVar8;
                      piVar12 = piVar14;
                      piVar14 = (int *)*piVar12;
                      if (piVar14 != (int *)0x0) {
                        while( true ) {
                          puVar8 = (undefined4 *)piVar14[1];
                          if (puVar11 <= puVar8) {
                            puVar8 = (undefined4 *)
                                     ((int)puVar8 - (int)puVar11 * ((uint)puVar8 / (uint)puVar11));
                          }
                          if (puVar8 == puVar6) goto LAB_0c3fb2f4;
                          if (puRam201035ac[(int)puVar8] == 0) break;
                          *piVar12 = *piVar14;
                          *piVar14 = *(int *)puRam201035ac[(int)puVar8];
                          *(int **)puRam201035ac[(int)puVar8] = piVar14;
                          piVar14 = (int *)*piVar12;
                          if (piVar14 == (int *)0x0) goto LAB_0c3fb33e;
                        }
                        puRam201035ac[(int)puVar8] = piVar12;
                        goto LAB_0c3fb2f4;
                      }
                    }
                  }
                  goto LAB_0c3fb33e;
                }
                puVar6 = (undefined4 *)FUN_0c9b1a94();
                if (puVar11 < puVar6) {
LAB_0c3fb92c:
                  puVar11 = puVar6;
                  if (puVar8 <= puVar6) goto LAB_0c3fb33e;
LAB_0c3fb282:
                  if (puVar11 < (undefined4 *)0x40000000) goto LAB_0c3fb28a;
                  goto LAB_0c3fbdae;
                }
LAB_0c3fb5a6:
                puVar8 = puRam201035ac;
                if (puVar11 != (undefined4 *)0x0) goto LAB_0c3fb282;
                if (puRam201035ac == (undefined4 *)0x0) {
                  puVar6 = (undefined4 *)0x0;
                  puRam201035ac = puVar11;
                }
                else {
                  puRam201035ac = puVar11;
                  FUN_0c9c1eac(puVar8,(int)puRam201035b0 << 2);
                  puVar6 = puRam201035ac;
                }
                puVar18 = (undefined4 *)0x0;
                uVar20 = 0xffffffff;
                puVar8 = (undefined4 *)piVar16[1];
                puRam201035b0 = puVar11;
LAB_0c3fb5d6:
                puVar8 = (undefined4 *)((uint)puVar8 & uVar20);
                piVar14 = (int *)puVar6[(int)puVar8];
                uVar3 = 0;
                if (piVar14 == (int *)0x0) goto LAB_0c3fb5e4;
LAB_0c3fb368:
                *piVar16 = *piVar14;
                *piVar14 = (int)piVar16;
              }
              uRam201035b8 = uRam201035b8 + 1;
LAB_0c3fa716:
              if (piVar19 == (int *)0x0) goto LAB_0c3fa734;
              piVar16 = piVar19;
              puVar8 = puStack_a4 + 6;
            } while (&uStack_58 != puStack_a4 + 6);
            do {
              piVar16 = (int *)*piVar19;
              FUN_0c9c1eac(piVar19,0x20);
              piVar19 = piVar16;
            } while (piVar16 != (int *)0x0);
LAB_0c3fa734:
            if (puStack_a4 == &uStack_70) {
LAB_0c3fa740:
              iVar5 = iRam20103594;
              uVar3 = uRam20103590;
              if ((int)(uRam2010358c << 0x1f) < 0) {
                if (uRam20103590 < 0xb) {
                  uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uRam20103590 << 1));
                  iVar7 = (int)&uStack_70 + 1;
                }
                else {
                  if (0xffffffef < uRam20103590) goto LAB_0c3fbdae;
                  uVar20 = uRam20103590 + 0x10 & 0xfffffff0;
                  iVar7 = FUN_0c9c1e5c(uVar20);
                  uStack_70 = uVar20 | 1;
                  uStack_6c = uVar3;
                  iStack_68 = iVar7;
                }
                func_0x0c595c58(iVar7,iVar5,uVar3 + 1);
              }
              else {
                uStack_70 = uRam2010358c;
                uStack_6c = uRam20103590;
                iStack_68 = iRam20103594;
              }
              uVar4 = FUN_0c439b3c();
              FUN_0c3f93b8(&uStack_70,0x20103598,uVar4);
              if ((int)(uStack_70 << 0x1f) < 0) {
                FUN_0c9c1eac(iStack_68,uStack_70 & 0xfffffffe);
              }
              iVar5 = iRam20103594;
              uVar3 = uRam20103590;
              if ((int)(uRam2010358c << 0x1f) < 0) {
                if (uRam20103590 < 0xb) {
                  uStack_70 = CONCAT31(uStack_70._1_3_,(char)(uRam20103590 << 1));
                  iVar7 = (int)&uStack_70 + 1;
                }
                else {
                  if (0xffffffef < uRam20103590) {
LAB_0c3fbdae:
                    FUN_0ca47fd4();
                    puRam201035b0 = (undefined4 *)0x0;
                    piRam201035b4 = (int *)0x0;
                    puRam201035ac = (undefined4 *)0x0;
                    fRam201035bc = 1.0;
                    uRam201035b8 = 0;
                    FUN_0ca41f00(0x201035ac,0xc3f8e35,0x200ee6fc);
                    puRam20103598 = (undefined4 *)0x0;
                    puRam2010359c = (undefined4 *)0x0;
                    piRam201035a0 = (int *)0x0;
                    uRam201035a4 = 0;
                    fRam201035a8 = 1.0;
                    FUN_0ca41f00(0x20103598,0xc3f8e61,0x200ee6fc);
                    FUN_0c9c21e8(0x2010358c,0x2cc1bf40,8);
                    return 0;
                  }
                  uVar20 = uRam20103590 + 0x10 & 0xfffffff0;
                  iVar7 = FUN_0c9c1e5c(uVar20);
                  uStack_70 = uVar20 | 1;
                  uStack_6c = uVar3;
                  iStack_68 = iVar7;
                }
                func_0x0c595c58(iVar7,iVar5,uVar3 + 1);
              }
              else {
                uStack_70 = uRam2010358c;
                uStack_6c = uRam20103590;
                iStack_68 = iRam20103594;
              }
              uVar4 = FUN_0c439b3c();
              uVar4 = FUN_0c3f9c2c(&uStack_70,0x201035ac,uVar4);
              if ((int)(uStack_70 << 0x1f) < 0) {
                uVar4 = FUN_0c9c1e9c(iStack_68,uStack_70 & 0xfffffffe);
                return uVar4;
              }
              return uVar4;
            }
            goto LAB_0c3fa920;
          }
        }
        puStack_a4 = &uStack_a0;
LAB_0c3fa920:
        puVar8 = puStack_a4 + 6;
        puStack_a4 = (undefined4 *)*puStack_a4;
        puVar11 = puRam201035b0;
        do {
          puVar6 = puVar11;
          puRam201035b0 = puVar11;
          if (puVar11 != (undefined4 *)0x0) {
            uVar3 = (int)puVar11 - 1;
            if (((uint)puVar11 & uVar3) == 0) {
              puVar18 = (undefined4 *)((uint)puStack_a4 & uVar3);
            }
            else {
              puVar18 = puStack_a4;
              if (puVar11 <= puStack_a4) {
                puVar18 = (undefined4 *)
                          ((int)puStack_a4 - (int)puVar11 * ((uint)puStack_a4 / (uint)puVar11));
              }
            }
            puVar6 = (undefined4 *)((int)puVar18 << 2);
            if (((int *)puRam201035ac[(int)puVar18] != (int *)0x0) &&
               (piVar16 = *(int **)puRam201035ac[(int)puVar18], piVar16 != (int *)0x0)) {
              if (((uint)puVar11 & uVar3) == 0) {
                do {
                  if (puStack_a4 == (undefined4 *)piVar16[1]) {
                    if (puStack_a4 == (undefined4 *)piVar16[2]) goto joined_r0x0c3faa4a;
                  }
                  else if (puVar18 != (undefined4 *)((uint)piVar16[1] & uVar3)) break;
                  piVar16 = (int *)*piVar16;
                } while (piVar16 != (int *)0x0);
              }
              else {
                do {
                  puVar10 = (undefined4 *)piVar16[1];
                  if (puStack_a4 == puVar10) {
                    if (puStack_a4 == (undefined4 *)piVar16[2]) goto joined_r0x0c3faa4a;
                  }
                  else {
                    if (puVar11 <= puVar10) {
                      puVar10 = (undefined4 *)
                                ((int)puVar10 - (int)puVar11 * ((uint)puVar10 / (uint)puVar11));
                    }
                    if (puVar18 != puVar10) break;
                  }
                  piVar16 = (int *)*piVar16;
                } while (piVar16 != (int *)0x0);
              }
            }
          }
          piVar16 = (int *)FUN_0c9c1e5c(0x20);
          if (piVar16 + 2 != (int *)0x0) {
            iVar5 = puVar8[-5];
            iVar7 = puVar8[-4];
            iVar9 = puVar8[-3];
            piVar16[2] = puVar8[-6];
            piVar16[3] = iVar5;
            piVar16[4] = iVar7;
            piVar16[5] = iVar9;
            iVar5 = puVar8[-1];
            piVar16[6] = puVar8[-2];
            piVar16[7] = iVar5;
          }
          fVar24 = fRam201035bc;
          fVar23 = (float)(uRam201035b8 + 1);
          fVar22 = (float)puVar11 * fRam201035bc;
          piVar16[1] = (int)puStack_a4;
          *piVar16 = 0;
          if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
            puVar18 = puRam201035ac;
            if (puVar11 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x1;
              goto LAB_0c3faa68;
            }
LAB_0c3fa9fa:
            piVar19 = *(int **)((int)puVar18 + (int)puVar6);
            if (piVar19 == (int *)0x0) goto LAB_0c3fab7c;
LAB_0c3faa02:
            *piVar16 = *piVar19;
            *piVar19 = (int)piVar16;
          }
          else {
            puVar6 = (undefined4 *)((int)puVar11 * 2);
            if (puVar11 < (undefined4 *)0x3) {
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
            else if (((int)puVar11 - 1U & (uint)puVar11) != 0) {
              puVar6 = (undefined4 *)((int)puVar6 + 1);
            }
LAB_0c3faa68:
            fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
            puVar10 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            if (puVar10 < puVar6) {
              puVar10 = puVar6;
            }
            if (puVar10 == (undefined4 *)0x1) {
              if ((undefined4 *)0x1 < puRam201035b0) {
                puVar10 = (undefined4 *)0x2;
                goto LAB_0c3fae34;
              }
              puVar11 = (undefined4 *)FUN_0c9c1e5c(8);
              if (puRam201035ac != (undefined4 *)0x0) {
                puVar10 = (undefined4 *)0x2;
                puVar6 = puRam201035ac;
                puRam201035ac = puVar11;
                goto LAB_0c3faab2;
              }
              puVar10 = (undefined4 *)0x2;
              puRam201035ac = puVar11;
              *puVar11 = 0;
              puRam201035b0 = (undefined4 *)0x2;
LAB_0c3faace:
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam201035ac + iVar5) = 0;
                piVar19 = piRam201035b4;
                iVar5 = iVar5 + 4;
              } while ((int)puVar10 * 4 - iVar5 != 0);
              if (piRam201035b4 != (int *)0x0) {
                uVar3 = (int)puVar10 - 1;
                puVar11 = (undefined4 *)piRam201035b4[1];
                if ((uVar3 & (uint)puVar10) != 0) {
                  if (puVar10 <= puVar11) {
                    puVar11 = (undefined4 *)
                              ((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                  }
                  puRam201035ac[(int)puVar11] = 0x201035b4;
                  piVar14 = (int *)*piVar19;
joined_r0x0c3fab06:
                  if (piVar14 != (int *)0x0) {
                    do {
                      piVar12 = piVar14;
                      puVar6 = (undefined4 *)piVar12[1];
                      if (puVar10 <= puVar6) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                      }
                      if (puVar6 != puVar11) {
                        if (puRam201035ac[(int)puVar6] != 0) goto code_r0x0c3fab18;
                        puRam201035ac[(int)puVar6] = piVar19;
                      }
                      piVar14 = (int *)*piVar12;
                      piVar19 = piVar12;
                      puVar11 = puVar6;
                      if ((int *)*piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3fab58;
                }
LAB_0c3faff2:
                piVar19 = piRam201035b4;
                puRam201035ac[(uint)puVar11 & uVar3] = 0x201035b4;
                uVar20 = (uint)puVar11 & uVar3;
                piVar14 = (int *)*piVar19;
                while (piVar12 = piVar14, piVar12 != (int *)0x0) {
                  uVar15 = piVar12[1] & uVar3;
                  if (uVar15 != uVar20) {
                    if (puRam201035ac[uVar15] == 0) {
                      puRam201035ac[uVar15] = piVar19;
                    }
                    else {
                      *piVar19 = *piVar12;
                      *piVar12 = *(int *)puRam201035ac[uVar15];
                      *(int **)puRam201035ac[uVar15] = piVar12;
                      piVar12 = piVar19;
                      uVar15 = uVar20;
                    }
                  }
                  uVar20 = uVar15;
                  piVar19 = piVar12;
                  piVar14 = (int *)*piVar12;
                }
              }
            }
            else {
              if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
                puVar10 = (undefined4 *)FUN_0c9b1a94(puVar10);
              }
              if (puRam201035b0 < puVar10) {
                if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3fbdae;
                puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 << 2);
                bVar21 = puRam201035ac != (undefined4 *)0x0;
                puVar6 = puRam201035ac;
                puRam201035ac = puVar11;
                if (bVar21) {
LAB_0c3faab2:
                  FUN_0c9c1eac(puVar6,(int)puRam201035b0 << 2);
                }
                puRam201035b0 = puVar10;
                *puRam201035ac = 0;
                if (puVar10 != (undefined4 *)0x1) goto LAB_0c3faace;
                if (piRam201035b4 != (int *)0x0) {
                  uVar3 = 0;
                  puVar11 = (undefined4 *)piRam201035b4[1];
                  goto LAB_0c3faff2;
                }
              }
              else {
LAB_0c3fae34:
                puVar11 = puRam201035b0;
                if (puVar10 < puRam201035b0) {
                  fVar24 = (float)FPRoundInt((float)uRam201035b8 / fRam201035bc,0x20,1,0);
                  puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
                  if ((puRam201035b0 < (undefined4 *)0x3) ||
                     (((int)puRam201035b0 - 1U & (uint)puRam201035b0) != 0)) {
                    puVar6 = (undefined4 *)FUN_0c9b1a94();
                    if (puVar10 < puVar6) {
LAB_0c3faf56:
                      puVar10 = puVar6;
                      if (puVar11 <= puVar6) goto LAB_0c3fab58;
                    }
                    else {
LAB_0c3fb162:
                      puVar11 = puRam201035ac;
                      if (puVar10 == (undefined4 *)0x0) {
                        if (puRam201035ac == (undefined4 *)0x0) {
                          puVar18 = (undefined4 *)0x0;
                          puRam201035ac = puVar10;
                        }
                        else {
                          puRam201035ac = puVar10;
                          FUN_0c9c1eac(puVar11,(int)puRam201035b0 << 2);
                          puVar18 = puRam201035ac;
                        }
                        puVar11 = (undefined4 *)0x0;
                        puVar6 = (undefined4 *)((int)puStack_a4 << 2);
                        puRam201035b0 = puVar10;
                        goto LAB_0c3fa9fa;
                      }
                    }
LAB_0c3fae7a:
                    if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3fbdae;
                  }
                  else {
                    if ((undefined4 *)0x1 < puVar6) {
                      puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                      if (puVar10 < puVar6) goto LAB_0c3faf56;
                      goto LAB_0c3fae7a;
                    }
                    if (puVar6 <= puVar10) goto LAB_0c3fb162;
                    puVar10 = (undefined4 *)0x1;
                  }
                  puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 * 4);
                  puVar11 = puRam201035ac;
                  bVar21 = puRam201035ac != (undefined4 *)0x0;
                  puRam201035ac = puVar6;
                  if (bVar21) {
                    FUN_0c9c1eac(puVar11,(int)puRam201035b0 << 2);
                  }
                  puRam201035b0 = puVar10;
                  *puRam201035ac = 0;
                  if (puVar10 == (undefined4 *)0x1) {
                    if (piRam201035b4 != (int *)0x0) {
                      uVar3 = 0;
                      puVar11 = (undefined4 *)piRam201035b4[1];
LAB_0c3fbbfa:
                      piVar19 = piRam201035b4;
                      puRam201035ac[(uint)puVar11 & uVar3] = 0x201035b4;
                      uVar20 = (uint)puVar11 & uVar3;
                      piVar14 = (int *)*piVar19;
                      while (piVar12 = piVar14, piVar12 != (int *)0x0) {
                        uVar15 = uVar3 & piVar12[1];
                        if (uVar15 != uVar20) {
                          if (puRam201035ac[uVar15] == 0) {
                            puRam201035ac[uVar15] = piVar19;
                          }
                          else {
                            *piVar19 = *piVar12;
                            *piVar12 = *(int *)puRam201035ac[uVar15];
                            *(int **)puRam201035ac[uVar15] = piVar12;
                            piVar12 = piVar19;
                            uVar15 = uVar20;
                          }
                        }
                        uVar20 = uVar15;
                        piVar19 = piVar12;
                        piVar14 = (int *)*piVar12;
                      }
                    }
                  }
                  else {
                    iVar5 = 4;
                    do {
                      *(undefined4 *)((int)puRam201035ac + iVar5) = 0;
                      piVar19 = piRam201035b4;
                      iVar5 = iVar5 + 4;
                    } while ((int)puVar10 * 4 - iVar5 != 0);
                    if (piRam201035b4 != (int *)0x0) {
                      uVar3 = (int)puVar10 - 1;
                      puVar11 = (undefined4 *)piRam201035b4[1];
                      if ((uVar3 & (uint)puVar10) == 0) goto LAB_0c3fbbfa;
                      if (puVar10 <= puVar11) {
                        puVar11 = (undefined4 *)
                                  ((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                      }
                      puRam201035ac[(int)puVar11] = 0x201035b4;
                      piVar14 = (int *)*piVar19;
                      while (piVar12 = piVar14, piVar12 != (int *)0x0) {
                        puVar6 = (undefined4 *)piVar12[1];
                        if (puVar10 <= puVar6) {
                          puVar6 = (undefined4 *)
                                   ((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                        }
                        if (puVar6 != puVar11) {
                          if (puRam201035ac[(int)puVar6] == 0) {
                            puRam201035ac[(int)puVar6] = piVar19;
                          }
                          else {
                            *piVar19 = *piVar12;
                            *piVar12 = *(int *)puRam201035ac[(int)puVar6];
                            *(int **)puRam201035ac[(int)puVar6] = piVar12;
                            piVar12 = piVar19;
                            puVar6 = puVar11;
                          }
                        }
                        puVar11 = puVar6;
                        piVar19 = piVar12;
                        piVar14 = (int *)*piVar12;
                      }
                    }
                  }
                }
              }
            }
LAB_0c3fab58:
            puVar18 = puRam201035ac;
            puVar11 = puRam201035b0;
            if (((int)puRam201035b0 - 1U & (uint)puRam201035b0) == 0) {
              puStack_a4 = (undefined4 *)((uint)puStack_a4 & (int)puRam201035b0 - 1U);
LAB_0c3facf8:
              puVar6 = (undefined4 *)((int)puStack_a4 << 2);
              goto LAB_0c3fa9fa;
            }
            if (puStack_a4 < puRam201035b0) goto LAB_0c3facf8;
            iVar5 = (int)puStack_a4 - (int)puRam201035b0 * ((uint)puStack_a4 / (uint)puRam201035b0);
            puVar6 = (undefined4 *)(iVar5 * 4);
            piVar19 = (int *)puRam201035ac[iVar5];
            if (piVar19 != (int *)0x0) goto LAB_0c3faa02;
LAB_0c3fab7c:
            piVar19 = piVar16;
            *piVar16 = (int)piRam201035b4;
            piRam201035b4 = piVar19;
            *(undefined4 *)((int)puVar18 + (int)puVar6) = 0x201035b4;
            if (*piVar16 != 0) {
              puVar6 = *(undefined4 **)(*piVar16 + 4);
              if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
                puVar6 = (undefined4 *)((uint)puVar6 & (int)puVar11 - 1U);
              }
              else if (puVar11 <= puVar6) {
                puVar6 = (undefined4 *)((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11))
                ;
              }
              puRam201035ac[(int)puVar6] = piVar16;
            }
          }
          uRam201035b8 = uRam201035b8 + 1;
joined_r0x0c3faa4a:
          if (puVar8 == &uStack_70) goto LAB_0c3fa740;
          puVar8 = puVar8 + 6;
          puStack_a4 = (undefined4 *)puVar8[-6];
          puVar11 = puRam201035b0;
        } while( true );
      }
      goto LAB_0c3fa7be;
    }
  }
  puStack_a4 = &uStack_70;
LAB_0c3fa7be:
  puVar8 = puStack_a4 + 9;
  puStack_a4 = (undefined4 *)*puStack_a4;
  puVar11 = puRam2010359c;
  do {
    puVar6 = puVar11;
    puRam2010359c = puVar11;
    if (puVar11 != (undefined4 *)0x0) {
      uVar3 = (int)puVar11 - 1;
      if (((uint)puVar11 & uVar3) == 0) {
        puVar18 = (undefined4 *)((uint)puStack_a4 & uVar3);
      }
      else {
        puVar18 = puStack_a4;
        if (puVar11 <= puStack_a4) {
          puVar18 = (undefined4 *)
                    ((int)puStack_a4 - (int)puVar11 * ((uint)puStack_a4 / (uint)puVar11));
        }
      }
      puVar6 = (undefined4 *)((int)puVar18 << 2);
      if (((int *)puRam20103598[(int)puVar18] != (int *)0x0) &&
         (piVar16 = *(int **)puRam20103598[(int)puVar18], piVar16 != (int *)0x0)) {
        if (((uint)puVar11 & uVar3) == 0) {
          do {
            if (puStack_a4 == (undefined4 *)piVar16[1]) {
              if (puStack_a4 == (undefined4 *)piVar16[2]) goto joined_r0x0c3fa916;
            }
            else if (puVar18 != (undefined4 *)((uint)piVar16[1] & uVar3)) break;
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
        else {
          do {
            puVar10 = (undefined4 *)piVar16[1];
            if (puStack_a4 == puVar10) {
              if (puStack_a4 == (undefined4 *)piVar16[2]) goto joined_r0x0c3fa916;
            }
            else {
              if (puVar11 <= puVar10) {
                puVar10 = (undefined4 *)
                          ((int)puVar10 - (int)puVar11 * ((uint)puVar10 / (uint)puVar11));
              }
              if (puVar18 != puVar10) break;
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != (int *)0x0);
        }
      }
    }
    piVar16 = (int *)FUN_0c9c1e5c(0x2c);
    if (piVar16 != (int *)0xfffffff8) {
      bVar1 = *(byte *)(puVar8 + -4);
      piVar16[2] = puVar8[-9];
      iVar5 = puVar8[-7];
      piVar16[3] = puVar8[-8];
      piVar16[4] = iVar5;
      iVar5 = puVar8[-5];
      piVar16[5] = puVar8[-6];
      piVar16[6] = iVar5;
      if ((bVar1 & 1) == 0) {
        iVar5 = puVar8[-3];
        iVar7 = puVar8[-2];
        piVar16[7] = puVar8[-4];
        piVar16[8] = iVar5;
        piVar16[9] = iVar7;
      }
      else {
        uVar3 = puVar8[-3];
        uVar4 = puVar8[-2];
        if (uVar3 < 0xb) {
          *(char *)(piVar16 + 7) = (char)(uVar3 << 1);
          iVar5 = (int)piVar16 + 0x1d;
        }
        else {
          if (0xffffffef < uVar3) goto LAB_0c3fbdae;
          uVar20 = uVar3 + 0x10 & 0xfffffff0;
          iVar5 = FUN_0c9c1e5c(uVar20);
          piVar16[7] = uVar20 | 1;
          piVar16[8] = uVar3;
          piVar16[9] = iVar5;
        }
        func_0x0c595c58(iVar5,uVar4,uVar3 + 1);
      }
      *(undefined1 *)(piVar16 + 10) = *(undefined1 *)(puVar8 + -1);
    }
    fVar24 = fRam201035a8;
    fVar23 = (float)(uRam201035a4 + 1);
    fVar22 = (float)puVar11 * fRam201035a8;
    *piVar16 = 0;
    piVar16[1] = (int)puStack_a4;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      puVar18 = puRam20103598;
      if (puVar11 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x1;
        goto LAB_0c3fabba;
      }
LAB_0c3fa8c8:
      piVar19 = *(int **)((int)puVar18 + (int)puVar6);
      if (piVar19 == (int *)0x0) goto LAB_0c3facc0;
LAB_0c3fa8d2:
      *piVar16 = *piVar19;
      *piVar19 = (int)piVar16;
    }
    else {
      puVar6 = (undefined4 *)((int)puVar11 * 2);
      if (puVar11 < (undefined4 *)0x3) {
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      else if (((int)puVar11 - 1U & (uint)puVar11) != 0) {
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
LAB_0c3fabba:
      fVar24 = (float)FPRoundInt(fVar23 / fVar24,0x20,1,0);
      puVar10 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
      if (puVar10 < puVar6) {
        puVar10 = puVar6;
      }
      if (puVar10 == (undefined4 *)0x1) {
        if ((undefined4 *)0x1 < puRam2010359c) {
          puVar10 = (undefined4 *)0x2;
          goto LAB_0c3fad08;
        }
        puVar11 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puRam20103598 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x2;
          puVar6 = puRam20103598;
          puRam20103598 = puVar11;
          goto LAB_0c3fac02;
        }
        puRam20103598 = puVar11;
        *puVar11 = 0;
        puVar10 = (undefined4 *)0x2;
        puRam2010359c = (undefined4 *)0x2;
LAB_0c3fac1c:
        iVar5 = 4;
        do {
          *(undefined4 *)((int)puRam20103598 + iVar5) = 0;
          piVar19 = piRam201035a0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar10 * 4 != iVar5);
        if (piRam201035a0 != (int *)0x0) {
          uVar3 = (int)puVar10 - 1;
          puVar11 = (undefined4 *)piRam201035a0[1];
          if ((uVar3 & (uint)puVar10) != 0) {
            if (puVar10 <= puVar11) {
              puVar11 = (undefined4 *)
                        ((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
            }
            puRam20103598[(int)puVar11] = 0x201035a0;
            piVar14 = (int *)*piVar19;
joined_r0x0c3fac54:
            if (piVar14 != (int *)0x0) {
              do {
                piVar12 = piVar14;
                puVar6 = (undefined4 *)piVar12[1];
                if (puVar10 <= puVar6) {
                  puVar6 = (undefined4 *)
                           ((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                }
                if (puVar6 != puVar11) {
                  if (puRam20103598[(int)puVar6] != 0) goto code_r0x0c3fac64;
                  puRam20103598[(int)puVar6] = piVar19;
                }
                piVar14 = (int *)*piVar12;
                piVar19 = piVar12;
                puVar11 = puVar6;
                if ((int *)*piVar12 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c3fac9e;
          }
LAB_0c3fb058:
          piVar19 = piRam201035a0;
          puRam20103598[(uint)puVar11 & uVar3] = 0x201035a0;
          uVar20 = (uint)puVar11 & uVar3;
          piVar14 = (int *)*piVar19;
          while (piVar12 = piVar14, piVar12 != (int *)0x0) {
            uVar15 = piVar12[1] & uVar3;
            if (uVar15 != uVar20) {
              if (puRam20103598[uVar15] == 0) {
                puRam20103598[uVar15] = piVar19;
              }
              else {
                *piVar19 = *piVar12;
                *piVar12 = *(int *)puRam20103598[uVar15];
                *(int **)puRam20103598[uVar15] = piVar12;
                piVar12 = piVar19;
                uVar15 = uVar20;
              }
            }
            uVar20 = uVar15;
            piVar19 = piVar12;
            piVar14 = (int *)*piVar12;
          }
        }
      }
      else {
        if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
          puVar10 = (undefined4 *)FUN_0c9b1a94(puVar10);
        }
        if (puRam2010359c < puVar10) {
          if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3fbdae;
          puVar11 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 << 2);
          bVar21 = puRam20103598 != (undefined4 *)0x0;
          puVar6 = puRam20103598;
          puRam20103598 = puVar11;
          if (bVar21) {
LAB_0c3fac02:
            FUN_0c9c1eac(puVar6,(int)puRam2010359c << 2);
          }
          puRam2010359c = puVar10;
          *puRam20103598 = 0;
          if (puVar10 != (undefined4 *)0x1) goto LAB_0c3fac1c;
          if (piRam201035a0 != (int *)0x0) {
            uVar3 = 0;
            puVar11 = (undefined4 *)piRam201035a0[1];
            goto LAB_0c3fb058;
          }
        }
        else {
LAB_0c3fad08:
          puVar11 = puRam2010359c;
          if (puVar10 < puRam2010359c) {
            fVar24 = (float)FPRoundInt((float)uRam201035a4 / fRam201035a8,0x20,1,0);
            puVar6 = (undefined4 *)((uint)(0.0 < fVar24) * (int)fVar24);
            if ((puRam2010359c < (undefined4 *)0x3) ||
               (((int)puRam2010359c - 1U & (uint)puRam2010359c) != 0)) {
              puVar6 = (undefined4 *)FUN_0c9b1a94();
              if (puVar10 < puVar6) {
LAB_0c3fae22:
                puVar10 = puVar6;
                if (puVar11 <= puVar6) goto LAB_0c3fac9e;
              }
              else {
LAB_0c3fb136:
                puVar11 = puRam20103598;
                if (puVar10 == (undefined4 *)0x0) {
                  if (puRam20103598 == (undefined4 *)0x0) {
                    puVar18 = (undefined4 *)0x0;
                    puRam20103598 = puVar10;
                  }
                  else {
                    puRam20103598 = puVar10;
                    FUN_0c9c1eac(puVar11,(int)puRam2010359c << 2);
                    puVar18 = puRam20103598;
                  }
                  puVar11 = (undefined4 *)0x0;
                  puVar6 = (undefined4 *)((int)puStack_a4 << 2);
                  puRam2010359c = puVar10;
                  goto LAB_0c3fa8c8;
                }
              }
LAB_0c3fad4c:
              if ((undefined4 *)0x3fffffff < puVar10) goto LAB_0c3fbdae;
            }
            else {
              if ((undefined4 *)0x1 < puVar6) {
                puVar6 = (undefined4 *)(1 << (0x20U - LZCOUNT((int)puVar6 + -1) & 0xff));
                if (puVar10 < puVar6) goto LAB_0c3fae22;
                goto LAB_0c3fad4c;
              }
              if (puVar6 <= puVar10) goto LAB_0c3fb136;
              puVar10 = (undefined4 *)0x1;
            }
            puVar6 = (undefined4 *)FUN_0c9c1e5c((int)puVar10 * 4);
            puVar11 = puRam20103598;
            bVar21 = puRam20103598 != (undefined4 *)0x0;
            puRam20103598 = puVar6;
            if (bVar21) {
              FUN_0c9c1eac(puVar11,(int)puRam2010359c << 2);
            }
            puRam2010359c = puVar10;
            *puRam20103598 = 0;
            if (puVar10 == (undefined4 *)0x1) {
              if (piRam201035a0 != (int *)0x0) {
                uVar3 = 0;
                puVar11 = (undefined4 *)piRam201035a0[1];
                goto LAB_0c3fbc62;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)((int)puRam20103598 + iVar5) = 0;
                piVar19 = piRam201035a0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar10 * 4 - iVar5 != 0);
              if (piRam201035a0 != (int *)0x0) {
                uVar3 = (int)puVar10 - 1;
                puVar11 = (undefined4 *)piRam201035a0[1];
                if ((uVar3 & (uint)puVar10) != 0) {
                  if (puVar10 <= puVar11) {
                    puVar11 = (undefined4 *)
                              ((int)puVar11 - (int)puVar10 * ((uint)puVar11 / (uint)puVar10));
                  }
                  puRam20103598[(int)puVar11] = 0x201035a0;
                  piVar14 = (int *)*piVar19;
joined_r0x0c3fadbe:
                  if (piVar14 != (int *)0x0) {
                    do {
                      piVar12 = piVar14;
                      puVar6 = (undefined4 *)piVar12[1];
                      if (puVar10 <= puVar6) {
                        puVar6 = (undefined4 *)
                                 ((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
                      }
                      if (puVar6 != puVar11) {
                        if (puRam20103598[(int)puVar6] != 0) goto code_r0x0c3fadda;
                        puRam20103598[(int)puVar6] = piVar19;
                      }
                      piVar14 = (int *)*piVar12;
                      piVar19 = piVar12;
                      puVar11 = puVar6;
                      if ((int *)*piVar12 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c3fac9e;
                }
LAB_0c3fbc62:
                piVar19 = piRam201035a0;
                puRam20103598[(uint)puVar11 & uVar3] = 0x201035a0;
                uVar20 = (uint)puVar11 & uVar3;
                piVar14 = (int *)*piVar19;
                while (piVar12 = piVar14, piVar12 != (int *)0x0) {
                  uVar15 = uVar3 & piVar12[1];
                  if (uVar15 != uVar20) {
                    if (puRam20103598[uVar15] == 0) {
                      puRam20103598[uVar15] = piVar19;
                    }
                    else {
                      *piVar19 = *piVar12;
                      *piVar12 = *(int *)puRam20103598[uVar15];
                      *(int **)puRam20103598[uVar15] = piVar12;
                      piVar12 = piVar19;
                      uVar15 = uVar20;
                    }
                  }
                  uVar20 = uVar15;
                  piVar19 = piVar12;
                  piVar14 = (int *)*piVar12;
                }
              }
            }
          }
        }
      }
LAB_0c3fac9e:
      puVar18 = puRam20103598;
      puVar11 = puRam2010359c;
      if (((int)puRam2010359c - 1U & (uint)puRam2010359c) == 0) {
        puStack_a4 = (undefined4 *)((uint)puStack_a4 & (int)puRam2010359c - 1U);
LAB_0c3facf0:
        puVar6 = (undefined4 *)((int)puStack_a4 << 2);
        goto LAB_0c3fa8c8;
      }
      if (puStack_a4 < puRam2010359c) goto LAB_0c3facf0;
      iVar5 = (int)puStack_a4 - (int)puRam2010359c * ((uint)puStack_a4 / (uint)puRam2010359c);
      puVar6 = (undefined4 *)(iVar5 * 4);
      piVar19 = (int *)puRam20103598[iVar5];
      if (piVar19 != (int *)0x0) goto LAB_0c3fa8d2;
LAB_0c3facc0:
      piVar19 = piVar16;
      *piVar16 = (int)piRam201035a0;
      piRam201035a0 = piVar19;
      *(undefined4 *)((int)puVar18 + (int)puVar6) = 0x201035a0;
      if (*piVar16 != 0) {
        puVar6 = *(undefined4 **)(*piVar16 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar6 = (undefined4 *)((uint)puVar6 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar6) {
          puVar6 = (undefined4 *)((int)puVar6 - (int)puVar11 * ((uint)puVar6 / (uint)puVar11));
        }
        puRam20103598[(int)puVar6] = piVar16;
      }
    }
    uRam201035a4 = uRam201035a4 + 1;
joined_r0x0c3fa916:
    if (puVar8 == &uStack_28) goto LAB_0c3fa614;
    puVar8 = puVar8 + 9;
    puStack_a4 = (undefined4 *)puVar8[-9];
    puVar11 = puRam2010359c;
  } while( true );
code_r0x0c3fb522:
  *piVar14 = *piVar12;
  *piVar12 = *(int *)puRam20103598[(int)puVar6];
  *(int **)puRam20103598[(int)puVar6] = piVar12;
  piVar12 = (int *)*piVar14;
  goto joined_r0x0c3fb512;
code_r0x0c3fadda:
  *piVar19 = *piVar12;
  *piVar12 = *(int *)puRam20103598[(int)puVar6];
  *(int **)puRam20103598[(int)puVar6] = piVar12;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c3fadbe;
code_r0x0c3fac64:
  *piVar19 = *piVar12;
  *piVar12 = *(int *)puRam20103598[(int)puVar6];
  *(int **)puRam20103598[(int)puVar6] = piVar12;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c3fac54;
code_r0x0c3fb43c:
  *piVar14 = *piVar17;
  *piVar17 = *(int *)puRam201035ac[(int)puVar6];
  *(int **)puRam201035ac[(int)puVar6] = piVar17;
  piVar12 = (int *)*piVar14;
  goto joined_r0x0c3fb42a;
code_r0x0c3fab18:
  *piVar19 = *piVar12;
  *piVar12 = *(int *)puRam201035ac[(int)puVar6];
  *(int **)puRam201035ac[(int)puVar6] = piVar12;
  piVar14 = (int *)*piVar19;
  goto joined_r0x0c3fab06;
}


