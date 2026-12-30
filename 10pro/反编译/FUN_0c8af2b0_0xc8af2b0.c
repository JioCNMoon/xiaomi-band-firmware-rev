// FUN_0c8af2b0 @ 0xc8af2b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af2b0(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar18;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  ushort *puVar19;
  int *piVar20;
  char cVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8af2b0:
  if (unaff_r6 != param_3) goto LAB_0c8af2a0;
LAB_0c8af2b4:
  if (unaff_r10 != unaff_r7 + 0x4a) {
    do {
      unaff_r10 = unaff_r11 + 7;
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r6 = (int *)*unaff_r11;
      unaff_r11 = unaff_r10;
      if (unaff_r5 == (int *)0x0) {
        unaff_r9 = (int *)0x0;
      }
      else {
        uVar5 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar5);
        if (param_3 == (int *)0x0) {
          param_2 = (int *)((uint)unaff_r6 & uVar5);
        }
        else {
          param_2 = unaff_r6;
          if (unaff_r5 <= unaff_r6) {
            param_2 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
          }
        }
        unaff_r9 = (int *)((int)param_2 << 2);
        param_4 = *(int **)(*unaff_r4 + (int)param_2 * 4);
        if ((param_4 != (int *)0x0) && (param_4 = (int *)*param_4, param_4 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
            do {
              while (unaff_r6 != (int *)param_4[1]) {
                param_3 = (int *)((uint)param_4[1] & uVar5);
                if ((param_2 != param_3) || (param_4 = (int *)*param_4, param_4 == (int *)0x0))
                goto LAB_0c8af454;
              }
              param_3 = (int *)param_4[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
              param_4 = (int *)*param_4;
            } while (param_4 != (int *)0x0);
          }
          else {
            do {
              param_3 = (int *)param_4[1];
              if (unaff_r6 == param_3) {
                param_3 = (int *)param_4[2];
                goto code_r0x0c8af2b0;
              }
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (param_2 != param_3) break;
LAB_0c8af2a0:
              param_4 = (int *)*param_4;
            } while (param_4 != (int *)0x0);
          }
        }
      }
LAB_0c8af454:
      piVar18 = (int *)FUN_0c689664(0x24);
      piVar15 = piVar18 + 2;
      if (piVar15 != (int *)0x0) {
        iVar10 = unaff_r11[-6];
        piVar18[2] = unaff_r11[-7];
        iVar9 = unaff_r11[-5];
        piVar18[3] = iVar10;
        piVar18[4] = iVar9;
        if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
          param_3 = (int *)unaff_r11[-3];
          unaff_r7[5] = unaff_r11[-2];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar18 + 5) = (char)((int)param_3 << 1);
            iVar10 = (int)piVar18 + 0x15;
          }
          else {
            cVar21 = (int *)0xffffffee < param_3;
            unaff_r7[1] = piVar15;
            if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
            unaff_r7[2] = param_3;
            unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar10 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar5 = unaff_r7[4];
            piVar15 = (int *)unaff_r7[1];
            param_3 = (int *)unaff_r7[2];
            piVar15[4] = (int)param_3;
            piVar15[5] = iVar10;
            piVar15[3] = uVar5 | 1;
          }
          unaff_r7[4] = piVar15;
          func_0x0c4c7d80(iVar10,unaff_r7[5],(int)param_3 + 1);
          piVar15 = (int *)unaff_r7[4];
        }
        else {
          iVar10 = unaff_r11[-3];
          iVar9 = unaff_r11[-2];
          piVar18[5] = unaff_r11[-4];
          piVar18[6] = iVar10;
          piVar18[7] = iVar9;
        }
        param_3 = (int *)(uint)*(byte *)(unaff_r11 + -1);
        *(byte *)(piVar15 + 6) = *(byte *)(unaff_r11 + -1);
      }
      fVar22 = (float)unaff_r4[4];
      fVar24 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)unaff_r5 * fVar22;
      piVar18[1] = (int)unaff_r6;
      *piVar18 = 0;
      if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
        if (unaff_r5 == (int *)0x0) {
          piVar15 = (int *)0x1;
          goto LAB_0c8af6a6;
        }
        iVar10 = *unaff_r4;
LAB_0c8af4cc:
        puVar12 = *(undefined4 **)(iVar10 + (int)unaff_r9);
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
        param_3 = (int *)*puVar12;
        *piVar18 = (int)param_3;
        *puVar12 = piVar18;
      }
      else {
        piVar15 = (int *)((int)unaff_r5 * 2);
        if (unaff_r5 < (int *)0x3) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
        else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
          piVar15 = (int *)((int)piVar15 + 1);
        }
LAB_0c8af6a6:
        fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
        unaff_r9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (unaff_r9 < piVar15) {
          unaff_r9 = piVar15;
        }
        if (unaff_r9 == (int *)0x1) {
          unaff_r5 = (int *)unaff_r4[1];
          if ((int *)0x1 < unaff_r5) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c8afccc;
          }
          puVar12 = (undefined4 *)FUN_0c689664(8);
          iVar10 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar10 != 0) {
            unaff_r9 = (int *)0x2;
            goto LAB_0c8af6ee;
          }
          *puVar12 = 0;
          unaff_r9 = (int *)0x2;
          unaff_r4[1] = 2;
LAB_0c8af708:
          iVar10 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar10) = 0;
            iVar10 = iVar10 + 4;
          } while ((int)unaff_r9 * 4 != iVar10);
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar5 = (int)unaff_r9 - 1;
            piVar15 = (int *)param_3[1];
            if ((uVar5 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)unaff_r9 * ((uint)piVar15 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013d294;
              piVar8 = (int *)*param_3;
joined_r0x0c8af740:
              piVar20 = param_3;
              if (piVar8 != (int *)0x0) {
                do {
                  param_3 = piVar8;
                  piVar13 = (int *)param_3[1];
                  if (unaff_r9 <= piVar13) {
                    piVar13 = (int *)((int)piVar13 -
                                     (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
                  }
                  if (piVar13 != piVar15) {
                    if (*(int *)(*unaff_r4 + (int)piVar13 * 4) != 0) goto code_r0x0c8af750;
                    *(int **)(*unaff_r4 + (int)piVar13 * 4) = piVar20;
                  }
                  piVar8 = (int *)*param_3;
                  piVar20 = param_3;
                  piVar15 = piVar13;
                  if ((int *)*param_3 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8af788;
            }
LAB_0c8affd0:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar5) * 4) = 0x2013d294;
            uVar11 = (uint)piVar15 & uVar5;
            piVar15 = (int *)*param_3;
            while (piVar8 = piVar15, piVar8 != (int *)0x0) {
              uVar17 = piVar8[1] & uVar5;
              if (uVar17 != uVar11) {
                if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                }
                else {
                  *param_3 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r4 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar8;
                  piVar8 = param_3;
                  uVar17 = uVar11;
                }
              }
              uVar11 = uVar17;
              param_3 = piVar8;
              piVar15 = (int *)*piVar8;
            }
          }
LAB_0c8af788:
          unaff_r5 = (int *)unaff_r4[1];
        }
        else {
          if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
            unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (int *)unaff_r4[1];
          if (unaff_r5 < unaff_r9) {
            cVar21 = (int *)0x3fffffff < unaff_r9;
            if ((bool)cVar21) goto LAB_0c8b1392;
            puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar10 = *unaff_r4;
            *unaff_r4 = (int)puVar12;
            if (iVar10 != 0) {
LAB_0c8af6ee:
              FUN_0c688864(iVar10,unaff_r4[1] << 2);
              puVar12 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar12 = 0;
            if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar5 = 0;
              piVar15 = (int *)param_3[1];
              goto LAB_0c8affd0;
            }
            goto LAB_0c8af788;
          }
LAB_0c8afccc:
          if (unaff_r9 < unaff_r5) {
            fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
            piVar15 = unaff_r9;
            if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              piVar8 = (int *)FUN_0c14b6ec();
              if (unaff_r9 < piVar8) {
LAB_0c8afde6:
                piVar15 = piVar8;
                if (unaff_r5 <= piVar8) goto LAB_0c8af788;
              }
              else {
LAB_0c8b015c:
                if (unaff_r9 == (int *)0x0) {
                  iVar10 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar10 == 0) {
                    unaff_r4[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    FUN_0c688864(iVar10,unaff_r4[1] << 2);
                    iVar10 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  unaff_r5 = (int *)0x0;
                  unaff_r9 = (int *)((int)unaff_r6 << 2);
                  goto LAB_0c8af4cc;
                }
              }
LAB_0c8afd12:
              cVar21 = (int *)0x3fffffff < piVar15;
              if ((bool)cVar21) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar8) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < piVar8) goto LAB_0c8afde6;
                goto LAB_0c8afd12;
              }
              if (piVar8 <= unaff_r9) goto LAB_0c8b015c;
              piVar15 = (int *)0x1;
            }
            unaff_r7[5] = piVar15;
            puVar12 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
            iVar10 = *unaff_r4;
            uVar5 = unaff_r7[5];
            *unaff_r4 = (int)puVar12;
            if (iVar10 == 0) {
              unaff_r4[1] = uVar5;
            }
            else {
              iVar9 = unaff_r4[1];
              unaff_r7[5] = uVar5;
              FUN_0c688864(iVar10,iVar9 << 2);
              uVar5 = unaff_r7[5];
              puVar12 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar5;
            }
            uVar11 = 0;
            *puVar12 = 0;
            if (uVar5 == 1) {
              param_3 = (int *)unaff_r4[2];
              if (param_3 != (int *)0x0) {
                uVar17 = param_3[1];
                goto LAB_0c8b1138;
              }
            }
            else {
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)piVar15 * 4 - iVar10 != 0);
              param_3 = (int *)unaff_r4[2];
              if (param_3 != (int *)0x0) {
                uVar11 = uVar5 - 1;
                uVar17 = param_3[1];
                if ((uVar11 & uVar5) != 0) {
                  if (uVar5 <= uVar17) {
                    uVar17 = uVar17 - uVar5 * (uVar17 / uVar5);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d294;
                  piVar8 = (int *)*param_3;
                  piVar15 = param_3;
joined_r0x0c8afd86:
                  param_3 = piVar15;
                  if (piVar8 != (int *)0x0) {
                    do {
                      param_3 = piVar8;
                      uVar11 = param_3[1];
                      if (uVar5 <= uVar11) {
                        uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
                      }
                      if (uVar11 != uVar17) {
                        if (*(int *)(*unaff_r4 + uVar11 * 4) != 0) goto code_r0x0c8afd9e;
                        *(int **)(*unaff_r4 + uVar11 * 4) = piVar15;
                      }
                      piVar8 = (int *)*param_3;
                      piVar15 = param_3;
                      uVar17 = uVar11;
                      if ((int *)*param_3 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8af788;
                }
LAB_0c8b1138:
                *(undefined4 *)(*unaff_r4 + (uVar17 & uVar11) * 4) = 0x2013d294;
                uVar5 = uVar17 & uVar11;
                piVar15 = (int *)*param_3;
                while (piVar8 = piVar15, piVar8 != (int *)0x0) {
                  uVar17 = piVar8[1] & uVar11;
                  if (uVar17 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar8;
                      *piVar8 = **(int **)(*unaff_r4 + uVar17 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar8;
                      piVar8 = param_3;
                      uVar17 = uVar5;
                    }
                  }
                  uVar5 = uVar17;
                  param_3 = piVar8;
                  piVar15 = (int *)*piVar8;
                }
              }
            }
            goto LAB_0c8af788;
          }
        }
        iVar10 = *unaff_r4;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
          unaff_r9 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af4cc;
        }
        if (unaff_r6 < unaff_r5) goto LAB_0c8afa7e;
        unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
        puVar12 = *(undefined4 **)(iVar10 + (int)unaff_r9);
        if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
        iVar9 = unaff_r4[2];
        unaff_r4[2] = (int)piVar18;
        *piVar18 = iVar9;
        *(undefined4 *)(iVar10 + (int)unaff_r9) = 0x2013d294;
        if (*piVar18 != 0) {
          piVar15 = *(int **)(*piVar18 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            piVar15 = (int *)((uint)piVar15 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar15] = (int)piVar18;
        }
      }
      unaff_r4[3] = unaff_r4[3] + 1;
    } while (unaff_r10 != unaff_r7 + 0x4a);
  }
  unaff_r6 = (int *)unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x3f);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x38);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3314;
  uVar3 = uRam2cdb3310;
  uVar6 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar6;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = uVar4;
  uVar4 = uRam2cdb3324;
  uVar3 = uRam2cdb3320;
  uVar6 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar6;
  unaff_r7[0x15] = uVar3;
  unaff_r7[0x16] = uVar4;
  uVar6 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar6;
  iVar10 = iRam2013d27c;
  if (iRam2013d27c != 0) {
    iVar9 = 0;
    do {
      *(undefined4 *)(iRam2013d278 + iVar9 * 4) = 0;
      piVar18 = piRam2013d280;
      iVar9 = iVar9 + 1;
    } while (iVar10 != iVar9);
    piRam2013d280 = (int *)0x0;
    uRam2013d284 = 0;
    if (piVar18 != (int *)0x0) {
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar18 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = unaff_r6;
  piVar15 = piVar18 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = piVar15;
    param_3 = (int *)unaff_r4[1];
    unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (param_3 == (int *)0x0) {
      iVar10 = 0;
    }
    else {
      uVar5 = (int)param_3 - 1;
      if (((uint)param_3 & uVar5) == 0) {
        piVar15 = (int *)((uint)unaff_r5 & uVar5);
      }
      else {
        piVar15 = unaff_r5;
        if (param_3 <= unaff_r5) {
          piVar15 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar10 = (int)piVar15 << 2;
      piVar8 = *(int **)(*unaff_r4 + (int)piVar15 * 4);
      if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
        if (((uint)param_3 & uVar5) == 0) {
          do {
            while (unaff_r5 != (int *)piVar8[1]) {
              if ((piVar15 != (int *)(uVar5 & (uint)piVar8[1])) ||
                 (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
        else {
          do {
            piVar20 = (int *)piVar8[1];
            if (unaff_r5 == piVar20) {
              if ((int *)(uint)*(ushort *)(piVar8 + 2) == unaff_r5) goto LAB_0c8af560;
            }
            else {
              if (param_3 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)param_3 * ((uint)piVar20 / (uint)param_3));
              }
              if (piVar15 != piVar20) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = param_3;
    piVar18 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (piVar18 + 2 != (int *)0x0) {
      iVar9 = unaff_r9[-1];
      piVar18[2] = unaff_r9[-2];
      piVar18[3] = iVar9;
    }
    fVar22 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)param_3 * fVar22;
    piVar18[1] = (int)unaff_r5;
    *piVar18 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (param_3 == (int *)0x0) {
        piVar15 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar9 = *unaff_r4;
LAB_0c8af658:
      puVar12 = *(undefined4 **)(iVar9 + iVar10);
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      param_3 = (int *)*puVar12;
      *piVar18 = (int)param_3;
      *puVar12 = piVar18;
    }
    else {
      piVar15 = (int *)((int)param_3 * 2);
      if (param_3 < (int *)0x3) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
      else if (((int)param_3 - 1U & (uint)param_3) != 0) {
        piVar15 = (int *)((int)piVar15 + 1);
      }
LAB_0c8af7ea:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r6 < piVar15) {
        unaff_r6 = piVar15;
      }
      if (unaff_r6 == (int *)0x1) {
        param_3 = (int *)unaff_r4[1];
        if ((int *)0x1 < param_3) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar10 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar10 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        unaff_r6 = (int *)0x2;
        *puVar12 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar10 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar10) = 0;
          iVar10 = iVar10 + 4;
        } while ((int)unaff_r6 * 4 - iVar10 != 0);
        piVar15 = (int *)unaff_r4[2];
        if (piVar15 != (int *)0x0) {
          uVar5 = (int)unaff_r6 - 1;
          piVar8 = (int *)piVar15[1];
          if ((uVar5 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)unaff_r6 * ((uint)piVar8 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
            piVar20 = (int *)*piVar15;
joined_r0x0c8af87a:
            if (piVar20 != (int *)0x0) {
              do {
                piVar13 = piVar20;
                piVar20 = (int *)piVar13[1];
                if (unaff_r6 <= piVar20) {
                  piVar20 = (int *)((int)piVar20 - (int)unaff_r6 * ((uint)piVar20 / (uint)unaff_r6))
                  ;
                }
                if (piVar20 != piVar8) {
                  if (*(int *)(*unaff_r4 + (int)piVar20 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)piVar20 * 4) = piVar15;
                }
                piVar8 = piVar20;
                piVar20 = (int *)*piVar13;
                piVar15 = piVar13;
                if ((int *)*piVar13 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & uVar5) * 4) = 0x2013d280;
          uVar11 = (uint)piVar8 & uVar5;
          piVar8 = (int *)*piVar15;
          while (piVar20 = piVar8, piVar20 != (int *)0x0) {
            uVar17 = piVar20[1] & uVar5;
            if (uVar17 != uVar11) {
              if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar17 * 4) = piVar15;
              }
              else {
                *piVar15 = *piVar20;
                *piVar20 = **(int **)(*unaff_r4 + uVar17 * 4);
                **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar20;
                piVar20 = piVar15;
                uVar17 = uVar11;
              }
            }
            uVar11 = uVar17;
            piVar15 = piVar20;
            piVar8 = (int *)*piVar20;
          }
        }
LAB_0c8af8ca:
        param_3 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        param_3 = (int *)unaff_r4[1];
        if (param_3 < unaff_r6) {
          cVar21 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar21) goto LAB_0c8b1392;
          puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar10 = *unaff_r4;
          *unaff_r4 = (int)puVar12;
          if (iVar10 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar10,unaff_r4[1] << 2);
            puVar12 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r6;
          *puVar12 = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
          piVar15 = (int *)unaff_r4[2];
          if (piVar15 != (int *)0x0) {
            uVar5 = 0;
            piVar8 = (int *)piVar15[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (unaff_r6 < param_3) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          piVar15 = unaff_r6;
          if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
            unaff_r7[5] = param_3;
            piVar8 = (int *)FUN_0c14b6ec();
            if (unaff_r6 < piVar8) {
              param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar15 = piVar8;
              if (param_3 <= piVar8) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (unaff_r6 == (int *)0x0) {
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  iVar9 = 0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  iVar9 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                param_3 = (int *)0x0;
                iVar10 = (int)unaff_r5 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar21 = (int *)0x3fffffff < piVar15;
            if ((bool)cVar21) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar8) {
              piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
              if (unaff_r6 < piVar8) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar8 <= unaff_r6) goto LAB_0c8b010e;
            piVar15 = (int *)0x1;
          }
          unaff_r7[5] = piVar15;
          puVar12 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
          iVar10 = *unaff_r4;
          uVar5 = unaff_r7[5];
          *unaff_r4 = (int)puVar12;
          if (iVar10 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar9 = unaff_r4[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(iVar10,iVar9 << 2);
            uVar5 = unaff_r7[5];
            puVar12 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          *puVar12 = 0;
          if (uVar5 == 1) {
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar17 = 0;
              uVar11 = piVar15[1];
LAB_0c8b11ac:
              uVar11 = uVar11 & uVar17;
              *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
              piVar8 = (int *)*piVar15;
joined_r0x0c8b11bc:
              if (piVar8 != (int *)0x0) {
                do {
                  uVar5 = uVar17 & piVar8[1];
                  if (uVar5 != uVar11) {
                    if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c8b11ca;
                    *(int **)(*unaff_r4 + uVar5 * 4) = piVar15;
                  }
                  piVar20 = (int *)*piVar8;
                  piVar15 = piVar8;
                  uVar11 = uVar5;
                  piVar8 = piVar20;
                  if (piVar20 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar10 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar10) = 0;
              iVar10 = iVar10 + 4;
            } while ((int)piVar15 * 4 - iVar10 != 0);
            piVar15 = (int *)unaff_r4[2];
            if (piVar15 != (int *)0x0) {
              uVar17 = uVar5 - 1;
              uVar11 = piVar15[1];
              if ((uVar17 & uVar5) == 0) goto LAB_0c8b11ac;
              if (uVar5 <= uVar11) {
                uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
              for (piVar8 = (int *)*piVar15; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                uVar17 = piVar8[1];
                if (uVar5 <= uVar17) {
                  uVar17 = uVar17 - uVar5 * (uVar17 / uVar5);
                }
                if (uVar17 != uVar11) {
                  if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar17 * 4) = piVar15;
                  }
                  else {
                    *piVar15 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
                    **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar8;
                    piVar8 = piVar15;
                    uVar17 = uVar11;
                  }
                }
                piVar15 = piVar8;
                uVar11 = uVar17;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar9 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar10 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < param_3) goto LAB_0c8afa78;
      iVar10 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
      puVar12 = *(undefined4 **)(iVar9 + iVar10);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar14 = unaff_r4[2];
      unaff_r4[2] = (int)piVar18;
      *piVar18 = iVar14;
      *(undefined4 *)(iVar9 + iVar10) = 0x2013d280;
      if (*piVar18 != 0) {
        piVar15 = *(int **)(*piVar18 + 4);
        if (((uint)param_3 & (int)param_3 - 1U) == 0) {
          piVar15 = (int *)((uint)piVar15 & (int)param_3 - 1U);
        }
        else if (param_3 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)param_3 * ((uint)piVar15 / (uint)param_3));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar15] = (int)piVar18;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar15 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
code_r0x0c8af750:
  *piVar20 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar13 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar13 * 4) = param_3;
  piVar8 = (int *)*piVar20;
  param_3 = piVar20;
  goto joined_r0x0c8af740;
code_r0x0c8afd9e:
  *piVar15 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar11 * 4);
  **(undefined4 **)(*unaff_r4 + uVar11 * 4) = param_3;
  piVar8 = (int *)*piVar15;
  goto joined_r0x0c8afd86;
LAB_0c8af560:
  piVar15 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar15 = unaff_r9 + 2;
    unaff_r6 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    unaff_r9 = piRam2013d274;
    piVar15 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar10 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar21 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar18 = piRam2013d270 + 4;
      iVar10 = FUN_0c689664((uint)piVar18 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar18 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar15;
      unaff_r7[0x30] = iVar10;
    }
    func_0x0c4c7d80(iVar10,unaff_r9,(int)piVar15 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar6 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar18 = piRam2013d274;
    piVar15 = piRam2013d270;
    param_3 = (int *)(iRam2013d26c << 0x1f);
    if ((int)param_3 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar10 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar21 = (int *)0xffffffee < piRam2013d270;
        unaff_r5 = piRam2013d270;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar11 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar15 = piRam0000001b;
          uVar5 = uRam00000017;
          iVar10 = iRam00000013;
          if (cVar21 != '\0') {
LAB_0c8b129c:
            uVar5 = param_3[1];
            do {
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar11) * 4) = 0x2013d280;
              uVar5 = uVar5 & uVar11;
              piVar15 = (int *)*param_3;
              while (piVar8 = piVar15, piVar8 != (int *)0x0) {
                uVar17 = piVar8[1] & uVar11;
                if (uVar17 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r4 + uVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar8;
                    piVar8 = param_3;
                    uVar17 = uVar5;
                  }
                }
                uVar5 = uVar17;
                param_3 = piVar8;
                piVar15 = (int *)*piVar8;
              }
LAB_0c8b055c:
              unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar11 = (int)unaff_r5 - 1;
              param_3 = (int *)piVar18[1];
              iVar10 = *unaff_r4;
              uVar5 = (uint)unaff_r5 & uVar11;
LAB_0c8b056c:
              if (uVar5 == 0) goto LAB_0c8b0682;
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              puVar12 = *(undefined4 **)(iVar10 + (int)param_3 * 4);
joined_r0x0c8b0584:
              if (puVar12 == (undefined4 *)0x0) {
                *piVar18 = unaff_r4[2];
                unaff_r4[2] = (int)piVar18;
                *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
                if (*piVar18 != 0) {
                  piVar15 = *(int **)(*piVar18 + 4);
                  if (uVar5 == 0) {
                    piVar15 = (int *)((uint)piVar15 & uVar11);
                  }
                  else if (unaff_r5 <= piVar15) {
                    piVar15 = (int *)((int)piVar15 -
                                     (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar15] = (int)piVar18;
                }
              }
              else {
                param_3 = (int *)*puVar12;
                *piVar18 = (int)param_3;
                *puVar12 = piVar18;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar8 = param_3;
              piVar18 = unaff_r6;
              piVar15 = unaff_r9;
              unaff_r9 = unaff_r10;
joined_r0x0c8b059a:
              if (piVar18 == (int *)0x0) {
                unaff_r6 = (int *)*unaff_r7;
                param_3 = piVar8;
                goto joined_r0x0c8b05a8;
              }
              unaff_r9 = unaff_r9 + 2;
              if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar2 = *(ushort *)(unaff_r9 + -2);
              iVar10 = unaff_r9[-1];
              puVar19 = (ushort *)(piVar18 + 2);
              *(ushort *)(piVar18 + 2) = uVar2;
              piVar18[3] = iVar10;
              param_3 = (int *)(uint)uVar2;
              unaff_r6 = (int *)*piVar18;
              piVar18[1] = (int)param_3;
              unaff_r5 = (int *)unaff_r4[1];
              unaff_r10 = unaff_r9;
              if (unaff_r5 == (int *)0x0) {
                fVar22 = (float)unaff_r4[4];
                fVar23 = (float)(unaff_r4[3] + 1);
                if (-1 < (int)((uint)(fVar22 * unaff_s16 < fVar23) << 0x1f)) {
                  piVar8 = (int *)0x1;
                  goto LAB_0c8b0466;
                }
                piVar15 = (int *)0x0;
                goto LAB_0c8b093c;
              }
              uVar11 = (int)unaff_r5 - 1;
              uVar5 = (uint)unaff_r5 & uVar11;
              unaff_r7[5] = uVar11;
              if (uVar5 != 0) {
                piVar20 = param_3;
                if (unaff_r5 <= param_3) {
                  piVar20 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5))
                  ;
                }
                iVar10 = *unaff_r4;
                puVar12 = *(undefined4 **)(iVar10 + (int)piVar20 * 4);
                if (puVar12 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                fVar22 = (float)unaff_r4[4];
                fVar23 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)((float)unaff_r5 * fVar22 < fVar23) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              iVar10 = *unaff_r4;
              piVar20 = (int *)((uint)param_3 & uVar11);
              puVar12 = *(undefined4 **)(iVar10 + (int)piVar20 * 4);
              if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
              piVar13 = (int *)*puVar12;
              if (piVar13 == (int *)0x0) goto LAB_0c8b09a2;
              unaff_r7[3] = uVar11;
              unaff_r7[4] = piVar18;
              piVar18 = unaff_r6;
              piVar15 = unaff_r9;
              if (uVar5 != 0) {
LAB_0c8af3b6:
                piVar8 = (int *)piVar13[1];
                if (param_3 != piVar8) {
                  if (unaff_r5 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                  }
                  if (piVar20 == piVar8) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar8 = (int *)(uint)*(ushort *)(piVar13 + 2);
                if ((int *)(uint)*puVar19 != (int *)(uint)*(ushort *)(piVar13 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8b059a;
              }
              unaff_r7[1] = iVar10;
              unaff_r7[2] = 0;
              do {
                if (param_3 != (int *)piVar13[1]) {
                  if (piVar20 == (int *)(unaff_r7[5] & (uint)piVar13[1])) {
                    piVar13 = (int *)*piVar13;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar8 = param_3;
                if (*(ushort *)(piVar13 + 2) == *puVar19) goto joined_r0x0c8b059a;
                piVar13 = (int *)*piVar13;
joined_r0x0c8b0ae4:
              } while (piVar13 != (int *)0x0);
              uVar11 = unaff_r7[3];
              piVar18 = (int *)unaff_r7[4];
              iVar10 = unaff_r7[1];
              uVar5 = unaff_r7[2];
LAB_0c8b05c0:
              fVar22 = (float)unaff_r4[4];
              fVar23 = (float)(unaff_r4[3] + 1);
              fVar24 = (float)unaff_r5 * fVar22;
              if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar15 = (int *)((int)unaff_r5 * 2);
              if (unaff_r5 < (int *)0x3) {
LAB_0c8b093c:
                piVar8 = (int *)((int)piVar15 + 1);
LAB_0c8b0466:
                fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
                piVar15 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
                if (piVar15 < piVar8) {
                  piVar15 = piVar8;
                }
                if (piVar15 != (int *)0x1) goto LAB_0c8b0484;
                if ((int *)0x1 < unaff_r5) {
                  piVar15 = (int *)0x2;
                  goto LAB_0c8b08ec;
                }
                puVar12 = (undefined4 *)FUN_0c689664(8);
                iVar10 = *unaff_r4;
                *unaff_r4 = (int)puVar12;
                if (iVar10 != 0) {
                  piVar15 = (int *)0x2;
                  goto LAB_0c8b04ae;
                }
                *puVar12 = 0;
                piVar15 = (int *)0x2;
                unaff_r4[1] = 2;
LAB_0c8b04c8:
                iVar10 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                  iVar10 = iVar10 + 4;
                } while (iVar10 != (int)piVar15 * 4);
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) {
                  uVar5 = (int)piVar15 - 1;
                  piVar20 = (int *)piVar8[1];
                  if ((uVar5 & (uint)piVar15) != 0) {
                    if (piVar15 <= piVar20) {
                      piVar20 = (int *)((int)piVar20 -
                                       (int)piVar15 * ((uint)piVar20 / (uint)piVar15));
                    }
                    *(undefined4 *)(*unaff_r4 + (int)piVar20 * 4) = 0x2013d280;
                    piVar13 = (int *)*piVar8;
joined_r0x0c8b0506:
                    if (piVar13 != (int *)0x0) {
                      do {
                        piVar7 = piVar13;
                        piVar16 = (int *)piVar7[1];
                        if (piVar15 <= piVar16) {
                          piVar16 = (int *)((int)piVar16 -
                                           (int)piVar15 * ((uint)piVar16 / (uint)piVar15));
                        }
                        if (piVar16 != piVar20) {
                          if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c8b0524;
                          *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar8;
                        }
                        piVar13 = (int *)*piVar7;
                        piVar8 = piVar7;
                        piVar20 = piVar16;
                        if ((int *)*piVar7 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b055c;
                  }
LAB_0c8b0dd8:
                  uVar11 = (uint)piVar20 & uVar5;
                  *(undefined4 *)(*unaff_r4 + uVar11 * 4) = 0x2013d280;
                  piVar15 = (int *)*piVar8;
joined_r0x0c8b0dea:
                  if (piVar15 != (int *)0x0) {
                    do {
                      piVar20 = piVar15;
                      uVar17 = piVar20[1] & uVar5;
                      if (uVar17 != uVar11) {
                        if (*(int *)(*unaff_r4 + uVar17 * 4) != 0) goto code_r0x0c8b0dfe;
                        *(int **)(*unaff_r4 + uVar17 * 4) = piVar8;
                      }
                      piVar15 = (int *)*piVar20;
                      piVar8 = piVar20;
                      uVar11 = uVar17;
                      if ((int *)*piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c8b055c;
              }
              fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                piVar15 = (int *)((int)piVar15 + 1);
              }
              if (piVar15 < piVar8) {
                piVar15 = piVar8;
              }
              if (piVar15 == (int *)0x1) {
                piVar15 = (int *)0x2;
              }
              else {
LAB_0c8b0484:
                if (((int)piVar15 - 1U & (uint)piVar15) != 0) {
                  piVar15 = (int *)FUN_0c14b6ec(piVar15);
                  unaff_r5 = (int *)unaff_r4[1];
                }
                if (unaff_r5 < piVar15) {
                  cVar21 = (int *)0x3fffffff < piVar15;
                  if ((bool)cVar21) goto LAB_0c8b1392;
                  puVar12 = (undefined4 *)FUN_0c689664((int)piVar15 << 2);
                  iVar10 = *unaff_r4;
                  *unaff_r4 = (int)puVar12;
                  if (iVar10 != 0) {
LAB_0c8b04ae:
                    FUN_0c688864(iVar10,unaff_r4[1] << 2);
                    puVar12 = (undefined4 *)*unaff_r4;
                  }
                  uVar5 = 0;
                  unaff_r4[1] = (int)piVar15;
                  *puVar12 = 0;
                  if (piVar15 != (int *)0x1) goto LAB_0c8b04c8;
                  piVar8 = (int *)unaff_r4[2];
                  if (piVar8 != (int *)0x0) {
                    piVar20 = (int *)piVar8[1];
                    goto LAB_0c8b0dd8;
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b08ec:
                if (unaff_r5 <= piVar15) goto LAB_0c8b055e;
              }
              fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                piVar8 = (int *)FUN_0c14b6ec();
                if (piVar15 < piVar8) {
LAB_0c8b0b16:
                  piVar15 = piVar8;
                  if (unaff_r5 <= piVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                  cVar21 = (int *)0x3fffffff < piVar15;
                  if (!(bool)cVar21) goto LAB_0c8b0b24;
                  goto LAB_0c8b1392;
                }
LAB_0c8b0654:
                if (piVar15 != (int *)0x0) goto LAB_0c8b0b1c;
                iVar10 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar10 == 0) {
                  unaff_r4[1] = 0;
                  iVar10 = 0;
                }
                else {
                  FUN_0c688864(iVar10,unaff_r4[1] << 2);
                  iVar10 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                uVar11 = 0xffffffff;
                param_3 = (int *)piVar18[1];
LAB_0c8b0682:
                param_3 = (int *)((uint)param_3 & uVar11);
                puVar12 = *(undefined4 **)(iVar10 + (int)param_3 * 4);
                uVar5 = 0;
                goto joined_r0x0c8b0584;
              }
              if ((int *)0x1 < piVar8) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar15 < piVar8) goto LAB_0c8b0b16;
                goto LAB_0c8b0b1c;
              }
              if (piVar8 <= piVar15) goto LAB_0c8b0654;
              piVar15 = (int *)0x1;
LAB_0c8b0b24:
              unaff_r7[5] = piVar15;
              puVar12 = (undefined4 *)FUN_0c689664((int)piVar15 * 4);
              iVar10 = *unaff_r4;
              uVar17 = unaff_r7[5];
              *unaff_r4 = (int)puVar12;
              if (iVar10 == 0) {
                unaff_r4[1] = uVar17;
              }
              else {
                iVar9 = unaff_r4[1];
                unaff_r7[5] = uVar17;
                FUN_0c688864(iVar10,iVar9 << 2);
                uVar17 = unaff_r7[5];
                puVar12 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar17;
              }
              uVar11 = 0;
              *puVar12 = 0;
              if (uVar17 == 1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 != (int *)0x0) goto LAB_0c8b129c;
                goto LAB_0c8b055c;
              }
              iVar10 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar10) = 0;
                iVar10 = iVar10 + 4;
              } while ((int)piVar15 * 4 - iVar10 != 0);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c8b055c;
              uVar11 = uVar17 - 1;
              uVar5 = param_3[1];
              if ((uVar11 & uVar17) != 0) {
                if (uVar17 <= uVar5) {
                  uVar5 = uVar5 - uVar17 * (uVar5 / uVar17);
                }
                *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                for (piVar15 = (int *)*param_3; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
                  uVar11 = piVar15[1];
                  if (uVar17 <= uVar11) {
                    uVar11 = uVar11 - uVar17 * (uVar11 / uVar17);
                  }
                  if (uVar11 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar11 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar11 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar15;
                      *piVar15 = **(int **)(*unaff_r4 + uVar11 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar11 * 4) = piVar15;
                      piVar15 = param_3;
                      uVar11 = uVar5;
                    }
                  }
                  param_3 = piVar15;
                  uVar5 = uVar11;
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
            uVar11 = piVar15[1];
            if ((uVar5 & uVar5 - 1) == 0) {
              uVar11 = uVar11 & uVar5 - 1;
            }
            else if (uVar5 <= uVar11) {
              uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
            }
            *(int ***)(iVar10 + uVar11 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar11 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar11 = uVar11 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar11) {
                uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = unaff_r5;
          if (piVar15 == (int *)0x0) goto LAB_0c8b1448;
          piVar18 = (int *)*piVar15;
          if ((int)((uint)*(byte *)(piVar15 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar8 = piRam2013d270 + 4;
        iVar10 = FUN_0c689664((uint)piVar8 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar8 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar15;
        unaff_r7[0x30] = iVar10;
      }
      func_0x0c4c7d80(iVar10,piVar18,(int)piVar15 + 1);
    }
    else {
      *unaff_r6 = iRam2013d26c;
      unaff_r6[1] = (int)piVar15;
      unaff_r6[2] = (int)piVar18;
    }
    uVar6 = FUN_0c8cb898();
    FUN_0c8ae090(unaff_r6,0x2013d28c,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar15 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar20 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar20 * 4) = piVar13;
  piVar20 = (int *)*piVar15;
  goto joined_r0x0c8af87a;
code_r0x0c8b11ca:
  *piVar15 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar8;
  piVar8 = (int *)*piVar15;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar20 = (int *)*piVar18;
    FUN_0c688864(piVar18,0x10);
    piVar18 = piVar20;
    param_3 = piVar8;
  } while (piVar20 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar18 = piVar15;
  if (piVar15 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  unaff_r10 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar8 = piRam2013d274;
  piVar18 = piRam2013d270;
  *unaff_r6 = iRam2013d26c;
  unaff_r6[1] = (int)piVar18;
  unaff_r6[2] = (int)piVar8;
  unaff_r9 = piVar15;
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c8b05b6:
    uVar11 = unaff_r7[3];
    piVar18 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar8 = *piVar7;
  *piVar7 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar7;
  piVar13 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar8 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + uVar17 * 4);
  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar20;
  piVar15 = (int *)*piVar8;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar15,0x24);
  piVar15 = piVar18;
  do {
    if (piVar15 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar10 != 0) {
        FUN_0c688864(iVar10,uVar5 << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar15;
    if (-1 < (int)((uint)*(byte *)(piVar15 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
    FUN_0c688864(piVar15,0x24);
    piVar15 = piVar18;
  } while( true );
}


