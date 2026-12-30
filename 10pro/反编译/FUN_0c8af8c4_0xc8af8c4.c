// FUN_0c8af8c4 @ 0xc8af8c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af8c4(ushort *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  uint uVar12;
  int *unaff_r4;
  int *piVar13;
  ushort *unaff_r6;
  int iVar14;
  ushort *puVar15;
  int *piVar16;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  undefined4 unaff_r11;
  ushort *puVar17;
  ushort *in_lr;
  char cVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
joined_r0x0c8af8c6:
  do {
    piVar8 = param_2;
    if (piVar8 == (int *)0x0) {
LAB_0c8af8ca:
      puVar7 = (ushort *)unaff_r4[1];
LAB_0c8af8cc:
      iVar3 = *unaff_r4;
      if (((int)puVar7 - 1U & (uint)puVar7) == 0) {
        in_lr = (ushort *)((uint)in_lr & (int)puVar7 - 1U);
      }
      else if (puVar7 <= in_lr) {
        iVar14 = ((int)in_lr - (int)puVar7 * ((uint)in_lr / (uint)puVar7)) * 4;
        puVar9 = *(undefined4 **)(iVar3 + iVar14);
        if (puVar9 != (undefined4 *)0x0) goto LAB_0c8af660;
        goto LAB_0c8af8ee;
      }
      iVar14 = (int)in_lr << 2;
LAB_0c8af658:
      puVar9 = *(undefined4 **)(iVar3 + iVar14);
      if (puVar9 == (undefined4 *)0x0) {
LAB_0c8af8ee:
        iVar10 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(int *)unaff_r8 = iVar10;
        *(undefined4 *)(iVar3 + iVar14) = 0x2013d280;
        puVar15 = unaff_r8;
        if (*(int *)unaff_r8 != 0) {
          puVar11 = *(ushort **)(*(int *)unaff_r8 + 4);
          if (((uint)puVar7 & (int)puVar7 - 1U) == 0) {
            puVar11 = (ushort *)((uint)puVar11 & (int)puVar7 - 1U);
          }
          else if (puVar7 <= puVar11) {
            puVar11 = (ushort *)((int)puVar11 - (int)puVar7 * ((uint)puVar11 / (uint)puVar7));
          }
          puVar7 = (ushort *)*unaff_r4;
          *(ushort **)(puVar7 + (int)puVar11 * 2) = unaff_r8;
        }
      }
      else {
LAB_0c8af660:
        puVar7 = (ushort *)*puVar9;
        *(ushort **)unaff_r8 = puVar7;
        *puVar9 = unaff_r8;
        puVar15 = unaff_r8;
      }
      puVar11 = unaff_r9 + 4;
      unaff_r4[3] = unaff_r4[3] + 1;
      if (unaff_r10 != (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af506;
LAB_0c8af56c:
      unaff_r6 = (ushort *)unaff_r7[4];
      unaff_r8 = puVar15;
      puVar15 = puVar11;
      if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
      puVar11 = puRam2013d274;
      puVar7 = puRam2013d270;
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = puVar7;
      *(ushort **)(unaff_r6 + 4) = puVar11;
LAB_0c8af580:
      unaff_r4 = (int *)0x2013d26c;
      uVar2 = FUN_0c8cb898();
      FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar2);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      }
      puVar6 = puRam2013d274;
      puVar11 = puRam2013d270;
      puVar7 = (ushort *)(iRam2013d26c << 0x1f);
      if ((int)puVar7 < 0) {
        if (puRam2013d270 < (ushort *)0xb) {
          *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
          iVar3 = (int)unaff_r7 + 0xb9;
        }
        else {
          cVar18 = (ushort *)0xffffffee < puRam2013d270;
          in_lr = puRam2013d270;
          unaff_r8 = puRam2013d274;
          unaff_r9 = puVar15;
          if ((ushort *)0xffffffef < puRam2013d270) {
LAB_0c8b1392:
            uVar5 = heapcheck();
            iStack_18 = iRam0000001f;
            piVar8 = piRam0000001b;
            uVar4 = uRam00000017;
            iVar3 = iRam00000013;
            if (cVar18 != '\0') {
LAB_0c8b129c:
              uVar4 = *(uint *)(puVar7 + 2);
              do {
                *(undefined4 *)(*unaff_r4 + (uVar4 & uVar5) * 4) = 0x2013d280;
                uVar4 = uVar4 & uVar5;
                puVar15 = *(ushort **)puVar7;
                while (puVar11 = puVar15, puVar11 != (ushort *)0x0) {
                  uVar12 = *(uint *)(puVar11 + 2) & uVar5;
                  if (uVar12 != uVar4) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(ushort **)(*unaff_r4 + uVar12 * 4) = puVar7;
                    }
                    else {
                      *(undefined4 *)puVar7 = *(undefined4 *)puVar11;
                      *(undefined4 *)puVar11 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar11;
                      puVar11 = puVar7;
                      uVar12 = uVar4;
                    }
                  }
                  uVar4 = uVar12;
                  puVar7 = puVar11;
                  puVar15 = *(ushort **)puVar11;
                }
LAB_0c8b055c:
                in_lr = (ushort *)unaff_r4[1];
LAB_0c8b055e:
                uVar5 = (int)in_lr - 1;
                puVar7 = *(ushort **)(unaff_r8 + 2);
                iVar3 = *unaff_r4;
                uVar4 = (uint)in_lr & uVar5;
LAB_0c8b056c:
                if (uVar4 == 0) goto LAB_0c8b0682;
                if (in_lr <= puVar7) {
                  puVar7 = (ushort *)((int)puVar7 - (int)in_lr * ((uint)puVar7 / (uint)in_lr));
                }
                puVar9 = *(undefined4 **)(iVar3 + (int)puVar7 * 4);
joined_r0x0c8b0584:
                if (puVar9 == (undefined4 *)0x0) {
                  *(int *)unaff_r8 = unaff_r4[2];
                  unaff_r4[2] = (int)unaff_r8;
                  *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
                  if (*(int *)unaff_r8 != 0) {
                    puVar15 = *(ushort **)(*(int *)unaff_r8 + 4);
                    if (uVar4 == 0) {
                      puVar15 = (ushort *)((uint)puVar15 & uVar5);
                    }
                    else if (in_lr <= puVar15) {
                      puVar15 = (ushort *)
                                ((int)puVar15 - (int)in_lr * ((uint)puVar15 / (uint)in_lr));
                    }
                    puVar7 = (ushort *)*unaff_r4;
                    *(ushort **)(puVar7 + (int)puVar15 * 2) = unaff_r8;
                  }
                }
                else {
                  puVar7 = (ushort *)*puVar9;
                  *(ushort **)unaff_r8 = puVar7;
                  *puVar9 = unaff_r8;
                }
                unaff_r4[3] = unaff_r4[3] + 1;
                puVar11 = puVar7;
                puVar15 = unaff_r9;
                unaff_r8 = unaff_r6;
joined_r0x0c8b059a:
                if (unaff_r8 == (ushort *)0x0) {
                  unaff_r6 = (ushort *)*unaff_r7;
                  puVar7 = puVar11;
                  goto joined_r0x0c8b05a8;
                }
                unaff_r9 = unaff_r10 + 4;
                if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) goto code_r0x0c8af3d8;
                uVar1 = *unaff_r10;
                uVar2 = *(undefined4 *)(unaff_r10 + 2);
                puVar6 = unaff_r8 + 4;
                unaff_r8[4] = uVar1;
                *(undefined4 *)(unaff_r8 + 6) = uVar2;
                puVar7 = (ushort *)(uint)uVar1;
                unaff_r6 = *(ushort **)unaff_r8;
                *(ushort **)(unaff_r8 + 2) = puVar7;
                in_lr = (ushort *)unaff_r4[1];
                if (in_lr == (ushort *)0x0) {
                  fVar19 = (float)unaff_r4[4];
                  fVar20 = (float)(unaff_r4[3] + 1);
                  if (-1 < (int)((uint)(fVar19 * unaff_s16 < fVar20) << 0x1f)) {
                    puVar11 = (ushort *)0x1;
                    goto LAB_0c8b0466;
                  }
                  puVar15 = (ushort *)0x0;
                  goto LAB_0c8b093c;
                }
                uVar5 = (int)in_lr - 1;
                uVar4 = (uint)in_lr & uVar5;
                unaff_r7[5] = uVar5;
                if (uVar4 != 0) {
                  puVar17 = puVar7;
                  if (in_lr <= puVar7) {
                    puVar17 = (ushort *)((int)puVar7 - (int)in_lr * ((uint)puVar7 / (uint)in_lr));
                  }
                  iVar3 = *unaff_r4;
                  puVar9 = *(undefined4 **)(iVar3 + (int)puVar17 * 4);
                  if (puVar9 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                  fVar19 = (float)unaff_r4[4];
                  fVar20 = (float)(unaff_r4[3] + 1);
                  unaff_r10 = unaff_r9;
                  if (-1 < (int)((uint)((float)in_lr * fVar19 < fVar20) << 0x1f)) goto LAB_0c8b056c;
                  goto LAB_0c8b05e6;
                }
                iVar3 = *unaff_r4;
                puVar17 = (ushort *)((uint)puVar7 & uVar5);
                puVar9 = *(undefined4 **)(iVar3 + (int)puVar17 * 4);
                if (puVar9 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
                piVar8 = (int *)*puVar9;
                if (piVar8 == (int *)0x0) goto LAB_0c8b09a2;
                unaff_r7[3] = uVar5;
                unaff_r7[4] = unaff_r8;
                puVar15 = unaff_r9;
                unaff_r8 = unaff_r6;
                if (uVar4 != 0) {
LAB_0c8af3b6:
                  puVar11 = (ushort *)piVar8[1];
                  if (puVar7 != puVar11) {
                    if (in_lr <= puVar11) {
                      puVar11 = (ushort *)
                                ((int)puVar11 - (int)in_lr * ((uint)puVar11 / (uint)in_lr));
                    }
                    if (puVar17 == puVar11) goto LAB_0c8af3ae;
                    goto LAB_0c8b05b6;
                  }
                  puVar11 = (ushort *)(uint)*(ushort *)(piVar8 + 2);
                  unaff_r10 = unaff_r9;
                  if ((ushort *)(uint)*puVar6 != (ushort *)(uint)*(ushort *)(piVar8 + 2))
                  goto LAB_0c8af3ae;
                  goto joined_r0x0c8b059a;
                }
                unaff_r7[1] = iVar3;
                unaff_r7[2] = 0;
                do {
                  if (puVar7 != (ushort *)piVar8[1]) {
                    if (puVar17 == (ushort *)(unaff_r7[5] & (uint)piVar8[1])) {
                      piVar8 = (int *)*piVar8;
                      goto joined_r0x0c8b0ae4;
                    }
                    break;
                  }
                  puVar11 = puVar7;
                  unaff_r10 = unaff_r9;
                  if (*(ushort *)(piVar8 + 2) == *puVar6) goto joined_r0x0c8b059a;
                  piVar8 = (int *)*piVar8;
joined_r0x0c8b0ae4:
                } while (piVar8 != (int *)0x0);
                uVar5 = unaff_r7[3];
                unaff_r8 = (ushort *)unaff_r7[4];
                iVar3 = unaff_r7[1];
                uVar4 = unaff_r7[2];
LAB_0c8b05c0:
                fVar19 = (float)unaff_r4[4];
                fVar20 = (float)(unaff_r4[3] + 1);
                fVar21 = (float)in_lr * fVar19;
                unaff_r10 = unaff_r9;
                if (fVar20 == fVar21 || fVar20 < fVar21 != (NAN(fVar20) || NAN(fVar21)))
                goto LAB_0c8b056c;
LAB_0c8b05e6:
                puVar15 = (ushort *)((int)in_lr * 2);
                if (in_lr < (ushort *)0x3) {
LAB_0c8b093c:
                  puVar11 = (ushort *)((int)puVar15 + 1);
LAB_0c8b0466:
                  fVar19 = (float)FPRoundInt(fVar20 / fVar19,0x20,1,0);
                  puVar15 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
                  if (puVar15 < puVar11) {
                    puVar15 = puVar11;
                  }
                  if (puVar15 != (ushort *)0x1) goto LAB_0c8b0484;
                  if ((ushort *)0x1 < in_lr) {
                    puVar15 = (ushort *)0x2;
                    goto LAB_0c8b08ec;
                  }
                  puVar9 = (undefined4 *)FUN_0c689664(8);
                  iVar3 = *unaff_r4;
                  *unaff_r4 = (int)puVar9;
                  if (iVar3 != 0) {
                    puVar15 = (ushort *)0x2;
                    goto LAB_0c8b04ae;
                  }
                  *puVar9 = 0;
                  puVar15 = (ushort *)0x2;
                  unaff_r4[1] = 2;
LAB_0c8b04c8:
                  iVar3 = 4;
                  do {
                    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                    iVar3 = iVar3 + 4;
                  } while (iVar3 != (int)puVar15 * 4);
                  piVar8 = (int *)unaff_r4[2];
                  unaff_r10 = unaff_r9;
                  if (piVar8 != (int *)0x0) {
                    uVar4 = (int)puVar15 - 1;
                    puVar7 = (ushort *)piVar8[1];
                    if ((uVar4 & (uint)puVar15) != 0) {
                      if (puVar15 <= puVar7) {
                        puVar7 = (ushort *)
                                 ((int)puVar7 - (int)puVar15 * ((uint)puVar7 / (uint)puVar15));
                      }
                      *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
                      piVar13 = (int *)*piVar8;
joined_r0x0c8b0506:
                      if (piVar13 != (int *)0x0) {
                        do {
                          piVar16 = piVar13;
                          puVar11 = (ushort *)piVar16[1];
                          if (puVar15 <= puVar11) {
                            puVar11 = (ushort *)
                                      ((int)puVar11 - (int)puVar15 * ((uint)puVar11 / (uint)puVar15)
                                      );
                          }
                          if (puVar11 != puVar7) {
                            if (*(int *)(*unaff_r4 + (int)puVar11 * 4) != 0) goto code_r0x0c8b0524;
                            *(int **)(*unaff_r4 + (int)puVar11 * 4) = piVar8;
                          }
                          piVar13 = (int *)*piVar16;
                          piVar8 = piVar16;
                          puVar7 = puVar11;
                          if ((int *)*piVar16 == (int *)0x0) break;
                        } while( true );
                      }
                      goto LAB_0c8b055c;
                    }
LAB_0c8b0dd8:
                    uVar5 = (uint)puVar7 & uVar4;
                    *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                    piVar13 = (int *)*piVar8;
joined_r0x0c8b0dea:
                    unaff_r10 = unaff_r9;
                    if (piVar13 != (int *)0x0) {
                      do {
                        piVar16 = piVar13;
                        uVar12 = piVar16[1] & uVar4;
                        if (uVar12 != uVar5) {
                          if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8b0dfe;
                          *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                        }
                        piVar13 = (int *)*piVar16;
                        piVar8 = piVar16;
                        uVar5 = uVar12;
                        if ((int *)*piVar16 == (int *)0x0) break;
                      } while( true );
                    }
                  }
                  goto LAB_0c8b055c;
                }
                fVar19 = (float)FPRoundInt(fVar20 / fVar19,0x20,1,0);
                puVar11 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
                if ((unaff_r7[5] & (uint)in_lr) != 0) {
                  puVar15 = (ushort *)((int)puVar15 + 1);
                }
                if (puVar15 < puVar11) {
                  puVar15 = puVar11;
                }
                if (puVar15 == (ushort *)0x1) {
                  puVar15 = (ushort *)0x2;
                }
                else {
LAB_0c8b0484:
                  if (((int)puVar15 - 1U & (uint)puVar15) != 0) {
                    puVar15 = (ushort *)FUN_0c14b6ec(puVar15);
                    in_lr = (ushort *)unaff_r4[1];
                  }
                  if (in_lr < puVar15) {
                    cVar18 = (ushort *)0x3fffffff < puVar15;
                    unaff_r10 = unaff_r9;
                    if ((bool)cVar18) goto LAB_0c8b1392;
                    puVar9 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
                    iVar3 = *unaff_r4;
                    *unaff_r4 = (int)puVar9;
                    if (iVar3 != 0) {
LAB_0c8b04ae:
                      FUN_0c688864(iVar3,unaff_r4[1] << 2);
                      puVar9 = (undefined4 *)*unaff_r4;
                    }
                    uVar4 = 0;
                    unaff_r4[1] = (int)puVar15;
                    *puVar9 = 0;
                    if (puVar15 != (ushort *)0x1) goto LAB_0c8b04c8;
                    piVar8 = (int *)unaff_r4[2];
                    unaff_r10 = unaff_r9;
                    if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
                    puVar7 = (ushort *)piVar8[1];
                    goto LAB_0c8b0dd8;
                  }
LAB_0c8b08ec:
                  unaff_r10 = unaff_r9;
                  if (in_lr <= puVar15) goto LAB_0c8b055e;
                }
                fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
                puVar11 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
                if ((in_lr < (ushort *)0x3) || (((int)in_lr - 1U & (uint)in_lr) != 0)) {
                  puVar11 = (ushort *)FUN_0c14b6ec();
                  if (puVar15 < puVar11) {
LAB_0c8b0b16:
                    puVar15 = puVar11;
                    unaff_r10 = unaff_r9;
                    if (in_lr <= puVar11) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                    cVar18 = (ushort *)0x3fffffff < puVar15;
                    unaff_r10 = unaff_r9;
                    if (!(bool)cVar18) goto LAB_0c8b0b24;
                    goto LAB_0c8b1392;
                  }
LAB_0c8b0654:
                  if (puVar15 != (ushort *)0x0) goto LAB_0c8b0b1c;
                  iVar3 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar3 == 0) {
                    unaff_r4[1] = 0;
                    iVar3 = 0;
                  }
                  else {
                    FUN_0c688864(iVar3,unaff_r4[1] << 2);
                    iVar3 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  in_lr = (ushort *)0x0;
                  uVar5 = 0xffffffff;
                  puVar7 = *(ushort **)(unaff_r8 + 2);
                  unaff_r10 = unaff_r9;
LAB_0c8b0682:
                  puVar7 = (ushort *)((uint)puVar7 & uVar5);
                  puVar9 = *(undefined4 **)(iVar3 + (int)puVar7 * 4);
                  uVar4 = 0;
                  goto joined_r0x0c8b0584;
                }
                if ((ushort *)0x1 < puVar11) {
                  puVar7 = (ushort *)(0x20 - LZCOUNT((int)puVar11 + -1));
                  puVar11 = (ushort *)(1 << ((uint)puVar7 & 0xff));
                  if (puVar15 < puVar11) goto LAB_0c8b0b16;
                  goto LAB_0c8b0b1c;
                }
                if (puVar11 <= puVar15) goto LAB_0c8b0654;
                puVar15 = (ushort *)0x1;
LAB_0c8b0b24:
                unaff_r7[5] = puVar15;
                puVar9 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
                iVar3 = *unaff_r4;
                uVar12 = unaff_r7[5];
                *unaff_r4 = (int)puVar9;
                if (iVar3 == 0) {
                  unaff_r4[1] = uVar12;
                }
                else {
                  iVar14 = unaff_r4[1];
                  unaff_r7[5] = uVar12;
                  FUN_0c688864(iVar3,iVar14 << 2);
                  uVar12 = unaff_r7[5];
                  puVar9 = (undefined4 *)*unaff_r4;
                  unaff_r4[1] = uVar12;
                }
                uVar5 = 0;
                *puVar9 = 0;
                if (uVar12 == 1) {
                  puVar7 = (ushort *)unaff_r4[2];
                  unaff_r10 = unaff_r9;
                  if (puVar7 != (ushort *)0x0) goto LAB_0c8b129c;
                  goto LAB_0c8b055c;
                }
                iVar3 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar3) = 0;
                  iVar3 = iVar3 + 4;
                } while ((int)puVar15 * 4 - iVar3 != 0);
                puVar7 = (ushort *)unaff_r4[2];
                unaff_r10 = unaff_r9;
                if (puVar7 == (ushort *)0x0) goto LAB_0c8b055c;
                uVar5 = uVar12 - 1;
                uVar4 = *(uint *)(puVar7 + 2);
              } while ((uVar5 & uVar12) == 0);
              if (uVar12 <= uVar4) {
                uVar4 = uVar4 - uVar12 * (uVar4 / uVar12);
              }
              *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d280;
              for (puVar15 = *(ushort **)puVar7; puVar15 != (ushort *)0x0;
                  puVar15 = *(ushort **)puVar15) {
                uVar5 = *(uint *)(puVar15 + 2);
                if (uVar12 <= uVar5) {
                  uVar5 = uVar5 - uVar12 * (uVar5 / uVar12);
                }
                if (uVar5 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                    *(ushort **)(*unaff_r4 + uVar5 * 4) = puVar7;
                  }
                  else {
                    *(undefined4 *)puVar7 = *(undefined4 *)puVar15;
                    *(undefined4 *)puVar15 = **(undefined4 **)(*unaff_r4 + uVar5 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar15;
                    puVar15 = puVar7;
                    uVar5 = uVar4;
                  }
                }
                puVar7 = puVar15;
                uVar4 = uVar5;
              }
              goto LAB_0c8b055c;
            }
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_1c = piRam0000001b;
            piRam0000001b = (int *)0x0;
            if (iStack_18 != 0) {
              uVar5 = piVar8[1];
              if ((uVar4 & uVar4 - 1) == 0) {
                uVar5 = uVar5 & uVar4 - 1;
              }
              else if (uVar4 <= uVar5) {
                uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
              }
              *(int ***)(iVar3 + uVar5 * 4) = &piStack_1c;
              if (iRam0000001f != 0) {
                uVar5 = *(uint *)((int)piRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar5 = uVar5 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar5) {
                  uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
              }
            }
            piStack_10 = unaff_r4;
            puStack_c = in_lr;
            if (piVar8 == (int *)0x0) goto LAB_0c8b1448;
            piVar13 = (int *)*piVar8;
            if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
            goto LAB_0c8b1418;
          }
          puVar7 = puRam2013d270 + 8;
          iVar3 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
          unaff_r7[0x2e] = (uint)puVar7 & 0xfffffff0 | 1;
          unaff_r7[0x2f] = puVar11;
          unaff_r7[0x30] = iVar3;
        }
        func_0x0c4c7d80(iVar3,puVar6,(int)puVar11 + 1);
      }
      else {
        *(int *)unaff_r6 = iRam2013d26c;
        *(ushort **)(unaff_r6 + 2) = puVar11;
        *(ushort **)(unaff_r6 + 4) = puVar6;
      }
      uVar2 = FUN_0c8cb898();
      FUN_0c8ae090(unaff_r6,0x2013d28c,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f)) {
        return;
      }
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
FUN_0c8af8ac:
    puVar7 = (ushort *)piVar8[1];
    if (unaff_r6 <= puVar7) {
      puVar7 = (ushort *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
    }
    if (puVar7 != param_1) {
      if (*(int *)(*unaff_r4 + (int)puVar7 * 4) != 0) {
        *param_3 = *piVar8;
        *piVar8 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar8;
        param_2 = (int *)*param_3;
        goto joined_r0x0c8af8c6;
      }
      *(int **)(*unaff_r4 + (int)puVar7 * 4) = param_3;
    }
    param_1 = puVar7;
    param_2 = (int *)*piVar8;
    param_3 = piVar8;
  } while( true );
code_r0x0c8af3d8:
  unaff_r6 = (ushort *)*unaff_r7;
  do {
    puVar6 = *(ushort **)unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = puVar6;
    puVar7 = puVar11;
    unaff_r10 = unaff_r9;
  } while (puVar6 != (ushort *)0x0);
joined_r0x0c8b05a8:
  if (puVar15 == (ushort *)(unaff_r7 + 0x19)) {
    unaff_r8 = puVar15;
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    puVar15 = puRam2013d274;
    puVar11 = puRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar3 = (int)unaff_r7 + 0xb9;
      goto LAB_0c8af42c;
    }
    cVar18 = (ushort *)0xffffffee < puRam2013d270;
    in_lr = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puRam2013d270 < (ushort *)0xfffffff0) goto code_r0x0c8af412;
    goto LAB_0c8b1392;
  }
  unaff_r11 = 0;
  unaff_r7[4] = unaff_r6;
  puVar11 = puVar15 + 4;
LAB_0c8af506:
  unaff_r9 = puVar11;
  puVar7 = (ushort *)unaff_r4[1];
  in_lr = (ushort *)(uint)unaff_r9[-4];
  unaff_r10 = unaff_r9;
  if (puVar7 == (ushort *)0x0) {
    iVar14 = 0;
  }
  else {
    uVar4 = (int)puVar7 - 1;
    if (((uint)puVar7 & uVar4) == 0) {
      puVar11 = (ushort *)((uint)in_lr & uVar4);
    }
    else {
      puVar11 = in_lr;
      if (puVar7 <= in_lr) {
        puVar11 = (ushort *)((int)in_lr - (int)puVar7 * ((uint)in_lr / (uint)puVar7));
      }
    }
    iVar14 = (int)puVar11 << 2;
    puVar9 = *(undefined4 **)(*unaff_r4 + (int)puVar11 * 4);
    if ((puVar9 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar9, piVar8 != (int *)0x0)) {
      if (((uint)puVar7 & uVar4) == 0) {
        do {
          if (in_lr == (ushort *)piVar8[1]) {
            if ((ushort *)(uint)*(ushort *)(piVar8 + 2) == in_lr) goto LAB_0c8af560;
            piVar8 = (int *)*piVar8;
          }
          else {
            if (puVar11 != (ushort *)(uVar4 & (uint)piVar8[1])) goto LAB_0c8af606;
            piVar8 = (int *)*piVar8;
          }
          if (piVar8 == (int *)0x0) goto LAB_0c8af606;
        } while( true );
      }
      do {
        puVar6 = (ushort *)piVar8[1];
        if (in_lr == puVar6) {
          if ((ushort *)(uint)*(ushort *)(piVar8 + 2) == in_lr) goto LAB_0c8af560;
        }
        else {
          if (puVar7 <= puVar6) {
            puVar6 = (ushort *)((int)puVar6 - (int)puVar7 * ((uint)puVar6 / (uint)puVar7));
          }
          if (puVar11 != puVar6) break;
        }
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
  }
LAB_0c8af606:
  unaff_r7[5] = puVar7;
  unaff_r8 = (ushort *)FUN_0c689664(0x10);
  puVar7 = (ushort *)unaff_r7[5];
  if (unaff_r8 + 4 != (ushort *)0x0) {
    uVar2 = *(undefined4 *)(unaff_r9 + -2);
    *(undefined4 *)(unaff_r8 + 4) = *(undefined4 *)(unaff_r9 + -4);
    *(undefined4 *)(unaff_r8 + 6) = uVar2;
  }
  fVar19 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)puVar7 * fVar19;
  *(ushort **)(unaff_r8 + 2) = in_lr;
  *(undefined4 *)unaff_r8 = unaff_r11;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    if (puVar7 != (ushort *)0x0) {
      iVar3 = *unaff_r4;
      goto LAB_0c8af658;
    }
    puVar15 = (ushort *)0x1;
  }
  else {
    puVar15 = (ushort *)((int)puVar7 * 2);
    if (puVar7 < (ushort *)0x3) {
      puVar15 = (ushort *)((int)puVar15 + 1);
    }
    else if (((int)puVar7 - 1U & (uint)puVar7) != 0) {
      puVar15 = (ushort *)((int)puVar15 + 1);
    }
  }
  fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
  unaff_r6 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
  if (unaff_r6 < puVar15) {
    unaff_r6 = puVar15;
  }
  if (unaff_r6 == (ushort *)0x1) {
    puVar7 = (ushort *)unaff_r4[1];
    if ((ushort *)0x1 < puVar7) {
      unaff_r6 = (ushort *)0x2;
      goto LAB_0c8afbb8;
    }
    puVar9 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r4;
    *unaff_r4 = (int)puVar9;
    if (iVar3 != 0) {
      unaff_r6 = (ushort *)0x2;
LAB_0c8af82e:
      FUN_0c688864(iVar3,unaff_r4[1] << 2);
      puVar9 = (undefined4 *)*unaff_r4;
      goto LAB_0c8af838;
    }
    unaff_r6 = (ushort *)0x2;
    *puVar9 = 0;
    unaff_r4[1] = 2;
LAB_0c8af844:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = unaff_r11;
      iVar3 = iVar3 + 4;
    } while ((int)unaff_r6 * 4 - iVar3 != 0);
    param_3 = (int *)unaff_r4[2];
    if (param_3 != (int *)0x0) {
      uVar4 = (int)unaff_r6 - 1;
      param_1 = (ushort *)param_3[1];
      if ((uVar4 & (uint)unaff_r6) == 0) goto LAB_0c8afefa;
      if (unaff_r6 <= param_1) {
        param_1 = (ushort *)((int)param_1 - (int)unaff_r6 * ((uint)param_1 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d280;
      piVar8 = (int *)*param_3;
      if (piVar8 != (int *)0x0) goto FUN_0c8af8ac;
    }
  }
  else {
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
    }
    puVar7 = (ushort *)unaff_r4[1];
    if (puVar7 < unaff_r6) {
      cVar18 = (ushort *)0x3fffffff < unaff_r6;
      if (!(bool)cVar18) {
        puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
        iVar3 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar3 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
        unaff_r4[1] = (int)unaff_r6;
        *puVar9 = unaff_r11;
        if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar4 = 0;
          param_1 = (ushort *)param_3[1];
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)param_1 & uVar4) * 4) = 0x2013d280;
          uVar5 = (uint)param_1 & uVar4;
          piVar8 = (int *)*param_3;
          while (piVar13 = piVar8, piVar13 != (int *)0x0) {
            uVar12 = piVar13[1] & uVar4;
            if (uVar12 != uVar5) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar12 * 4) = param_3;
              }
              else {
                *param_3 = *piVar13;
                *piVar13 = **(int **)(*unaff_r4 + uVar12 * 4);
                **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar13;
                piVar13 = param_3;
                uVar12 = uVar5;
              }
            }
            uVar5 = uVar12;
            param_3 = piVar13;
            piVar8 = (int *)*piVar13;
          }
        }
        goto LAB_0c8af8ca;
      }
      goto LAB_0c8b1392;
    }
LAB_0c8afbb8:
    if (puVar7 <= unaff_r6) goto LAB_0c8af8cc;
    fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    puVar11 = (ushort *)((uint)(0.0 < fVar19) * (int)fVar19);
    puVar15 = unaff_r6;
    if ((puVar7 < (ushort *)0x3) || (((int)puVar7 - 1U & (uint)puVar7) != 0)) {
      unaff_r7[5] = puVar7;
      puVar11 = (ushort *)FUN_0c14b6ec();
      if (unaff_r6 < puVar11) {
        puVar7 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
        puVar15 = puVar11;
        if (puVar7 <= puVar11) goto LAB_0c8af8ca;
      }
      else {
LAB_0c8b010e:
        if (unaff_r6 == (ushort *)0x0) {
          iVar3 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar3 == 0) {
            unaff_r4[1] = 0;
            iVar3 = 0;
          }
          else {
            FUN_0c688864(iVar3,unaff_r4[1] << 2);
            iVar3 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          puVar7 = (ushort *)0x0;
          iVar14 = (int)in_lr << 2;
          goto LAB_0c8af658;
        }
      }
LAB_0c8afbfc:
      cVar18 = (ushort *)0x3fffffff < puVar15;
      if ((bool)cVar18) goto LAB_0c8b1392;
    }
    else {
      if ((ushort *)0x1 < puVar11) {
        puVar11 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar11 + -1) & 0xff));
        if (unaff_r6 < puVar11) goto LAB_0c8afbf6;
        goto LAB_0c8afbfc;
      }
      if (puVar11 <= unaff_r6) goto LAB_0c8b010e;
      puVar15 = (ushort *)0x1;
    }
    unaff_r7[5] = puVar15;
    puVar9 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
    iVar3 = *unaff_r4;
    uVar4 = unaff_r7[5];
    *unaff_r4 = (int)puVar9;
    if (iVar3 == 0) {
      unaff_r4[1] = uVar4;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar4;
      FUN_0c688864(iVar3,iVar14 << 2);
      uVar4 = unaff_r7[5];
      puVar9 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar4;
    }
    *puVar9 = 0;
    if (uVar4 == 1) {
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 == (int *)0x0) goto LAB_0c8af8ca;
      uVar12 = 0;
      uVar5 = piVar8[1];
      goto LAB_0c8b11ac;
    }
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar15 * 4 - iVar3 != 0);
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 == (int *)0x0) goto LAB_0c8af8ca;
    uVar12 = uVar4 - 1;
    uVar5 = piVar8[1];
    if ((uVar12 & uVar4) == 0) goto LAB_0c8b11ac;
    if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
    }
    *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
    for (piVar13 = (int *)*piVar8; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
      uVar12 = piVar13[1];
      if (uVar4 <= uVar12) {
        uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
      }
      if (uVar12 != uVar5) {
        if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
        }
        else {
          *piVar8 = *piVar13;
          *piVar13 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
          **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar13;
          piVar13 = piVar8;
          uVar12 = uVar5;
        }
      }
      piVar8 = piVar13;
      uVar5 = uVar12;
    }
  }
  goto LAB_0c8af8ca;
code_r0x0c8af412:
  puVar7 = puRam2013d270 + 8;
  iVar3 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
  unaff_r7[0x2e] = (uint)puVar7 & 0xfffffff0 | 1;
  unaff_r7[0x2f] = puVar11;
  unaff_r7[0x30] = iVar3;
LAB_0c8af42c:
  func_0x0c4c7d80(iVar3,puVar15,(int)puVar11 + 1);
  goto LAB_0c8af580;
LAB_0c8af560:
  puVar11 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
LAB_0c8b11ac:
  uVar5 = uVar5 & uVar12;
  *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
  piVar13 = (int *)*piVar8;
joined_r0x0c8b11bc:
  if (piVar13 != (int *)0x0) {
    do {
      uVar4 = uVar12 & piVar13[1];
      if (uVar4 != uVar5) {
        if (*(int *)(*unaff_r4 + uVar4 * 4) != 0) goto code_r0x0c8b11ca;
        *(int **)(*unaff_r4 + uVar4 * 4) = piVar8;
      }
      piVar16 = (int *)*piVar13;
      piVar8 = piVar13;
      uVar5 = uVar4;
      piVar13 = piVar16;
      if (piVar16 == (int *)0x0) break;
    } while( true );
  }
  goto LAB_0c8af8ca;
code_r0x0c8b11ca:
  *piVar8 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + uVar4 * 4);
  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = piVar13;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c8b11bc;
LAB_0c8af3ae:
  piVar8 = (int *)*piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0c8b05b6:
    uVar5 = unaff_r7[3];
    unaff_r8 = (ushort *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar8 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar11 * 4) = piVar16;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar8 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar16;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar13;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,uVar4 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar13;
  } while( true );
}


