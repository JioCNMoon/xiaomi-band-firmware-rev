// FUN_0c81c5f0 @ 0xc81c5f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81cfee) */

uint * FUN_0c81c5f0(int *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  int extraout_r1;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  int *unaff_r5;
  int iVar18;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint uVar19;
  int unaff_r9;
  uint uVar20;
  int unaff_r10;
  undefined4 unaff_r11;
  uint *puVar21;
  uint uVar22;
  int *piVar23;
  uint in_r12;
  uint *in_lr;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  do {
    if (*(int *)(*unaff_r5 + param_3 * 4) == 0) {
      *(int **)(*unaff_r5 + param_3 * 4) = unaff_r6;
    }
    else {
      *unaff_r6 = *param_1;
      *param_1 = **(int **)(*unaff_r5 + param_3 * 4);
      **(undefined4 **)(*unaff_r5 + param_3 * 4) = param_1;
      param_1 = unaff_r6;
      param_3 = in_r12;
    }
    do {
      in_r12 = param_3;
      unaff_r6 = param_1;
      param_1 = (int *)*unaff_r6;
      if (param_1 == (int *)0x0) {
LAB_0c81c264:
        do {
          do {
            puVar6 = (uint *)unaff_r5[1];
LAB_0c81c266:
            iVar3 = *unaff_r5;
            if (((int)puVar6 - 1U & (uint)puVar6) == 0) {
              in_lr = (uint *)((uint)in_lr & (int)puVar6 - 1U);
LAB_0c81c402:
              iVar18 = (int)in_lr << 2;
              goto LAB_0c81bd46;
            }
            if (in_lr < puVar6) goto LAB_0c81c402;
            iVar18 = ((int)in_lr - (int)puVar6 * ((uint)in_lr / (uint)puVar6)) * 4;
            piVar12 = *(int **)(iVar3 + iVar18);
joined_r0x0c81c284:
            if (piVar12 == (int *)0x0) {
              iVar13 = unaff_r5[2];
              unaff_r5[2] = (int)unaff_r8;
              *unaff_r8 = iVar13;
              *(undefined4 *)(iVar3 + iVar18) = 0x2013cf04;
              if (*unaff_r8 != 0) {
                puVar14 = *(uint **)(*unaff_r8 + 4);
                if (((uint)puVar6 & (int)puVar6 - 1U) == 0) {
                  puVar14 = (uint *)((uint)puVar14 & (int)puVar6 - 1U);
                }
                else if (puVar6 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar6 * ((uint)puVar14 / (uint)puVar6));
                }
                *(int **)(*unaff_r5 + (int)puVar14 * 4) = unaff_r8;
              }
            }
            else {
              *unaff_r8 = *piVar12;
              *piVar12 = (int)unaff_r8;
            }
            unaff_r5[3] = unaff_r5[3] + 1;
LAB_0c81ba2a:
            FUN_0c85a884(unaff_r10,unaff_r9);
            unaff_r10 = *(int *)(unaff_r7[1] + 8);
            unaff_r7[1] = unaff_r7[1] + 8;
            if (unaff_r10 == 0) {
              uVar19 = 0xb6;
              puVar6 = (uint *)0x2cda81c8;
              unaff_r7[1] = 0;
              goto LAB_0c81ba4e;
            }
            unaff_r9 = *(int *)(unaff_r7[1] + 4);
            if (unaff_r9 == 0) {
              in_lr = (uint *)0x0;
            }
            else {
              iVar3 = func_0x0c4c85b0(unaff_r9);
              in_lr = (uint *)0x1;
              if (iVar3 != 0) {
                pbVar4 = (byte *)(unaff_r9 + -1);
                pbVar1 = pbVar4 + iVar3;
                do {
                  pbVar4 = pbVar4 + 1;
                  in_lr = (uint *)((int)in_lr * 0x107 + (uint)*pbVar4);
                } while (pbVar1 != pbVar4);
              }
            }
            puVar6 = (uint *)unaff_r5[1];
            if (puVar6 == (uint *)0x0) {
              iVar18 = 0;
            }
            else {
              uVar19 = (int)puVar6 - 1;
              if (((uint)puVar6 & uVar19) == 0) {
                puVar14 = (uint *)(uVar19 & (uint)in_lr);
              }
              else {
                puVar14 = in_lr;
                if (puVar6 <= in_lr) {
                  puVar14 = (uint *)((int)in_lr - (int)puVar6 * ((uint)in_lr / (uint)puVar6));
                }
              }
              iVar18 = (int)puVar14 << 2;
              puVar8 = *(undefined4 **)(*unaff_r5 + (int)puVar14 * 4);
              if ((puVar8 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar8, piVar12 != (int *)0x0)
                 ) {
                if (((uint)puVar6 & uVar19) != 0) {
                  do {
                    puVar5 = (uint *)piVar12[1];
                    if (in_lr == puVar5) {
                      if ((uint *)piVar12[2] == in_lr) goto LAB_0c81ba2a;
                    }
                    else {
                      if (puVar6 <= puVar5) {
                        puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6))
                        ;
                      }
                      if (puVar14 != puVar5) goto LAB_0c81bcf8;
                    }
                    piVar12 = (int *)*piVar12;
                    if (piVar12 == (int *)0x0) goto LAB_0c81bcf8;
                  } while( true );
                }
                do {
                  if ((uint *)piVar12[1] == in_lr) {
                    if ((uint *)piVar12[2] == in_lr) goto LAB_0c81ba2a;
                    piVar12 = (int *)*piVar12;
                  }
                  else {
                    if (puVar14 != (uint *)(uVar19 & (uint)piVar12[1])) break;
                    piVar12 = (int *)*piVar12;
                  }
                  if (piVar12 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c81bcf8:
            *unaff_r7 = (uint)puVar6;
            unaff_r8 = (int *)FUN_0c689664(0x10);
            puVar6 = (uint *)*unaff_r7;
            if (unaff_r8 != (int *)0xfffffff8) {
              unaff_r8[2] = (int)in_lr;
            }
            if (unaff_r8 != (int *)0xfffffff8) {
              unaff_r8[3] = unaff_r10;
            }
            fVar27 = (float)unaff_r5[4];
            fVar26 = (float)(unaff_r5[3] + 1);
            fVar25 = (float)puVar6 * fVar27;
            unaff_r8[1] = (int)in_lr;
            *unaff_r8 = unaff_r11;
            if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
              if (puVar6 == (uint *)0x0) {
                puVar14 = (uint *)0x1;
                goto LAB_0c81c170;
              }
              iVar3 = *unaff_r5;
LAB_0c81bd46:
              piVar12 = *(int **)(iVar3 + iVar18);
              goto joined_r0x0c81c284;
            }
            puVar14 = (uint *)((int)puVar6 * 2);
            if (puVar6 < (uint *)0x3) {
              puVar14 = (uint *)((int)puVar14 + 1);
            }
            else if (((int)puVar6 - 1U & (uint)puVar6) != 0) {
              puVar14 = (uint *)((int)puVar14 + 1);
            }
LAB_0c81c170:
            fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
            puVar5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            if (puVar5 < puVar14) {
              puVar5 = puVar14;
            }
            if (puVar5 != (uint *)0x1) {
              if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
                puVar5 = (uint *)FUN_0c14b6ec(puVar5);
              }
              puVar6 = (uint *)unaff_r5[1];
              if (puVar5 <= puVar6) goto LAB_0c81c53a;
              if (puVar5 < (uint *)0x40000000) {
                puVar8 = (undefined4 *)FUN_0c689664((int)puVar5 << 2);
                iVar3 = *unaff_r5;
                *unaff_r5 = (int)puVar8;
                if (iVar3 != 0) goto LAB_0c81c1b4;
                goto LAB_0c81c1be;
              }
              goto LAB_0c81cefe;
            }
            puVar6 = (uint *)unaff_r5[1];
            if ((uint *)0x1 < puVar6) {
              puVar5 = (uint *)0x2;
LAB_0c81c53a:
              if (puVar5 < puVar6) {
                fVar27 = (float)FPRoundInt((float)(uint)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
                puVar9 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
                puVar14 = puVar5;
                if ((puVar6 < (uint *)0x3) || (((int)puVar6 - 1U & (uint)puVar6) != 0)) {
                  *unaff_r7 = (uint)puVar6;
                  puVar9 = (uint *)FUN_0c14b6ec();
                  puVar6 = (uint *)*unaff_r7;
                  if (puVar5 < puVar9) {
LAB_0c81c642:
                    puVar14 = puVar9;
                    if (puVar6 <= puVar9) goto LAB_0c81c264;
                  }
                  else {
LAB_0c81cc2e:
                    if (puVar5 == (uint *)0x0) {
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
                      puVar6 = (uint *)0x0;
                      iVar18 = (int)in_lr << 2;
                      goto LAB_0c81bd46;
                    }
                  }
LAB_0c81c580:
                  if ((uint *)0x3fffffff < puVar14) goto LAB_0c81cefe;
                }
                else {
                  if ((uint *)0x1 < puVar9) {
                    puVar9 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
                    if (puVar5 < puVar9) goto LAB_0c81c642;
                    goto LAB_0c81c580;
                  }
                  if (puVar9 <= puVar5) goto LAB_0c81cc2e;
                  puVar14 = (uint *)0x1;
                }
                *unaff_r7 = (uint)puVar14;
                puVar8 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
                iVar3 = *unaff_r5;
                param_4 = *unaff_r7;
                *unaff_r5 = (int)puVar8;
                if (iVar3 == 0) {
                  unaff_r5[1] = param_4;
                }
                else {
                  iVar18 = unaff_r5[1];
                  *unaff_r7 = param_4;
                  FUN_0c688864(iVar3,iVar18 << 2);
                  param_4 = *unaff_r7;
                  puVar8 = (undefined4 *)*unaff_r5;
                  unaff_r5[1] = param_4;
                }
                uVar19 = 0;
                *puVar8 = 0;
                if (param_4 == 1) {
                  unaff_r6 = (int *)unaff_r5[2];
                  if (unaff_r6 != (int *)0x0) {
                    in_r12 = unaff_r6[1];
LAB_0c81cdf8:
                    *(undefined4 *)(*unaff_r5 + (uVar19 & in_r12) * 4) = 0x2013cf04;
                    uVar20 = uVar19 & in_r12;
                    piVar12 = (int *)*unaff_r6;
                    while (piVar23 = piVar12, piVar23 != (int *)0x0) {
                      uVar22 = piVar23[1] & uVar19;
                      if (uVar22 != uVar20) {
                        if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                          *(int **)(*unaff_r5 + uVar22 * 4) = unaff_r6;
                        }
                        else {
                          *unaff_r6 = *piVar23;
                          *piVar23 = **(undefined4 **)(*unaff_r5 + uVar22 * 4);
                          **(int **)(*unaff_r5 + uVar22 * 4) = (int)piVar23;
                          piVar23 = unaff_r6;
                          uVar22 = uVar20;
                        }
                      }
                      uVar20 = uVar22;
                      unaff_r6 = piVar23;
                      piVar12 = (int *)*piVar23;
                    }
                  }
                }
                else {
                  iVar3 = 4;
                  do {
                    *(undefined4 *)(*unaff_r5 + iVar3) = 0;
                    iVar3 = iVar3 + 4;
                  } while ((int)puVar14 * 4 - iVar3 != 0);
                  unaff_r6 = (int *)unaff_r5[2];
                  if (unaff_r6 != (int *)0x0) {
                    uVar19 = param_4 - 1;
                    in_r12 = unaff_r6[1];
                    if ((uVar19 & param_4) == 0) goto LAB_0c81cdf8;
                    if (param_4 <= in_r12) {
                      in_r12 = in_r12 - param_4 * (in_r12 / param_4);
                    }
                    *(undefined4 *)(*unaff_r5 + in_r12 * 4) = 0x2013cf04;
                    param_1 = (int *)*unaff_r6;
                    if (param_1 != (int *)0x0) goto LAB_0c81c61a;
                  }
                }
                goto LAB_0c81c264;
              }
              goto LAB_0c81c266;
            }
            puVar8 = (undefined4 *)FUN_0c689664(8);
            iVar3 = *unaff_r5;
            *unaff_r5 = (int)puVar8;
            if (iVar3 != 0) {
              puVar5 = (uint *)0x2;
LAB_0c81c1b4:
              FUN_0c688864(iVar3,unaff_r5[1] << 2);
              puVar8 = (undefined4 *)*unaff_r5;
LAB_0c81c1be:
              unaff_r5[1] = (int)puVar5;
              *puVar8 = unaff_r11;
              if (puVar5 != (uint *)0x1) goto LAB_0c81c1ca;
              piVar12 = (int *)unaff_r5[2];
              if (piVar12 == (int *)0x0) goto LAB_0c81c264;
              uVar19 = 0;
              puVar6 = (uint *)piVar12[1];
              goto LAB_0c81ca14;
            }
            puVar5 = (uint *)0x2;
            *puVar8 = 0;
            unaff_r5[1] = 2;
LAB_0c81c1ca:
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar3) = unaff_r11;
              iVar3 = iVar3 + 4;
            } while (iVar3 != (int)puVar5 * 4);
            piVar12 = (int *)unaff_r5[2];
          } while (piVar12 == (int *)0x0);
          uVar19 = (int)puVar5 - 1;
          puVar6 = (uint *)piVar12[1];
          if ((uVar19 & (uint)puVar5) != 0) {
            if (puVar5 <= puVar6) {
              puVar6 = (uint *)((int)puVar6 - (int)puVar5 * ((uint)puVar6 / (uint)puVar5));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar6 * 4) = 0x2013cf04;
            piVar23 = (int *)*piVar12;
joined_r0x0c81c208:
            if (piVar23 != (int *)0x0) {
              do {
                piVar7 = piVar23;
                puVar14 = (uint *)piVar7[1];
                if (puVar5 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
                }
                if (puVar14 != puVar6) {
                  if (*(int *)(*unaff_r5 + (int)puVar14 * 4) != 0) goto code_r0x0c81c22a;
                  *(int **)(*unaff_r5 + (int)puVar14 * 4) = piVar12;
                }
                piVar23 = (int *)*piVar7;
                puVar6 = puVar14;
                piVar12 = piVar7;
                if ((int *)*piVar7 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c264;
          }
LAB_0c81ca14:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar6 & uVar19) * 4) = 0x2013cf04;
          uVar20 = (uint)puVar6 & uVar19;
          piVar23 = (int *)*piVar12;
          while (piVar7 = piVar23, piVar7 != (int *)0x0) {
            uVar22 = piVar7[1] & uVar19;
            if (uVar22 != uVar20) {
              if (*(int *)(*unaff_r5 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r5 + uVar22 * 4) = piVar12;
              }
              else {
                *piVar12 = *piVar7;
                *piVar7 = **(int **)(*unaff_r5 + uVar22 * 4);
                **(undefined4 **)(*unaff_r5 + uVar22 * 4) = piVar7;
                piVar7 = piVar12;
                uVar22 = uVar20;
              }
            }
            uVar20 = uVar22;
            piVar12 = piVar7;
            piVar23 = (int *)*piVar7;
          }
        } while( true );
      }
LAB_0c81c61a:
      param_3 = param_1[1];
      if (param_4 <= param_3) {
        param_3 = param_3 - param_4 * (param_3 / param_4);
      }
    } while (param_3 == in_r12);
  } while( true );
LAB_0c81ba4e:
  do {
    uVar20 = puVar6[1];
    if (uVar20 == 0) {
      puVar14 = (uint *)0x0;
    }
    else {
      iVar3 = func_0x0c4c85b0(uVar20);
      puVar14 = (uint *)0x1;
      if (iVar3 != 0) {
        pbVar4 = (byte *)(uVar20 - 1);
        pbVar1 = pbVar4 + iVar3;
        do {
          pbVar4 = pbVar4 + 1;
          puVar14 = (uint *)((int)puVar14 * 0x107 + (uint)*pbVar4);
        } while (pbVar1 != pbVar4);
      }
    }
    if (puRam2013ceec == (uint *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar22 = (int)puRam2013ceec - 1;
      if (((uint)puRam2013ceec & uVar22) == 0) {
        puVar5 = (uint *)(uVar22 & (uint)puVar14);
      }
      else {
        puVar5 = puVar14;
        if (puRam2013ceec <= puVar14) {
          puVar5 = (uint *)((int)puVar14 -
                           (int)puRam2013ceec * ((uint)puVar14 / (uint)puRam2013ceec));
        }
      }
      iVar3 = (int)puVar5 << 2;
      if (((int *)puRam2013cee8[(int)puVar5] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013cee8[(int)puVar5], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013ceec & uVar22) == 0) {
          do {
            while ((uint *)piVar12[1] != puVar14) {
              if ((puVar5 != (uint *)(uVar22 & (uint)piVar12[1])) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c81bd80;
            }
            if ((uint *)piVar12[2] == puVar14) goto LAB_0c81badc;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar9 = (uint *)piVar12[1];
            if (puVar14 == puVar9) {
              if ((uint *)piVar12[2] == puVar14) goto LAB_0c81badc;
            }
            else {
              if (puRam2013ceec <= puVar9) {
                puVar9 = (uint *)((int)puVar9 -
                                 (int)puRam2013ceec * ((uint)puVar9 / (uint)puRam2013ceec));
              }
              if (puVar5 != puVar9) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
LAB_0c81bd80:
    *unaff_r7 = (uint)puRam2013ceec;
    puVar9 = (uint *)FUN_0c689664(0x10);
    puVar5 = (uint *)*unaff_r7;
    if (puVar9 != (uint *)0xfffffff8) {
      puVar9[2] = (uint)puVar14;
    }
    if (puVar9 != (uint *)0xfffffff8) {
      puVar9[3] = uVar19;
    }
    fVar27 = fRam2013cef8;
    fVar26 = (float)(uRam2013cef4 + 1);
    fVar25 = (float)puVar5 * fRam2013cef8;
    uVar22 = unaff_r7[1];
    puVar9[1] = (uint)puVar14;
    *puVar9 = uVar22;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar10 = puRam2013cee8;
      if (puVar5 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c81c02e;
      }
LAB_0c81bdce:
      puVar14 = *(uint **)((int)puVar10 + iVar3);
      if (puVar14 != (uint *)0x0) goto LAB_0c81bdd6;
LAB_0c81c138:
      puVar14 = puVar9;
      *puVar9 = (uint)puRam2013cef0;
      puRam2013cef0 = puVar14;
      *(undefined4 *)((int)puVar10 + iVar3) = 0x2013cef0;
      if (*puVar9 != 0) {
        puVar14 = *(uint **)(*puVar9 + 4);
        if (((uint)puVar5 & (int)puVar5 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)puVar5 - 1U);
        }
        else if (puVar5 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar5 * ((uint)puVar14 / (uint)puVar5));
        }
        puRam2013cee8[(int)puVar14] = (uint)puVar9;
      }
    }
    else {
      puVar10 = (uint *)((int)puVar5 * 2);
      if (puVar5 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c81c02e:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar5 < puVar10) {
        puVar5 = puVar10;
      }
      if (puVar5 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ceec) {
          puVar5 = (uint *)0x2;
          goto LAB_0c81c416;
        }
        puVar10 = (uint *)FUN_0c689664(8);
        if (puRam2013cee8 != (uint *)0x0) {
          puVar5 = (uint *)0x2;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar10;
          goto LAB_0c81c072;
        }
        puVar5 = (uint *)0x2;
        puRam2013cee8 = puVar10;
        *puVar10 = 0;
        puRam2013ceec = (uint *)0x2;
LAB_0c81c088:
        iVar3 = 4;
        do {
          *(uint *)((int)puRam2013cee8 + iVar3) = unaff_r7[1];
          puVar10 = puRam2013cef0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar5 * 4 - iVar3 != 0);
        if (puRam2013cef0 != (uint *)0x0) {
          uVar22 = (int)puVar5 - 1;
          puVar2 = (uint *)puRam2013cef0[1];
          if (((uint)puVar5 & uVar22) != 0) {
            if (puVar5 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar5 * ((uint)puVar2 / (uint)puVar5));
            }
            puRam2013cee8[(int)puVar2] = 0x2013cef0;
            puVar21 = (uint *)*puVar10;
joined_r0x0c81c0c4:
            if (puVar21 != (uint *)0x0) {
              do {
                puVar15 = puVar21;
                puVar11 = (uint *)puVar15[1];
                if (puVar5 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)puVar5 * ((uint)puVar11 / (uint)puVar5));
                }
                if (puVar11 != puVar2) {
                  if (puRam2013cee8[(int)puVar11] != 0) goto code_r0x0c81c0da;
                  puRam2013cee8[(int)puVar11] = (uint)puVar10;
                }
                puVar21 = (uint *)*puVar15;
                puVar2 = puVar11;
                puVar10 = puVar15;
                if ((uint *)*puVar15 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c81c116;
          }
LAB_0c81c9a8:
          puVar5 = puRam2013cef0;
          puRam2013cee8[(uint)puVar2 & uVar22] = 0x2013cef0;
          uVar17 = (uint)puVar2 & uVar22;
          puVar10 = (uint *)*puVar5;
          while (puVar2 = puVar10, puVar2 != (uint *)0x0) {
            uVar16 = puVar2[1] & uVar22;
            if (uVar16 != uVar17) {
              if (puRam2013cee8[uVar16] == 0) {
                puRam2013cee8[uVar16] = (uint)puVar5;
              }
              else {
                *puVar5 = *puVar2;
                *puVar2 = *(uint *)puRam2013cee8[uVar16];
                *(uint **)puRam2013cee8[uVar16] = puVar2;
                puVar2 = puVar5;
                uVar16 = uVar17;
              }
            }
            uVar17 = uVar16;
            puVar5 = puVar2;
            puVar10 = (uint *)*puVar2;
          }
        }
      }
      else {
        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar5 = (uint *)FUN_0c14b6ec(puVar5);
        }
        if (puRam2013ceec < puVar5) {
          if ((uint *)0x3fffffff < puVar5) goto LAB_0c81cefe;
          puVar10 = (uint *)FUN_0c689664((int)puVar5 << 2);
          bVar24 = puRam2013cee8 != (uint *)0x0;
          puVar2 = puRam2013cee8;
          puRam2013cee8 = puVar10;
          if (bVar24) {
LAB_0c81c072:
            FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
          }
          puRam2013ceec = puVar5;
          *puRam2013cee8 = unaff_r7[1];
          if (puVar5 != (uint *)0x1) goto LAB_0c81c088;
          if (puRam2013cef0 != (uint *)0x0) {
            uVar22 = 0;
            puVar2 = (uint *)puRam2013cef0[1];
            goto LAB_0c81c9a8;
          }
        }
        else {
LAB_0c81c416:
          if (puVar5 < puRam2013ceec) {
            fVar27 = (float)FPRoundInt((float)uRam2013cef4 / fRam2013cef8,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar10 = puVar5;
            if ((puRam2013ceec < (uint *)0x3) ||
               (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) != 0)) {
              *unaff_r7 = (uint)puRam2013ceec;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)*unaff_r7;
              if (puVar5 < puVar21) {
LAB_0c81c51e:
                puVar10 = puVar21;
                if (puVar2 <= puVar21) goto LAB_0c81c116;
              }
              else {
LAB_0c81cc56:
                puVar2 = puRam2013cee8;
                if (puVar5 == (uint *)0x0) {
                  if (puRam2013cee8 == (uint *)0x0) {
                    puVar10 = (uint *)0x0;
                    puRam2013cee8 = puVar5;
                  }
                  else {
                    puRam2013cee8 = puVar5;
                    FUN_0c688864(puVar2,(int)puRam2013ceec << 2);
                    puVar10 = puRam2013cee8;
                  }
                  puVar5 = (uint *)0x0;
                  iVar3 = (int)puVar14 << 2;
                  puRam2013ceec = (uint *)0x0;
                  goto LAB_0c81bdce;
                }
              }
FUN_0c81c45c:
              if ((uint *)0x3fffffff < puVar10) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ceec;
                if (puVar5 < puVar21) goto LAB_0c81c51e;
                goto FUN_0c81c45c;
              }
              if (puVar2 <= puVar5) goto LAB_0c81cc56;
              puVar10 = (uint *)0x1;
            }
            *unaff_r7 = (uint)puVar10;
            puVar21 = (uint *)FUN_0c689664((int)puVar10 * 4);
            puVar2 = puRam2013ceec;
            puVar5 = puRam2013cee8;
            puVar15 = (uint *)*unaff_r7;
            bVar24 = puRam2013cee8 != (uint *)0x0;
            puRam2013cee8 = puVar21;
            if (bVar24) {
              *unaff_r7 = (uint)puVar15;
              FUN_0c688864(puVar5,(int)puVar2 << 2);
              puVar15 = (uint *)*unaff_r7;
            }
            uVar22 = 0;
            puRam2013ceec = puVar15;
            *puRam2013cee8 = 0;
            if (puVar15 == (uint *)0x1) {
              if (puRam2013cef0 != (uint *)0x0) {
                puVar5 = (uint *)puRam2013cef0[1];
LAB_0c81cd9c:
                puVar10 = puRam2013cef0;
                puRam2013cee8[(uint)puVar5 & uVar22] = 0x2013cef0;
                uVar17 = (uint)puVar5 & uVar22;
                puVar5 = (uint *)*puVar10;
                while (puVar2 = puVar5, puVar2 != (uint *)0x0) {
                  uVar16 = puVar2[1] & uVar22;
                  if (uVar16 != uVar17) {
                    if (puRam2013cee8[uVar16] == 0) {
                      puRam2013cee8[uVar16] = (uint)puVar10;
                    }
                    else {
                      *puVar10 = *puVar2;
                      *puVar2 = *(uint *)puRam2013cee8[uVar16];
                      *(uint **)puRam2013cee8[uVar16] = puVar2;
                      puVar2 = puVar10;
                      uVar16 = uVar17;
                    }
                  }
                  uVar17 = uVar16;
                  puVar10 = puVar2;
                  puVar5 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013cee8 + iVar3) = 0;
                puVar2 = puRam2013cef0;
                iVar3 = iVar3 + 4;
              } while ((int)puVar10 * 4 - iVar3 != 0);
              if (puRam2013cef0 != (uint *)0x0) {
                uVar22 = (int)puVar15 - 1;
                puVar5 = (uint *)puRam2013cef0[1];
                if ((uVar22 & (uint)puVar15) == 0) goto LAB_0c81cd9c;
                if (puVar15 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar15 * ((uint)puVar5 / (uint)puVar15));
                }
                puRam2013cee8[(int)puVar5] = 0x2013cef0;
                puVar10 = (uint *)*puVar2;
                while (puVar21 = puVar10, puVar21 != (uint *)0x0) {
                  puVar11 = (uint *)puVar21[1];
                  if (puVar15 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar15 * ((uint)puVar11 / (uint)puVar15)
                                      );
                  }
                  if (puVar11 != puVar5) {
                    if (puRam2013cee8[(int)puVar11] == 0) {
                      puRam2013cee8[(int)puVar11] = (uint)puVar2;
                    }
                    else {
                      *puVar2 = *puVar21;
                      *puVar21 = *(uint *)puRam2013cee8[(int)puVar11];
                      *(uint **)puRam2013cee8[(int)puVar11] = puVar21;
                      puVar21 = puVar2;
                      puVar11 = puVar5;
                    }
                  }
                  puVar5 = puVar11;
                  puVar2 = puVar21;
                  puVar10 = (uint *)*puVar21;
                }
              }
            }
          }
        }
      }
LAB_0c81c116:
      puVar10 = puRam2013cee8;
      puVar5 = puRam2013ceec;
      if (((int)puRam2013ceec - 1U & (uint)puRam2013ceec) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013ceec - 1U);
LAB_0c81c408:
        iVar3 = (int)puVar14 << 2;
        goto LAB_0c81bdce;
      }
      if (puVar14 < puRam2013ceec) goto LAB_0c81c408;
      iVar18 = (int)puVar14 - (int)puRam2013ceec * ((uint)puVar14 / (uint)puRam2013ceec);
      iVar3 = iVar18 * 4;
      puVar14 = (uint *)puRam2013cee8[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81c138;
LAB_0c81bdd6:
      *puVar9 = *puVar14;
      *puVar14 = (uint)puVar9;
    }
    uRam2013cef4 = uRam2013cef4 + 1;
    FUN_0c85a890(uVar19,uVar20);
    puVar6 = puVar6 + 2;
    uVar19 = *puVar6;
  } while (uVar19 != 0);
  uVar19 = 0;
  goto LAB_0c81baee;
LAB_0c81badc:
  FUN_0c85a890(uVar19,uVar20);
  puVar6 = puVar6 + 2;
  uVar19 = *puVar6;
  if (uVar19 == 0) goto LAB_0c81baee;
  goto LAB_0c81ba4e;
code_r0x0c81c0da:
  *puVar10 = *puVar15;
  *puVar15 = *(uint *)puRam2013cee8[(int)puVar11];
  *(uint **)puRam2013cee8[(int)puVar11] = puVar15;
  puVar21 = (uint *)*puVar10;
  goto joined_r0x0c81c0c4;
LAB_0c81baee:
  uVar20 = 0x11e;
  puVar6 = (uint *)0x2cda80b0;
LAB_0c81bafa:
  do {
    uVar22 = puVar6[1];
    if (uVar22 == 0) {
      puVar14 = (uint *)0x0;
    }
    else {
      iVar3 = func_0x0c4c85b0(uVar22);
      puVar14 = (uint *)0x1;
      if (iVar3 != 0) {
        pbVar4 = (byte *)(uVar22 - 1);
        pbVar1 = pbVar4 + iVar3;
        do {
          pbVar4 = pbVar4 + 1;
          puVar14 = (uint *)((uint)*pbVar4 + (int)puVar14 * 0x107);
        } while (pbVar1 != pbVar4);
      }
    }
    if (puRam2013ced8 == (uint *)0x0) {
      iVar3 = 0;
    }
    else {
      uVar22 = (int)puRam2013ced8 - 1;
      if (((uint)puRam2013ced8 & uVar22) == 0) {
        puVar5 = (uint *)(uVar22 & (uint)puVar14);
      }
      else {
        puVar5 = puVar14;
        if (puRam2013ced8 <= puVar14) {
          puVar5 = (uint *)((int)puVar14 -
                           (int)puRam2013ced8 * ((uint)puVar14 / (uint)puRam2013ced8));
        }
      }
      iVar3 = (int)puVar5 << 2;
      if (((int *)puRam2013ced4[(int)puVar5] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013ced4[(int)puVar5], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013ced8 & uVar22) == 0) {
          do {
            while ((uint *)piVar12[1] != puVar14) {
              if ((puVar5 != (uint *)(uVar22 & (uint)piVar12[1])) ||
                 (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c81be1c;
            }
            if ((uint *)piVar12[2] == puVar14) goto LAB_0c81bb8c;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar9 = (uint *)piVar12[1];
            if (puVar14 == puVar9) {
              if ((uint *)piVar12[2] == puVar14) goto LAB_0c81bb8c;
            }
            else {
              if (puRam2013ced8 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 -
                                 (int)puRam2013ced8 * ((uint)puVar9 / (uint)puRam2013ced8));
              }
              if (puVar5 != puVar9) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
LAB_0c81be1c:
    unaff_r7[1] = (uint)puRam2013ced8;
    puVar10 = (uint *)FUN_0c689664(0x10);
    puVar9 = (uint *)unaff_r7[1];
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[2] = (uint)puVar14;
    }
    if (puVar10 != (uint *)0xfffffff8) {
      puVar10[3] = uVar20;
    }
    fVar27 = fRam2013cee4;
    fVar26 = (float)(uRam2013cee0 + 1);
    fVar25 = (float)puVar9 * fRam2013cee4;
    puVar10[1] = (uint)puVar14;
    *puVar10 = uVar19;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar2 = puRam2013ced4;
      if (puVar9 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c81bee2;
      }
LAB_0c81be66:
      puVar14 = *(uint **)((int)puVar2 + iVar3);
      if (puVar14 != (uint *)0x0) goto FUN_0c81be70;
LAB_0c81bfec:
      puVar14 = puVar10;
      *puVar10 = (uint)puRam2013cedc;
      puRam2013cedc = puVar14;
      *(undefined4 *)((int)puVar2 + iVar3) = 0x2013cedc;
      if (*puVar10 != 0) {
        puVar14 = *(uint **)(*puVar10 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar9 * ((uint)puVar14 / (uint)puVar9));
        }
        puRam2013ced4[(int)puVar14] = (uint)puVar10;
      }
    }
    else {
      puVar2 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((uint)puVar9 & (int)puVar9 - 1U) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c81bee2:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar5 < puVar2) {
        puVar5 = puVar2;
      }
      if (puVar5 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013ced8) {
          puVar5 = (uint *)0x2;
          goto LAB_0c81c76c;
        }
        puVar9 = (uint *)FUN_0c689664(8);
        if (puRam2013ced4 != (uint *)0x0) {
          puVar5 = (uint *)0x2;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar9;
          goto LAB_0c81bf26;
        }
        puVar5 = (uint *)0x2;
        puRam2013ced4 = puVar9;
        *puVar9 = 0;
        puRam2013ced8 = (uint *)0x2;
LAB_0c81bf3c:
        iVar3 = 4;
        do {
          *(uint *)((int)puRam2013ced4 + iVar3) = uVar19;
          puVar9 = puRam2013cedc;
          iVar3 = iVar3 + 4;
        } while ((int)puVar5 * 4 - iVar3 != 0);
        if (puRam2013cedc != (uint *)0x0) {
          uVar20 = (int)puVar5 - 1;
          puVar2 = (uint *)puRam2013cedc[1];
          if (((uint)puVar5 & uVar20) == 0) goto LAB_0c81caf8;
          if (puVar5 <= puVar2) {
            puVar2 = (uint *)((int)puVar2 - (int)puVar5 * ((uint)puVar2 / (uint)puVar5));
          }
          puRam2013ced4[(int)puVar2] = 0x2013cedc;
LAB_0c81bf76:
          puVar15 = puVar2;
          puVar21 = puVar9;
          puVar9 = (uint *)*puVar21;
          if (puVar9 != (uint *)0x0) {
            while( true ) {
              puVar2 = (uint *)puVar9[1];
              if (puVar5 <= puVar2) {
                puVar2 = (uint *)((int)puVar2 - (int)puVar5 * ((uint)puVar2 / (uint)puVar5));
              }
              if (puVar2 == puVar15) goto LAB_0c81bf76;
              if (puRam2013ced4[(int)puVar2] == 0) break;
              *puVar21 = *puVar9;
              *puVar9 = *(uint *)puRam2013ced4[(int)puVar2];
              *(uint **)puRam2013ced4[(int)puVar2] = puVar9;
              puVar9 = (uint *)*puVar21;
              if (puVar9 == (uint *)0x0) goto LAB_0c81bfca;
            }
            puRam2013ced4[(int)puVar2] = (uint)puVar21;
            goto LAB_0c81bf76;
          }
        }
      }
      else {
        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar5 = (uint *)FUN_0c14b6ec(puVar5);
        }
        if (puRam2013ced8 < puVar5) {
          if ((uint *)0x3fffffff < puVar5) goto LAB_0c81cefe;
          puVar9 = (uint *)FUN_0c689664((int)puVar5 << 2);
          bVar24 = puRam2013ced4 != (uint *)0x0;
          puVar2 = puRam2013ced4;
          puRam2013ced4 = puVar9;
          if (bVar24) {
LAB_0c81bf26:
            FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
          }
          puRam2013ced8 = puVar5;
          *puRam2013ced4 = uVar19;
          if (puVar5 != (uint *)0x1) goto LAB_0c81bf3c;
          if (puRam2013cedc != (uint *)0x0) {
            uVar20 = 0;
            puVar2 = (uint *)puRam2013cedc[1];
LAB_0c81caf8:
            puVar5 = puRam2013cedc;
            puRam2013ced4[(uint)puVar2 & uVar20] = 0x2013cedc;
            uVar22 = (uint)puVar2 & uVar20;
            puVar9 = (uint *)*puVar5;
            while (puVar2 = puVar9, puVar2 != (uint *)0x0) {
              uVar17 = puVar2[1] & uVar20;
              if (uVar17 != uVar22) {
                if (puRam2013ced4[uVar17] == 0) {
                  puRam2013ced4[uVar17] = (uint)puVar5;
                }
                else {
                  *puVar5 = *puVar2;
                  *puVar2 = *(uint *)puRam2013ced4[uVar17];
                  *(uint **)puRam2013ced4[uVar17] = puVar2;
                  uVar17 = uVar22;
                  puVar2 = puVar5;
                }
              }
              uVar22 = uVar17;
              puVar5 = puVar2;
              puVar9 = (uint *)*puVar2;
            }
          }
        }
        else {
LAB_0c81c76c:
          if (puVar5 < puRam2013ced8) {
            fVar27 = (float)FPRoundInt((float)uRam2013cee0 / fRam2013cee4,0x20,1,0);
            puVar2 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar9 = puVar5;
            if ((puRam2013ced8 < (uint *)0x3) ||
               (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) != 0)) {
              unaff_r7[1] = (uint)puRam2013ced8;
              puVar21 = (uint *)FUN_0c14b6ec();
              puVar2 = (uint *)unaff_r7[1];
              if (puVar5 < puVar21) {
LAB_0c81c878:
                puVar9 = puVar21;
                if (puVar2 <= puVar21) goto LAB_0c81bfca;
              }
              else {
LAB_0c81cc04:
                puVar2 = puRam2013ced4;
                if (puVar5 == (uint *)0x0) {
                  if (puRam2013ced4 == (uint *)0x0) {
                    puVar2 = (uint *)0x0;
                    puRam2013ced4 = puVar5;
                  }
                  else {
                    puRam2013ced4 = puVar5;
                    FUN_0c688864(puVar2,(int)puRam2013ced8 << 2);
                    puVar2 = puRam2013ced4;
                  }
                  puVar9 = (uint *)0x0;
                  iVar3 = (int)puVar14 << 2;
                  puRam2013ced8 = puVar5;
                  goto LAB_0c81be66;
                }
              }
LAB_0c81c7b6:
              if ((uint *)0x3fffffff < puVar9) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar2) {
                puVar21 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar2 + -1) & 0xff));
                puVar2 = puRam2013ced8;
                if (puVar5 < puVar21) goto LAB_0c81c878;
                goto LAB_0c81c7b6;
              }
              if (puVar2 <= puVar5) goto LAB_0c81cc04;
              puVar9 = (uint *)0x1;
            }
            puVar2 = (uint *)FUN_0c689664((int)puVar9 * 4);
            puVar5 = puRam2013ced4;
            bVar24 = puRam2013ced4 != (uint *)0x0;
            puRam2013ced4 = puVar2;
            if (bVar24) {
              FUN_0c688864(puVar5,(int)puRam2013ced8 << 2);
            }
            puRam2013ced8 = puVar9;
            *puRam2013ced4 = 0;
            if (puVar9 == (uint *)0x1) {
              if (puRam2013cedc != (uint *)0x0) {
                uVar20 = 0;
                puVar5 = (uint *)puRam2013cedc[1];
LAB_0c81cd2e:
                puVar9 = puRam2013cedc;
                puRam2013ced4[(uint)puVar5 & uVar20] = 0x2013cedc;
                uVar22 = (uint)puVar5 & uVar20;
                puVar5 = (uint *)*puVar9;
                while (puVar2 = puVar5, puVar2 != (uint *)0x0) {
                  uVar17 = puVar2[1] & uVar20;
                  if (uVar17 != uVar22) {
                    if (puRam2013ced4[uVar17] == 0) {
                      puRam2013ced4[uVar17] = (uint)puVar9;
                    }
                    else {
                      *puVar9 = *puVar2;
                      *puVar2 = *(uint *)puRam2013ced4[uVar17];
                      *(uint **)puRam2013ced4[uVar17] = puVar2;
                      uVar17 = uVar22;
                      puVar2 = puVar9;
                    }
                  }
                  uVar22 = uVar17;
                  puVar9 = puVar2;
                  puVar5 = (uint *)*puVar2;
                }
              }
            }
            else {
              iVar3 = 4;
              do {
                *(undefined4 *)((int)puRam2013ced4 + iVar3) = 0;
                puVar2 = puRam2013cedc;
                iVar3 = iVar3 + 4;
              } while ((int)puVar9 * 4 != iVar3);
              if (puRam2013cedc != (uint *)0x0) {
                uVar20 = (int)puVar9 - 1;
                puVar5 = (uint *)puRam2013cedc[1];
                if ((uVar20 & (uint)puVar9) == 0) goto LAB_0c81cd2e;
                if (puVar9 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar9 * ((uint)puVar5 / (uint)puVar9));
                }
                puRam2013ced4[(int)puVar5] = 0x2013cedc;
LAB_0c81c820:
                puVar15 = puVar5;
                puVar21 = puVar2;
                puVar2 = (uint *)*puVar21;
                if (puVar2 != (uint *)0x0) {
                  while( true ) {
                    puVar5 = (uint *)puVar2[1];
                    if (puVar9 <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 - (int)puVar9 * ((uint)puVar5 / (uint)puVar9));
                    }
                    if (puVar5 == puVar15) goto LAB_0c81c820;
                    if (puRam2013ced4[(int)puVar5] == 0) break;
                    *puVar21 = *puVar2;
                    *puVar2 = *(uint *)puRam2013ced4[(int)puVar5];
                    *(uint **)puRam2013ced4[(int)puVar5] = puVar2;
                    puVar2 = (uint *)*puVar21;
                    if (puVar2 == (uint *)0x0) goto LAB_0c81bfca;
                  }
                  puRam2013ced4[(int)puVar5] = (uint)puVar21;
                  goto LAB_0c81c820;
                }
              }
            }
          }
        }
      }
LAB_0c81bfca:
      puVar2 = puRam2013ced4;
      puVar9 = puRam2013ced8;
      if (((int)puRam2013ced8 - 1U & (uint)puRam2013ced8) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013ced8 - 1U);
LAB_0c81c01c:
        iVar3 = (int)puVar14 << 2;
        goto LAB_0c81be66;
      }
      if (puVar14 < puRam2013ced8) goto LAB_0c81c01c;
      iVar18 = (int)puVar14 - (int)puRam2013ced8 * ((uint)puVar14 / (uint)puRam2013ced8);
      iVar3 = iVar18 * 4;
      puVar14 = (uint *)puRam2013ced4[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81bfec;
FUN_0c81be70:
      *puVar10 = *puVar14;
      *puVar14 = (uint)puVar10;
    }
    puVar6 = puVar6 + 2;
    uVar20 = *puVar6;
    uRam2013cee0 = uRam2013cee0 + 1;
  } while (uVar20 != 0);
  uVar20 = 0;
  goto LAB_0c81bb94;
LAB_0c81bb8c:
  puVar6 = puVar6 + 2;
  uVar20 = *puVar6;
  if (uVar20 == 0) goto LAB_0c81bb94;
  goto LAB_0c81bafa;
LAB_0c81bb94:
  uVar19 = 0x143;
  iVar3 = 0x2cda8008;
  puVar6 = puRam2cda800c;
  do {
    puVar14 = puVar6;
    if (puVar6 != (uint *)0x0) {
      iVar18 = func_0x0c4c85b0(puVar6);
      puVar14 = (uint *)0x1;
      if (iVar18 != 0) {
        pbVar4 = (byte *)((int)puVar6 + -1);
        pbVar1 = pbVar4 + iVar18;
        do {
          pbVar4 = pbVar4 + 1;
          puVar14 = (uint *)((uint)*pbVar4 + (int)puVar14 * 0x107);
        } while (pbVar1 != pbVar4);
      }
    }
    puVar6 = puRam2013cec4;
    if (puRam2013cec4 != (uint *)0x0) {
      uVar22 = (int)puRam2013cec4 - 1;
      if (((uint)puRam2013cec4 & uVar22) == 0) {
        puVar9 = (uint *)(uVar22 & (uint)puVar14);
      }
      else {
        puVar9 = puVar14;
        if (puRam2013cec4 <= puVar14) {
          puVar9 = (uint *)((int)puVar14 -
                           (int)puRam2013cec4 * ((uint)puVar14 / (uint)puRam2013cec4));
        }
      }
      puVar6 = (uint *)((int)puVar9 << 2);
      if (((int *)puRam2013cec0[(int)puVar9] != (int *)0x0) &&
         (piVar12 = *(int **)puRam2013cec0[(int)puVar9], piVar12 != (int *)0x0)) {
        if (((uint)puRam2013cec4 & uVar22) == 0) {
          do {
            if ((uint *)piVar12[1] == puVar14) {
              if ((uint *)piVar12[2] == puVar14) {
                uVar19 = *(uint *)(iVar3 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else if (puVar9 != (uint *)(uVar22 & (uint)piVar12[1])) break;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
        else {
          do {
            puVar5 = (uint *)piVar12[1];
            if (puVar14 == puVar5) {
              if ((uint *)piVar12[2] == puVar14) {
                uVar19 = *(uint *)(iVar3 + 8);
                goto joined_r0x0c81beb0;
              }
            }
            else {
              if (puRam2013cec4 <= puVar5) {
                puVar5 = (uint *)((int)puVar5 -
                                 (int)puRam2013cec4 * ((uint)puVar5 / (uint)puRam2013cec4));
              }
              if (puVar9 != puVar5) break;
            }
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (uint)puRam2013cec4;
    puVar2 = (uint *)FUN_0c689664(0x10);
    puVar10 = (uint *)unaff_r7[1];
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[2] = (uint)puVar14;
    }
    if (puVar2 != (uint *)0xfffffff8) {
      puVar2[3] = uVar19;
    }
    fVar27 = fRam2013ced0;
    fVar26 = (float)(uRam2013cecc + 1);
    fVar25 = (float)puVar10 * fRam2013ced0;
    puVar2[1] = (uint)puVar14;
    *puVar2 = uVar20;
    if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25))) {
      puVar9 = puRam2013cec0;
      if (puVar10 == (uint *)0x0) {
        puVar6 = (uint *)0x1;
        goto LAB_0c81c2c0;
      }
LAB_0c81bcb4:
      puVar14 = *(uint **)((int)puVar9 + (int)puVar6);
      if (puVar14 != (uint *)0x0) goto LAB_0c81bcbe;
LAB_0c81c3ca:
      puVar14 = puVar2;
      *puVar2 = (uint)puRam2013cec8;
      puRam2013cec8 = puVar14;
      *(undefined4 *)((int)puVar9 + (int)puVar6) = 0x2013cec8;
      if (*puVar2 != 0) {
        puVar6 = *(uint **)(*puVar2 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar6 = (uint *)((uint)puVar6 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar6) {
          puVar6 = (uint *)((int)puVar6 - (int)puVar10 * ((uint)puVar6 / (uint)puVar10));
        }
        puRam2013cec0[(int)puVar6] = (uint)puVar2;
      }
    }
    else {
      puVar6 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      else if (((uint)puVar10 & (int)puVar10 - 1U) != 0) {
        puVar6 = (uint *)((int)puVar6 + 1);
      }
LAB_0c81c2c0:
      fVar27 = (float)FPRoundInt(fVar26 / fVar27,0x20,1,0);
      puVar5 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
      if (puVar5 < puVar6) {
        puVar5 = puVar6;
      }
      if (puVar5 == (uint *)0x1) {
        if ((uint *)0x1 < puRam2013cec4) {
          puVar5 = (uint *)0x2;
          goto LAB_0c81c652;
        }
        puVar6 = (uint *)FUN_0c689664(8);
        if (puRam2013cec0 != (uint *)0x0) {
          puVar5 = (uint *)0x2;
          puVar9 = puRam2013cec0;
          puRam2013cec0 = puVar6;
          goto LAB_0c81c304;
        }
        puVar5 = (uint *)0x2;
        puRam2013cec0 = puVar6;
        *puVar6 = 0;
        puRam2013cec4 = (uint *)0x2;
LAB_0c81c31a:
        iVar18 = 4;
        do {
          *(uint *)((int)puRam2013cec0 + iVar18) = uVar20;
          puVar6 = puRam2013cec8;
          iVar18 = iVar18 + 4;
        } while ((int)puVar5 * 4 - iVar18 != 0);
        if (puRam2013cec8 != (uint *)0x0) {
          uVar19 = (int)puVar5 - 1;
          puVar9 = (uint *)puRam2013cec8[1];
          if (((uint)puVar5 & uVar19) == 0) goto LAB_0c81ca84;
          if (puVar5 <= puVar9) {
            puVar9 = (uint *)((int)puVar9 - (int)puVar5 * ((uint)puVar9 / (uint)puVar5));
          }
          puRam2013cec0[(int)puVar9] = 0x2013cec8;
LAB_0c81c354:
          puVar21 = puVar9;
          puVar10 = puVar6;
          puVar6 = (uint *)*puVar10;
          if (puVar6 != (uint *)0x0) {
            while( true ) {
              puVar9 = (uint *)puVar6[1];
              if (puVar5 <= puVar9) {
                puVar9 = (uint *)((int)puVar9 - (int)puVar5 * ((uint)puVar9 / (uint)puVar5));
              }
              if (puVar9 == puVar21) goto LAB_0c81c354;
              if (puRam2013cec0[(int)puVar9] == 0) break;
              *puVar10 = *puVar6;
              *puVar6 = *(uint *)puRam2013cec0[(int)puVar9];
              *(uint **)puRam2013cec0[(int)puVar9] = puVar6;
              puVar6 = (uint *)*puVar10;
              if (puVar6 == (uint *)0x0) goto LAB_0c81c3a8;
            }
            puRam2013cec0[(int)puVar9] = (uint)puVar10;
            goto LAB_0c81c354;
          }
        }
      }
      else {
        if (((int)puVar5 - 1U & (uint)puVar5) != 0) {
          puVar5 = (uint *)FUN_0c14b6ec(puVar5);
        }
        if (puRam2013cec4 < puVar5) {
          if ((uint *)0x3fffffff < puVar5) goto LAB_0c81cefe;
          puVar6 = (uint *)FUN_0c689664((int)puVar5 << 2);
          bVar24 = puRam2013cec0 != (uint *)0x0;
          puVar9 = puRam2013cec0;
          puRam2013cec0 = puVar6;
          if (bVar24) {
LAB_0c81c304:
            FUN_0c688864(puVar9,(int)puRam2013cec4 << 2);
          }
          puRam2013cec4 = puVar5;
          *puRam2013cec0 = uVar20;
          if (puVar5 != (uint *)0x1) goto LAB_0c81c31a;
          if (puRam2013cec8 != (uint *)0x0) {
            uVar19 = 0;
            puVar9 = (uint *)puRam2013cec8[1];
LAB_0c81ca84:
            puVar6 = puRam2013cec8;
            puRam2013cec0[(uint)puVar9 & uVar19] = 0x2013cec8;
            uVar22 = (uint)puVar9 & uVar19;
            puVar5 = (uint *)*puVar6;
            while (puVar9 = puVar5, puVar9 != (uint *)0x0) {
              uVar17 = puVar9[1] & uVar19;
              if (uVar17 != uVar22) {
                if (puRam2013cec0[uVar17] == 0) {
                  puRam2013cec0[uVar17] = (uint)puVar6;
                }
                else {
                  *puVar6 = *puVar9;
                  *puVar9 = *(uint *)puRam2013cec0[uVar17];
                  *(uint **)puRam2013cec0[uVar17] = puVar9;
                  uVar17 = uVar22;
                  puVar9 = puVar6;
                }
              }
              uVar22 = uVar17;
              puVar6 = puVar9;
              puVar5 = (uint *)*puVar9;
            }
          }
        }
        else {
LAB_0c81c652:
          if (puVar5 < puRam2013cec4) {
            fVar27 = (float)FPRoundInt((float)uRam2013cecc / fRam2013ced0,0x20,1,0);
            puVar9 = (uint *)((uint)(0.0 < fVar27) * (int)fVar27);
            puVar6 = puVar5;
            if ((puRam2013cec4 < (uint *)0x3) ||
               (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) != 0)) {
              unaff_r7[1] = (uint)puRam2013cec4;
              puVar10 = (uint *)FUN_0c14b6ec();
              puVar9 = (uint *)unaff_r7[1];
              if (puVar5 < puVar10) {
LAB_0c81c75c:
                puVar6 = puVar10;
                if (puVar9 <= puVar10) goto LAB_0c81c3a8;
              }
              else {
LAB_0c81cc7e:
                puVar9 = puRam2013cec0;
                if (puVar5 == (uint *)0x0) {
                  if (puRam2013cec0 == (uint *)0x0) {
                    puVar9 = (uint *)0x0;
                    puRam2013cec0 = puVar5;
                  }
                  else {
                    puRam2013cec0 = puVar5;
                    FUN_0c688864(puVar9,(int)puRam2013cec4 << 2);
                    puVar9 = puRam2013cec0;
                  }
                  puVar10 = (uint *)0x0;
                  puVar6 = (uint *)((int)puVar14 << 2);
                  puRam2013cec4 = puVar5;
                  goto LAB_0c81bcb4;
                }
              }
LAB_0c81c69c:
              if ((uint *)0x3fffffff < puVar6) goto LAB_0c81cefe;
            }
            else {
              if ((uint *)0x1 < puVar9) {
                puVar10 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar9 + -1) & 0xff));
                puVar9 = puRam2013cec4;
                if (puVar5 < puVar10) goto LAB_0c81c75c;
                goto LAB_0c81c69c;
              }
              if (puVar9 <= puVar5) goto LAB_0c81cc7e;
              puVar6 = (uint *)0x1;
            }
            puVar9 = (uint *)FUN_0c689664((int)puVar6 * 4);
            puVar5 = puRam2013cec0;
            bVar24 = puRam2013cec0 != (uint *)0x0;
            puRam2013cec0 = puVar9;
            if (bVar24) {
              FUN_0c688864(puVar5,(int)puRam2013cec4 << 2);
            }
            puRam2013cec4 = puVar6;
            *puRam2013cec0 = 0;
            if (puVar6 == (uint *)0x1) {
              if (puRam2013cec8 != (uint *)0x0) {
                uVar19 = 0;
                puVar5 = (uint *)puRam2013cec8[1];
LAB_0c81ce56:
                puVar6 = puRam2013cec8;
                puRam2013cec0[(uint)puVar5 & uVar19] = 0x2013cec8;
                uVar22 = (uint)puVar5 & uVar19;
                puVar5 = (uint *)*puVar6;
                while (puVar9 = puVar5, puVar9 != (uint *)0x0) {
                  uVar17 = puVar9[1] & uVar19;
                  if (uVar17 != uVar22) {
                    if (puRam2013cec0[uVar17] == 0) {
                      puRam2013cec0[uVar17] = (uint)puVar6;
                    }
                    else {
                      *puVar6 = *puVar9;
                      *puVar9 = *(uint *)puRam2013cec0[uVar17];
                      *(uint **)puRam2013cec0[uVar17] = puVar9;
                      uVar17 = uVar22;
                      puVar9 = puVar6;
                    }
                  }
                  uVar22 = uVar17;
                  puVar6 = puVar9;
                  puVar5 = (uint *)*puVar9;
                }
              }
            }
            else {
              iVar18 = 4;
              do {
                *(undefined4 *)((int)puRam2013cec0 + iVar18) = 0;
                puVar9 = puRam2013cec8;
                iVar18 = iVar18 + 4;
              } while ((int)puVar6 * 4 != iVar18);
              if (puRam2013cec8 != (uint *)0x0) {
                uVar19 = (int)puVar6 - 1;
                puVar5 = (uint *)puRam2013cec8[1];
                if ((uVar19 & (uint)puVar6) == 0) goto LAB_0c81ce56;
                if (puVar6 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
                }
                puRam2013cec0[(int)puVar5] = 0x2013cec8;
LAB_0c81c706:
                puVar21 = puVar5;
                puVar10 = puVar9;
                puVar9 = (uint *)*puVar10;
                if (puVar9 != (uint *)0x0) {
                  while( true ) {
                    puVar5 = (uint *)puVar9[1];
                    if (puVar6 <= puVar5) {
                      puVar5 = (uint *)((int)puVar5 - (int)puVar6 * ((uint)puVar5 / (uint)puVar6));
                    }
                    if (puVar5 == puVar21) goto LAB_0c81c706;
                    if (puRam2013cec0[(int)puVar5] == 0) break;
                    *puVar10 = *puVar9;
                    *puVar9 = *(uint *)puRam2013cec0[(int)puVar5];
                    *(uint **)puRam2013cec0[(int)puVar5] = puVar9;
                    puVar9 = (uint *)*puVar10;
                    if (puVar9 == (uint *)0x0) goto LAB_0c81c3a8;
                  }
                  puRam2013cec0[(int)puVar5] = (uint)puVar10;
                  goto LAB_0c81c706;
                }
              }
            }
          }
        }
      }
LAB_0c81c3a8:
      puVar9 = puRam2013cec0;
      puVar10 = puRam2013cec4;
      if (((int)puRam2013cec4 - 1U & (uint)puRam2013cec4) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puRam2013cec4 - 1U);
LAB_0c81c3fa:
        puVar6 = (uint *)((int)puVar14 << 2);
        goto LAB_0c81bcb4;
      }
      if (puVar14 < puRam2013cec4) goto LAB_0c81c3fa;
      iVar18 = (int)puVar14 - (int)puRam2013cec4 * ((uint)puVar14 / (uint)puRam2013cec4);
      puVar6 = (uint *)(iVar18 * 4);
      puVar14 = (uint *)puRam2013cec0[iVar18];
      if (puVar14 == (uint *)0x0) goto LAB_0c81c3ca;
LAB_0c81bcbe:
      *puVar2 = *puVar14;
      *puVar14 = (uint)puVar2;
    }
    uVar19 = *(uint *)(iVar3 + 8);
    uRam2013cecc = uRam2013cecc + 1;
joined_r0x0c81beb0:
    if (uVar19 == 0) {
      return puVar9;
    }
    puVar6 = *(uint **)(iVar3 + 0xc);
    iVar3 = iVar3 + 8;
  } while( true );
code_r0x0c81c22a:
  *piVar12 = *piVar7;
  *piVar7 = **(int **)(*unaff_r5 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar14 * 4) = piVar7;
  piVar23 = (int *)*piVar12;
  goto joined_r0x0c81c208;
LAB_0c81cefe:
  heapcheck();
  iVar3 = extraout_r1;
  if ((extraout_r1 == 0) &&
     (iVar3 = func_0x0c4c85b0(0x13,0,**(undefined4 **)(puVar5[3] + 0xc),
                              **(undefined4 **)(puVar5[3] + 8)), iVar3 == 0)) {
    uVar19 = 1;
  }
  else {
    uVar19 = 1;
    pbVar4 = (byte *)0x12;
    do {
      pbVar4 = pbVar4 + 1;
      uVar19 = uVar19 * 0x107 + (uint)*pbVar4;
    } while ((byte *)(iVar3 + 0x12) != pbVar4);
  }
  if (uRam2013cf00 != 0) {
    uVar20 = uRam2013cf00 - 1;
    if ((uRam2013cf00 & uVar20) == 0) {
      uVar22 = uVar20 & uVar19;
    }
    else {
      uVar22 = uVar19;
      if (uRam2013cf00 <= uVar19) {
        uVar22 = uVar19 - uRam2013cf00 * (uVar19 / uRam2013cf00);
      }
    }
    piVar12 = *(int **)(iRam2013cefc + uVar22 * 4);
    if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
      if ((uRam2013cf00 & uVar20) == 0) {
        do {
          if (piVar12[1] == uVar19) {
            if (piVar12[2] == uVar19) {
LAB_0c81cfae:
              return (uint *)piVar12[3];
            }
          }
          else if (uVar22 != (uVar20 & piVar12[1])) break;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
      else {
        uVar20 = piVar12[1];
        if (uVar19 == uVar20) goto LAB_0c81cfa4;
        while( true ) {
          if (uRam2013cf00 <= uVar20) {
            uVar20 = uVar20 - uRam2013cf00 * (uVar20 / uRam2013cf00);
          }
          if (uVar22 != uVar20) break;
          while( true ) {
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c81cf44;
            uVar20 = piVar12[1];
            if (uVar19 != uVar20) break;
LAB_0c81cfa4:
            if (piVar12[2] == uVar19) goto LAB_0c81cfae;
          }
        }
      }
    }
  }
LAB_0c81cf44:
  FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c,0x13);
  return (uint *)0xb4;
}


