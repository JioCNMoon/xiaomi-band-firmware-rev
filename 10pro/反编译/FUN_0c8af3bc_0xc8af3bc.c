// FUN_0c8af3bc @ 0xc8af3bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */

void FUN_0c8af3bc(uint param_1,int param_2,undefined4 param_3,int *param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  int *piVar8;
  int iVar9;
  ushort *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_r4;
  ushort *unaff_r5;
  ushort *puVar13;
  int *piVar14;
  ushort *unaff_r6;
  int *piVar15;
  undefined4 *unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  ushort *unaff_r10;
  uint uVar16;
  ushort *in_r12;
  ushort *in_lr;
  char cVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  ushort *puStack_c;
  
code_r0x0c8af3bc:
  puVar10 = (ushort *)(uint)*(ushort *)(param_4 + 2);
  puVar7 = unaff_r6;
  puVar4 = unaff_r9;
  if ((ushort *)(uint)*in_r12 != (ushort *)(uint)*(ushort *)(param_4 + 2)) goto LAB_0c8af3ae;
joined_r0x0c8af3c8:
  if (puVar7 == (ushort *)0x0) {
    unaff_r6 = (ushort *)*unaff_r7;
    unaff_r8 = puVar10;
joined_r0x0c8b05a8:
    puVar10 = puVar4;
    unaff_r5 = puRam2013d270;
    unaff_r9 = puRam2013d274;
    if (puVar4 != (ushort *)(unaff_r7 + 0x19)) {
      unaff_r7[4] = unaff_r6;
      puVar10 = puVar4 + 4;
LAB_0c8af506:
      do {
        unaff_r9 = puVar10;
        unaff_r8 = (ushort *)unaff_r4[1];
        unaff_r5 = (ushort *)(uint)unaff_r9[-4];
        unaff_r10 = unaff_r9;
        if (unaff_r8 == (ushort *)0x0) {
          iVar2 = 0;
        }
        else {
          uVar16 = (int)unaff_r8 - 1;
          if (((uint)unaff_r8 & uVar16) == 0) {
            puVar10 = (ushort *)((uint)unaff_r5 & uVar16);
          }
          else {
            puVar10 = unaff_r5;
            if (unaff_r8 <= unaff_r5) {
              puVar10 = (ushort *)
                        ((int)unaff_r5 - (int)unaff_r8 * ((uint)unaff_r5 / (uint)unaff_r8));
            }
          }
          iVar2 = (int)puVar10 << 2;
          piVar8 = *(int **)(*unaff_r4 + (int)puVar10 * 4);
          if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
            if (((uint)unaff_r8 & uVar16) == 0) {
              do {
                while (unaff_r5 != (ushort *)piVar8[1]) {
                  if ((puVar10 != (ushort *)(uVar16 & (uint)piVar8[1])) ||
                     (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8af606;
                }
                if ((ushort *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
            else {
              do {
                puVar7 = (ushort *)piVar8[1];
                if (unaff_r5 == puVar7) {
                  if ((ushort *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
                }
                else {
                  if (unaff_r8 <= puVar7) {
                    puVar7 = (ushort *)
                             ((int)puVar7 - (int)unaff_r8 * ((uint)puVar7 / (uint)unaff_r8));
                  }
                  if (puVar10 != puVar7) break;
                }
                piVar8 = (int *)*piVar8;
              } while (piVar8 != (int *)0x0);
            }
          }
        }
LAB_0c8af606:
        unaff_r7[5] = unaff_r8;
        puVar4 = (ushort *)FUN_0c689664(0x10);
        unaff_r8 = (ushort *)unaff_r7[5];
        if (puVar4 + 4 != (ushort *)0x0) {
          uVar3 = *(undefined4 *)(unaff_r9 + -2);
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(unaff_r9 + -4);
          *(undefined4 *)(puVar4 + 6) = uVar3;
        }
        fVar18 = (float)unaff_r4[4];
        fVar20 = (float)(unaff_r4[3] + 1);
        fVar19 = (float)unaff_r8 * fVar18;
        *(ushort **)(puVar4 + 2) = unaff_r5;
        puVar4[0] = 0;
        puVar4[1] = 0;
        if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
          if (unaff_r8 == (ushort *)0x0) {
            puVar10 = (ushort *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar5 = *unaff_r4;
LAB_0c8af658:
          puVar11 = *(undefined4 **)(iVar5 + iVar2);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          unaff_r8 = (ushort *)*puVar11;
          *(ushort **)puVar4 = unaff_r8;
          *puVar11 = puVar4;
        }
        else {
          puVar10 = (ushort *)((int)unaff_r8 * 2);
          if (unaff_r8 < (ushort *)0x3) {
            puVar10 = (ushort *)((int)puVar10 + 1);
          }
          else if (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0) {
            puVar10 = (ushort *)((int)puVar10 + 1);
          }
LAB_0c8af7ea:
          fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
          unaff_r6 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
          if (unaff_r6 < puVar10) {
            unaff_r6 = puVar10;
          }
          if (unaff_r6 == (ushort *)0x1) {
            unaff_r8 = (ushort *)unaff_r4[1];
            if ((ushort *)0x1 < unaff_r8) {
              unaff_r6 = (ushort *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar11 = (undefined4 *)FUN_0c689664(8);
            iVar2 = *unaff_r4;
            *unaff_r4 = (int)puVar11;
            if (iVar2 != 0) {
              unaff_r6 = (ushort *)0x2;
              goto LAB_0c8af82e;
            }
            unaff_r6 = (ushort *)0x2;
            *puVar11 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r6 * 4 - iVar2 != 0);
            piVar8 = (int *)unaff_r4[2];
            if (piVar8 != (int *)0x0) {
              uVar16 = (int)unaff_r6 - 1;
              puVar10 = (ushort *)piVar8[1];
              if ((uVar16 & (uint)unaff_r6) != 0) {
                if (unaff_r6 <= puVar10) {
                  puVar10 = (ushort *)
                            ((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
                }
                *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d280;
                piVar14 = (int *)*piVar8;
joined_r0x0c8af87a:
                if (piVar14 != (int *)0x0) {
                  do {
                    piVar15 = piVar14;
                    puVar7 = (ushort *)piVar15[1];
                    if (unaff_r6 <= puVar7) {
                      puVar7 = (ushort *)
                               ((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
                    }
                    if (puVar7 != puVar10) {
                      if (*(int *)(*unaff_r4 + (int)puVar7 * 4) != 0) goto code_r0x0c8af890;
                      *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar8;
                    }
                    puVar10 = puVar7;
                    piVar14 = (int *)*piVar15;
                    piVar8 = piVar15;
                    if ((int *)*piVar15 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8af8ca;
              }
LAB_0c8afefa:
              *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & uVar16) * 4) = 0x2013d280;
              uVar6 = (uint)puVar10 & uVar16;
              piVar14 = (int *)*piVar8;
              while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                uVar12 = piVar15[1] & uVar16;
                if (uVar12 != uVar6) {
                  if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar15;
                    *piVar15 = **(int **)(*unaff_r4 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar15;
                    piVar15 = piVar8;
                    uVar12 = uVar6;
                  }
                }
                uVar6 = uVar12;
                piVar8 = piVar15;
                piVar14 = (int *)*piVar15;
              }
            }
LAB_0c8af8ca:
            unaff_r8 = (ushort *)unaff_r4[1];
          }
          else {
            if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
              unaff_r6 = (ushort *)FUN_0c14b6ec(unaff_r6);
            }
            unaff_r8 = (ushort *)unaff_r4[1];
            if (unaff_r8 < unaff_r6) {
              cVar17 = (ushort *)0x3fffffff < unaff_r6;
              if (!(bool)cVar17) {
                puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
                iVar2 = *unaff_r4;
                *unaff_r4 = (int)puVar11;
                if (iVar2 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar2,unaff_r4[1] << 2);
                  puVar11 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)unaff_r6;
                *puVar11 = 0;
                if (unaff_r6 != (ushort *)0x1) goto LAB_0c8af844;
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) {
                  uVar16 = 0;
                  puVar10 = (ushort *)piVar8[1];
                  goto LAB_0c8afefa;
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (unaff_r6 < unaff_r8) {
              fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar7 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
              puVar10 = unaff_r6;
              if ((unaff_r8 < (ushort *)0x3) || (((int)unaff_r8 - 1U & (uint)unaff_r8) != 0)) {
                unaff_r7[5] = unaff_r8;
                puVar7 = (ushort *)FUN_0c14b6ec();
                if (unaff_r6 < puVar7) {
                  unaff_r8 = (ushort *)unaff_r7[5];
LAB_0c8afbf6:
                  puVar10 = puVar7;
                  if (unaff_r8 <= puVar7) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (unaff_r6 == (ushort *)0x0) {
                    iVar2 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar2 == 0) {
                      unaff_r4[1] = 0;
                      iVar5 = 0;
                    }
                    else {
                      FUN_0c688864(iVar2,unaff_r4[1] << 2);
                      iVar5 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    unaff_r8 = (ushort *)0x0;
                    iVar2 = (int)unaff_r5 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar17 = (ushort *)0x3fffffff < puVar10;
                if ((bool)cVar17) goto LAB_0c8b1392;
              }
              else {
                if ((ushort *)0x1 < puVar7) {
                  puVar7 = (ushort *)(1 << (0x20U - LZCOUNT((int)puVar7 + -1) & 0xff));
                  if (unaff_r6 < puVar7) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (puVar7 <= unaff_r6) goto LAB_0c8b010e;
                puVar10 = (ushort *)0x1;
              }
              unaff_r7[5] = puVar10;
              puVar11 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
              iVar2 = *unaff_r4;
              uVar16 = unaff_r7[5];
              *unaff_r4 = (int)puVar11;
              if (iVar2 == 0) {
                unaff_r4[1] = uVar16;
              }
              else {
                iVar5 = unaff_r4[1];
                unaff_r7[5] = uVar16;
                FUN_0c688864(iVar2,iVar5 << 2);
                uVar16 = unaff_r7[5];
                puVar11 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar16;
              }
              *puVar11 = 0;
              if (uVar16 == 1) {
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) {
                  uVar12 = 0;
                  uVar6 = piVar8[1];
LAB_0c8b11ac:
                  *(undefined4 *)(*unaff_r4 + (uVar6 & uVar12) * 4) = 0x2013d280;
                  uVar16 = uVar6 & uVar12;
                  piVar14 = (int *)*piVar8;
                  while (piVar15 = piVar14, piVar15 != (int *)0x0) {
                    while (uVar6 = uVar12 & piVar15[1], uVar6 != uVar16) {
                      if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar6 * 4) = piVar8;
                        break;
                      }
                      *piVar8 = *piVar15;
                      *piVar15 = **(int **)(*unaff_r4 + uVar6 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar6 * 4) = piVar15;
                      piVar15 = (int *)*piVar8;
                      if (piVar15 == (int *)0x0) goto LAB_0c8af8ca;
                    }
                    uVar16 = uVar6;
                    piVar8 = piVar15;
                    piVar14 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar2) = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)puVar10 * 4 - iVar2 != 0);
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) {
                  uVar12 = uVar16 - 1;
                  uVar6 = piVar8[1];
                  if ((uVar12 & uVar16) == 0) goto LAB_0c8b11ac;
                  if (uVar16 <= uVar6) {
                    uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar6 * 4) = 0x2013d280;
                  for (piVar14 = (int *)*piVar8; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
                    uVar12 = piVar14[1];
                    if (uVar16 <= uVar12) {
                      uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
                    }
                    if (uVar12 != uVar6) {
                      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                      }
                      else {
                        *piVar8 = *piVar14;
                        *piVar14 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
                        **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar14;
                        piVar14 = piVar8;
                        uVar12 = uVar6;
                      }
                    }
                    piVar8 = piVar14;
                    uVar6 = uVar12;
                  }
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar5 = *unaff_r4;
          if (((int)unaff_r8 - 1U & (uint)unaff_r8) == 0) {
            unaff_r5 = (ushort *)((uint)unaff_r5 & (int)unaff_r8 - 1U);
LAB_0c8afa78:
            iVar2 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
          if (unaff_r5 < unaff_r8) goto LAB_0c8afa78;
          iVar2 = ((int)unaff_r5 - (int)unaff_r8 * ((uint)unaff_r5 / (uint)unaff_r8)) * 4;
          puVar11 = *(undefined4 **)(iVar5 + iVar2);
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          iVar9 = unaff_r4[2];
          unaff_r4[2] = (int)puVar4;
          *(int *)puVar4 = iVar9;
          *(undefined4 *)(iVar5 + iVar2) = 0x2013d280;
          if (*(int *)puVar4 != 0) {
            puVar10 = *(ushort **)(*(int *)puVar4 + 4);
            if (((uint)unaff_r8 & (int)unaff_r8 - 1U) == 0) {
              puVar10 = (ushort *)((uint)puVar10 & (int)unaff_r8 - 1U);
            }
            else if (unaff_r8 <= puVar10) {
              puVar10 = (ushort *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
            }
            unaff_r8 = (ushort *)*unaff_r4;
            *(ushort **)(unaff_r8 + (int)puVar10 * 2) = puVar4;
          }
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        puVar10 = unaff_r9 + 4;
      } while (unaff_r9 != (ushort *)(unaff_r7 + 0x19));
      goto LAB_0c8af56c;
    }
    goto joined_r0x0c8af574;
  }
  unaff_r9 = unaff_r10 + 4;
  if ((ushort *)(unaff_r7 + 0x1b) == unaff_r9) {
    unaff_r6 = (ushort *)*unaff_r7;
    do {
      puVar13 = *(ushort **)puVar7;
      FUN_0c688864(puVar7,0x10);
      puVar7 = puVar13;
      unaff_r8 = puVar10;
      unaff_r10 = unaff_r9;
    } while (puVar13 != (ushort *)0x0);
    goto joined_r0x0c8b05a8;
  }
  uVar1 = *unaff_r10;
  uVar3 = *(undefined4 *)(unaff_r10 + 2);
  in_r12 = puVar7 + 4;
  puVar7[4] = uVar1;
  *(undefined4 *)(puVar7 + 6) = uVar3;
  unaff_r8 = (ushort *)(uint)uVar1;
  unaff_r6 = *(ushort **)puVar7;
  *(ushort **)(puVar7 + 2) = unaff_r8;
  unaff_r5 = (ushort *)unaff_r4[1];
  if (unaff_r5 == (ushort *)0x0) {
    fVar18 = (float)unaff_r4[4];
    fVar19 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar18 * unaff_s16 < fVar19) << 0x1f) < 0) {
      puVar10 = (ushort *)0x0;
      unaff_r10 = unaff_r9;
      goto LAB_0c8b093c;
    }
    puVar4 = (ushort *)0x1;
    unaff_r10 = unaff_r9;
    goto LAB_0c8b0466;
  }
  uVar16 = (int)unaff_r5 - 1;
  param_1 = (uint)unaff_r5 & uVar16;
  unaff_r7[5] = uVar16;
  if (param_1 != 0) {
    in_lr = unaff_r8;
    if (unaff_r5 <= unaff_r8) {
      in_lr = (ushort *)((int)unaff_r8 - (int)unaff_r5 * ((uint)unaff_r8 / (uint)unaff_r5));
    }
    param_2 = *unaff_r4;
    param_4 = *(int **)(param_2 + (int)in_lr * 4);
    if (param_4 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
    fVar18 = (float)unaff_r4[4];
    fVar19 = (float)(unaff_r4[3] + 1);
    unaff_r10 = unaff_r9;
    if ((int)((uint)((float)unaff_r5 * fVar18 < fVar19) << 0x1f) < 0) goto LAB_0c8b05e6;
    goto LAB_0c8b056c;
  }
  param_2 = *unaff_r4;
  in_lr = (ushort *)((uint)unaff_r8 & uVar16);
  param_4 = *(int **)(param_2 + (int)in_lr * 4);
  if (param_4 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) goto LAB_0c8b09a2;
  unaff_r7[3] = uVar16;
  unaff_r7[4] = puVar7;
  unaff_r10 = unaff_r9;
  if (param_1 == 0) {
    unaff_r7[1] = param_2;
    unaff_r7[2] = 0;
    do {
      while (unaff_r8 != (ushort *)param_4[1]) {
        if ((in_lr != (ushort *)(unaff_r7[5] & (uint)param_4[1])) ||
           (param_4 = (int *)*param_4, param_4 == (int *)0x0)) goto LAB_0c8b0b00;
      }
      puVar10 = unaff_r8;
      puVar7 = unaff_r6;
      puVar4 = unaff_r9;
      if (*(ushort *)(param_4 + 2) == *in_r12) goto joined_r0x0c8af3c8;
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
LAB_0c8b0b00:
    uVar16 = unaff_r7[3];
    puVar7 = (ushort *)unaff_r7[4];
    param_2 = unaff_r7[1];
    param_1 = unaff_r7[2];
  }
  else {
    do {
      puVar4 = (ushort *)param_4[1];
      if (unaff_r8 == puVar4) goto code_r0x0c8af3bc;
      if (unaff_r5 <= puVar4) {
        puVar4 = (ushort *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
      }
      if (in_lr != puVar4) break;
LAB_0c8af3ae:
      param_4 = (int *)*param_4;
    } while (param_4 != (int *)0x0);
    uVar16 = unaff_r7[3];
    puVar7 = (ushort *)unaff_r7[4];
  }
  fVar18 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)unaff_r5 * fVar18;
  if (fVar19 == fVar20 || fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20))) goto LAB_0c8b056c;
LAB_0c8b05e6:
  puVar10 = (ushort *)((int)unaff_r5 * 2);
  if (unaff_r5 < (ushort *)0x3) {
LAB_0c8b093c:
    puVar4 = (ushort *)((int)puVar10 + 1);
LAB_0c8b0466:
    fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
    puVar10 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (puVar10 < puVar4) {
      puVar10 = puVar4;
    }
    puVar4 = puVar7;
    if (puVar10 != (ushort *)0x1) goto LAB_0c8b0484;
    if ((ushort *)0x1 < unaff_r5) {
      puVar10 = (ushort *)0x2;
      goto LAB_0c8b08ec;
    }
    puVar11 = (undefined4 *)FUN_0c689664(8);
    iVar2 = *unaff_r4;
    *unaff_r4 = (int)puVar11;
    if (iVar2 != 0) {
      puVar10 = (ushort *)0x2;
LAB_0c8b04ae:
      FUN_0c688864(iVar2,unaff_r4[1] << 2);
      puVar11 = (undefined4 *)*unaff_r4;
      puVar4 = puVar7;
      goto LAB_0c8b04b8;
    }
    *puVar11 = 0;
    puVar10 = (ushort *)0x2;
    unaff_r4[1] = 2;
LAB_0c8b04c8:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != (int)puVar10 * 4);
    piVar8 = (int *)unaff_r4[2];
    if (piVar8 != (int *)0x0) {
      uVar16 = (int)puVar10 - 1;
      puVar7 = (ushort *)piVar8[1];
      if ((uVar16 & (uint)puVar10) != 0) {
        if (puVar10 <= puVar7) {
          puVar7 = (ushort *)((int)puVar7 - (int)puVar10 * ((uint)puVar7 / (uint)puVar10));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d280;
        piVar14 = (int *)*piVar8;
joined_r0x0c8b0506:
        if (piVar14 != (int *)0x0) {
          do {
            piVar15 = piVar14;
            puVar13 = (ushort *)piVar15[1];
            if (puVar10 <= puVar13) {
              puVar13 = (ushort *)((int)puVar13 - (int)puVar10 * ((uint)puVar13 / (uint)puVar10));
            }
            if (puVar13 != puVar7) {
              if (*(int *)(*unaff_r4 + (int)puVar13 * 4) != 0) goto code_r0x0c8b0524;
              *(int **)(*unaff_r4 + (int)puVar13 * 4) = piVar8;
            }
            piVar14 = (int *)*piVar15;
            piVar8 = piVar15;
            puVar7 = puVar13;
            if ((int *)*piVar15 == (int *)0x0) break;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b0dd8:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar16) * 4) = 0x2013d280;
      uVar6 = (uint)puVar7 & uVar16;
      piVar14 = (int *)*piVar8;
      while (piVar15 = piVar14, piVar15 != (int *)0x0) {
        while (uVar12 = piVar15[1] & uVar16, uVar12 != uVar6) {
          if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
            break;
          }
          *piVar8 = *piVar15;
          *piVar15 = **(int **)(*unaff_r4 + uVar12 * 4);
          **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar15;
          piVar15 = (int *)*piVar8;
          if (piVar15 == (int *)0x0) goto LAB_0c8b055c;
        }
        uVar6 = uVar12;
        piVar8 = piVar15;
        piVar14 = (int *)*piVar15;
      }
    }
    goto LAB_0c8b055c;
  }
  fVar18 = (float)FPRoundInt(fVar19 / fVar18,0x20,1,0);
  puVar4 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
  if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
    puVar10 = (ushort *)((int)puVar10 + 1);
  }
  if (puVar10 < puVar4) {
    puVar10 = puVar4;
  }
  puVar4 = puVar7;
  if (puVar10 != (ushort *)0x1) {
LAB_0c8b0484:
    if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
      puVar10 = (ushort *)FUN_0c14b6ec(puVar10);
      unaff_r5 = (ushort *)unaff_r4[1];
    }
    if (unaff_r5 < puVar10) {
      cVar17 = (ushort *)0x3fffffff < puVar10;
      if ((bool)cVar17) goto LAB_0c8b1392;
      puVar11 = (undefined4 *)FUN_0c689664((int)puVar10 << 2);
      iVar2 = *unaff_r4;
      *unaff_r4 = (int)puVar11;
      puVar7 = puVar4;
      if (iVar2 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
      uVar16 = 0;
      unaff_r4[1] = (int)puVar10;
      *puVar11 = 0;
      if (puVar10 != (ushort *)0x1) goto LAB_0c8b04c8;
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 != (int *)0x0) {
        puVar7 = (ushort *)piVar8[1];
        goto LAB_0c8b0dd8;
      }
      goto LAB_0c8b055c;
    }
LAB_0c8b08ec:
    puVar7 = puVar4;
    if (puVar10 < unaff_r5) goto LAB_0c8b061e;
    goto LAB_0c8b055e;
  }
  puVar10 = (ushort *)0x2;
LAB_0c8b061e:
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar7 = (ushort *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (((ushort *)0x2 < unaff_r5) && (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0)) {
    if ((ushort *)0x1 < puVar7) {
      unaff_r8 = (ushort *)(0x20 - LZCOUNT((int)puVar7 + -1));
      puVar7 = (ushort *)(1 << ((uint)unaff_r8 & 0xff));
      if (puVar10 < puVar7) goto LAB_0c8b0b16;
      goto LAB_0c8b0b1c;
    }
    if (puVar7 <= puVar10) goto LAB_0c8b0654;
    puVar10 = (ushort *)0x1;
LAB_0c8b0b24:
    unaff_r7[5] = puVar10;
    puVar11 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
    iVar2 = *unaff_r4;
    uVar16 = unaff_r7[5];
    *unaff_r4 = (int)puVar11;
    if (iVar2 == 0) {
      unaff_r4[1] = uVar16;
    }
    else {
      iVar5 = unaff_r4[1];
      unaff_r7[5] = uVar16;
      FUN_0c688864(iVar2,iVar5 << 2);
      uVar16 = unaff_r7[5];
      puVar11 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar16;
    }
    uVar6 = 0;
    *puVar11 = 0;
    if (uVar16 == 1) {
      unaff_r8 = (ushort *)unaff_r4[2];
      if (unaff_r8 == (ushort *)0x0) goto LAB_0c8b055c;
      goto LAB_0c8b129c;
    }
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)puVar10 * 4 - iVar2 != 0);
    unaff_r8 = (ushort *)unaff_r4[2];
    if (unaff_r8 != (ushort *)0x0) {
      uVar6 = uVar16 - 1;
      uVar12 = *(uint *)(unaff_r8 + 2);
      if ((uVar6 & uVar16) != 0) {
        if (uVar16 <= uVar12) {
          uVar12 = uVar12 - uVar16 * (uVar12 / uVar16);
        }
        *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
        for (puVar10 = *(ushort **)unaff_r8; puVar10 != (ushort *)0x0; puVar10 = *(ushort **)puVar10
            ) {
          uVar6 = *(uint *)(puVar10 + 2);
          if (uVar16 <= uVar6) {
            uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
          }
          if (uVar6 != uVar12) {
            if (*(int *)(*unaff_r4 + uVar6 * 4) == 0) {
              *(ushort **)(*unaff_r4 + uVar6 * 4) = unaff_r8;
            }
            else {
              *(undefined4 *)unaff_r8 = *(undefined4 *)puVar10;
              *(undefined4 *)puVar10 = **(undefined4 **)(*unaff_r4 + uVar6 * 4);
              **(undefined4 **)(*unaff_r4 + uVar6 * 4) = puVar10;
              puVar10 = unaff_r8;
              uVar6 = uVar12;
            }
          }
          unaff_r8 = puVar10;
          uVar12 = uVar6;
        }
        goto LAB_0c8b055c;
      }
      goto LAB_0c8b129e;
    }
    goto LAB_0c8b055c;
  }
  puVar7 = (ushort *)FUN_0c14b6ec();
  if (puVar10 < puVar7) {
LAB_0c8b0b16:
    puVar10 = puVar7;
    if (unaff_r5 <= puVar7) goto LAB_0c8b055c;
LAB_0c8b0b1c:
    cVar17 = (ushort *)0x3fffffff < puVar10;
    if ((bool)cVar17) goto LAB_0c8b1392;
    goto LAB_0c8b0b24;
  }
LAB_0c8b0654:
  if (puVar10 != (ushort *)0x0) goto LAB_0c8b0b1c;
  iVar2 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar2 == 0) {
    unaff_r4[1] = 0;
    param_2 = 0;
  }
  else {
    FUN_0c688864(iVar2,unaff_r4[1] << 2);
    param_2 = *unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r5 = (ushort *)0x0;
  uVar16 = 0xffffffff;
  unaff_r8 = *(ushort **)(puVar4 + 2);
LAB_0c8b0682:
  unaff_r8 = (ushort *)((uint)unaff_r8 & uVar16);
  puVar11 = *(undefined4 **)(param_2 + (int)unaff_r8 * 4);
  param_1 = 0;
  puVar7 = puVar4;
joined_r0x0c8b068e:
  if (puVar11 == (undefined4 *)0x0) {
    *(int *)puVar7 = unaff_r4[2];
    unaff_r4[2] = (int)puVar7;
    *(undefined4 *)(*unaff_r4 + (int)unaff_r8 * 4) = 0x2013d280;
    if (*(int *)puVar7 != 0) {
      puVar4 = *(ushort **)(*(int *)puVar7 + 4);
      if (param_1 == 0) {
        puVar4 = (ushort *)((uint)puVar4 & uVar16);
      }
      else if (unaff_r5 <= puVar4) {
        puVar4 = (ushort *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
      }
      unaff_r8 = (ushort *)*unaff_r4;
      *(ushort **)(unaff_r8 + (int)puVar4 * 2) = puVar7;
    }
  }
  else {
    unaff_r8 = (ushort *)*puVar11;
    *(ushort **)puVar7 = unaff_r8;
    *puVar11 = puVar7;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar10 = unaff_r8;
  puVar7 = unaff_r6;
  puVar4 = unaff_r9;
  goto joined_r0x0c8af3c8;
LAB_0c8af560:
  puVar10 = unaff_r9 + 4;
  if (unaff_r9 == (ushort *)(unaff_r7 + 0x19)) goto LAB_0c8af56c;
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar8 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar15;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c8af87a;
LAB_0c8af56c:
  unaff_r6 = (ushort *)unaff_r7[4];
  puVar10 = unaff_r9 + 4;
  unaff_r5 = puRam2013d270;
  unaff_r9 = puRam2013d274;
joined_r0x0c8af574:
  puRam2013d270 = unaff_r5;
  puRam2013d274 = unaff_r9;
  if (-1 < iRam2013d26c << 0x1f) {
    *(int *)unaff_r6 = iRam2013d26c;
    *(ushort **)(unaff_r6 + 2) = unaff_r5;
    *(ushort **)(unaff_r6 + 4) = unaff_r9;
    unaff_r9 = puVar10;
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar3 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    puVar4 = puRam2013d274;
    puVar10 = puRam2013d270;
    unaff_r8 = (ushort *)(iRam2013d26c << 0x1f);
    if (-1 < (int)unaff_r8) {
      *(int *)unaff_r6 = iRam2013d26c;
      *(ushort **)(unaff_r6 + 2) = puVar10;
      *(ushort **)(unaff_r6 + 4) = puVar4;
      goto LAB_0c8af5a8;
    }
    if (puRam2013d270 < (ushort *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)puRam2013d270 << 1);
      iVar2 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar17 = (ushort *)0xffffffee < puRam2013d270;
      unaff_r5 = puRam2013d270;
      if ((ushort *)0xffffffef < puRam2013d270) goto LAB_0c8b1392;
      puVar7 = puRam2013d270 + 8;
      iVar2 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)puVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = puVar10;
      unaff_r7[0x30] = iVar2;
    }
    func_0x0c4c7d80(iVar2,puVar4,(int)puVar10 + 1);
LAB_0c8af5a8:
    uVar3 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar3);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  unaff_r4 = (int *)0x2013d26c;
  if (unaff_r5 < (ushort *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
    iVar2 = (int)unaff_r7 + 0xb9;
LAB_0c8af42c:
    func_0x0c4c7d80(iVar2,unaff_r9,(int)unaff_r5 + 1);
    goto LAB_0c8af580;
  }
  cVar17 = (ushort *)0xffffffee < unaff_r5;
  if (unaff_r5 < (ushort *)0xfffffff0) {
    iVar2 = FUN_0c689664((uint)(unaff_r5 + 8) & 0xfffffff0);
    unaff_r7[0x2e] = (uint)(unaff_r5 + 8) & 0xfffffff0 | 1;
    unaff_r7[0x2f] = unaff_r5;
    unaff_r7[0x30] = iVar2;
    goto LAB_0c8af42c;
  }
LAB_0c8b1392:
  uVar6 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar8 = piRam0000001b;
  uVar16 = uRam00000017;
  iVar2 = iRam00000013;
  if (cVar17 == '\0') {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar6 = piVar8[1];
      if ((uVar16 & uVar16 - 1) == 0) {
        uVar6 = uVar6 & uVar16 - 1;
      }
      else if (uVar16 <= uVar6) {
        uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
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
    piStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piVar8 == (int *)0x0) goto LAB_0c8b1448;
    piVar14 = (int *)*piVar8;
    if ((int)((uint)*(byte *)(piVar8 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
    goto LAB_0c8b1418;
  }
LAB_0c8b129c:
  uVar12 = *(uint *)(unaff_r8 + 2);
LAB_0c8b129e:
  *(undefined4 *)(*unaff_r4 + (uVar12 & uVar6) * 4) = 0x2013d280;
  uVar16 = uVar12 & uVar6;
  puVar10 = *(ushort **)unaff_r8;
  while (puVar7 = puVar10, puVar7 != (ushort *)0x0) {
    uVar12 = *(uint *)(puVar7 + 2) & uVar6;
    if (uVar12 != uVar16) {
      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
        *(ushort **)(*unaff_r4 + uVar12 * 4) = unaff_r8;
      }
      else {
        *(undefined4 *)unaff_r8 = *(undefined4 *)puVar7;
        *(undefined4 *)puVar7 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
        **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar7;
        puVar7 = unaff_r8;
        uVar12 = uVar16;
      }
    }
    uVar16 = uVar12;
    unaff_r8 = puVar7;
    puVar10 = *(ushort **)puVar7;
  }
LAB_0c8b055c:
  unaff_r5 = (ushort *)unaff_r4[1];
  puVar7 = puVar4;
LAB_0c8b055e:
  uVar16 = (int)unaff_r5 - 1;
  unaff_r8 = *(ushort **)(puVar7 + 2);
  param_2 = *unaff_r4;
  param_1 = (uint)unaff_r5 & uVar16;
LAB_0c8b056c:
  puVar4 = puVar7;
  if (param_1 != 0) {
    if (unaff_r5 <= unaff_r8) {
      unaff_r8 = (ushort *)((int)unaff_r8 - (int)unaff_r5 * ((uint)unaff_r8 / (uint)unaff_r5));
    }
    puVar11 = *(undefined4 **)(param_2 + (int)unaff_r8 * 4);
    goto joined_r0x0c8b068e;
  }
  goto LAB_0c8b0682;
code_r0x0c8b0524:
  *piVar8 = *piVar15;
  *piVar15 = **(int **)(*unaff_r4 + (int)puVar13 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = piVar15;
  piVar14 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
LAB_0c8b1418:
  FUN_0c688864(piVar8,0x24);
  piVar8 = piVar14;
  do {
    if (piVar8 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar16 << 2);
      }
      return;
    }
    piVar14 = (int *)*piVar8;
    if (-1 < (int)((uint)*(byte *)(piVar8 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar8[7],piVar8[5] & 0xfffffffe);
    FUN_0c688864(piVar8,0x24);
    piVar8 = piVar14;
  } while( true );
}


