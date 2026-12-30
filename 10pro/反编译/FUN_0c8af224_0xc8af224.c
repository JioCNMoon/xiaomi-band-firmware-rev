// FUN_0c8af224 @ 0xc8af224  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af224(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *unaff_r4;
  int *piVar18;
  int *piVar19;
  undefined4 unaff_r6;
  int *piVar20;
  undefined4 *unaff_r7;
  int *piVar21;
  ushort *puVar22;
  int *piVar23;
  bool bVar24;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  unaff_r7[3] = unaff_r6;
  piVar19 = (int *)(param_4 + 0x1c);
LAB_0c8af22a:
  do {
    piVar18 = (int *)unaff_r4[1];
    piVar20 = (int *)piVar19[-7];
    if (piVar18 == (int *)0x0) {
      piVar21 = (int *)0x0;
    }
    else {
      uVar5 = (int)piVar18 - 1;
      param_3 = (int *)((uint)piVar18 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar7 = (int *)((uint)piVar20 & uVar5);
      }
      else {
        piVar7 = piVar20;
        if (piVar18 <= piVar20) {
          piVar7 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
        }
      }
      piVar21 = (int *)((int)piVar7 << 2);
      piVar9 = *(int **)(*unaff_r4 + (int)piVar7 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            while (piVar20 != (int *)piVar9[1]) {
              param_3 = (int *)((uint)piVar9[1] & uVar5);
              if ((piVar7 != param_3) || (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0))
              goto LAB_0c8af454;
            }
            param_3 = (int *)piVar9[2];
            if (piVar20 == param_3) goto LAB_0c8af2b4;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar9[1];
            if (piVar20 == param_3) {
              param_3 = (int *)piVar9[2];
              if (piVar20 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (piVar18 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar18 * ((uint)param_3 / (uint)piVar18));
              }
              if (piVar7 != param_3) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
LAB_0c8af454:
    piVar7 = (int *)FUN_0c689664(0x24);
    piVar9 = piVar7 + 2;
    if (piVar9 != (int *)0x0) {
      iVar11 = piVar19[-6];
      piVar7[2] = piVar19[-7];
      iVar10 = piVar19[-5];
      piVar7[3] = iVar11;
      piVar7[4] = iVar10;
      if ((int)((uint)*(byte *)(piVar19 + -4) << 0x1f) < 0) {
        param_3 = (int *)piVar19[-3];
        unaff_r7[5] = piVar19[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar7 + 5) = (char)((int)param_3 << 1);
          iVar11 = (int)piVar7 + 0x15;
        }
        else {
          cVar25 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar9;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar11 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[4];
          piVar9 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar9[4] = (int)param_3;
          piVar9[5] = iVar11;
          piVar9[3] = uVar5 | 1;
        }
        unaff_r7[4] = piVar9;
        func_0x0c4c7d80(iVar11,unaff_r7[5],(int)param_3 + 1);
        piVar9 = (int *)unaff_r7[4];
      }
      else {
        iVar11 = piVar19[-3];
        iVar10 = piVar19[-2];
        piVar7[5] = piVar19[-4];
        piVar7[6] = iVar11;
        piVar7[7] = iVar10;
      }
      param_3 = (int *)(uint)*(byte *)(piVar19 + -1);
      *(byte *)(piVar9 + 6) = *(byte *)(piVar19 + -1);
    }
    fVar26 = (float)unaff_r4[4];
    fVar28 = (float)(unaff_r4[3] + 1);
    fVar27 = (float)piVar18 * fVar26;
    piVar7[1] = (int)piVar20;
    *piVar7 = 0;
    if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
      if (piVar18 == (int *)0x0) {
        piVar9 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
      iVar11 = *unaff_r4;
LAB_0c8af4cc:
      puVar13 = *(undefined4 **)(iVar11 + (int)piVar21);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
      param_3 = (int *)*puVar13;
      *piVar7 = (int)param_3;
      *puVar13 = piVar7;
    }
    else {
      piVar9 = (int *)((int)piVar18 * 2);
      if (piVar18 < (int *)0x3) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      else if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
LAB_0c8af6a6:
      fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
      piVar21 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
      if (piVar21 < piVar9) {
        piVar21 = piVar9;
      }
      if (piVar21 == (int *)0x1) {
        piVar18 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar18) {
          piVar21 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar11 != 0) {
          piVar21 = (int *)0x2;
          goto LAB_0c8af6ee;
        }
        *puVar13 = 0;
        piVar21 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af708:
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)piVar21 * 4 != iVar11);
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar5 = (int)piVar21 - 1;
          piVar18 = (int *)param_3[1];
          if ((uVar5 & (uint)piVar21) != 0) {
            if (piVar21 <= piVar18) {
              piVar18 = (int *)((int)piVar18 - (int)piVar21 * ((uint)piVar18 / (uint)piVar21));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d294;
            piVar9 = (int *)*param_3;
joined_r0x0c8af740:
            piVar8 = param_3;
            if (piVar9 != (int *)0x0) {
              do {
                param_3 = piVar9;
                piVar23 = (int *)param_3[1];
                if (piVar21 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar21 * ((uint)piVar23 / (uint)piVar21));
                }
                if (piVar23 != piVar18) {
                  if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8af750;
                  *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar8;
                }
                piVar9 = (int *)*param_3;
                piVar8 = param_3;
                piVar18 = piVar23;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af788;
          }
LAB_0c8affd0:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & uVar5) * 4) = 0x2013d294;
          uVar12 = (uint)piVar18 & uVar5;
          piVar18 = (int *)*param_3;
          while (piVar21 = piVar18, piVar21 != (int *)0x0) {
            uVar17 = piVar21[1] & uVar5;
            if (uVar17 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
              }
              else {
                *param_3 = *piVar21;
                *piVar21 = **(int **)(*unaff_r4 + uVar17 * 4);
                **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar21;
                piVar21 = param_3;
                uVar17 = uVar12;
              }
            }
            uVar12 = uVar17;
            param_3 = piVar21;
            piVar18 = (int *)*piVar21;
          }
        }
LAB_0c8af788:
        piVar18 = (int *)unaff_r4[1];
      }
      else {
        if (((int)piVar21 - 1U & (uint)piVar21) != 0) {
          piVar21 = (int *)FUN_0c14b6ec(piVar21);
        }
        piVar18 = (int *)unaff_r4[1];
        if (piVar18 < piVar21) {
          cVar25 = (int *)0x3fffffff < piVar21;
          if ((bool)cVar25) goto LAB_0c8b1392;
          puVar13 = (undefined4 *)FUN_0c689664((int)piVar21 << 2);
          iVar11 = *unaff_r4;
          *unaff_r4 = (int)puVar13;
          if (iVar11 != 0) {
LAB_0c8af6ee:
            FUN_0c688864(iVar11,unaff_r4[1] << 2);
            puVar13 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)piVar21;
          *puVar13 = 0;
          if (piVar21 != (int *)0x1) goto LAB_0c8af708;
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar5 = 0;
            piVar18 = (int *)param_3[1];
            goto LAB_0c8affd0;
          }
          goto LAB_0c8af788;
        }
LAB_0c8afccc:
        if (piVar21 < piVar18) {
          fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
          piVar9 = piVar21;
          if ((piVar18 < (int *)0x3) || (((int)piVar18 - 1U & (uint)piVar18) != 0)) {
            piVar8 = (int *)FUN_0c14b6ec();
            if (piVar21 < piVar8) {
LAB_0c8afde6:
              piVar9 = piVar8;
              if (piVar18 <= piVar8) goto LAB_0c8af788;
            }
            else {
LAB_0c8b015c:
              if (piVar21 == (int *)0x0) {
                iVar11 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar11 == 0) {
                  unaff_r4[1] = 0;
                  iVar11 = 0;
                }
                else {
                  FUN_0c688864(iVar11,unaff_r4[1] << 2);
                  iVar11 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar18 = (int *)0x0;
                piVar21 = (int *)((int)piVar20 << 2);
                goto LAB_0c8af4cc;
              }
            }
LAB_0c8afd12:
            cVar25 = (int *)0x3fffffff < piVar9;
            if ((bool)cVar25) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar8) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
              piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar21 < piVar8) goto LAB_0c8afde6;
              goto LAB_0c8afd12;
            }
            if (piVar8 <= piVar21) goto LAB_0c8b015c;
            piVar9 = (int *)0x1;
          }
          unaff_r7[5] = piVar9;
          puVar13 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
          iVar11 = *unaff_r4;
          uVar5 = unaff_r7[5];
          *unaff_r4 = (int)puVar13;
          if (iVar11 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar10 = unaff_r4[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(iVar11,iVar10 << 2);
            uVar5 = unaff_r7[5];
            puVar13 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          uVar12 = 0;
          *puVar13 = 0;
          if (uVar5 == 1) {
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar17 = param_3[1];
              goto LAB_0c8b1138;
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)piVar9 * 4 - iVar11 != 0);
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar12 = uVar5 - 1;
              uVar17 = param_3[1];
              if ((uVar12 & uVar5) != 0) {
                if (uVar5 <= uVar17) {
                  uVar17 = uVar17 - uVar5 * (uVar17 / uVar5);
                }
                *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d294;
                piVar21 = (int *)*param_3;
                piVar18 = param_3;
joined_r0x0c8afd86:
                param_3 = piVar18;
                if (piVar21 != (int *)0x0) {
                  do {
                    param_3 = piVar21;
                    uVar12 = param_3[1];
                    if (uVar5 <= uVar12) {
                      uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
                    }
                    if (uVar12 != uVar17) {
                      if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8afd9e;
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar18;
                    }
                    piVar21 = (int *)*param_3;
                    piVar18 = param_3;
                    uVar17 = uVar12;
                    if ((int *)*param_3 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8af788;
              }
LAB_0c8b1138:
              *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d294;
              uVar5 = uVar17 & uVar12;
              piVar18 = (int *)*param_3;
              while (piVar21 = piVar18, piVar21 != (int *)0x0) {
                uVar17 = piVar21[1] & uVar12;
                if (uVar17 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar21;
                    *piVar21 = **(int **)(*unaff_r4 + uVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar21;
                    piVar21 = param_3;
                    uVar17 = uVar5;
                  }
                }
                uVar5 = uVar17;
                param_3 = piVar21;
                piVar18 = (int *)*piVar21;
              }
            }
          }
          goto LAB_0c8af788;
        }
      }
      iVar11 = *unaff_r4;
      if (((int)piVar18 - 1U & (uint)piVar18) == 0) {
        piVar20 = (int *)((uint)piVar20 & (int)piVar18 - 1U);
LAB_0c8afa7e:
        piVar21 = (int *)((int)piVar20 << 2);
        goto LAB_0c8af4cc;
      }
      if (piVar20 < piVar18) goto LAB_0c8afa7e;
      piVar21 = (int *)(((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18)) * 4);
      puVar13 = *(undefined4 **)(iVar11 + (int)piVar21);
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar7;
      *piVar7 = iVar10;
      *(undefined4 *)(iVar11 + (int)piVar21) = 0x2013d294;
      if (*piVar7 != 0) {
        piVar20 = *(int **)(*piVar7 + 4);
        if (((uint)piVar18 & (int)piVar18 - 1U) == 0) {
          piVar20 = (int *)((uint)piVar20 & (int)piVar18 - 1U);
        }
        else if (piVar18 <= piVar20) {
          piVar20 = (int *)((int)piVar20 - (int)piVar18 * ((uint)piVar20 / (uint)piVar18));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar20] = (int)piVar7;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar24 = piVar19 != unaff_r7 + 0x4a;
    piVar19 = piVar19 + 7;
  } while (bVar24);
  goto LAB_0c8af2c0;
LAB_0c8af2b4:
  bVar24 = piVar19 == unaff_r7 + 0x4a;
  piVar19 = piVar19 + 7;
  if (bVar24) {
LAB_0c8af2c0:
    piVar20 = (int *)unaff_r7[3];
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
    iVar11 = iRam2013d27c;
    if (iRam2013d27c != 0) {
      iVar10 = 0;
      do {
        *(undefined4 *)(iRam2013d278 + iVar10 * 4) = 0;
        piVar7 = piRam2013d280;
        iVar10 = iVar10 + 1;
      } while (iVar11 != iVar10);
      piRam2013d280 = (int *)0x0;
      uRam2013d284 = 0;
      if (piVar7 != (int *)0x0) {
        *unaff_r7 = piVar20;
        unaff_s16 = 0.0;
        piVar21 = unaff_r7 + 0x11;
        goto LAB_0c8af340;
      }
    }
    piVar7 = unaff_r7 + 0xf;
LAB_0c8af4fc:
    unaff_r7[4] = piVar20;
    piVar18 = piVar7 + 2;
LAB_0c8af506:
    do {
      piVar21 = piVar18;
      param_3 = (int *)unaff_r4[1];
      piVar18 = (int *)(uint)*(ushort *)(piVar21 + -2);
      piVar19 = piVar21;
      if (param_3 == (int *)0x0) {
        iVar11 = 0;
      }
      else {
        uVar5 = (int)param_3 - 1;
        if (((uint)param_3 & uVar5) == 0) {
          piVar20 = (int *)((uint)piVar18 & uVar5);
        }
        else {
          piVar20 = piVar18;
          if (param_3 <= piVar18) {
            piVar20 = (int *)((int)piVar18 - (int)param_3 * ((uint)piVar18 / (uint)param_3));
          }
        }
        iVar11 = (int)piVar20 << 2;
        piVar9 = *(int **)(*unaff_r4 + (int)piVar20 * 4);
        if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
          if (((uint)param_3 & uVar5) == 0) {
            do {
              while (piVar18 != (int *)piVar9[1]) {
                if ((piVar20 != (int *)(uVar5 & (uint)piVar9[1])) ||
                   (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8af606;
              }
              if ((int *)(uint)*(ushort *)(piVar9 + 2) == piVar18) goto LAB_0c8af560;
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
          else {
            do {
              piVar8 = (int *)piVar9[1];
              if (piVar18 == piVar8) {
                if ((int *)(uint)*(ushort *)(piVar9 + 2) == piVar18) goto LAB_0c8af560;
              }
              else {
                if (param_3 <= piVar8) {
                  piVar8 = (int *)((int)piVar8 - (int)param_3 * ((uint)piVar8 / (uint)param_3));
                }
                if (piVar20 != piVar8) break;
              }
              piVar9 = (int *)*piVar9;
            } while (piVar9 != (int *)0x0);
          }
        }
      }
LAB_0c8af606:
      unaff_r7[5] = param_3;
      piVar7 = (int *)FUN_0c689664(0x10);
      param_3 = (int *)unaff_r7[5];
      if (piVar7 + 2 != (int *)0x0) {
        iVar10 = piVar21[-1];
        piVar7[2] = piVar21[-2];
        piVar7[3] = iVar10;
      }
      fVar26 = (float)unaff_r4[4];
      fVar28 = (float)(unaff_r4[3] + 1);
      fVar27 = (float)param_3 * fVar26;
      piVar7[1] = (int)piVar18;
      *piVar7 = 0;
      if (fVar28 == fVar27 || fVar28 < fVar27 != (NAN(fVar28) || NAN(fVar27))) {
        if (param_3 == (int *)0x0) {
          piVar9 = (int *)0x1;
          goto LAB_0c8af7ea;
        }
        iVar10 = *unaff_r4;
LAB_0c8af658:
        puVar13 = *(undefined4 **)(iVar10 + iVar11);
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
        param_3 = (int *)*puVar13;
        *piVar7 = (int)param_3;
        *puVar13 = piVar7;
      }
      else {
        piVar9 = (int *)((int)param_3 * 2);
        if (param_3 < (int *)0x3) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
        else if (((int)param_3 - 1U & (uint)param_3) != 0) {
          piVar9 = (int *)((int)piVar9 + 1);
        }
LAB_0c8af7ea:
        fVar26 = (float)FPRoundInt(fVar28 / fVar26,0x20,1,0);
        piVar20 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
        if (piVar20 < piVar9) {
          piVar20 = piVar9;
        }
        if (piVar20 == (int *)0x1) {
          param_3 = (int *)unaff_r4[1];
          if ((int *)0x1 < param_3) {
            piVar20 = (int *)0x2;
            goto LAB_0c8afbb8;
          }
          puVar13 = (undefined4 *)FUN_0c689664(8);
          iVar11 = *unaff_r4;
          *unaff_r4 = (int)puVar13;
          if (iVar11 != 0) {
            piVar20 = (int *)0x2;
            goto LAB_0c8af82e;
          }
          piVar20 = (int *)0x2;
          *puVar13 = 0;
          unaff_r4[1] = 2;
LAB_0c8af844:
          iVar11 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while ((int)piVar20 * 4 - iVar11 != 0);
          piVar9 = (int *)unaff_r4[2];
          if (piVar9 != (int *)0x0) {
            uVar5 = (int)piVar20 - 1;
            piVar8 = (int *)piVar9[1];
            if ((uVar5 & (uint)piVar20) != 0) {
              if (piVar20 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)piVar20 * ((uint)piVar8 / (uint)piVar20));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
              piVar23 = (int *)*piVar9;
joined_r0x0c8af87a:
              if (piVar23 != (int *)0x0) {
                do {
                  piVar14 = piVar23;
                  piVar23 = (int *)piVar14[1];
                  if (piVar20 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar20 * ((uint)piVar23 / (uint)piVar20))
                    ;
                  }
                  if (piVar23 != piVar8) {
                    if (*(int *)(*unaff_r4 + (int)piVar23 * 4) != 0) goto code_r0x0c8af890;
                    *(int **)(*unaff_r4 + (int)piVar23 * 4) = piVar9;
                  }
                  piVar8 = piVar23;
                  piVar23 = (int *)*piVar14;
                  piVar9 = piVar14;
                  if ((int *)*piVar14 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8af8ca;
            }
LAB_0c8afefa:
            *(undefined4 *)(*unaff_r4 + ((uint)piVar8 & uVar5) * 4) = 0x2013d280;
            uVar12 = (uint)piVar8 & uVar5;
            piVar20 = (int *)*piVar9;
            while (piVar8 = piVar20, piVar8 != (int *)0x0) {
              uVar17 = piVar8[1] & uVar5;
              if (uVar17 != uVar12) {
                if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar17 * 4) = piVar9;
                }
                else {
                  *piVar9 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r4 + uVar17 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar8;
                  piVar8 = piVar9;
                  uVar17 = uVar12;
                }
              }
              uVar12 = uVar17;
              piVar9 = piVar8;
              piVar20 = (int *)*piVar8;
            }
          }
LAB_0c8af8ca:
          param_3 = (int *)unaff_r4[1];
        }
        else {
          if (((int)piVar20 - 1U & (uint)piVar20) != 0) {
            piVar20 = (int *)FUN_0c14b6ec(piVar20);
          }
          param_3 = (int *)unaff_r4[1];
          if (param_3 < piVar20) {
            cVar25 = (int *)0x3fffffff < piVar20;
            if ((bool)cVar25) goto LAB_0c8b1392;
            puVar13 = (undefined4 *)FUN_0c689664((int)piVar20 << 2);
            iVar11 = *unaff_r4;
            *unaff_r4 = (int)puVar13;
            if (iVar11 != 0) {
LAB_0c8af82e:
              FUN_0c688864(iVar11,unaff_r4[1] << 2);
              puVar13 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)piVar20;
            *puVar13 = 0;
            if (piVar20 != (int *)0x1) goto LAB_0c8af844;
            piVar9 = (int *)unaff_r4[2];
            if (piVar9 != (int *)0x0) {
              uVar5 = 0;
              piVar8 = (int *)piVar9[1];
              goto LAB_0c8afefa;
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afbb8:
          if (piVar20 < param_3) {
            fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
            piVar8 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
            piVar9 = piVar20;
            if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
              unaff_r7[5] = param_3;
              piVar8 = (int *)FUN_0c14b6ec();
              if (piVar20 < piVar8) {
                param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                piVar9 = piVar8;
                if (param_3 <= piVar8) goto LAB_0c8af8ca;
              }
              else {
LAB_0c8b010e:
                if (piVar20 == (int *)0x0) {
                  iVar11 = *unaff_r4;
                  *unaff_r4 = 0;
                  if (iVar11 == 0) {
                    unaff_r4[1] = 0;
                    iVar10 = 0;
                  }
                  else {
                    FUN_0c688864(iVar11,unaff_r4[1] << 2);
                    iVar10 = *unaff_r4;
                    unaff_r4[1] = 0;
                  }
                  param_3 = (int *)0x0;
                  iVar11 = (int)piVar18 << 2;
                  goto LAB_0c8af658;
                }
              }
LAB_0c8afbfc:
              cVar25 = (int *)0x3fffffff < piVar9;
              if ((bool)cVar25) goto LAB_0c8b1392;
            }
            else {
              if ((int *)0x1 < piVar8) {
                piVar8 = (int *)(1 << (0x20U - LZCOUNT((int)piVar8 + -1) & 0xff));
                if (piVar20 < piVar8) goto LAB_0c8afbf6;
                goto LAB_0c8afbfc;
              }
              if (piVar8 <= piVar20) goto LAB_0c8b010e;
              piVar9 = (int *)0x1;
            }
            unaff_r7[5] = piVar9;
            puVar13 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
            iVar11 = *unaff_r4;
            uVar5 = unaff_r7[5];
            *unaff_r4 = (int)puVar13;
            if (iVar11 == 0) {
              unaff_r4[1] = uVar5;
            }
            else {
              iVar10 = unaff_r4[1];
              unaff_r7[5] = uVar5;
              FUN_0c688864(iVar11,iVar10 << 2);
              uVar5 = unaff_r7[5];
              puVar13 = (undefined4 *)*unaff_r4;
              unaff_r4[1] = uVar5;
            }
            *puVar13 = 0;
            if (uVar5 == 1) {
              piVar20 = (int *)unaff_r4[2];
              if (piVar20 != (int *)0x0) {
                uVar17 = 0;
                uVar12 = piVar20[1];
LAB_0c8b11ac:
                uVar12 = uVar12 & uVar17;
                *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
                piVar9 = (int *)*piVar20;
joined_r0x0c8b11bc:
                if (piVar9 != (int *)0x0) {
                  do {
                    uVar5 = uVar17 & piVar9[1];
                    if (uVar5 != uVar12) {
                      if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c8b11ca;
                      *(int **)(*unaff_r4 + uVar5 * 4) = piVar20;
                    }
                    piVar8 = (int *)*piVar9;
                    piVar20 = piVar9;
                    uVar12 = uVar5;
                    piVar9 = piVar8;
                    if (piVar8 == (int *)0x0) break;
                  } while( true );
                }
              }
            }
            else {
              iVar11 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar11) = 0;
                iVar11 = iVar11 + 4;
              } while ((int)piVar9 * 4 - iVar11 != 0);
              piVar20 = (int *)unaff_r4[2];
              if (piVar20 != (int *)0x0) {
                uVar17 = uVar5 - 1;
                uVar12 = piVar20[1];
                if ((uVar17 & uVar5) == 0) goto LAB_0c8b11ac;
                if (uVar5 <= uVar12) {
                  uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
                }
                *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
                for (piVar9 = (int *)*piVar20; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                  uVar17 = piVar9[1];
                  if (uVar5 <= uVar17) {
                    uVar17 = uVar17 - uVar5 * (uVar17 / uVar5);
                  }
                  if (uVar17 != uVar12) {
                    if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar17 * 4) = piVar20;
                    }
                    else {
                      *piVar20 = *piVar9;
                      *piVar9 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
                      **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar9;
                      piVar9 = piVar20;
                      uVar17 = uVar12;
                    }
                  }
                  piVar20 = piVar9;
                  uVar12 = uVar17;
                }
              }
            }
            goto LAB_0c8af8ca;
          }
        }
        iVar10 = *unaff_r4;
        if (((int)param_3 - 1U & (uint)param_3) == 0) {
          piVar18 = (int *)((uint)piVar18 & (int)param_3 - 1U);
LAB_0c8afa78:
          iVar11 = (int)piVar18 << 2;
          goto LAB_0c8af658;
        }
        if (piVar18 < param_3) goto LAB_0c8afa78;
        iVar11 = ((int)piVar18 - (int)param_3 * ((uint)piVar18 / (uint)param_3)) * 4;
        puVar13 = *(undefined4 **)(iVar10 + iVar11);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
        iVar15 = unaff_r4[2];
        unaff_r4[2] = (int)piVar7;
        *piVar7 = iVar15;
        *(undefined4 *)(iVar10 + iVar11) = 0x2013d280;
        if (*piVar7 != 0) {
          piVar18 = *(int **)(*piVar7 + 4);
          if (((uint)param_3 & (int)param_3 - 1U) == 0) {
            piVar18 = (int *)((uint)piVar18 & (int)param_3 - 1U);
          }
          else if (param_3 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)param_3 * ((uint)piVar18 / (uint)param_3));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar18] = (int)piVar7;
        }
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar18 = piVar21 + 2;
    } while (piVar21 != unaff_r7 + 0x19);
    goto LAB_0c8af56c;
  }
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar8 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = param_3;
  piVar9 = (int *)*piVar8;
  param_3 = piVar8;
  goto joined_r0x0c8af740;
code_r0x0c8afd9e:
  *piVar18 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = param_3;
  piVar21 = (int *)*piVar18;
  goto joined_r0x0c8afd86;
LAB_0c8af560:
  piVar18 = piVar21 + 2;
  if (piVar21 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar9 = piVar21 + 2;
    piVar20 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    piVar21 = piRam2013d274;
    piVar18 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar11 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar25 = (int *)0xffffffee < piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar7 = piRam2013d270 + 4;
      iVar11 = FUN_0c689664((uint)piVar7 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar18;
      unaff_r7[0x30] = iVar11;
    }
    func_0x0c4c7d80(iVar11,piVar21,(int)piVar18 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar6 = FUN_0c8cb898();
    FUN_0c8ad4cc(piVar20,0x2013d2a0,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar7 = piRam2013d274;
    piVar18 = piRam2013d270;
    param_3 = (int *)(iRam2013d26c << 0x1f);
    if ((int)param_3 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar11 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar25 = (int *)0xffffffee < piRam2013d270;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar12 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar9 = piRam0000001b;
          uVar5 = uRam00000017;
          iVar11 = iRam00000013;
          if (cVar25 != '\0') {
LAB_0c8b129c:
            uVar5 = param_3[1];
            do {
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar12) * 4) = 0x2013d280;
              uVar5 = uVar5 & uVar12;
              piVar18 = (int *)*param_3;
              while (piVar9 = piVar18, piVar9 != (int *)0x0) {
                uVar17 = piVar9[1] & uVar12;
                if (uVar17 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r4 + uVar17 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar9;
                    piVar9 = param_3;
                    uVar17 = uVar5;
                  }
                }
                uVar5 = uVar17;
                param_3 = piVar9;
                piVar18 = (int *)*piVar9;
              }
LAB_0c8b055c:
              piVar18 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar12 = (int)piVar18 - 1;
              param_3 = (int *)piVar7[1];
              iVar11 = *unaff_r4;
              uVar5 = (uint)piVar18 & uVar12;
LAB_0c8b056c:
              if (uVar5 == 0) goto LAB_0c8b0682;
              if (piVar18 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar18 * ((uint)param_3 / (uint)piVar18));
              }
              puVar13 = *(undefined4 **)(iVar11 + (int)param_3 * 4);
joined_r0x0c8b0584:
              if (puVar13 == (undefined4 *)0x0) {
                *piVar7 = unaff_r4[2];
                unaff_r4[2] = (int)piVar7;
                *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
                if (*piVar7 != 0) {
                  piVar9 = *(int **)(*piVar7 + 4);
                  if (uVar5 == 0) {
                    piVar9 = (int *)((uint)piVar9 & uVar12);
                  }
                  else if (piVar18 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)piVar18 * ((uint)piVar9 / (uint)piVar18));
                  }
                  param_3 = (int *)*unaff_r4;
                  param_3[(int)piVar9] = (int)piVar7;
                }
              }
              else {
                param_3 = (int *)*puVar13;
                *piVar7 = (int)param_3;
                *puVar13 = piVar7;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar8 = param_3;
              piVar7 = piVar20;
              piVar9 = piVar21;
              piVar21 = piVar19;
joined_r0x0c8b059a:
              if (piVar7 == (int *)0x0) {
                piVar20 = (int *)*unaff_r7;
                param_3 = piVar8;
                goto joined_r0x0c8b05a8;
              }
              piVar21 = piVar21 + 2;
              if (unaff_r7 + 0x1b == piVar21) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar2 = *(ushort *)(piVar21 + -2);
              iVar11 = piVar21[-1];
              puVar22 = (ushort *)(piVar7 + 2);
              *(ushort *)(piVar7 + 2) = uVar2;
              piVar7[3] = iVar11;
              param_3 = (int *)(uint)uVar2;
              piVar20 = (int *)*piVar7;
              piVar7[1] = (int)param_3;
              piVar18 = (int *)unaff_r4[1];
              piVar19 = piVar21;
              if (piVar18 == (int *)0x0) {
                fVar26 = (float)unaff_r4[4];
                fVar27 = (float)(unaff_r4[3] + 1);
                if (-1 < (int)((uint)(fVar26 * unaff_s16 < fVar27) << 0x1f)) {
                  piVar8 = (int *)0x1;
                  goto LAB_0c8b0466;
                }
                piVar9 = (int *)0x0;
                goto LAB_0c8b093c;
              }
              uVar12 = (int)piVar18 - 1;
              uVar5 = (uint)piVar18 & uVar12;
              unaff_r7[5] = uVar12;
              if (uVar5 != 0) {
                piVar23 = param_3;
                if (piVar18 <= param_3) {
                  piVar23 = (int *)((int)param_3 - (int)piVar18 * ((uint)param_3 / (uint)piVar18));
                }
                iVar11 = *unaff_r4;
                puVar13 = *(undefined4 **)(iVar11 + (int)piVar23 * 4);
                if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                fVar26 = (float)unaff_r4[4];
                fVar27 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)((float)piVar18 * fVar26 < fVar27) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              iVar11 = *unaff_r4;
              piVar23 = (int *)((uint)param_3 & uVar12);
              puVar13 = *(undefined4 **)(iVar11 + (int)piVar23 * 4);
              if (puVar13 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
              piVar14 = (int *)*puVar13;
              if (piVar14 == (int *)0x0) goto LAB_0c8b09a2;
              unaff_r7[3] = uVar12;
              unaff_r7[4] = piVar7;
              piVar7 = piVar20;
              piVar9 = piVar21;
              if (uVar5 != 0) {
LAB_0c8af3b6:
                piVar8 = (int *)piVar14[1];
                if (param_3 != piVar8) {
                  if (piVar18 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar18 * ((uint)piVar8 / (uint)piVar18));
                  }
                  if (piVar23 == piVar8) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar8 = (int *)(uint)*(ushort *)(piVar14 + 2);
                if ((int *)(uint)*puVar22 != (int *)(uint)*(ushort *)(piVar14 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8b059a;
              }
              unaff_r7[1] = iVar11;
              unaff_r7[2] = 0;
              do {
                if (param_3 != (int *)piVar14[1]) {
                  if (piVar23 == (int *)(unaff_r7[5] & (uint)piVar14[1])) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar8 = param_3;
                if (*(ushort *)(piVar14 + 2) == *puVar22) goto joined_r0x0c8b059a;
                piVar14 = (int *)*piVar14;
joined_r0x0c8b0ae4:
              } while (piVar14 != (int *)0x0);
              uVar12 = unaff_r7[3];
              piVar7 = (int *)unaff_r7[4];
              iVar11 = unaff_r7[1];
              uVar5 = unaff_r7[2];
LAB_0c8b05c0:
              fVar26 = (float)unaff_r4[4];
              fVar27 = (float)(unaff_r4[3] + 1);
              fVar28 = (float)piVar18 * fVar26;
              if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar9 = (int *)((int)piVar18 * 2);
              if (piVar18 < (int *)0x3) {
LAB_0c8b093c:
                piVar8 = (int *)((int)piVar9 + 1);
LAB_0c8b0466:
                fVar26 = (float)FPRoundInt(fVar27 / fVar26,0x20,1,0);
                piVar9 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
                if (piVar9 < piVar8) {
                  piVar9 = piVar8;
                }
                if (piVar9 != (int *)0x1) goto LAB_0c8b0484;
                if ((int *)0x1 < piVar18) {
                  piVar9 = (int *)0x2;
                  goto LAB_0c8b08ec;
                }
                puVar13 = (undefined4 *)FUN_0c689664(8);
                iVar11 = *unaff_r4;
                *unaff_r4 = (int)puVar13;
                if (iVar11 != 0) {
                  piVar9 = (int *)0x2;
                  goto LAB_0c8b04ae;
                }
                *puVar13 = 0;
                piVar9 = (int *)0x2;
                unaff_r4[1] = 2;
LAB_0c8b04c8:
                iVar11 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar11) = 0;
                  iVar11 = iVar11 + 4;
                } while (iVar11 != (int)piVar9 * 4);
                piVar18 = (int *)unaff_r4[2];
                if (piVar18 != (int *)0x0) {
                  uVar5 = (int)piVar9 - 1;
                  piVar8 = (int *)piVar18[1];
                  if ((uVar5 & (uint)piVar9) != 0) {
                    if (piVar9 <= piVar8) {
                      piVar8 = (int *)((int)piVar8 - (int)piVar9 * ((uint)piVar8 / (uint)piVar9));
                    }
                    *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
                    piVar23 = (int *)*piVar18;
joined_r0x0c8b0506:
                    if (piVar23 != (int *)0x0) {
                      do {
                        piVar14 = piVar23;
                        piVar16 = (int *)piVar14[1];
                        if (piVar9 <= piVar16) {
                          piVar16 = (int *)((int)piVar16 -
                                           (int)piVar9 * ((uint)piVar16 / (uint)piVar9));
                        }
                        if (piVar16 != piVar8) {
                          if (*(int *)(*unaff_r4 + (int)piVar16 * 4) != 0) goto code_r0x0c8b0524;
                          *(int **)(*unaff_r4 + (int)piVar16 * 4) = piVar18;
                        }
                        piVar23 = (int *)*piVar14;
                        piVar18 = piVar14;
                        piVar8 = piVar16;
                        if ((int *)*piVar14 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b055c;
                  }
LAB_0c8b0dd8:
                  uVar12 = (uint)piVar8 & uVar5;
                  *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
                  piVar9 = (int *)*piVar18;
joined_r0x0c8b0dea:
                  if (piVar9 != (int *)0x0) {
                    do {
                      piVar8 = piVar9;
                      uVar17 = piVar8[1] & uVar5;
                      if (uVar17 != uVar12) {
                        if (*(int *)(*unaff_r4 + uVar17 * 4) != 0) goto code_r0x0c8b0dfe;
                        *(int **)(*unaff_r4 + uVar17 * 4) = piVar18;
                      }
                      piVar9 = (int *)*piVar8;
                      piVar18 = piVar8;
                      uVar12 = uVar17;
                      if ((int *)*piVar8 == (int *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c8b055c;
              }
              fVar26 = (float)FPRoundInt(fVar27 / fVar26,0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
              if ((unaff_r7[5] & (uint)piVar18) != 0) {
                piVar9 = (int *)((int)piVar9 + 1);
              }
              if (piVar9 < piVar8) {
                piVar9 = piVar8;
              }
              if (piVar9 == (int *)0x1) {
                piVar9 = (int *)0x2;
              }
              else {
LAB_0c8b0484:
                if (((int)piVar9 - 1U & (uint)piVar9) != 0) {
                  piVar9 = (int *)FUN_0c14b6ec(piVar9);
                  piVar18 = (int *)unaff_r4[1];
                }
                if (piVar18 < piVar9) {
                  cVar25 = (int *)0x3fffffff < piVar9;
                  if ((bool)cVar25) goto LAB_0c8b1392;
                  puVar13 = (undefined4 *)FUN_0c689664((int)piVar9 << 2);
                  iVar11 = *unaff_r4;
                  *unaff_r4 = (int)puVar13;
                  if (iVar11 != 0) {
LAB_0c8b04ae:
                    FUN_0c688864(iVar11,unaff_r4[1] << 2);
                    puVar13 = (undefined4 *)*unaff_r4;
                  }
                  uVar5 = 0;
                  unaff_r4[1] = (int)piVar9;
                  *puVar13 = 0;
                  if (piVar9 != (int *)0x1) goto LAB_0c8b04c8;
                  piVar18 = (int *)unaff_r4[2];
                  if (piVar18 != (int *)0x0) {
                    piVar8 = (int *)piVar18[1];
                    goto LAB_0c8b0dd8;
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b08ec:
                if (piVar18 <= piVar9) goto LAB_0c8b055e;
              }
              fVar26 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar8 = (int *)((uint)(0.0 < fVar26) * (int)fVar26);
              if ((piVar18 < (int *)0x3) || (((int)piVar18 - 1U & (uint)piVar18) != 0)) {
                piVar8 = (int *)FUN_0c14b6ec();
                if (piVar9 < piVar8) {
LAB_0c8b0b16:
                  piVar9 = piVar8;
                  if (piVar18 <= piVar8) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                  cVar25 = (int *)0x3fffffff < piVar9;
                  if (!(bool)cVar25) goto LAB_0c8b0b24;
                  goto LAB_0c8b1392;
                }
LAB_0c8b0654:
                if (piVar9 != (int *)0x0) goto LAB_0c8b0b1c;
                iVar11 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar11 == 0) {
                  unaff_r4[1] = 0;
                  iVar11 = 0;
                }
                else {
                  FUN_0c688864(iVar11,unaff_r4[1] << 2);
                  iVar11 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                piVar18 = (int *)0x0;
                uVar12 = 0xffffffff;
                param_3 = (int *)piVar7[1];
LAB_0c8b0682:
                param_3 = (int *)((uint)param_3 & uVar12);
                puVar13 = *(undefined4 **)(iVar11 + (int)param_3 * 4);
                uVar5 = 0;
                goto joined_r0x0c8b0584;
              }
              if ((int *)0x1 < piVar8) {
                param_3 = (int *)(0x20 - LZCOUNT((int)piVar8 + -1));
                piVar8 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar9 < piVar8) goto LAB_0c8b0b16;
                goto LAB_0c8b0b1c;
              }
              if (piVar8 <= piVar9) goto LAB_0c8b0654;
              piVar9 = (int *)0x1;
LAB_0c8b0b24:
              unaff_r7[5] = piVar9;
              puVar13 = (undefined4 *)FUN_0c689664((int)piVar9 * 4);
              iVar11 = *unaff_r4;
              uVar17 = unaff_r7[5];
              *unaff_r4 = (int)puVar13;
              if (iVar11 == 0) {
                unaff_r4[1] = uVar17;
              }
              else {
                iVar10 = unaff_r4[1];
                unaff_r7[5] = uVar17;
                FUN_0c688864(iVar11,iVar10 << 2);
                uVar17 = unaff_r7[5];
                puVar13 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar17;
              }
              uVar12 = 0;
              *puVar13 = 0;
              if (uVar17 == 1) {
                param_3 = (int *)unaff_r4[2];
                if (param_3 != (int *)0x0) goto LAB_0c8b129c;
                goto LAB_0c8b055c;
              }
              iVar11 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar11) = 0;
                iVar11 = iVar11 + 4;
              } while ((int)piVar9 * 4 - iVar11 != 0);
              param_3 = (int *)unaff_r4[2];
              if (param_3 == (int *)0x0) goto LAB_0c8b055c;
              uVar12 = uVar17 - 1;
              uVar5 = param_3[1];
              if ((uVar12 & uVar17) != 0) {
                if (uVar17 <= uVar5) {
                  uVar5 = uVar5 - uVar17 * (uVar5 / uVar17);
                }
                *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                for (piVar18 = (int *)*param_3; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
                  uVar12 = piVar18[1];
                  if (uVar17 <= uVar12) {
                    uVar12 = uVar12 - uVar17 * (uVar12 / uVar17);
                  }
                  if (uVar12 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar12 * 4) = param_3;
                    }
                    else {
                      *param_3 = *piVar18;
                      *piVar18 = **(int **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar18;
                      piVar18 = param_3;
                      uVar12 = uVar5;
                    }
                  }
                  param_3 = piVar18;
                  uVar5 = uVar12;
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
            uVar12 = piVar9[1];
            if ((uVar5 & uVar5 - 1) == 0) {
              uVar12 = uVar12 & uVar5 - 1;
            }
            else if (uVar5 <= uVar12) {
              uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
            }
            *(int ***)(iVar11 + uVar12 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar12 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar12 = uVar12 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar12) {
                uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar12 * 4) = 0x1b;
            }
          }
          piStack_10 = unaff_r4;
          piStack_c = piVar18;
          if (piVar9 == (int *)0x0) goto LAB_0c8b1448;
          piVar19 = (int *)*piVar9;
          if ((int)((uint)*(byte *)(piVar9 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar19 = piRam2013d270 + 4;
        iVar11 = FUN_0c689664((uint)piVar19 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar19 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar18;
        unaff_r7[0x30] = iVar11;
      }
      func_0x0c4c7d80(iVar11,piVar7,(int)piVar18 + 1);
    }
    else {
      *piVar20 = iRam2013d26c;
      piVar20[1] = (int)piVar18;
      piVar20[2] = (int)piVar7;
    }
    uVar6 = FUN_0c8cb898();
    FUN_0c8ae090(piVar20,0x2013d28c,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8af506;
code_r0x0c8af890:
  *piVar9 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar23 * 4) = piVar14;
  piVar23 = (int *)*piVar9;
  goto joined_r0x0c8af87a;
code_r0x0c8b11ca:
  *piVar20 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar9;
  piVar9 = (int *)*piVar20;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  piVar20 = (int *)*unaff_r7;
  do {
    piVar19 = (int *)*piVar7;
    FUN_0c688864(piVar7,0x10);
    piVar7 = piVar19;
    param_3 = piVar8;
  } while (piVar19 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar7 = piVar9;
  if (piVar9 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  piVar19 = piVar21;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar21 = piRam2013d274;
  piVar18 = piRam2013d270;
  *piVar20 = iRam2013d26c;
  piVar20[1] = (int)piVar18;
  piVar20[2] = (int)piVar21;
  piVar21 = piVar9;
  goto LAB_0c8af580;
LAB_0c8af3ae:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c8b05b6:
    uVar12 = unaff_r7[3];
    piVar7 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0524:
  *piVar18 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar16 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar16 * 4) = piVar14;
  piVar23 = (int *)*piVar18;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar18 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + uVar17 * 4);
  **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar8;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar9,0x24);
  piVar9 = piVar19;
  do {
    if (piVar9 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar11 != 0) {
        FUN_0c688864(iVar11,uVar5 << 2);
      }
      return;
    }
    piVar19 = (int *)*piVar9;
    if (-1 < (int)((uint)*(byte *)(piVar9 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar9[7],piVar9[5] & 0xfffffffe);
    FUN_0c688864(piVar9,0x24);
    piVar9 = piVar19;
  } while( true );
}


