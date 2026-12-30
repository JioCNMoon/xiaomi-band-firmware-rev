// FUN_0c8af910 @ 0xc8af910  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af910(undefined4 param_1,uint param_2,undefined4 param_3,ushort *param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r4;
  ushort *puVar14;
  int *piVar15;
  ushort *puVar16;
  ushort *puVar17;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  ushort *puVar18;
  ushort *puVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8af910:
  param_4 = (ushort *)((uint)param_4 & param_2);
LAB_0c8af912:
  puVar8 = (ushort *)*unaff_r4;
  *(ushort **)(puVar8 + (int)param_4 * 2) = unaff_r8;
  puVar17 = unaff_r8;
LAB_0c8af66a:
  puVar14 = unaff_r9 + 4;
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
  puVar16 = (ushort *)unaff_r7[4];
  unaff_r8 = puVar17;
  puVar17 = puVar14;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  puVar14 = puRam2013d274;
  puVar8 = puRam2013d270;
  *(int *)puVar16 = iRam2013d26c;
  *(ushort **)(puVar16 + 2) = puVar8;
  *(ushort **)(puVar16 + 4) = puVar14;
LAB_0c8af580:
  unaff_r4 = (int *)0x2013d26c;
  uVar2 = FUN_0c8cb898();
  FUN_0c8ad4cc(puVar16,0x2013d2a0,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  puVar7 = puRam2013d274;
  puVar14 = puRam2013d270;
  puVar8 = (ushort *)(iRam2013d26c << 0x1f);
  if ((int)puVar8 < 0) {
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar20 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r8 = puRam2013d274;
      unaff_r9 = puVar17;
      if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
        uVar6 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar10 = piRam0000001b;
        uVar4 = uRam00000017;
        iVar5 = iRam00000013;
        if (cVar20 != '\0') {
LAB_0c8b129c:
          uVar4 = *(uint *)(puVar8 + 2);
          do {
            *(undefined4 *)(*unaff_r4 + (uVar4 & uVar6) * 4) = 0x2013d280;
            uVar4 = uVar4 & uVar6;
            puVar17 = *(ushort **)puVar8;
            while (puVar14 = puVar17, puVar14 != (ushort *)0x0) {
              uVar13 = *(uint *)(puVar14 + 2) & uVar6;
              if (uVar13 != uVar4) {
                if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                  *(ushort **)(*unaff_r4 + uVar13 * 4) = puVar8;
                }
                else {
                  *(undefined4 *)puVar8 = *(undefined4 *)puVar14;
                  *(undefined4 *)puVar14 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar14;
                  puVar14 = puVar8;
                  uVar13 = uVar4;
                }
              }
              uVar4 = uVar13;
              puVar8 = puVar14;
              puVar17 = *(ushort **)puVar14;
            }
LAB_0c8b055c:
            puVar14 = (ushort *)unaff_r4[1];
LAB_0c8b055e:
            uVar6 = (int)puVar14 - 1;
            puVar8 = *(ushort **)(unaff_r8 + 2);
            iVar5 = *unaff_r4;
            uVar4 = (uint)puVar14 & uVar6;
LAB_0c8b056c:
            if (uVar4 == 0) goto LAB_0c8b0682;
            if (puVar14 <= puVar8) {
              puVar8 = (ushort *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
            }
            puVar12 = *(undefined4 **)(iVar5 + (int)puVar8 * 4);
joined_r0x0c8b0584:
            if (puVar12 == (undefined4 *)0x0) {
              *(int *)unaff_r8 = unaff_r4[2];
              unaff_r4[2] = (int)unaff_r8;
              *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar17 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar4 == 0) {
                  puVar17 = (ushort *)((uint)puVar17 & uVar6);
                }
                else if (puVar14 <= puVar17) {
                  puVar17 = (ushort *)
                            ((int)puVar17 - (int)puVar14 * ((uint)puVar17 / (uint)puVar14));
                }
                puVar8 = (ushort *)*unaff_r4;
                *(ushort **)(puVar8 + (int)puVar17 * 2) = unaff_r8;
              }
            }
            else {
              puVar8 = (ushort *)*puVar12;
              *(ushort **)unaff_r8 = puVar8;
              *puVar12 = unaff_r8;
            }
            unaff_r4[3] = unaff_r4[3] + 1;
            puVar7 = puVar8;
            puVar17 = unaff_r9;
            unaff_r8 = puVar16;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              puVar16 = (ushort *)*unaff_r7;
              puVar8 = puVar7;
              goto joined_r0x0c8b05a8;
            }
            unaff_r9 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar2 = *(undefined4 *)(unaff_r10 + 2);
            puVar18 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar2;
            puVar8 = (ushort *)(uint)uVar1;
            puVar16 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = puVar8;
            puVar14 = (ushort *)unaff_r4[1];
            if (puVar14 == (ushort *)0x0) {
              fVar21 = (float)unaff_r4[4];
              fVar22 = (float)(unaff_r4[3] + 1);
              if ((int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f) < 0) {
                puVar7 = (ushort *)0x0;
                goto LAB_0c8b093c;
              }
              puVar17 = (ushort *)0x1;
              goto LAB_0c8b0466;
            }
            uVar6 = (int)puVar14 - 1;
            uVar4 = (uint)puVar14 & uVar6;
            unaff_r7[5] = uVar6;
            if (uVar4 != 0) {
              puVar19 = puVar8;
              if (puVar14 <= puVar8) {
                puVar19 = (ushort *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
              }
              iVar5 = *unaff_r4;
              puVar12 = *(undefined4 **)(iVar5 + (int)puVar19 * 4);
              if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar21 = (float)unaff_r4[4];
              fVar22 = (float)(unaff_r4[3] + 1);
              unaff_r10 = unaff_r9;
              if (-1 < (int)((uint)((float)puVar14 * fVar21 < fVar22) << 0x1f)) goto LAB_0c8b056c;
              goto LAB_0c8b05e6;
            }
            iVar5 = *unaff_r4;
            puVar19 = (ushort *)((uint)puVar8 & uVar6);
            puVar12 = *(undefined4 **)(iVar5 + (int)puVar19 * 4);
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar10 = (int *)*puVar12;
            if (piVar10 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar6;
            unaff_r7[4] = unaff_r8;
            puVar17 = unaff_r9;
            unaff_r8 = puVar16;
            if (uVar4 != 0) {
LAB_0c8af3b6:
              puVar7 = (ushort *)piVar10[1];
              if (puVar8 != puVar7) {
                if (puVar14 <= puVar7) {
                  puVar7 = (ushort *)((int)puVar7 - (int)puVar14 * ((uint)puVar7 / (uint)puVar14));
                }
                if (puVar19 == puVar7) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar7 = (ushort *)(uint)*(ushort *)(piVar10 + 2);
              unaff_r10 = unaff_r9;
              if ((ushort *)(uint)*puVar18 != (ushort *)(uint)*(ushort *)(piVar10 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar5;
            unaff_r7[2] = 0;
            do {
              if (puVar8 != (ushort *)piVar10[1]) {
                if (puVar19 == (ushort *)(unaff_r7[5] & (uint)piVar10[1])) {
                  piVar10 = (int *)*piVar10;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar7 = puVar8;
              unaff_r10 = unaff_r9;
              if (*(ushort *)(piVar10 + 2) == *puVar18) goto joined_r0x0c8b059a;
              piVar10 = (int *)*piVar10;
joined_r0x0c8b0ae4:
            } while (piVar10 != (int *)0x0);
            uVar6 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar5 = unaff_r7[1];
            uVar4 = unaff_r7[2];
LAB_0c8b05c0:
            fVar21 = (float)unaff_r4[4];
            fVar22 = (float)(unaff_r4[3] + 1);
            fVar23 = (float)puVar14 * fVar21;
            unaff_r10 = unaff_r9;
            if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            puVar7 = (ushort *)((int)puVar14 * 2);
            if (puVar14 < (ushort *)0x3) {
LAB_0c8b093c:
              puVar17 = (ushort *)((int)puVar7 + 1);
LAB_0c8b0466:
              fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
              puVar7 = (ushort *)((uint)(0.0 < fVar21) * (int)fVar21);
              if (puVar7 < puVar17) {
                puVar7 = puVar17;
              }
              if (puVar7 != (ushort *)0x1) goto LAB_0c8b0484;
              if ((ushort *)0x1 < puVar14) {
                puVar7 = (ushort *)0x2;
                goto LAB_0c8b08ec;
              }
              puVar12 = (undefined4 *)FUN_0c689664(8);
              iVar5 = *unaff_r4;
              *unaff_r4 = (int)puVar12;
              if (iVar5 != 0) {
                puVar7 = (ushort *)0x2;
                goto LAB_0c8b04ae;
              }
              *puVar12 = 0;
              puVar7 = (ushort *)0x2;
              unaff_r4[1] = 2;
LAB_0c8b04c8:
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while (iVar5 != (int)puVar7 * 4);
              piVar10 = (int *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (piVar10 != (int *)0x0) {
                uVar4 = (int)puVar7 - 1;
                puVar8 = (ushort *)piVar10[1];
                if ((uVar4 & (uint)puVar7) != 0) {
                  if (puVar7 <= puVar8) {
                    puVar8 = (ushort *)((int)puVar8 - (int)puVar7 * ((uint)puVar8 / (uint)puVar7));
                  }
                  *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d280;
                  piVar15 = (int *)*piVar10;
joined_r0x0c8b0506:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar9 = piVar15;
                      puVar17 = (ushort *)piVar9[1];
                      if (puVar7 <= puVar17) {
                        puVar17 = (ushort *)
                                  ((int)puVar17 - (int)puVar7 * ((uint)puVar17 / (uint)puVar7));
                      }
                      if (puVar17 != puVar8) {
                        if (*(int *)(*unaff_r4 + (int)puVar17 * 4) != 0) goto code_r0x0c8b0524;
                        *(int **)(*unaff_r4 + (int)puVar17 * 4) = piVar10;
                      }
                      piVar15 = (int *)*piVar9;
                      piVar10 = piVar9;
                      puVar8 = puVar17;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b0dd8:
                uVar6 = (uint)puVar8 & uVar4;
                *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
                piVar15 = (int *)*piVar10;
joined_r0x0c8b0dea:
                unaff_r10 = unaff_r9;
                if (piVar15 != (int *)0x0) {
                  do {
                    piVar9 = piVar15;
                    uVar13 = piVar9[1] & uVar4;
                    if (uVar13 != uVar6) {
                      if (*(int *)(*unaff_r4 + uVar13 * 4) != 0) goto code_r0x0c8b0dfe;
                      *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
                    }
                    piVar15 = (int *)*piVar9;
                    piVar10 = piVar9;
                    uVar6 = uVar13;
                    if ((int *)*piVar9 == (int *)0x0) break;
                  } while( true );
                }
              }
              goto LAB_0c8b055c;
            }
            fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
            puVar17 = (ushort *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((unaff_r7[5] & (uint)puVar14) != 0) {
              puVar7 = (ushort *)((int)puVar7 + 1);
            }
            if (puVar7 < puVar17) {
              puVar7 = puVar17;
            }
            if (puVar7 == (ushort *)0x1) {
              puVar7 = (ushort *)0x2;
            }
            else {
LAB_0c8b0484:
              if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
                puVar7 = (ushort *)FUN_0c14b6ec(puVar7);
                puVar14 = (ushort *)unaff_r4[1];
              }
              if (puVar14 < puVar7) {
                cVar20 = (ushort *)0x3fffffff < puVar7;
                unaff_r10 = unaff_r9;
                if ((bool)cVar20) goto LAB_0c8b1392;
                puVar12 = (undefined4 *)FUN_0c689664((int)puVar7 << 2);
                iVar5 = *unaff_r4;
                *unaff_r4 = (int)puVar12;
                if (iVar5 != 0) {
LAB_0c8b04ae:
                  FUN_0c688864(iVar5,unaff_r4[1] << 2);
                  puVar12 = (undefined4 *)*unaff_r4;
                }
                uVar4 = 0;
                unaff_r4[1] = (int)puVar7;
                *puVar12 = 0;
                if (puVar7 != (ushort *)0x1) goto LAB_0c8b04c8;
                piVar10 = (int *)unaff_r4[2];
                unaff_r10 = unaff_r9;
                if (piVar10 != (int *)0x0) {
                  puVar8 = (ushort *)piVar10[1];
                  goto LAB_0c8b0dd8;
                }
                goto LAB_0c8b055c;
              }
LAB_0c8b08ec:
              unaff_r10 = unaff_r9;
              if (puVar14 <= puVar7) goto LAB_0c8b055e;
            }
            fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            puVar17 = (ushort *)((uint)(0.0 < fVar21) * (int)fVar21);
            if ((puVar14 < (ushort *)0x3) || (((int)puVar14 - 1U & (uint)puVar14) != 0)) {
              puVar17 = (ushort *)FUN_0c14b6ec();
              if (puVar7 < puVar17) {
LAB_0c8b0b16:
                puVar7 = puVar17;
                unaff_r10 = unaff_r9;
                if (puVar14 <= puVar17) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                cVar20 = (ushort *)0x3fffffff < puVar7;
                unaff_r10 = unaff_r9;
                if (!(bool)cVar20) goto LAB_0c8b0b24;
                goto LAB_0c8b1392;
              }
LAB_0c8b0654:
              if (puVar7 != (ushort *)0x0) goto LAB_0c8b0b1c;
              iVar5 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar5 == 0) {
                unaff_r4[1] = 0;
                iVar5 = 0;
              }
              else {
                FUN_0c688864(iVar5,unaff_r4[1] << 2);
                iVar5 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              puVar14 = (ushort *)0x0;
              uVar6 = 0xffffffff;
              puVar8 = *(ushort **)(unaff_r8 + 2);
              unaff_r10 = unaff_r9;
LAB_0c8b0682:
              puVar8 = (ushort *)((uint)puVar8 & uVar6);
              puVar12 = *(undefined4 **)(iVar5 + (int)puVar8 * 4);
              uVar4 = 0;
              goto joined_r0x0c8b0584;
            }
            if ((ushort *)0x1 < puVar17) {
              puVar8 = (ushort *)(0x20 - LZCOUNT((int)puVar17 + -1));
              puVar17 = (ushort *)(1 << ((uint)puVar8 & 0xff));
              if (puVar7 < puVar17) goto LAB_0c8b0b16;
              goto LAB_0c8b0b1c;
            }
            if (puVar17 <= puVar7) goto LAB_0c8b0654;
            puVar7 = (ushort *)0x1;
LAB_0c8b0b24:
            unaff_r7[5] = puVar7;
            puVar12 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
            iVar5 = *unaff_r4;
            uVar13 = unaff_r7[5];
            *unaff_r4 = (int)puVar12;
            if (iVar5 == 0) {
              unaff_r4[1] = uVar13;
            }
            else {
              iVar3 = unaff_r4[1];
              unaff_r7[5] = uVar13;
              FUN_0c688864(iVar5,iVar3 << 2);
              uVar13 = unaff_r7[5];
              puVar12 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar13;
            }
            uVar6 = 0;
            *puVar12 = 0;
            if (uVar13 == 1) {
              puVar8 = (ushort *)unaff_r4[2];
              unaff_r10 = unaff_r9;
              if (puVar8 == (ushort *)0x0) goto LAB_0c8b055c;
              goto LAB_0c8b129c;
            }
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)puVar7 * 4 - iVar5 != 0);
            puVar8 = (ushort *)unaff_r4[2];
            unaff_r10 = unaff_r9;
            if (puVar8 == (ushort *)0x0) goto LAB_0c8b055c;
            uVar6 = uVar13 - 1;
            uVar4 = *(uint *)(puVar8 + 2);
            if ((uVar6 & uVar13) != 0) {
              if (uVar13 <= uVar4) {
                uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
              }
              *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
              for (puVar17 = *(ushort **)puVar8; puVar17 != (ushort *)0x0;
                  puVar17 = *(ushort **)puVar17) {
                uVar6 = *(uint *)(puVar17 + 2);
                if (uVar13 <= uVar6) {
                  uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
                }
                if (uVar6 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
                    *(ushort **)(*unaff_r4 + uVar6 * 4) = puVar8;
                  }
                  else {
                    *(undefined4 *)puVar8 = *(undefined4 *)puVar17;
                    *(undefined4 *)puVar17 = **(undefined4 **)(*unaff_r4 + uVar6 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar6 * 4) = puVar17;
                    puVar17 = puVar8;
                    uVar6 = uVar4;
                  }
                }
                puVar8 = puVar17;
                uVar4 = uVar6;
              }
              goto LAB_0c8b055c;
            }
          } while( true );
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar6 = piVar10[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar6 = uVar6 & uVar4 - 1;
          }
          else if (uVar4 <= uVar6) {
            uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
          }
          *(int ***)(iVar5 + uVar6 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar6 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar6 = uVar6 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar6) {
              uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
          }
        }
        piStack_10 = unaff_r4;
        puStack_c = puVar14;
        if (piVar10 == (int *)0x0) goto LAB_0c8b1448;
        piVar15 = (int *)*piVar10;
        if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      puVar8 = puRam2013d270 + 8;
      iVar5 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar8 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar14;
      unaff_r7[0x30] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar7,(int)puVar14 + 1);
  }
  else {
    *(int *)puVar16 = iRam2013d26c;
    *(ushort **)(puVar16 + 2) = puVar14;
    *(ushort **)(puVar16 + 4) = puVar7;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8ae090(puVar16,0x2013d28c,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8af3d8:
  puVar16 = (ushort *)*unaff_r7;
  do {
    puVar14 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar14;
    puVar8 = puVar7;
    unaff_r10 = unaff_r9;
  } while (puVar14 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar17 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar17;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar17 = puRam2013d274;
    puVar14 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar5 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    cVar20 = (ushort *)0xffffffee < puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = puVar16;
  puVar14 = puVar17 + 4;
LAB_0c8af506:
  unaff_r9 = puVar14;
  puVar8 = (ushort *)unaff_r4[1];
  puVar14 = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (puVar8 == (ushort *)0x0) {
    iVar5 = 0;
  }
  else {
    uVar4 = (int)puVar8 - 1;
    if (((uint)puVar8 & uVar4) == 0) {
      puVar16 = (ushort *)((uint)puVar14 & uVar4);
    }
    else {
      puVar16 = puVar14;
      if (puVar8 <= puVar14) {
        puVar16 = (ushort *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
      }
    }
    iVar5 = (int)puVar16 << 2;
    puVar12 = *(undefined4 **)(*unaff_r4 + (int)puVar16 * 4);
    if ((puVar12 != (undefined4 *)0x0) && (piVar10 = (int *)*puVar12, piVar10 != (int *)0x0)) {
      if (((uint)puVar8 & uVar4) == 0) {
        do {
          if (puVar14 == (ushort *)piVar10[1]) {
            if ((ushort *)(uint)*(ushort *)(piVar10 + 2) == puVar14) goto LAB_0c8af560;
            piVar10 = (int *)*piVar10;
          }
          else {
            if (puVar16 != (ushort *)(uVar4 & (uint)piVar10[1])) goto LAB_0c8af606;
            piVar10 = (int *)*piVar10;
          }
          if (piVar10 == (int *)0x0) goto LAB_0c8af606;
        } while( true );
      }
      do {
        puVar7 = (ushort *)piVar10[1];
        if (puVar14 == puVar7) {
          if ((ushort *)(uint)*(ushort *)(piVar10 + 2) == puVar14) goto LAB_0c8af560;
        }
        else {
          if (puVar8 <= puVar7) {
            puVar7 = (ushort *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
          }
          if (puVar16 != puVar7) break;
        }
        piVar10 = (int *)*piVar10;
      } while (piVar10 != (int *)0x0);
    }
  }
LAB_0c8af606:
  unaff_r7[5] = puVar8;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  puVar8 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar21 = (float)unaff_r4[4];
  fVar23 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar8 * fVar21;
  *(ushort **)(unaff_r8 + 2) = puVar14;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
    if (puVar8 == (ushort *)0x0) {
      puVar17 = (ushort *)0x1;
      goto LAB_0c8af7ea;
    }
    iVar3 = *unaff_r4;
LAB_0c8af658:
    puVar12 = *(undefined4 **)(iVar3 + iVar5);
  }
  else {
    puVar17 = (ushort *)((int)puVar8 * 2);
    if (puVar8 < (ushort *)0x3) {
      puVar17 = (ushort *)((int)puVar17 + 1);
    }
    else if (((int)puVar8 - 1U & (uint)puVar8) != 0) {
      puVar17 = (ushort *)((int)puVar17 + 1);
    }
LAB_0c8af7ea:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    puVar16 = (ushort *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (puVar16 < puVar17) {
      puVar16 = puVar17;
    }
    if (puVar16 != (ushort *)0x1) {
      if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
        puVar16 = (ushort *)FUN_0c14b6ec(puVar16);
      }
      puVar8 = (ushort *)unaff_r4[1];
      if (puVar8 < puVar16) {
        cVar20 = (ushort *)0x3fffffff < puVar16;
        if (!(bool)cVar20) {
          puVar12 = (undefined4 *)FUN_0c689664((int)puVar16 << 2);
          iVar5 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar5 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
          unaff_r4[1] = (int)puVar16;
          *puVar12 = unaff_r11;
          if (puVar16 != (ushort *)0x1) goto LAB_0c8af844;
          piVar10 = (int *)unaff_r4[2];
          if (piVar10 != (int *)0x0) {
            uVar4 = 0;
            puVar8 = (ushort *)piVar10[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
        goto LAB_0c8b1392;
      }
LAB_0c8afbb8:
      if (puVar8 <= puVar16) goto LAB_0c8af8cc;
      fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      puVar7 = (ushort *)((uint)(0.0 < fVar21) * (int)fVar21);
      puVar17 = puVar16;
      if ((puVar8 < (ushort *)0x3) || (((int)puVar8 - 1U & (uint)puVar8) != 0)) {
        unaff_r7[5] = puVar8;
        puVar7 = (ushort *)FUN_0c14b6ec();
        if (puVar16 < puVar7) {
          puVar8 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
          puVar17 = puVar7;
          if (puVar8 <= puVar7) goto LAB_0c8af8ca;
        }
        else {
LAB_0c8b010e:
          if (puVar16 == (ushort *)0x0) {
            iVar5 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar5 == 0) {
              unaff_r4[1] = 0;
              iVar3 = 0;
            }
            else {
              FUN_0c688864(iVar5,unaff_r4[1] << 2);
              iVar3 = *unaff_r4;
              unaff_r4[1] = 0;
            }
            puVar8 = (ushort *)0x0;
            iVar5 = (int)puVar14 << 2;
            goto LAB_0c8af658;
          }
        }
LAB_0c8afbfc:
        cVar20 = (ushort *)0x3fffffff < puVar17;
        if ((bool)cVar20) goto LAB_0c8b1392;
      }
      else {
        if ((ushort *)0x1 < puVar7) {
          puVar7 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
          if (puVar16 < puVar7) goto LAB_0c8afbf6;
          goto LAB_0c8afbfc;
        }
        if (puVar7 <= puVar16) goto LAB_0c8b010e;
        puVar17 = (ushort *)0x1;
      }
      unaff_r7[5] = puVar17;
      puVar12 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
      iVar5 = *unaff_r4;
      uVar4 = unaff_r7[5];
      *unaff_r4 = (int)puVar12;
      if (iVar5 == 0) {
        unaff_r4[1] = uVar4;
      }
      else {
        iVar3 = unaff_r4[1];
        unaff_r7[5] = uVar4;
        FUN_0c688864(iVar5,iVar3 << 2);
        uVar4 = unaff_r7[5];
        puVar12 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar4;
      }
      *puVar12 = 0;
      if (uVar4 != 1) {
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while ((int)puVar17 * 4 - iVar5 != 0);
        piVar10 = (int *)unaff_r4[2];
        if (piVar10 != (int *)0x0) {
          uVar13 = uVar4 - 1;
          uVar6 = piVar10[1];
          if ((uVar13 & uVar4) == 0) goto LAB_0c8b11ac;
          if (uVar4 <= uVar6) {
            uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
          }
          *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
          for (piVar15 = (int *)*piVar10; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            uVar13 = piVar15[1];
            if (uVar4 <= uVar13) {
              uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
            }
            if (uVar13 != uVar6) {
              if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
              }
              else {
                *piVar10 = *piVar15;
                *piVar15 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
                **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar15;
                piVar15 = piVar10;
                uVar13 = uVar6;
              }
            }
            piVar10 = piVar15;
            uVar6 = uVar13;
          }
        }
        goto LAB_0c8af8ca;
      }
      piVar10 = (int *)unaff_r4[2];
      if (piVar10 == (int *)0x0) goto LAB_0c8af8ca;
      uVar13 = 0;
      uVar6 = piVar10[1];
LAB_0c8b11ac:
      *(undefined4 *)(*unaff_r4 + (uVar6 & uVar13) * 4) = 0x2013d280;
      piVar15 = (int *)*piVar10;
      uVar4 = uVar6 & uVar13;
joined_r0x0c8b11bc:
      do {
        piVar9 = piVar15;
        if (piVar9 == (int *)0x0) goto LAB_0c8af8ca;
        uVar6 = uVar13 & piVar9[1];
        if (uVar6 != uVar4) {
          if (*(int *)(*unaff_r4 + uVar6 * 4) != 0) {
            *piVar10 = *piVar9;
            *piVar9 = **(int **)(*unaff_r4 + uVar6 * 4);
            **(undefined4 **)(*unaff_r4 + uVar6 * 4) = piVar9;
            piVar15 = (int *)*piVar10;
            goto joined_r0x0c8b11bc;
          }
          *(int **)(*unaff_r4 + uVar6 * 4) = piVar10;
        }
        piVar15 = (int *)*piVar9;
        uVar4 = uVar6;
        piVar10 = piVar9;
      } while( true );
    }
    puVar8 = (ushort *)unaff_r4[1];
    if ((ushort *)0x1 < puVar8) {
      puVar16 = (ushort *)0x2;
      goto LAB_0c8afbb8;
    }
    puVar12 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r4;
    *unaff_r4 = (int)puVar12;
    if (iVar5 != 0) {
      puVar16 = (ushort *)0x2;
LAB_0c8af82e:
      FUN_0c688864(iVar5,unaff_r4[1] << 2);
      puVar12 = (undefined4 *)*unaff_r4;
      goto LAB_0c8af838;
    }
    puVar16 = (ushort *)0x2;
    *puVar12 = 0;
    unaff_r4[1] = 2;
LAB_0c8af844:
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar5) = unaff_r11;
      iVar5 = iVar5 + 4;
    } while ((int)puVar16 * 4 - iVar5 != 0);
    piVar10 = (int *)unaff_r4[2];
    if (piVar10 != (int *)0x0) {
      uVar4 = (int)puVar16 - 1;
      puVar8 = (ushort *)piVar10[1];
      if ((uVar4 & (uint)puVar16) == 0) {
LAB_0c8afefa:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar8 & uVar4) * 4) = 0x2013d280;
        uVar6 = (uint)puVar8 & uVar4;
        piVar15 = (int *)*piVar10;
        while (piVar9 = piVar15, piVar9 != (int *)0x0) {
          uVar13 = piVar9[1] & uVar4;
          if (uVar13 != uVar6) {
            if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar13 * 4) = piVar10;
            }
            else {
              *piVar10 = *piVar9;
              *piVar9 = **(undefined4 **)(*unaff_r4 + uVar13 * 4);
              **(int **)(*unaff_r4 + uVar13 * 4) = (int)piVar9;
              piVar9 = piVar10;
              uVar13 = uVar6;
            }
          }
          uVar6 = uVar13;
          piVar10 = piVar9;
          piVar15 = (int *)*piVar9;
        }
      }
      else {
        if (puVar16 <= puVar8) {
          puVar8 = (ushort *)((int)puVar8 - (int)puVar16 * ((uint)puVar8 / (uint)puVar16));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d280;
        for (piVar15 = (int *)*piVar10; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
          while( true ) {
            puVar17 = (ushort *)piVar15[1];
            if (puVar16 <= puVar17) {
              puVar17 = (ushort *)((int)puVar17 - (int)puVar16 * ((uint)puVar17 / (uint)puVar16));
            }
            if (puVar17 == puVar8) goto LAB_0c8af8c2;
            if (*(int *)(*unaff_r4 + (int)puVar17 * 4) == 0) break;
            *piVar10 = *piVar15;
            *piVar15 = **(int **)(*unaff_r4 + (int)puVar17 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar17 * 4) = piVar15;
            piVar15 = (int *)*piVar10;
            if (piVar15 == (int *)0x0) goto LAB_0c8af8ca;
          }
          *(int **)(*unaff_r4 + (int)puVar17 * 4) = piVar10;
LAB_0c8af8c2:
          piVar10 = piVar15;
          puVar8 = puVar17;
        }
      }
    }
LAB_0c8af8ca:
    puVar8 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
    iVar3 = *unaff_r4;
    if (((int)puVar8 - 1U & (uint)puVar8) == 0) {
      puVar14 = (ushort *)((uint)puVar14 & (int)puVar8 - 1U);
LAB_0c8afa78:
      iVar5 = (int)puVar14 << 2;
      goto LAB_0c8af658;
    }
    if (puVar14 < puVar8) goto LAB_0c8afa78;
    iVar5 = ((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8)) * 4;
    puVar12 = *(undefined4 **)(iVar3 + iVar5);
  }
  puVar17 = unaff_r8;
  if (puVar12 != (undefined4 *)0x0) {
    puVar8 = (ushort *)*puVar12;
    *(ushort **)unaff_r8 = puVar8;
    *puVar12 = unaff_r8;
    goto LAB_0c8af66a;
  }
  iVar11 = unaff_r4[2];
  unaff_r4[2] = (int)unaff_r8;
  *(int *)unaff_r8 = iVar11;
  *(undefined4 *)(iVar3 + iVar5) = 0x2013d280;
  if (*(int *)unaff_r8 != 0) goto code_r0x0c8af906;
  goto LAB_0c8af66a;
code_r0x0c8af412:
  puVar8 = puRam2013d270 + 8;
  iVar5 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar8 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar14;
  unaff_r7[0x30] = iVar5;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar5,puVar17,(int)puVar14 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar14 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af906:
  param_2 = (int)puVar8 - 1;
  param_4 = *(ushort **)(*(int *)unaff_r8 + 4);
  if (((uint)puVar8 & param_2) != 0) {
    if (puVar8 <= param_4) {
      param_4 = (ushort *)((int)param_4 - (int)puVar8 * ((uint)param_4 / (uint)puVar8));
    }
    goto LAB_0c8af912;
  }
  goto code_r0x0c8af910;
LAB_0c8af3ae:
  piVar10 = (int *)*piVar10;
  if (piVar10 == (int *)0x0) {
LAB_0c8b05b6:
    uVar6 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar10 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar17 * 4) = piVar9;
  piVar15 = (int *)*piVar10;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar10 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + uVar13 * 4);
  **(undefined4 **)(*unaff_r4 + uVar13 * 4) = piVar9;
  piVar15 = (int *)*piVar10;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar15;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar4 << 2);
      }
      return;
    }
    piVar15 = (int *)*piVar10;
    if (-1 < (int)((uint)*(byte *)(piVar10 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
    FUN_0c688864(piVar10,0x24);
    piVar10 = piVar15;
  } while( true );
}


