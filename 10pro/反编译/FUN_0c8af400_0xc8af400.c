// FUN_0c8af400 @ 0xc8af400  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af400(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  ushort *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  byte *unaff_r4;
  ushort *puVar14;
  int *piVar15;
  ushort *unaff_r6;
  ushort *puVar16;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *puVar17;
  ushort *unaff_r10;
  ushort *puVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  ushort *puStack_c;
  
code_r0x0c8af400:
  puVar14 = *(ushort **)(unaff_r4 + 4);
  puVar17 = *(ushort **)(unaff_r4 + 8);
  if (puVar14 < (ushort *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar14 << 1);
    iVar2 = (int)unaff_r7 + 0xb9;
  }
  else {
    cVar19 = (ushort *)0xffffffee < puVar14;
    if ((ushort *)0xffffffef < puVar14) goto LAB_0c8b1392;
    iVar2 = FUN_0c689664((uint)(puVar14 + 8) & 0xfffffff0);
    unaff_r7[0x2e] = (uint)(puVar14 + 8) & 0xfffffff0 | 1;
    unaff_r7[0x2f] = puVar14;
    unaff_r7[0x30] = iVar2;
  }
  func_0x0c4c7d80(iVar2,puVar17,(int)puVar14 + 1);
LAB_0c8af580:
  uVar3 = FUN_0c8cb898();
  FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar3);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  param_3 = (ushort *)((uint)*unaff_r4 << 0x1f);
  if ((int)param_3 < 0) {
    puVar14 = *(ushort **)(unaff_r4 + 4);
    unaff_r8 = *(ushort **)(unaff_r4 + 8);
    if (puVar14 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puVar14 << 1);
      iVar2 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar19 = (ushort *)0xffffffee < puVar14;
      if ((ushort *)0xffffffef < puVar14) {
LAB_0c8b1392:
        uVar6 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar10 = piRam0000001b;
        uVar5 = uRam00000017;
        iVar2 = iRam00000013;
        if (cVar19 != '\0') {
LAB_0c8b129c:
          uVar5 = *(uint *)(param_3 + 2);
          do {
            *(undefined4 *)(*(int *)unaff_r4 + (uVar5 & uVar6) * 4) = 0x2013d280;
            uVar5 = uVar5 & uVar6;
            puVar14 = *(ushort **)param_3;
            while (puVar16 = puVar14, puVar16 != (ushort *)0x0) {
              uVar13 = *(uint *)(puVar16 + 2) & uVar6;
              if (uVar13 != uVar5) {
                if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                  *(ushort **)(*(int *)unaff_r4 + uVar13 * 4) = param_3;
                }
                else {
                  *(undefined4 *)param_3 = *(undefined4 *)puVar16;
                  *(undefined4 *)puVar16 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = puVar16;
                  puVar16 = param_3;
                  uVar13 = uVar5;
                }
              }
              uVar5 = uVar13;
              param_3 = puVar16;
              puVar14 = *(ushort **)puVar16;
            }
LAB_0c8b055c:
            puVar14 = *(ushort **)(unaff_r4 + 4);
LAB_0c8b055e:
            uVar6 = (int)puVar14 - 1;
            param_3 = *(ushort **)(unaff_r8 + 2);
            iVar2 = *(int *)unaff_r4;
            uVar5 = (uint)puVar14 & uVar6;
LAB_0c8b056c:
            if (uVar5 == 0) goto LAB_0c8b0682;
            if (puVar14 <= param_3) {
              param_3 = (ushort *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
            }
            puVar12 = *(undefined4 **)(iVar2 + (int)param_3 * 4);
joined_r0x0c8b0584:
            if (puVar12 == (undefined4 *)0x0) {
              *(undefined4 *)unaff_r8 = *(undefined4 *)(unaff_r4 + 8);
              *(ushort **)(unaff_r4 + 8) = unaff_r8;
              *(undefined4 *)(*(int *)unaff_r4 + (int)param_3 * 4) = 0x2013d280;
              if (*(int *)unaff_r8 != 0) {
                puVar16 = *(ushort **)(*(int *)unaff_r8 + 4);
                if (uVar5 == 0) {
                  puVar16 = (ushort *)((uint)puVar16 & uVar6);
                }
                else if (puVar14 <= puVar16) {
                  puVar16 = (ushort *)
                            ((int)puVar16 - (int)puVar14 * ((uint)puVar16 / (uint)puVar14));
                }
                param_3 = *(ushort **)unaff_r4;
                *(ushort **)(param_3 + (int)puVar16 * 2) = unaff_r8;
              }
            }
            else {
              param_3 = (ushort *)*puVar12;
              *(ushort **)unaff_r8 = param_3;
              *puVar12 = unaff_r8;
            }
            *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
            puVar16 = param_3;
            puVar11 = puVar17;
            unaff_r8 = unaff_r6;
joined_r0x0c8b059a:
            if (unaff_r8 == (ushort *)0x0) {
              unaff_r6 = (ushort *)*unaff_r7;
              param_3 = puVar16;
              goto joined_r0x0c8b05a8;
            }
            puVar17 = unaff_r10 + 4;
            if ((ushort *)(unaff_r7 + 0x1b) == puVar17) goto code_r0x0c8af3d8;
            uVar1 = *unaff_r10;
            uVar3 = *(undefined4 *)(unaff_r10 + 2);
            puVar7 = unaff_r8 + 4;
            unaff_r8[4] = uVar1;
            *(undefined4 *)(unaff_r8 + 6) = uVar3;
            param_3 = (ushort *)(uint)uVar1;
            unaff_r6 = *(ushort **)unaff_r8;
            *(ushort **)(unaff_r8 + 2) = param_3;
            puVar14 = *(ushort **)(unaff_r4 + 4);
            if (puVar14 == (ushort *)0x0) {
              fVar20 = *(float *)(unaff_r4 + 0x10);
              fVar21 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
              if (-1 < (int)((uint)(fVar20 * unaff_s16 < fVar21) << 0x1f)) {
                puVar11 = (ushort *)0x1;
                goto LAB_0c8b0466;
              }
              puVar16 = (ushort *)0x0;
              goto LAB_0c8b093c;
            }
            uVar6 = (int)puVar14 - 1;
            uVar5 = (uint)puVar14 & uVar6;
            unaff_r7[5] = uVar6;
            if (uVar5 != 0) {
              puVar18 = param_3;
              if (puVar14 <= param_3) {
                puVar18 = (ushort *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
              }
              iVar2 = *(int *)unaff_r4;
              puVar12 = *(undefined4 **)(iVar2 + (int)puVar18 * 4);
              if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
              fVar20 = *(float *)(unaff_r4 + 0x10);
              fVar21 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
              unaff_r10 = puVar17;
              if ((int)((uint)((float)puVar14 * fVar20 < fVar21) << 0x1f) < 0) goto LAB_0c8b05e6;
              goto LAB_0c8b056c;
            }
            iVar2 = *(int *)unaff_r4;
            puVar18 = (ushort *)((uint)param_3 & uVar6);
            puVar12 = *(undefined4 **)(iVar2 + (int)puVar18 * 4);
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
            piVar10 = (int *)*puVar12;
            if (piVar10 == (int *)0x0) goto LAB_0c8b09a2;
            unaff_r7[3] = uVar6;
            unaff_r7[4] = unaff_r8;
            unaff_r8 = unaff_r6;
            puVar11 = puVar17;
            if (uVar5 != 0) {
LAB_0c8af3b6:
              puVar16 = (ushort *)piVar10[1];
              if (param_3 != puVar16) {
                if (puVar14 <= puVar16) {
                  puVar16 = (ushort *)
                            ((int)puVar16 - (int)puVar14 * ((uint)puVar16 / (uint)puVar14));
                }
                if (puVar18 == puVar16) goto LAB_0c8af3ae;
                goto LAB_0c8b05b6;
              }
              puVar16 = (ushort *)(uint)*(ushort *)(piVar10 + 2);
              unaff_r10 = puVar17;
              if ((ushort *)(uint)*puVar7 != (ushort *)(uint)*(ushort *)(piVar10 + 2))
              goto LAB_0c8af3ae;
              goto joined_r0x0c8b059a;
            }
            unaff_r7[1] = iVar2;
            unaff_r7[2] = 0;
            do {
              if (param_3 != (ushort *)piVar10[1]) {
                if (puVar18 == (ushort *)(unaff_r7[5] & (uint)piVar10[1])) {
                  piVar10 = (int *)*piVar10;
                  goto joined_r0x0c8b0ae4;
                }
                break;
              }
              puVar16 = param_3;
              unaff_r10 = puVar17;
              if (*(ushort *)(piVar10 + 2) == *puVar7) goto joined_r0x0c8b059a;
              piVar10 = (int *)*piVar10;
joined_r0x0c8b0ae4:
            } while (piVar10 != (int *)0x0);
            uVar6 = unaff_r7[3];
            unaff_r8 = (ushort *)unaff_r7[4];
            iVar2 = unaff_r7[1];
            uVar5 = unaff_r7[2];
LAB_0c8b05c0:
            fVar20 = *(float *)(unaff_r4 + 0x10);
            fVar21 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
            fVar22 = (float)puVar14 * fVar20;
            unaff_r10 = puVar17;
            if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22)))
            goto LAB_0c8b056c;
LAB_0c8b05e6:
            puVar16 = (ushort *)((int)puVar14 * 2);
            if (puVar14 < (ushort *)0x3) {
LAB_0c8b093c:
              puVar11 = (ushort *)((int)puVar16 + 1);
LAB_0c8b0466:
              fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
              puVar16 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
              if (puVar16 < puVar11) {
                puVar16 = puVar11;
              }
              if (puVar16 != (ushort *)0x1) goto LAB_0c8b0484;
              if ((ushort *)0x1 < puVar14) {
                puVar16 = (ushort *)0x2;
                goto LAB_0c8b08ec;
              }
              puVar12 = (undefined4 *)FUN_0c689664(8);
              iVar2 = *(int *)unaff_r4;
              *(undefined4 **)unaff_r4 = puVar12;
              if (iVar2 != 0) {
                puVar16 = (ushort *)0x2;
                goto LAB_0c8b04ae;
              }
              *puVar12 = 0;
              puVar16 = (ushort *)0x2;
              unaff_r4[4] = 2;
              unaff_r4[5] = 0;
              unaff_r4[6] = 0;
              unaff_r4[7] = 0;
LAB_0c8b04c8:
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while (iVar2 != (int)puVar16 * 4);
              piVar10 = *(int **)(unaff_r4 + 8);
              unaff_r10 = puVar17;
              if (piVar10 != (int *)0x0) {
                uVar5 = (int)puVar16 - 1;
                puVar14 = (ushort *)piVar10[1];
                if ((uVar5 & (uint)puVar16) != 0) {
                  if (puVar16 <= puVar14) {
                    puVar14 = (ushort *)
                              ((int)puVar14 - (int)puVar16 * ((uint)puVar14 / (uint)puVar16));
                  }
                  *(undefined4 *)(*(int *)unaff_r4 + (int)puVar14 * 4) = 0x2013d280;
                  piVar15 = (int *)*piVar10;
joined_r0x0c8b0506:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar8 = piVar15;
                      puVar11 = (ushort *)piVar8[1];
                      if (puVar16 <= puVar11) {
                        puVar11 = (ushort *)
                                  ((int)puVar11 - (int)puVar16 * ((uint)puVar11 / (uint)puVar16));
                      }
                      if (puVar11 != puVar14) {
                        if (*(int *)(*(int *)unaff_r4 + (int)puVar11 * 4) != 0)
                        goto code_r0x0c8b0524;
                        *(int **)(*(int *)unaff_r4 + (int)puVar11 * 4) = piVar10;
                      }
                      piVar15 = (int *)*piVar8;
                      piVar10 = piVar8;
                      puVar14 = puVar11;
                      if ((int *)*piVar8 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b0dd8:
                *(undefined4 *)(*(int *)unaff_r4 + ((uint)puVar14 & uVar5) * 4) = 0x2013d280;
                uVar6 = (uint)puVar14 & uVar5;
                piVar15 = (int *)*piVar10;
                while (piVar8 = piVar15, unaff_r10 = puVar17, piVar8 != (int *)0x0) {
                  while (uVar13 = piVar8[1] & uVar5, uVar13 != uVar6) {
                    if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar10;
                      break;
                    }
                    *piVar10 = *piVar8;
                    *piVar8 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar8;
                    piVar8 = (int *)*piVar10;
                    if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
                  }
                  uVar6 = uVar13;
                  piVar10 = piVar8;
                  piVar15 = (int *)*piVar8;
                }
              }
              goto LAB_0c8b055c;
            }
            fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
            puVar11 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((unaff_r7[5] & (uint)puVar14) != 0) {
              puVar16 = (ushort *)((int)puVar16 + 1);
            }
            if (puVar16 < puVar11) {
              puVar16 = puVar11;
            }
            if (puVar16 == (ushort *)0x1) {
              puVar16 = (ushort *)0x2;
            }
            else {
LAB_0c8b0484:
              if (((int)puVar16 - 1U & (uint)puVar16) != 0) {
                puVar16 = (ushort *)FUN_0c14b6ec(puVar16);
                puVar14 = *(ushort **)(unaff_r4 + 4);
              }
              if (puVar14 < puVar16) {
                cVar19 = (ushort *)0x3fffffff < puVar16;
                unaff_r10 = puVar17;
                if ((bool)cVar19) goto LAB_0c8b1392;
                puVar12 = (undefined4 *)FUN_0c689664((int)puVar16 << 2);
                iVar2 = *(int *)unaff_r4;
                *(undefined4 **)unaff_r4 = puVar12;
                if (iVar2 != 0) {
LAB_0c8b04ae:
                  FUN_0c688864(iVar2,*(int *)(unaff_r4 + 4) << 2);
                  puVar12 = *(undefined4 **)unaff_r4;
                }
                uVar5 = 0;
                *(ushort **)(unaff_r4 + 4) = puVar16;
                *puVar12 = 0;
                if (puVar16 != (ushort *)0x1) goto LAB_0c8b04c8;
                piVar10 = *(int **)(unaff_r4 + 8);
                unaff_r10 = puVar17;
                if (piVar10 != (int *)0x0) {
                  puVar14 = (ushort *)piVar10[1];
                  goto LAB_0c8b0dd8;
                }
                goto LAB_0c8b055c;
              }
LAB_0c8b08ec:
              unaff_r10 = puVar17;
              if (puVar14 <= puVar16) goto LAB_0c8b055e;
            }
            fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                       *(float *)(unaff_r4 + 0x10),0x20,1,0);
            puVar11 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
            if ((puVar14 < (ushort *)0x3) || (((int)puVar14 - 1U & (uint)puVar14) != 0)) {
              puVar11 = (ushort *)FUN_0c14b6ec();
              if (puVar16 < puVar11) {
LAB_0c8b0b16:
                puVar16 = puVar11;
                unaff_r10 = puVar17;
                if (puVar14 <= puVar11) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                cVar19 = (ushort *)0x3fffffff < puVar16;
                unaff_r10 = puVar17;
                if (!(bool)cVar19) goto LAB_0c8b0b24;
                goto LAB_0c8b1392;
              }
LAB_0c8b0654:
              if (puVar16 != (ushort *)0x0) goto LAB_0c8b0b1c;
              unaff_r4[0] = 0;
              unaff_r4[1] = 0;
              unaff_r4[2] = 0;
              unaff_r4[3] = 0;
              if (*(int *)unaff_r4 == 0) {
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
                iVar2 = 0;
              }
              else {
                FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                iVar2 = *(int *)unaff_r4;
                unaff_r4[4] = 0;
                unaff_r4[5] = 0;
                unaff_r4[6] = 0;
                unaff_r4[7] = 0;
              }
              puVar14 = (ushort *)0x0;
              uVar6 = 0xffffffff;
              param_3 = *(ushort **)(unaff_r8 + 2);
              unaff_r10 = puVar17;
LAB_0c8b0682:
              param_3 = (ushort *)((uint)param_3 & uVar6);
              puVar12 = *(undefined4 **)(iVar2 + (int)param_3 * 4);
              uVar5 = 0;
              goto joined_r0x0c8b0584;
            }
            if ((ushort *)0x1 < puVar11) {
              param_3 = (ushort *)(0x20 - LZCOUNT((int)puVar11 + -1));
              puVar11 = (ushort *)(1 << ((uint)param_3 & 0xff));
              if (puVar16 < puVar11) goto LAB_0c8b0b16;
              goto LAB_0c8b0b1c;
            }
            if (puVar11 <= puVar16) goto LAB_0c8b0654;
            puVar16 = (ushort *)0x1;
LAB_0c8b0b24:
            unaff_r7[5] = puVar16;
            puVar12 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
            iVar2 = *(int *)unaff_r4;
            uVar13 = unaff_r7[5];
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar2 == 0) {
              *(uint *)(unaff_r4 + 4) = uVar13;
            }
            else {
              iVar4 = *(int *)(unaff_r4 + 4);
              unaff_r7[5] = uVar13;
              FUN_0c688864(iVar2,iVar4 << 2);
              uVar13 = unaff_r7[5];
              puVar12 = *(undefined4 **)unaff_r4;
              *(uint *)(unaff_r4 + 4) = uVar13;
            }
            uVar6 = 0;
            *puVar12 = 0;
            if (uVar13 == 1) {
              param_3 = *(ushort **)(unaff_r4 + 8);
              unaff_r10 = puVar17;
              if (param_3 != (ushort *)0x0) goto LAB_0c8b129c;
              goto LAB_0c8b055c;
            }
            iVar2 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar16 * 4 - iVar2 != 0);
            param_3 = *(ushort **)(unaff_r4 + 8);
            unaff_r10 = puVar17;
            if (param_3 == (ushort *)0x0) goto LAB_0c8b055c;
            uVar6 = uVar13 - 1;
            uVar5 = *(uint *)(param_3 + 2);
            if ((uVar6 & uVar13) != 0) {
              if (uVar13 <= uVar5) {
                uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
              }
              *(undefined4 *)(*(int *)unaff_r4 + uVar5 * 4) = 0x2013d280;
              for (puVar14 = *(ushort **)param_3; puVar14 != (ushort *)0x0;
                  puVar14 = *(ushort **)puVar14) {
                uVar6 = *(uint *)(puVar14 + 2);
                if (uVar13 <= uVar6) {
                  uVar6 = uVar6 - uVar13 * (uVar6 / uVar13);
                }
                if (uVar6 != uVar5) {
                  if (*(int *)(*(int *)unaff_r4 + uVar6 * 4) == 0) {
                    *(ushort **)(*(int *)unaff_r4 + uVar6 * 4) = param_3;
                  }
                  else {
                    *(undefined4 *)param_3 = *(undefined4 *)puVar14;
                    *(undefined4 *)puVar14 = **(undefined4 **)(*(int *)unaff_r4 + uVar6 * 4);
                    **(undefined4 **)(*(int *)unaff_r4 + uVar6 * 4) = puVar14;
                    puVar14 = param_3;
                    uVar6 = uVar5;
                  }
                }
                param_3 = puVar14;
                uVar5 = uVar6;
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
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar6 = uVar6 & uVar5 - 1;
          }
          else if (uVar5 <= uVar6) {
            uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
          }
          *(int ***)(iVar2 + uVar6 * 4) = &piStack_1c;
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
        pbStack_10 = unaff_r4;
        puStack_c = puVar14;
        if (piVar10 == (int *)0x0) goto LAB_0c8b1448;
        piVar15 = (int *)*piVar10;
        if ((int)((uint)*(byte *)(piVar10 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
        goto LAB_0c8b1418;
      }
      iVar2 = FUN_0c689664((uint)(puVar14 + 8) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(puVar14 + 8) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar14;
      unaff_r7[0x30] = iVar2;
    }
    func_0x0c4c7d80(iVar2,unaff_r8,(int)puVar14 + 1);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r4 + 4);
    uVar9 = *(undefined4 *)(unaff_r4 + 8);
    *(undefined4 *)unaff_r6 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r6 + 2) = uVar3;
    *(undefined4 *)(unaff_r6 + 4) = uVar9;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8ae090(unaff_r6,0x2013d28c,uVar3);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  return;
code_r0x0c8af3d8:
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar14 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar14;
    param_3 = puVar16;
    unaff_r10 = puVar17;
  } while (puVar14 != (ushort *)0x0);
joined_r0x0c8b05a8:
  unaff_r8 = puVar11;
  puVar17 = puVar11;
  uVar3 = uRam2013d270;
  uVar9 = uRam2013d274;
  if (puVar11 != (ushort *)(unaff_r7 + 0x19)) {
    unaff_r7[4] = unaff_r6;
    do {
      puVar17 = puVar17 + 4;
      param_3 = *(ushort **)(unaff_r4 + 4);
      puVar14 = (ushort *)(uint)puVar17[-4];
      unaff_r10 = puVar17;
      if (param_3 == (ushort *)0x0) {
        iVar2 = 0;
LAB_0c8af606:
        unaff_r7[5] = param_3;
        unaff_r8 = (ushort *)FUN_0c689664(0x10);
        param_3 = (ushort *)unaff_r7[5];
        if (unaff_r8 + 4 != (ushort *)0x0) {
          uVar3 = *(undefined4 *)(puVar17 + -2);
          *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(puVar17 + -4);
          *(undefined4 *)(unaff_r8 + 6) = uVar3;
        }
        fVar20 = *(float *)(unaff_r4 + 0x10);
        fVar22 = (float)(*(int *)(unaff_r4 + 0xc) + 1);
        fVar21 = (float)param_3 * fVar20;
        *(ushort **)(unaff_r8 + 2) = puVar14;
        unaff_r8[0] = 0;
        unaff_r8[1] = 0;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          if (param_3 == (ushort *)0x0) {
            puVar16 = (ushort *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar4 = *(int *)unaff_r4;
LAB_0c8af658:
          puVar12 = *(undefined4 **)(iVar4 + iVar2);
          if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          uVar3 = *(undefined4 *)(unaff_r4 + 8);
          *(ushort **)(unaff_r4 + 8) = unaff_r8;
          *(undefined4 *)unaff_r8 = uVar3;
          *(undefined4 *)(iVar4 + iVar2) = 0x2013d280;
          if (*(int *)unaff_r8 != 0) {
            puVar14 = *(ushort **)(*(int *)unaff_r8 + 4);
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              puVar14 = (ushort *)((uint)puVar14 & (int)param_3 - 1U);
            }
            else if (param_3 <= puVar14) {
              puVar14 = (ushort *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
            }
            param_3 = *(ushort **)unaff_r4;
            *(ushort **)(param_3 + (int)puVar14 * 2) = unaff_r8;
          }
        }
        else {
          puVar16 = (ushort *)((int)param_3 * 2);
          if (param_3 < (ushort *)0x3) {
            puVar16 = (ushort *)((int)puVar16 + 1);
          }
          else if (((int)param_3 - 1U & (uint)param_3) != 0) {
            puVar16 = (ushort *)((int)puVar16 + 1);
          }
LAB_0c8af7ea:
          fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
          unaff_r6 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (unaff_r6 < puVar16) {
            unaff_r6 = puVar16;
          }
          if (unaff_r6 == (ushort *)0x1) {
            param_3 = *(ushort **)(unaff_r4 + 4);
            if ((ushort *)0x1 < param_3) {
              unaff_r6 = (ushort *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar12 = (undefined4 *)FUN_0c689664(8);
            iVar2 = *(int *)unaff_r4;
            *(undefined4 **)unaff_r4 = puVar12;
            if (iVar2 != 0) {
              unaff_r6 = (ushort *)0x2;
              goto LAB_0c8af82e;
            }
            unaff_r6 = (ushort *)0x2;
            *puVar12 = 0;
            unaff_r4[4] = 2;
            unaff_r4[5] = 0;
            unaff_r4[6] = 0;
            unaff_r4[7] = 0;
LAB_0c8af844:
            iVar2 = 4;
            do {
              *(undefined4 *)(*(int *)unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r6 * 4 - iVar2 != 0);
            piVar10 = *(int **)(unaff_r4 + 8);
            if (piVar10 != (int *)0x0) {
              uVar5 = (int)unaff_r6 - 1;
              puVar16 = (ushort *)piVar10[1];
              if ((uVar5 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
              if (unaff_r6 <= puVar16) {
                puVar16 = (ushort *)
                          ((int)puVar16 - (int)unaff_r6 * ((uint)puVar16 / (uint)unaff_r6));
              }
              *(undefined4 *)(*(int *)unaff_r4 + (int)puVar16 * 4) = 0x2013d280;
              piVar15 = (int *)*piVar10;
              if (piVar15 == (int *)0x0) goto LAB_0c8af8ca;
              do {
                puVar11 = (ushort *)piVar15[1];
                if (unaff_r6 <= puVar11) {
                  puVar11 = (ushort *)
                            ((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
                }
                if (puVar11 == puVar16) {
LAB_0c8af8c2:
                  piVar8 = (int *)*piVar15;
                  puVar16 = puVar11;
                  piVar10 = piVar15;
                }
                else {
                  if (*(int *)(*(int *)unaff_r4 + (int)puVar11 * 4) == 0) {
                    *(int **)(*(int *)unaff_r4 + (int)puVar11 * 4) = piVar10;
                    goto LAB_0c8af8c2;
                  }
                  *piVar10 = *piVar15;
                  *piVar15 = **(int **)(*(int *)unaff_r4 + (int)puVar11 * 4);
                  **(undefined4 **)(*(int *)unaff_r4 + (int)puVar11 * 4) = piVar15;
                  piVar8 = (int *)*piVar10;
                }
                piVar15 = piVar8;
              } while (piVar15 != (int *)0x0);
            }
LAB_0c8af8ca:
            param_3 = *(ushort **)(unaff_r4 + 4);
          }
          else {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
              unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
            }
            param_3 = *(ushort **)(unaff_r4 + 4);
            if (param_3 < unaff_r6) {
              cVar19 = (ushort *)0x3fffffff < unaff_r6;
              if (!(bool)cVar19) {
                puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
                iVar2 = *(int *)unaff_r4;
                *(undefined4 **)unaff_r4 = puVar12;
                if (iVar2 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar2,*(int *)(unaff_r4 + 4) << 2);
                  puVar12 = *(undefined4 **)unaff_r4;
                }
                *(ushort **)(unaff_r4 + 4) = unaff_r6;
                *puVar12 = 0;
                if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
                piVar10 = *(int **)(unaff_r4 + 8);
                if (piVar10 != (int *)0x0) {
                  uVar5 = 0;
                  puVar16 = (ushort *)piVar10[1];
LAB_0c8afefa:
                  *(undefined4 *)(*(int *)unaff_r4 + ((uint)puVar16 & uVar5) * 4) = 0x2013d280;
                  uVar6 = (uint)puVar16 & uVar5;
                  piVar15 = (int *)*piVar10;
                  while (piVar8 = piVar15, piVar8 != (int *)0x0) {
                    uVar13 = piVar8[1] & uVar5;
                    if (uVar13 != uVar6) {
                      if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                        *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar10;
                      }
                      else {
                        *piVar10 = *piVar8;
                        *piVar8 = **(int **)(*(int *)unaff_r4 + uVar13 * 4);
                        **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4) = piVar8;
                        piVar8 = piVar10;
                        uVar13 = uVar6;
                      }
                    }
                    uVar6 = uVar13;
                    piVar10 = piVar8;
                    piVar15 = (int *)*piVar8;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (unaff_r6 < param_3) {
              fVar20 = (float)FPRoundInt((float)*(uint *)(unaff_r4 + 0xc) /
                                         *(float *)(unaff_r4 + 0x10),0x20,1,0);
              puVar11 = (ushort *)((uint)(0.0 < fVar20) * (int)fVar20);
              puVar16 = unaff_r6;
              if ((param_3 < (ushort *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
                unaff_r7[5] = param_3;
                puVar11 = (ushort *)FUN_0c14b6ec();
                if (unaff_r6 < puVar11) {
                  param_3 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
                  puVar16 = puVar11;
                  if (param_3 <= puVar11) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (unaff_r6 == (ushort *)0x0) {
                    unaff_r4[0] = 0;
                    unaff_r4[1] = 0;
                    unaff_r4[2] = 0;
                    unaff_r4[3] = 0;
                    if (*(int *)unaff_r4 == 0) {
                      unaff_r4[4] = 0;
                      unaff_r4[5] = 0;
                      unaff_r4[6] = 0;
                      unaff_r4[7] = 0;
                      iVar4 = 0;
                    }
                    else {
                      FUN_0c688864(*(int *)unaff_r4,*(int *)(unaff_r4 + 4) << 2);
                      iVar4 = *(int *)unaff_r4;
                      unaff_r4[4] = 0;
                      unaff_r4[5] = 0;
                      unaff_r4[6] = 0;
                      unaff_r4[7] = 0;
                    }
                    param_3 = (ushort *)0x0;
                    iVar2 = (int)puVar14 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar19 = (ushort *)0x3fffffff < puVar16;
                if ((bool)cVar19) goto LAB_0c8b1392;
              }
              else {
                if ((ushort *)0x1 < puVar11) {
                  puVar11 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
                  if (unaff_r6 < puVar11) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (puVar11 <= unaff_r6) goto LAB_0c8b010e;
                puVar16 = (ushort *)0x1;
              }
              unaff_r7[5] = puVar16;
              puVar12 = (undefined4 *)FUN_0c689664((int)puVar16 * 4);
              iVar2 = *(int *)unaff_r4;
              uVar5 = unaff_r7[5];
              *(undefined4 **)unaff_r4 = puVar12;
              if (iVar2 == 0) {
                *(uint *)(unaff_r4 + 4) = uVar5;
              }
              else {
                iVar4 = *(int *)(unaff_r4 + 4);
                unaff_r7[5] = uVar5;
                FUN_0c688864(iVar2,iVar4 << 2);
                uVar5 = unaff_r7[5];
                puVar12 = *(undefined4 **)unaff_r4;
                *(uint *)(unaff_r4 + 4) = uVar5;
              }
              *puVar12 = 0;
              if (uVar5 == 1) {
                piVar10 = *(int **)(unaff_r4 + 8);
                if (piVar10 == (int *)0x0) goto LAB_0c8af8ca;
                uVar13 = 0;
                uVar6 = piVar10[1];
LAB_0c8b11ac:
                *(undefined4 *)(*(int *)unaff_r4 + (uVar6 & uVar13) * 4) = 0x2013d280;
                piVar15 = (int *)*piVar10;
                uVar5 = uVar6 & uVar13;
joined_r0x0c8b11bc:
                do {
                  piVar8 = piVar15;
                  if (piVar8 == (int *)0x0) goto LAB_0c8af8ca;
                  uVar6 = uVar13 & piVar8[1];
                  if (uVar6 != uVar5) {
                    if (*(int *)(*(int *)unaff_r4 + uVar6 * 4) != 0) {
                      *piVar10 = *piVar8;
                      *piVar8 = **(int **)(*(int *)unaff_r4 + uVar6 * 4);
                      **(undefined4 **)(*(int *)unaff_r4 + uVar6 * 4) = piVar8;
                      piVar15 = (int *)*piVar10;
                      goto joined_r0x0c8b11bc;
                    }
                    *(int **)(*(int *)unaff_r4 + uVar6 * 4) = piVar10;
                  }
                  piVar15 = (int *)*piVar8;
                  uVar5 = uVar6;
                  piVar10 = piVar8;
                } while( true );
              }
              iVar2 = 4;
              do {
                *(undefined4 *)(*(int *)unaff_r4 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar16 * 4 - iVar2 != 0);
              piVar10 = *(int **)(unaff_r4 + 8);
              if (piVar10 != (int *)0x0) {
                uVar13 = uVar5 - 1;
                uVar6 = piVar10[1];
                if ((uVar13 & uVar5) == 0) goto LAB_0c8b11ac;
                if (uVar5 <= uVar6) {
                  uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
                }
                *(undefined4 *)(*(int *)unaff_r4 + uVar6 * 4) = 0x2013d280;
                for (piVar15 = (int *)*piVar10; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                  uVar13 = piVar15[1];
                  if (uVar5 <= uVar13) {
                    uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
                  }
                  if (uVar13 != uVar6) {
                    if (*(int *)(*(int *)unaff_r4 + uVar13 * 4) == 0) {
                      *(int **)(*(int *)unaff_r4 + uVar13 * 4) = piVar10;
                    }
                    else {
                      *piVar10 = *piVar15;
                      *piVar15 = **(undefined4 **)(*(int *)unaff_r4 + uVar13 * 4);
                      **(int **)(*(int *)unaff_r4 + uVar13 * 4) = (int)piVar15;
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
          }
          iVar4 = *(int *)unaff_r4;
          if (((int)param_3 - 1U & (uint)param_3) == 0) {
            puVar14 = (ushort *)((uint)puVar14 & (int)param_3 - 1U);
LAB_0c8afa78:
            iVar2 = (int)puVar14 << 2;
            goto LAB_0c8af658;
          }
          if (puVar14 < param_3) goto LAB_0c8afa78;
          iVar2 = ((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3)) * 4;
          puVar12 = *(undefined4 **)(iVar4 + iVar2);
          if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          param_3 = (ushort *)*puVar12;
          *(ushort **)unaff_r8 = param_3;
          *puVar12 = unaff_r8;
        }
        *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 1;
        puVar11 = unaff_r8;
      }
      else {
        uVar5 = (int)param_3 - 1;
        if (((uint)param_3 & uVar5) == 0) {
          puVar16 = (ushort *)((uint)puVar14 & uVar5);
        }
        else {
          puVar16 = puVar14;
          if (param_3 <= puVar14) {
            puVar16 = (ushort *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
          }
        }
        iVar2 = (int)puVar16 << 2;
        piVar10 = *(int **)(*(int *)unaff_r4 + (int)puVar16 * 4);
        if ((piVar10 == (int *)0x0) || (piVar10 = (int *)*piVar10, piVar10 == (int *)0x0))
        goto LAB_0c8af606;
        if (((uint)param_3 & uVar5) != 0) {
          do {
            puVar7 = (ushort *)piVar10[1];
            if (puVar14 == puVar7) {
              if ((ushort *)(uint)*(ushort *)(piVar10 + 2) == puVar14) goto joined_r0x0c8af67a;
            }
            else {
              if (param_3 <= puVar7) {
                puVar7 = (ushort *)((int)puVar7 - (int)param_3 * ((uint)puVar7 / (uint)param_3));
              }
              if (puVar16 != puVar7) break;
            }
            piVar10 = (int *)*piVar10;
          } while (piVar10 != (int *)0x0);
          goto LAB_0c8af606;
        }
        while( true ) {
          if (puVar14 != (ushort *)piVar10[1]) {
            if (puVar16 == (ushort *)(uVar5 & (uint)piVar10[1])) {
              piVar10 = (int *)*piVar10;
              goto joined_r0x0c8af5f2;
            }
            goto LAB_0c8af606;
          }
          if ((ushort *)(uint)*(ushort *)(piVar10 + 2) == puVar14) break;
          piVar10 = (int *)*piVar10;
joined_r0x0c8af5f2:
          if (piVar10 == (int *)0x0) goto LAB_0c8af606;
        }
      }
joined_r0x0c8af67a:
      if (puVar17 == (ushort *)(unaff_r7 + 0x19)) {
        unaff_r6 = (ushort *)unaff_r7[4];
        unaff_r8 = puVar11;
        puVar17 = puVar17 + 4;
        uVar3 = uRam2013d270;
        uVar9 = uRam2013d274;
        break;
      }
    } while( true );
  }
  unaff_r4 = (byte *)0x2013d26c;
  uRam2013d270 = uVar3;
  uRam2013d274 = uVar9;
  if (iRam2013d26c << 0x1f < 0) goto code_r0x0c8af400;
  unaff_r4 = (byte *)0x2013d26c;
  *(int *)unaff_r6 = iRam2013d26c;
  *(undefined4 *)(unaff_r6 + 2) = uVar3;
  *(undefined4 *)(unaff_r6 + 4) = uVar9;
  goto LAB_0c8af580;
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
  *piVar10 = *piVar8;
  *piVar8 = **(int **)(*(int *)unaff_r4 + (int)puVar11 * 4);
  **(undefined4 **)(*(int *)unaff_r4 + (int)puVar11 * 4) = piVar8;
  piVar15 = (int *)*piVar10;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar10,0x24);
  piVar10 = piVar15;
  do {
    if (piVar10 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar5 << 2);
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


