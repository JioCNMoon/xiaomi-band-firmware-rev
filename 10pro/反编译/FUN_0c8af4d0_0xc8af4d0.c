// FUN_0c8af4d0 @ 0xc8af4d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af4d0(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar17;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  ushort *puVar18;
  int *piVar19;
  char cVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  do {
    if (param_4 == (undefined4 *)0x0) {
      iVar9 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *unaff_r8 = iVar9;
      *(undefined4 *)(param_1 + (int)unaff_r9) = 0x2013d294;
      if (*unaff_r8 != 0) {
        piVar17 = *(int **)(*unaff_r8 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar17 = (int *)((uint)piVar17 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar17) {
          piVar17 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar17] = (int)unaff_r8;
      }
    }
    else {
      param_3 = (int *)*param_4;
      *unaff_r8 = (int)param_3;
      *param_4 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (unaff_r10 == unaff_r7 + 0x4a) {
LAB_0c8af2c0:
      piVar17 = (int *)unaff_r7[3];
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
      iVar9 = iRam2013d27c;
      if (iRam2013d27c != 0) {
        iVar8 = 0;
        do {
          *(undefined4 *)(iRam2013d278 + iVar8 * 4) = 0;
          unaff_r8 = piRam2013d280;
          iVar8 = iVar8 + 1;
        } while (iVar9 != iVar8);
        piRam2013d280 = (int *)0x0;
        uRam2013d284 = 0;
        if (unaff_r8 != (int *)0x0) {
          *unaff_r7 = piVar17;
          unaff_s16 = 0.0;
          unaff_r9 = unaff_r7 + 0x11;
          goto LAB_0c8af340;
        }
      }
      unaff_r8 = unaff_r7 + 0xf;
      goto LAB_0c8af4fc;
    }
LAB_0c8af22a:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    piVar17 = (int *)*unaff_r11;
    if (unaff_r5 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar5 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar13 = (int *)((uint)piVar17 & uVar5);
      }
      else {
        piVar13 = piVar17;
        if (unaff_r5 <= piVar17) {
          piVar13 = (int *)((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar13 << 2);
      puVar11 = *(undefined4 **)(*unaff_r4 + (int)piVar13 * 4);
      if ((puVar11 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar11, piVar7 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar7[1];
            if (piVar17 == param_3) {
              param_3 = (int *)piVar7[2];
              if (piVar17 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar13 != param_3) goto LAB_0c8af454;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c8af454;
          } while( true );
        }
        do {
          if (piVar17 == (int *)piVar7[1]) {
            param_3 = (int *)piVar7[2];
            if (piVar17 == param_3) goto LAB_0c8af2b4;
            piVar7 = (int *)*piVar7;
          }
          else {
            param_3 = (int *)((uint)piVar7[1] & uVar5);
            if (piVar13 != param_3) break;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af454:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar13 = unaff_r8 + 2;
    if (piVar13 != (int *)0x0) {
      iVar9 = unaff_r11[1];
      unaff_r8[2] = *unaff_r11;
      iVar8 = unaff_r11[2];
      unaff_r8[3] = iVar9;
      unaff_r8[4] = iVar8;
      if (-1 < (int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f)) {
        iVar9 = unaff_r11[4];
        iVar8 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar9;
        unaff_r8[7] = iVar8;
FUN_0c8af48c:
        param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
        *(byte *)(piVar13 + 6) = *(byte *)(unaff_r11 + 6);
        goto LAB_0c8af492;
      }
      param_3 = (int *)unaff_r11[4];
      unaff_r7[5] = unaff_r11[5];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar9 = (int)unaff_r8 + 0x15;
LAB_0c8afe9c:
        unaff_r7[4] = piVar13;
        func_0x0c4c7d80(iVar9,unaff_r7[5],(int)param_3 + 1);
        piVar13 = (int *)unaff_r7[4];
        goto FUN_0c8af48c;
      }
      cVar20 = (int *)0xffffffee < param_3;
      unaff_r7[1] = piVar13;
      if (param_3 < (int *)0xfffffff0) {
        unaff_r7[2] = param_3;
        unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar9 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar5 = unaff_r7[4];
        piVar13 = (int *)unaff_r7[1];
        param_3 = (int *)unaff_r7[2];
        piVar13[4] = (int)param_3;
        piVar13[5] = iVar9;
        piVar13[3] = uVar5 | 1;
        goto LAB_0c8afe9c;
      }
      goto LAB_0c8b1392;
    }
LAB_0c8af492:
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    unaff_r8[1] = (int)piVar17;
    *unaff_r8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (int *)0x0) {
        piVar13 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
      param_1 = *unaff_r4;
LAB_0c8af4cc:
      param_4 = *(undefined4 **)(param_1 + (int)unaff_r9);
      unaff_r11 = unaff_r10;
    }
    else {
      piVar13 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar13 = (int *)((int)piVar13 + 1);
      }
LAB_0c8af6a6:
      fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
      unaff_r9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r9 < piVar13) {
        unaff_r9 = piVar13;
      }
      if (unaff_r9 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          unaff_r9 = (int *)0x2;
          goto LAB_0c8afccc;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar9 != 0) {
          unaff_r9 = (int *)0x2;
LAB_0c8af6ee:
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          puVar11 = (undefined4 *)*unaff_r4;
          goto FUN_0c8af6f8;
        }
        *puVar11 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8af708:
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while ((int)unaff_r9 * 4 != iVar9);
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar5 = (int)unaff_r9 - 1;
          piVar13 = (int *)param_3[1];
          if ((uVar5 & (uint)unaff_r9) != 0) {
            if (unaff_r9 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r9 * ((uint)piVar13 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d294;
            piVar7 = (int *)*param_3;
joined_r0x0c8af740:
            piVar19 = param_3;
            if (piVar7 != (int *)0x0) {
              do {
                param_3 = piVar7;
                piVar12 = (int *)param_3[1];
                if (unaff_r9 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)unaff_r9 * ((uint)piVar12 / (uint)unaff_r9))
                  ;
                }
                if (piVar12 != piVar13) {
                  if (*(int *)(*unaff_r4 + (int)piVar12 * 4) != 0) goto code_r0x0c8af750;
                  *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar19;
                }
                piVar7 = (int *)*param_3;
                piVar19 = param_3;
                piVar13 = piVar12;
                if ((int *)*param_3 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af788;
          }
LAB_0c8affd0:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar5) * 4) = 0x2013d294;
          uVar10 = (uint)piVar13 & uVar5;
          piVar13 = (int *)*param_3;
          while (piVar7 = piVar13, piVar7 != (int *)0x0) {
            uVar16 = piVar7[1] & uVar5;
            if (uVar16 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
              }
              else {
                *param_3 = *piVar7;
                *piVar7 = **(int **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar7;
                piVar7 = param_3;
                uVar16 = uVar10;
              }
            }
            uVar10 = uVar16;
            param_3 = piVar7;
            piVar13 = (int *)*piVar7;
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
          cVar20 = (int *)0x3fffffff < unaff_r9;
          if ((bool)cVar20) goto LAB_0c8b1392;
          puVar11 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar9 = *unaff_r4;
          *unaff_r4 = (int)puVar11;
          if (iVar9 != 0) goto LAB_0c8af6ee;
FUN_0c8af6f8:
          unaff_r4[1] = (int)unaff_r9;
          *puVar11 = 0;
          if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar5 = 0;
            piVar13 = (int *)param_3[1];
            goto LAB_0c8affd0;
          }
          goto LAB_0c8af788;
        }
LAB_0c8afccc:
        if (unaff_r9 < unaff_r5) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          piVar13 = unaff_r9;
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar7 = (int *)FUN_0c14b6ec();
            if (unaff_r9 < piVar7) {
LAB_0c8afde6:
              piVar13 = piVar7;
              if (unaff_r5 <= piVar7) goto LAB_0c8af788;
            }
            else {
LAB_0c8b015c:
              if (unaff_r9 == (int *)0x0) {
                iVar9 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar9 == 0) {
                  unaff_r4[1] = 0;
                  param_1 = 0;
                }
                else {
                  FUN_0c688864(iVar9,unaff_r4[1] << 2);
                  param_1 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (int *)0x0;
                unaff_r9 = (int *)((int)piVar17 << 2);
                goto LAB_0c8af4cc;
              }
            }
LAB_0c8afd12:
            cVar20 = (int *)0x3fffffff < piVar13;
            if ((bool)cVar20) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar7) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
              piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < piVar7) goto LAB_0c8afde6;
              goto LAB_0c8afd12;
            }
            if (piVar7 <= unaff_r9) goto LAB_0c8b015c;
            piVar13 = (int *)0x1;
          }
          unaff_r7[5] = piVar13;
          puVar11 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
          iVar9 = *unaff_r4;
          uVar5 = unaff_r7[5];
          *unaff_r4 = (int)puVar11;
          if (iVar9 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar8 = unaff_r4[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(iVar9,iVar8 << 2);
            uVar5 = unaff_r7[5];
            puVar11 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          uVar10 = 0;
          *puVar11 = 0;
          if (uVar5 == 1) {
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar16 = param_3[1];
LAB_0c8b1138:
              *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d294;
              uVar5 = uVar16 & uVar10;
              piVar13 = (int *)*param_3;
              while (piVar7 = piVar13, piVar7 != (int *)0x0) {
                uVar16 = piVar7[1] & uVar10;
                if (uVar16 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
                  }
                  else {
                    *param_3 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r4 + uVar16 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar7;
                    piVar7 = param_3;
                    uVar16 = uVar5;
                  }
                }
                uVar5 = uVar16;
                param_3 = piVar7;
                piVar13 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar9 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)piVar13 * 4 - iVar9 != 0);
            param_3 = (int *)unaff_r4[2];
            if (param_3 != (int *)0x0) {
              uVar10 = uVar5 - 1;
              uVar16 = param_3[1];
              if ((uVar10 & uVar5) == 0) goto LAB_0c8b1138;
              if (uVar5 <= uVar16) {
                uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d294;
              piVar13 = (int *)*param_3;
              if (piVar13 == (int *)0x0) goto LAB_0c8af788;
              do {
                uVar10 = piVar13[1];
                if (uVar5 <= uVar10) {
                  uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
                }
                if (uVar10 == uVar16) {
LAB_0c8afdd0:
                  piVar7 = (int *)*piVar13;
                  param_3 = piVar13;
                  uVar16 = uVar10;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar10 * 4) = param_3;
                    goto LAB_0c8afdd0;
                  }
                  *param_3 = *piVar13;
                  *piVar13 = **(int **)(*unaff_r4 + uVar10 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar13;
                  piVar7 = (int *)*param_3;
                }
                piVar13 = piVar7;
              } while (piVar13 != (int *)0x0);
            }
          }
          goto LAB_0c8af788;
        }
      }
      param_1 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar17 = (int *)((uint)piVar17 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
        unaff_r9 = (int *)((int)piVar17 << 2);
        goto LAB_0c8af4cc;
      }
      if (piVar17 < unaff_r5) goto LAB_0c8afa7e;
      unaff_r9 = (int *)(((int)piVar17 - (int)unaff_r5 * ((uint)piVar17 / (uint)unaff_r5)) * 4);
      param_4 = *(undefined4 **)(param_1 + (int)unaff_r9);
      unaff_r11 = unaff_r10;
    }
  } while( true );
LAB_0c8af2b4:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar19 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = param_3;
  piVar7 = (int *)*piVar19;
  param_3 = piVar19;
  goto joined_r0x0c8af740;
code_r0x0c8af3d8:
  piVar17 = (int *)*unaff_r7;
  do {
    piVar19 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar19;
    param_3 = piVar7;
    unaff_r10 = unaff_r9;
  } while (piVar19 != (int *)0x0);
joined_r0x0c8b05a8:
  unaff_r8 = piVar13;
  piVar7 = piVar13;
  unaff_r5 = piRam2013d270;
  unaff_r9 = piRam2013d274;
  if (piVar13 != unaff_r7 + 0x19) {
LAB_0c8af4fc:
    unaff_r7[4] = piVar17;
    piVar17 = unaff_r8 + 2;
    do {
      while( true ) {
        unaff_r9 = piVar17;
        param_3 = (int *)unaff_r4[1];
        unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
        unaff_r10 = unaff_r9;
        if (param_3 != (int *)0x0) break;
        iVar9 = 0;
LAB_0c8af606:
        unaff_r7[5] = param_3;
        unaff_r8 = (int *)FUN_0c689664(0x10);
        param_3 = (int *)unaff_r7[5];
        if (unaff_r8 + 2 != (int *)0x0) {
          iVar8 = unaff_r9[-1];
          unaff_r8[2] = unaff_r9[-2];
          unaff_r8[3] = iVar8;
        }
        fVar21 = (float)unaff_r4[4];
        fVar23 = (float)(unaff_r4[3] + 1);
        fVar22 = (float)param_3 * fVar21;
        unaff_r8[1] = (int)unaff_r5;
        *unaff_r8 = 0;
        if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
          if (param_3 == (int *)0x0) {
            piVar13 = (int *)0x1;
            goto LAB_0c8af7ea;
          }
          iVar8 = *unaff_r4;
LAB_0c8af658:
          puVar11 = *(undefined4 **)(iVar8 + iVar9);
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
          param_3 = (int *)*puVar11;
          *unaff_r8 = (int)param_3;
          *puVar11 = unaff_r8;
        }
        else {
          piVar13 = (int *)((int)param_3 * 2);
          if (param_3 < (int *)0x3) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
          else if (((int)param_3 - 1U & (uint)param_3) != 0) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
LAB_0c8af7ea:
          fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
          piVar17 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar17 < piVar13) {
            piVar17 = piVar13;
          }
          if (piVar17 == (int *)0x1) {
            param_3 = (int *)unaff_r4[1];
            if ((int *)0x1 < param_3) {
              piVar17 = (int *)0x2;
              goto LAB_0c8afbb8;
            }
            puVar11 = (undefined4 *)FUN_0c689664(8);
            iVar9 = *unaff_r4;
            *unaff_r4 = (int)puVar11;
            if (iVar9 != 0) {
              piVar17 = (int *)0x2;
              goto LAB_0c8af82e;
            }
            piVar17 = (int *)0x2;
            *puVar11 = 0;
            unaff_r4[1] = 2;
LAB_0c8af844:
            iVar9 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar9) = 0;
              iVar9 = iVar9 + 4;
            } while ((int)piVar17 * 4 - iVar9 != 0);
            piVar13 = (int *)unaff_r4[2];
            if (piVar13 != (int *)0x0) {
              uVar5 = (int)piVar17 - 1;
              piVar7 = (int *)piVar13[1];
              if ((uVar5 & (uint)piVar17) == 0) goto LAB_0c8afefa;
              if (piVar17 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar17 * ((uint)piVar7 / (uint)piVar17));
              }
              *(undefined4 *)(*unaff_r4 + (int)piVar7 * 4) = 0x2013d280;
              piVar19 = (int *)*piVar13;
              if (piVar19 == (int *)0x0) goto LAB_0c8af8ca;
              do {
                piVar12 = (int *)piVar19[1];
                if (piVar17 <= piVar12) {
                  piVar12 = (int *)((int)piVar12 - (int)piVar17 * ((uint)piVar12 / (uint)piVar17));
                }
                if (piVar12 == piVar7) {
LAB_0c8af8c2:
                  piVar15 = (int *)*piVar19;
                  piVar7 = piVar12;
                  piVar13 = piVar19;
                }
                else {
                  if (*(int *)(*unaff_r4 + (int)piVar12 * 4) == 0) {
                    *(int **)(*unaff_r4 + (int)piVar12 * 4) = piVar13;
                    goto LAB_0c8af8c2;
                  }
                  *piVar13 = *piVar19;
                  *piVar19 = **(int **)(*unaff_r4 + (int)piVar12 * 4);
                  **(undefined4 **)(*unaff_r4 + (int)piVar12 * 4) = piVar19;
                  piVar15 = (int *)*piVar13;
                }
                piVar19 = piVar15;
              } while (piVar19 != (int *)0x0);
            }
LAB_0c8af8ca:
            param_3 = (int *)unaff_r4[1];
          }
          else {
            if (((int)piVar17 - 1U & (uint)piVar17) != 0) {
              piVar17 = (int *)FUN_0c14b6ec(piVar17);
            }
            param_3 = (int *)unaff_r4[1];
            if (param_3 < piVar17) {
              cVar20 = (int *)0x3fffffff < piVar17;
              if (!(bool)cVar20) {
                puVar11 = (undefined4 *)FUN_0c689664((int)piVar17 << 2);
                iVar9 = *unaff_r4;
                *unaff_r4 = (int)puVar11;
                if (iVar9 != 0) {
LAB_0c8af82e:
                  FUN_0c688864(iVar9,unaff_r4[1] << 2);
                  puVar11 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (int)piVar17;
                *puVar11 = 0;
                if (piVar17 != (int *)0x1) goto LAB_0c8af844;
                piVar13 = (int *)unaff_r4[2];
                if (piVar13 != (int *)0x0) {
                  uVar5 = 0;
                  piVar7 = (int *)piVar13[1];
LAB_0c8afefa:
                  *(undefined4 *)(*unaff_r4 + ((uint)piVar7 & uVar5) * 4) = 0x2013d280;
                  uVar10 = (uint)piVar7 & uVar5;
                  piVar17 = (int *)*piVar13;
                  while (piVar7 = piVar17, piVar7 != (int *)0x0) {
                    uVar16 = piVar7[1] & uVar5;
                    if (uVar16 != uVar10) {
                      if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                        *(int **)(*unaff_r4 + uVar16 * 4) = piVar13;
                      }
                      else {
                        *piVar13 = *piVar7;
                        *piVar7 = **(int **)(*unaff_r4 + uVar16 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar7;
                        piVar7 = piVar13;
                        uVar16 = uVar10;
                      }
                    }
                    uVar10 = uVar16;
                    piVar13 = piVar7;
                    piVar17 = (int *)*piVar7;
                  }
                }
                goto LAB_0c8af8ca;
              }
              goto LAB_0c8b1392;
            }
LAB_0c8afbb8:
            if (piVar17 < param_3) {
              fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              piVar13 = piVar17;
              if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
                unaff_r7[5] = param_3;
                piVar7 = (int *)FUN_0c14b6ec();
                if (piVar17 < piVar7) {
                  param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
                  piVar13 = piVar7;
                  if (param_3 <= piVar7) goto LAB_0c8af8ca;
                }
                else {
LAB_0c8b010e:
                  if (piVar17 == (int *)0x0) {
                    iVar9 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (iVar9 == 0) {
                      unaff_r4[1] = 0;
                      iVar8 = 0;
                    }
                    else {
                      FUN_0c688864(iVar9,unaff_r4[1] << 2);
                      iVar8 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    param_3 = (int *)0x0;
                    iVar9 = (int)unaff_r5 << 2;
                    goto LAB_0c8af658;
                  }
                }
LAB_0c8afbfc:
                cVar20 = (int *)0x3fffffff < piVar13;
                if ((bool)cVar20) goto LAB_0c8b1392;
              }
              else {
                if ((int *)0x1 < piVar7) {
                  piVar7 = (int *)(1 << (0x20U - LZCOUNT((int)piVar7 + -1) & 0xff));
                  if (piVar17 < piVar7) goto LAB_0c8afbf6;
                  goto LAB_0c8afbfc;
                }
                if (piVar7 <= piVar17) goto LAB_0c8b010e;
                piVar13 = (int *)0x1;
              }
              unaff_r7[5] = piVar13;
              puVar11 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
              iVar9 = *unaff_r4;
              uVar5 = unaff_r7[5];
              *unaff_r4 = (int)puVar11;
              if (iVar9 == 0) {
                unaff_r4[1] = uVar5;
              }
              else {
                iVar8 = unaff_r4[1];
                unaff_r7[5] = uVar5;
                FUN_0c688864(iVar9,iVar8 << 2);
                uVar5 = unaff_r7[5];
                puVar11 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar5;
              }
              *puVar11 = 0;
              if (uVar5 == 1) {
                piVar17 = (int *)unaff_r4[2];
                if (piVar17 == (int *)0x0) goto LAB_0c8af8ca;
                uVar16 = 0;
                uVar10 = piVar17[1];
LAB_0c8b11ac:
                *(undefined4 *)(*unaff_r4 + (uVar10 & uVar16) * 4) = 0x2013d280;
                piVar13 = (int *)*piVar17;
                uVar5 = uVar10 & uVar16;
joined_r0x0c8b11bc:
                do {
                  piVar7 = piVar13;
                  if (piVar7 == (int *)0x0) goto LAB_0c8af8ca;
                  uVar10 = uVar16 & piVar7[1];
                  if (uVar10 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar10 * 4) != 0) {
                      *piVar17 = *piVar7;
                      *piVar7 = **(int **)(*unaff_r4 + uVar10 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar7;
                      piVar13 = (int *)*piVar17;
                      goto joined_r0x0c8b11bc;
                    }
                    *(int **)(*unaff_r4 + uVar10 * 4) = piVar17;
                  }
                  piVar13 = (int *)*piVar7;
                  uVar5 = uVar10;
                  piVar17 = piVar7;
                } while( true );
              }
              iVar9 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar9) = 0;
                iVar9 = iVar9 + 4;
              } while ((int)piVar13 * 4 - iVar9 != 0);
              piVar17 = (int *)unaff_r4[2];
              if (piVar17 != (int *)0x0) {
                uVar16 = uVar5 - 1;
                uVar10 = piVar17[1];
                if ((uVar16 & uVar5) == 0) goto LAB_0c8b11ac;
                if (uVar5 <= uVar10) {
                  uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
                }
                *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
                for (piVar13 = (int *)*piVar17; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
                  uVar16 = piVar13[1];
                  if (uVar5 <= uVar16) {
                    uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
                  }
                  if (uVar16 != uVar10) {
                    if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar16 * 4) = piVar17;
                    }
                    else {
                      *piVar17 = *piVar13;
                      *piVar13 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                      **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar13;
                      piVar13 = piVar17;
                      uVar16 = uVar10;
                    }
                  }
                  piVar17 = piVar13;
                  uVar10 = uVar16;
                }
              }
              goto LAB_0c8af8ca;
            }
          }
          iVar8 = *unaff_r4;
          if (((int)param_3 - 1U & (uint)param_3) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
            iVar9 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
          if (unaff_r5 < param_3) goto LAB_0c8afa78;
          iVar9 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
          puVar11 = *(undefined4 **)(iVar8 + iVar9);
          if (puVar11 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
          iVar14 = unaff_r4[2];
          unaff_r4[2] = (int)unaff_r8;
          *unaff_r8 = iVar14;
          *(undefined4 *)(iVar8 + iVar9) = 0x2013d280;
          if (*unaff_r8 != 0) {
            piVar17 = *(int **)(*unaff_r8 + 4);
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              piVar17 = (int *)((uint)piVar17 & (int)param_3 - 1U);
            }
            else if (param_3 <= piVar17) {
              piVar17 = (int *)((int)piVar17 - (int)param_3 * ((uint)piVar17 / (uint)param_3));
            }
            param_3 = (int *)*unaff_r4;
            param_3[(int)piVar17] = (int)unaff_r8;
          }
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        piVar17 = unaff_r9 + 2;
        if (unaff_r9 == unaff_r7 + 0x19) goto LAB_0c8af56c;
      }
      uVar5 = (int)param_3 - 1;
      if (((uint)param_3 & uVar5) == 0) {
        piVar17 = (int *)((uint)unaff_r5 & uVar5);
      }
      else {
        piVar17 = unaff_r5;
        if (param_3 <= unaff_r5) {
          piVar17 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar9 = (int)piVar17 << 2;
      piVar13 = *(int **)(*unaff_r4 + (int)piVar17 * 4);
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)param_3 & uVar5) != 0) {
        do {
          piVar7 = (int *)piVar13[1];
          if (unaff_r5 == piVar7) {
            if ((int *)(uint)*(ushort *)(piVar13 + 2) == unaff_r5) goto LAB_0c8af560;
          }
          else {
            if (param_3 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)param_3 * ((uint)piVar7 / (uint)param_3));
            }
            if (piVar17 != piVar7) break;
          }
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
        goto LAB_0c8af606;
      }
      while( true ) {
        if (unaff_r5 != (int *)piVar13[1]) {
          if (piVar17 == (int *)(uVar5 & (uint)piVar13[1])) {
            piVar13 = (int *)*piVar13;
            goto joined_r0x0c8af5f2;
          }
          goto LAB_0c8af606;
        }
        if ((int *)(uint)*(ushort *)(piVar13 + 2) == unaff_r5) break;
        piVar13 = (int *)*piVar13;
joined_r0x0c8af5f2:
        if (piVar13 == (int *)0x0) goto LAB_0c8af606;
      }
LAB_0c8af560:
      piVar17 = unaff_r9 + 2;
    } while (unaff_r9 != unaff_r7 + 0x19);
LAB_0c8af56c:
    piVar17 = (int *)unaff_r7[4];
    piVar13 = unaff_r8;
    piVar7 = unaff_r9 + 2;
    unaff_r5 = piRam2013d270;
    unaff_r9 = piRam2013d274;
  }
  piRam2013d270 = unaff_r5;
  piRam2013d274 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) {
    unaff_r4 = (int *)0x2013d26c;
    if (unaff_r5 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
      iVar9 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar20 = (int *)0xffffffee < unaff_r5;
      unaff_r8 = piVar13;
      if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
      iVar9 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2f] = unaff_r5;
      unaff_r7[0x30] = iVar9;
    }
    func_0x0c4c7d80(iVar9,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *piVar17 = iRam2013d26c;
    piVar17[1] = (int)unaff_r5;
    piVar17[2] = (int)unaff_r9;
    unaff_r9 = piVar7;
  }
  unaff_r4 = (int *)0x2013d26c;
  uVar6 = FUN_0c8cb898();
  FUN_0c8ad4cc(piVar17,0x2013d2a0,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
  }
  piVar7 = piRam2013d274;
  piVar13 = piRam2013d270;
  param_3 = (int *)(iRam2013d26c << 0x1f);
  if (-1 < (int)param_3) {
    *piVar17 = iRam2013d26c;
    piVar17[1] = (int)piVar13;
    piVar17[2] = (int)piVar7;
    goto LAB_0c8af5a8;
  }
  if (piRam2013d270 < (int *)0xb) {
    *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
    iVar9 = (int)unaff_r7 + 0xb9;
    goto LAB_0c8b0f74;
  }
  cVar20 = (int *)0xffffffee < piRam2013d270;
  unaff_r5 = piRam2013d270;
  unaff_r8 = piRam2013d274;
  if (piRam2013d270 < (int *)0xfffffff0) {
    piVar19 = piRam2013d270 + 4;
    iVar9 = FUN_0c689664((uint)piVar19 & 0xfffffff0);
    unaff_r7[0x2e] = (uint)piVar19 & 0xfffffff0 | 1;
    unaff_r7[0x2f] = piVar13;
    unaff_r7[0x30] = iVar9;
LAB_0c8b0f74:
    func_0x0c4c7d80(iVar9,piVar7,(int)piVar13 + 1);
LAB_0c8af5a8:
    uVar6 = FUN_0c8cb898();
    FUN_0c8ae090(piVar17,0x2013d28c,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8b1392;
LAB_0c8af3ae:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c8b05b6:
    uVar10 = unaff_r7[3];
    unaff_r8 = (int *)unaff_r7[4];
    goto LAB_0c8b05c0;
  }
  goto LAB_0c8af3b6;
code_r0x0c8b0dfe:
  *piVar7 = *piVar19;
  *piVar19 = **(int **)(*unaff_r4 + uVar16 * 4);
  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar19;
  piVar13 = (int *)*piVar7;
  goto joined_r0x0c8b0dea;
LAB_0c8b1392:
  uVar10 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar13 = piRam0000001b;
  uVar5 = uRam00000017;
  iVar9 = iRam00000013;
  if (cVar20 != '\0') {
LAB_0c8b129c:
    uVar5 = param_3[1];
    do {
      *(undefined4 *)(*unaff_r4 + (uVar5 & uVar10) * 4) = 0x2013d280;
      uVar5 = uVar5 & uVar10;
      piVar13 = (int *)*param_3;
      while (piVar7 = piVar13, piVar7 != (int *)0x0) {
        uVar16 = piVar7[1] & uVar10;
        if (uVar16 != uVar5) {
          if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
          }
          else {
            *param_3 = *piVar7;
            *piVar7 = **(int **)(*unaff_r4 + uVar16 * 4);
            **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar7;
            piVar7 = param_3;
            uVar16 = uVar5;
          }
        }
        uVar5 = uVar16;
        param_3 = piVar7;
        piVar13 = (int *)*piVar7;
      }
LAB_0c8b055c:
      unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
      uVar10 = (int)unaff_r5 - 1;
      param_3 = (int *)unaff_r8[1];
      iVar9 = *unaff_r4;
      uVar5 = (uint)unaff_r5 & uVar10;
LAB_0c8b056c:
      if (uVar5 == 0) goto LAB_0c8b0682;
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      puVar11 = *(undefined4 **)(iVar9 + (int)param_3 * 4);
joined_r0x0c8b0584:
      if (puVar11 == (undefined4 *)0x0) {
        *unaff_r8 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar13 = *(int **)(*unaff_r8 + 4);
          if (uVar5 == 0) {
            piVar13 = (int *)((uint)piVar13 & uVar10);
          }
          else if (unaff_r5 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar13] = (int)unaff_r8;
        }
      }
      else {
        param_3 = (int *)*puVar11;
        *unaff_r8 = (int)param_3;
        *puVar11 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar7 = param_3;
      piVar13 = unaff_r9;
      unaff_r9 = unaff_r10;
      unaff_r8 = piVar17;
joined_r0x0c8b059a:
      if (unaff_r8 == (int *)0x0) {
        piVar17 = (int *)*unaff_r7;
        param_3 = piVar7;
        unaff_r10 = unaff_r9;
        goto joined_r0x0c8b05a8;
      }
      unaff_r9 = unaff_r9 + 2;
      if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
      uVar2 = *(ushort *)(unaff_r9 + -2);
      iVar9 = unaff_r9[-1];
      puVar18 = (ushort *)(unaff_r8 + 2);
      *(ushort *)(unaff_r8 + 2) = uVar2;
      unaff_r8[3] = iVar9;
      param_3 = (int *)(uint)uVar2;
      piVar17 = (int *)*unaff_r8;
      unaff_r8[1] = (int)param_3;
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r10 = unaff_r9;
      if (unaff_r5 == (int *)0x0) {
        fVar21 = (float)unaff_r4[4];
        fVar22 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f)) {
          piVar7 = (int *)0x1;
          goto LAB_0c8b0466;
        }
        piVar13 = (int *)0x0;
        goto LAB_0c8b093c;
      }
      uVar10 = (int)unaff_r5 - 1;
      uVar5 = (uint)unaff_r5 & uVar10;
      unaff_r7[5] = uVar10;
      if (uVar5 == 0) {
        iVar9 = *unaff_r4;
        piVar19 = (int *)((uint)param_3 & uVar10);
        puVar11 = *(undefined4 **)(iVar9 + (int)piVar19 * 4);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
        fVar21 = (float)unaff_r4[4];
        fVar22 = (float)(unaff_r4[3] + 1);
        if (-1 < (int)((uint)((float)unaff_r5 * fVar21 < fVar22) << 0x1f)) goto LAB_0c8b056c;
        goto LAB_0c8b05e6;
      }
      piVar19 = param_3;
      if (unaff_r5 <= param_3) {
        piVar19 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar9 = *unaff_r4;
      puVar11 = *(undefined4 **)(iVar9 + (int)piVar19 * 4);
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar12 = (int *)*puVar11;
      if (piVar12 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar10;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = piVar17;
      piVar13 = unaff_r9;
      if (uVar5 != 0) {
LAB_0c8af3b6:
        piVar7 = (int *)piVar12[1];
        if (param_3 != piVar7) {
          if (unaff_r5 <= piVar7) {
            piVar7 = (int *)((int)piVar7 - (int)unaff_r5 * ((uint)piVar7 / (uint)unaff_r5));
          }
          if (piVar19 == piVar7) goto LAB_0c8af3ae;
          goto LAB_0c8b05b6;
        }
        piVar7 = (int *)(uint)*(ushort *)(piVar12 + 2);
        if ((int *)(uint)*puVar18 != (int *)(uint)*(ushort *)(piVar12 + 2)) goto LAB_0c8af3ae;
        goto joined_r0x0c8b059a;
      }
      unaff_r7[1] = iVar9;
      unaff_r7[2] = 0;
      do {
        if (param_3 != (int *)piVar12[1]) {
          if (piVar19 == (int *)(unaff_r7[5] & (uint)piVar12[1])) {
            piVar12 = (int *)*piVar12;
            goto joined_r0x0c8b0ae4;
          }
          break;
        }
        piVar7 = param_3;
        if (*(ushort *)(piVar12 + 2) == *puVar18) goto joined_r0x0c8b059a;
        piVar12 = (int *)*piVar12;
joined_r0x0c8b0ae4:
      } while (piVar12 != (int *)0x0);
      uVar10 = unaff_r7[3];
      unaff_r8 = (int *)unaff_r7[4];
      iVar9 = unaff_r7[1];
      uVar5 = unaff_r7[2];
LAB_0c8b05c0:
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)unaff_r5 * fVar21;
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) goto LAB_0c8b056c;
LAB_0c8b05e6:
      piVar13 = (int *)((int)unaff_r5 * 2);
      if ((int *)0x2 < unaff_r5) {
        fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
          piVar13 = (int *)((int)piVar13 + 1);
        }
        if (piVar13 < piVar7) {
          piVar13 = piVar7;
        }
        if (piVar13 != (int *)0x1) goto LAB_0c8b0484;
        piVar13 = (int *)0x2;
        goto LAB_0c8b061e;
      }
LAB_0c8b093c:
      piVar7 = (int *)((int)piVar13 + 1);
LAB_0c8b0466:
      fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
      piVar13 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar13 < piVar7) {
        piVar13 = piVar7;
      }
      if (piVar13 == (int *)0x1) {
        if ((int *)0x1 < unaff_r5) {
          piVar13 = (int *)0x2;
          goto LAB_0c8b08ec;
        }
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar9 != 0) {
          piVar13 = (int *)0x2;
LAB_0c8b04ae:
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          puVar11 = (undefined4 *)*unaff_r4;
          goto LAB_0c8b04b8;
        }
        *puVar11 = 0;
        piVar13 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c8b04c8:
        iVar9 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != (int)piVar13 * 4);
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          uVar5 = (int)piVar13 - 1;
          piVar19 = (int *)piVar7[1];
          if ((uVar5 & (uint)piVar13) == 0) {
LAB_0c8b0dd8:
            uVar10 = (uint)piVar19 & uVar5;
            *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
            piVar13 = (int *)*piVar7;
joined_r0x0c8b0dea:
            if (piVar13 != (int *)0x0) {
              do {
                piVar19 = piVar13;
                uVar16 = piVar19[1] & uVar5;
                if (uVar16 != uVar10) {
                  if (*(int *)(*unaff_r4 + uVar16 * 4) != 0) goto code_r0x0c8b0dfe;
                  *(int **)(*unaff_r4 + uVar16 * 4) = piVar7;
                }
                piVar13 = (int *)*piVar19;
                piVar7 = piVar19;
                uVar10 = uVar16;
                if ((int *)*piVar19 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8b055c;
          }
          if (piVar13 <= piVar19) {
            piVar19 = (int *)((int)piVar19 - (int)piVar13 * ((uint)piVar19 / (uint)piVar13));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar19 * 4) = 0x2013d280;
          piVar12 = (int *)*piVar7;
joined_r0x0c8b0506:
          do {
            if (piVar12 == (int *)0x0) break;
            piVar15 = (int *)piVar12[1];
            if (piVar13 <= piVar15) {
              piVar15 = (int *)((int)piVar15 - (int)piVar13 * ((uint)piVar15 / (uint)piVar13));
            }
            if (piVar15 != piVar19) {
              if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) {
                *piVar7 = *piVar12;
                *piVar12 = **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4);
                **(int **)(*unaff_r4 + (int)piVar15 * 4) = (int)piVar12;
                piVar12 = (int *)*piVar7;
                goto joined_r0x0c8b0506;
              }
              *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar7;
            }
            piVar7 = piVar12;
            piVar12 = (int *)*piVar12;
            piVar19 = piVar15;
          } while( true );
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b0484:
      if (((int)piVar13 - 1U & (uint)piVar13) != 0) {
        piVar13 = (int *)FUN_0c14b6ec(piVar13);
        unaff_r5 = (int *)unaff_r4[1];
      }
      if (unaff_r5 < piVar13) {
        cVar20 = (int *)0x3fffffff < piVar13;
        if ((bool)cVar20) goto LAB_0c8b1392;
        puVar11 = (undefined4 *)FUN_0c689664((int)piVar13 << 2);
        iVar9 = *unaff_r4;
        *unaff_r4 = (int)puVar11;
        if (iVar9 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
        uVar5 = 0;
        unaff_r4[1] = (int)piVar13;
        *puVar11 = 0;
        if (piVar13 != (int *)0x1) goto LAB_0c8b04c8;
        piVar7 = (int *)unaff_r4[2];
        if (piVar7 != (int *)0x0) {
          piVar19 = (int *)piVar7[1];
          goto LAB_0c8b0dd8;
        }
        goto LAB_0c8b055c;
      }
LAB_0c8b08ec:
      if (unaff_r5 <= piVar13) goto LAB_0c8b055e;
LAB_0c8b061e:
      fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
        piVar7 = (int *)FUN_0c14b6ec();
        if (piVar13 < piVar7) {
LAB_0c8b0b16:
          piVar13 = piVar7;
          if (unaff_r5 <= piVar7) goto LAB_0c8b055c;
LAB_0c8b0b1c:
          cVar20 = (int *)0x3fffffff < piVar13;
          if (!(bool)cVar20) goto LAB_0c8b0b24;
          goto LAB_0c8b1392;
        }
LAB_0c8b0654:
        if (piVar13 != (int *)0x0) goto LAB_0c8b0b1c;
        iVar9 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar9 == 0) {
          unaff_r4[1] = 0;
          iVar9 = 0;
        }
        else {
          FUN_0c688864(iVar9,unaff_r4[1] << 2);
          iVar9 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        uVar10 = 0xffffffff;
        param_3 = (int *)unaff_r8[1];
LAB_0c8b0682:
        param_3 = (int *)((uint)param_3 & uVar10);
        puVar11 = *(undefined4 **)(iVar9 + (int)param_3 * 4);
        uVar5 = 0;
        goto joined_r0x0c8b0584;
      }
      if ((int *)0x1 < piVar7) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
        piVar7 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar13 < piVar7) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar7 <= piVar13) goto LAB_0c8b0654;
      piVar13 = (int *)0x1;
LAB_0c8b0b24:
      unaff_r7[5] = piVar13;
      puVar11 = (undefined4 *)FUN_0c689664((int)piVar13 * 4);
      iVar9 = *unaff_r4;
      uVar16 = unaff_r7[5];
      *unaff_r4 = (int)puVar11;
      if (iVar9 == 0) {
        unaff_r4[1] = uVar16;
      }
      else {
        iVar8 = unaff_r4[1];
        unaff_r7[5] = uVar16;
        FUN_0c688864(iVar9,iVar8 << 2);
        uVar16 = unaff_r7[5];
        puVar11 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar16;
      }
      uVar10 = 0;
      *puVar11 = 0;
      if (uVar16 == 1) {
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) goto LAB_0c8b129c;
        goto LAB_0c8b055c;
      }
      iVar9 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar9) = 0;
        iVar9 = iVar9 + 4;
      } while ((int)piVar13 * 4 - iVar9 != 0);
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c8b055c;
      uVar10 = uVar16 - 1;
      uVar5 = param_3[1];
      if ((uVar10 & uVar16) != 0) {
        if (uVar16 <= uVar5) {
          uVar5 = uVar5 - uVar16 * (uVar5 / uVar16);
        }
        *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
        for (piVar13 = (int *)*param_3; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
          uVar10 = piVar13[1];
          if (uVar16 <= uVar10) {
            uVar10 = uVar10 - uVar16 * (uVar10 / uVar16);
          }
          if (uVar10 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar10 * 4) = param_3;
            }
            else {
              *param_3 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar10 * 4);
              **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar13;
              piVar13 = param_3;
              uVar10 = uVar5;
            }
          }
          param_3 = piVar13;
          uVar5 = uVar10;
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
    uVar10 = piVar13[1];
    if ((uVar5 & uVar5 - 1) == 0) {
      uVar10 = uVar10 & uVar5 - 1;
    }
    else if (uVar5 <= uVar10) {
      uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
    }
    *(int ***)(iVar9 + uVar10 * 4) = &piStack_1c;
    if (iRam0000001f != 0) {
      uVar10 = *(uint *)((int)piRam0000001b + 4);
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar10 = uVar10 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar10) {
        uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
    }
  }
  piStack_10 = unaff_r4;
  piStack_c = unaff_r5;
  if (piVar13 != (int *)0x0) {
    piVar17 = (int *)*piVar13;
    if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
    do {
      FUN_0c688864(piVar13,0x24);
      piVar13 = piVar17;
      while( true ) {
        if (piVar13 == (int *)0x0) goto LAB_0c8b1448;
        piVar17 = (int *)*piVar13;
        if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) break;
LAB_0c8b1430:
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
        piVar13 = piVar17;
      }
    } while( true );
  }
LAB_0c8b1448:
  if (iVar9 != 0) {
    FUN_0c688864(iVar9,uVar5 << 2);
  }
  return;
}


