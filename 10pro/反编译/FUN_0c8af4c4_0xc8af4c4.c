// FUN_0c8af4c4 @ 0xc8af4c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af4c4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  uint uVar16;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
  ushort *puVar17;
  int *piVar18;
  char cVar19;
  float in_s13;
  float fVar20;
  float fVar21;
  float in_s15;
  float fVar22;
  float unaff_s16;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c8af4c4:
  if (unaff_r5 == (int *)0x0) {
    piVar14 = (int *)0x1;
    goto LAB_0c8af6a6;
  }
  iVar6 = *unaff_r4;
LAB_0c8af4cc:
  puVar12 = *(undefined4 **)(iVar6 + (int)unaff_r9);
joined_r0x0c8af4d2:
  if (puVar12 == (undefined4 *)0x0) {
    iVar9 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar9;
    *(undefined4 *)(iVar6 + (int)unaff_r9) = 0x2013d294;
    if (*unaff_r8 != 0) {
      piVar14 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar14 = (int *)((uint)piVar14 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar14) {
        piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar14] = (int)unaff_r8;
    }
  }
  else {
    param_3 = (int *)*puVar12;
    *unaff_r8 = (int)param_3;
    *puVar12 = unaff_r8;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x4a) {
LAB_0c8af22a:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = (int *)*unaff_r11;
    if (unaff_r5 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar5 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar5);
      if (param_3 == (int *)0x0) {
        piVar14 = (int *)((uint)unaff_r6 & uVar5);
      }
      else {
        piVar14 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar14 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar14 << 2);
      puVar12 = *(undefined4 **)(*unaff_r4 + (int)piVar14 * 4);
      if ((puVar12 != (undefined4 *)0x0) && (piVar18 = (int *)*puVar12, piVar18 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar18[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar18[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar14 != param_3) goto LAB_0c8af454;
            }
            piVar18 = (int *)*piVar18;
            if (piVar18 == (int *)0x0) goto LAB_0c8af454;
          } while( true );
        }
        do {
          if (unaff_r6 == (int *)piVar18[1]) {
            param_3 = (int *)piVar18[2];
            if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            piVar18 = (int *)*piVar18;
          }
          else {
            param_3 = (int *)((uint)piVar18[1] & uVar5);
            if (piVar14 != param_3) break;
            piVar18 = (int *)*piVar18;
          }
          if (piVar18 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af454:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar14 = unaff_r8 + 2;
    if (piVar14 != (int *)0x0) {
      iVar6 = unaff_r11[1];
      unaff_r8[2] = *unaff_r11;
      iVar9 = unaff_r11[2];
      unaff_r8[3] = iVar6;
      unaff_r8[4] = iVar9;
      if ((int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[4];
        unaff_r7[5] = unaff_r11[5];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar6 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar19 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar14;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[4];
          piVar14 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar14[4] = (int)param_3;
          piVar14[5] = iVar6;
          piVar14[3] = uVar5 | 1;
        }
        unaff_r7[4] = piVar14;
        func_0x0c4c7d80(iVar6,unaff_r7[5],(int)param_3 + 1);
        piVar14 = (int *)unaff_r7[4];
      }
      else {
        iVar6 = unaff_r11[4];
        iVar9 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar6;
        unaff_r8[7] = iVar9;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar14 + 6) = *(byte *)(unaff_r11 + 6);
    }
    in_s13 = (float)unaff_r4[4];
    in_s15 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * in_s13;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    unaff_r11 = unaff_r10;
    if (in_s15 == fVar20 || in_s15 < fVar20 != (NAN(in_s15) || NAN(fVar20))) goto code_r0x0c8af4c4;
    piVar14 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
LAB_0c8af6a6:
    fVar20 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (unaff_r9 < piVar14) {
      unaff_r9 = piVar14;
    }
    if (unaff_r9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      if ((int *)0x1 < unaff_r5) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8afccc;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar6 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8af6ee;
      }
      *puVar12 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af708:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r9 * 4 != iVar6);
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) {
        uVar5 = (int)unaff_r9 - 1;
        piVar14 = (int *)param_3[1];
        if ((uVar5 & (uint)unaff_r9) == 0) goto LAB_0c8affd0;
        if (unaff_r9 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar14 * 4) = 0x2013d294;
        piVar18 = (int *)*param_3;
joined_r0x0c8af740:
        piVar11 = param_3;
        if (piVar18 != (int *)0x0) {
          do {
            param_3 = piVar18;
            piVar8 = (int *)param_3[1];
            if (unaff_r9 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)unaff_r9 * ((uint)piVar8 / (uint)unaff_r9));
            }
            if (piVar8 != piVar14) {
              if (*(int *)(*unaff_r4 + (int)piVar8 * 4) != 0) goto code_r0x0c8af750;
              *(int **)(*unaff_r4 + (int)piVar8 * 4) = piVar11;
            }
            piVar18 = (int *)*param_3;
            piVar11 = param_3;
            piVar14 = piVar8;
            if ((int *)*param_3 == (int *)0x0) break;
          } while( true );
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
        cVar19 = (int *)0x3fffffff < unaff_r9;
        if ((bool)cVar19) goto LAB_0c8b1392;
        puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar6 = *unaff_r4;
        *unaff_r4 = (int)puVar12;
        if (iVar6 != 0) {
LAB_0c8af6ee:
          FUN_0c688864(iVar6,unaff_r4[1] << 2);
          puVar12 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)unaff_r9;
        *puVar12 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
        param_3 = (int *)unaff_r4[2];
        if (param_3 != (int *)0x0) {
          uVar5 = 0;
          piVar14 = (int *)param_3[1];
LAB_0c8affd0:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar14 & uVar5) * 4) = 0x2013d294;
          uVar10 = (uint)piVar14 & uVar5;
          piVar14 = (int *)*param_3;
          while (piVar18 = piVar14, piVar18 != (int *)0x0) {
            uVar16 = piVar18[1] & uVar5;
            if (uVar16 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
              }
              else {
                *param_3 = *piVar18;
                *piVar18 = **(int **)(*unaff_r4 + uVar16 * 4);
                **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar18;
                piVar18 = param_3;
                uVar16 = uVar10;
              }
            }
            uVar10 = uVar16;
            param_3 = piVar18;
            piVar14 = (int *)*piVar18;
          }
        }
        goto LAB_0c8af788;
      }
LAB_0c8afccc:
      if (unaff_r9 < unaff_r5) {
        fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
        piVar14 = unaff_r9;
        if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          piVar18 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar18) {
LAB_0c8afde6:
            piVar14 = piVar18;
            if (unaff_r5 <= piVar18) goto LAB_0c8af788;
          }
          else {
LAB_0c8b015c:
            if (unaff_r9 == (int *)0x0) {
              iVar6 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar6 == 0) {
                unaff_r4[1] = 0;
                iVar6 = 0;
              }
              else {
                FUN_0c688864(iVar6,unaff_r4[1] << 2);
                iVar6 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c8af4cc;
            }
          }
LAB_0c8afd12:
          cVar19 = (int *)0x3fffffff < piVar14;
          if ((bool)cVar19) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar18) {
            param_3 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
            piVar18 = (int *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < piVar18) goto LAB_0c8afde6;
            goto LAB_0c8afd12;
          }
          if (piVar18 <= unaff_r9) goto LAB_0c8b015c;
          piVar14 = (int *)0x1;
        }
        unaff_r7[5] = piVar14;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
        iVar6 = *unaff_r4;
        uVar5 = unaff_r7[5];
        *unaff_r4 = (int)puVar12;
        if (iVar6 == 0) {
          unaff_r4[1] = uVar5;
        }
        else {
          iVar9 = unaff_r4[1];
          unaff_r7[5] = uVar5;
          FUN_0c688864(iVar6,iVar9 << 2);
          uVar5 = unaff_r7[5];
          puVar12 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar5;
        }
        uVar10 = 0;
        *puVar12 = 0;
        if (uVar5 == 1) {
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar16 = param_3[1];
LAB_0c8b1138:
            *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d294;
            uVar5 = uVar16 & uVar10;
            piVar14 = (int *)*param_3;
            while (piVar18 = piVar14, piVar18 != (int *)0x0) {
              uVar16 = piVar18[1] & uVar10;
              if (uVar16 != uVar5) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
                }
                else {
                  *param_3 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r4 + uVar16 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar18;
                  piVar18 = param_3;
                  uVar16 = uVar5;
                }
              }
              uVar5 = uVar16;
              param_3 = piVar18;
              piVar14 = (int *)*piVar18;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)piVar14 * 4 - iVar6 != 0);
          param_3 = (int *)unaff_r4[2];
          if (param_3 != (int *)0x0) {
            uVar10 = uVar5 - 1;
            uVar16 = param_3[1];
            if ((uVar10 & uVar5) == 0) goto LAB_0c8b1138;
            if (uVar5 <= uVar16) {
              uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
            }
            *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d294;
            piVar14 = (int *)*param_3;
            if (piVar14 == (int *)0x0) goto LAB_0c8af788;
            do {
              uVar10 = piVar14[1];
              if (uVar5 <= uVar10) {
                uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
              }
              if (uVar10 == uVar16) {
LAB_0c8afdd0:
                piVar18 = (int *)*piVar14;
                param_3 = piVar14;
                uVar16 = uVar10;
              }
              else {
                if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar10 * 4) = param_3;
                  goto LAB_0c8afdd0;
                }
                *param_3 = *piVar14;
                *piVar14 = **(int **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar14;
                piVar18 = (int *)*param_3;
              }
              piVar14 = piVar18;
            } while (piVar14 != (int *)0x0);
          }
        }
        goto LAB_0c8af788;
      }
    }
    iVar6 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      if (unaff_r6 < unaff_r5) goto LAB_0c8afa7e;
      unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar12 = *(undefined4 **)(iVar6 + (int)unaff_r9);
      goto joined_r0x0c8af4d2;
    }
    unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
    unaff_r9 = (int *)((int)unaff_r6 << 2);
    goto LAB_0c8af4cc;
  }
LAB_0c8af2c0:
  unaff_r6 = (int *)unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x46) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x48],unaff_r7[0x46] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f)) goto LAB_0c8af2d6;
LAB_0c8af11a:
    FUN_0c688864(unaff_r7[0x41],unaff_r7[0x3f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f)) goto LAB_0c8af2e0;
LAB_0c8af134:
    FUN_0c688864(unaff_r7[0x3a],unaff_r7[0x38] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3f) << 0x1f) < 0) goto LAB_0c8af11a;
LAB_0c8af2d6:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x38) << 0x1f) < 0) goto LAB_0c8af134;
LAB_0c8af2e0:
    bVar1 = *(byte *)(unaff_r7 + 0x31);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x33],unaff_r7[0x31] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3314;
  uVar3 = uRam2cdb3310;
  uVar7 = uRam2cdb330c;
  unaff_r7[0xf] = uRam2cdb3308;
  unaff_r7[0x10] = uVar7;
  unaff_r7[0x11] = uVar3;
  unaff_r7[0x12] = uVar4;
  uVar4 = uRam2cdb3324;
  uVar3 = uRam2cdb3320;
  uVar7 = uRam2cdb331c;
  unaff_r7[0x13] = uRam2cdb3318;
  unaff_r7[0x14] = uVar7;
  unaff_r7[0x15] = uVar3;
  unaff_r7[0x16] = uVar4;
  uVar7 = uRam2cdb332c;
  unaff_r4 = (int *)0x2013d278;
  unaff_r7[0x17] = uRam2cdb3328;
  unaff_r7[0x18] = uVar7;
  iVar6 = iRam2013d27c;
  if (iRam2013d27c == 0) goto LAB_0c8af4f6;
  iVar9 = 0;
  do {
    *(undefined4 *)(iRam2013d278 + iVar9 * 4) = 0;
    unaff_r8 = piRam2013d280;
    iVar9 = iVar9 + 1;
  } while (iVar6 != iVar9);
  piRam2013d280 = (int *)0x0;
  uRam2013d284 = 0;
  if (unaff_r8 == (int *)0x0) {
LAB_0c8af4f6:
    piVar14 = unaff_r7 + 0xf;
    goto LAB_0c8af4fc;
  }
  *unaff_r7 = unaff_r6;
  unaff_s16 = 0.0;
  unaff_r9 = unaff_r7 + 0x11;
LAB_0c8af340:
  uVar2 = *(ushort *)(unaff_r9 + -2);
  iVar6 = unaff_r9[-1];
  puVar17 = (ushort *)(unaff_r8 + 2);
  *(ushort *)(unaff_r8 + 2) = uVar2;
  unaff_r8[3] = iVar6;
  param_3 = (int *)(uint)uVar2;
  unaff_r6 = (int *)*unaff_r8;
  unaff_r8[1] = (int)param_3;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = unaff_r9;
  if (unaff_r5 == (int *)0x0) {
    fVar20 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar20 * unaff_s16 < fVar21) << 0x1f) < 0) {
      piVar14 = (int *)0x0;
LAB_0c8b093c:
      piVar18 = (int *)((int)piVar14 + 1);
    }
    else {
      piVar18 = (int *)0x1;
    }
    fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
    piVar14 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar14 < piVar18) {
      piVar14 = piVar18;
    }
    if (piVar14 == (int *)0x1) {
      if ((int *)0x1 < unaff_r5) {
        piVar14 = (int *)0x2;
LAB_0c8b08ec:
        if (unaff_r5 <= piVar14) goto LAB_0c8b055e;
        goto LAB_0c8b061e;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar6 != 0) {
        piVar14 = (int *)0x2;
LAB_0c8b04ae:
        FUN_0c688864(iVar6,unaff_r4[1] << 2);
        puVar12 = (undefined4 *)*unaff_r4;
        goto LAB_0c8b04b8;
      }
      *puVar12 = 0;
      piVar14 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8b04c8:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while (iVar6 != (int)piVar14 * 4);
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 != (int *)0x0) {
        uVar5 = (int)piVar14 - 1;
        piVar11 = (int *)piVar18[1];
        if ((uVar5 & (uint)piVar14) == 0) {
LAB_0c8b0dd8:
          uVar10 = (uint)piVar11 & uVar5;
          *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
          piVar14 = (int *)*piVar18;
joined_r0x0c8b0dea:
          if (piVar14 != (int *)0x0) {
            do {
              piVar11 = piVar14;
              uVar16 = piVar11[1] & uVar5;
              if (uVar16 != uVar10) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) != 0) goto code_r0x0c8b0dfe;
                *(int **)(*unaff_r4 + uVar16 * 4) = piVar18;
              }
              piVar14 = (int *)*piVar11;
              piVar18 = piVar11;
              uVar10 = uVar16;
              if ((int *)*piVar11 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8b055c;
        }
        if (piVar14 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)piVar14 * ((uint)piVar11 / (uint)piVar14));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013d280;
        piVar8 = (int *)*piVar18;
joined_r0x0c8b0506:
        do {
          if (piVar8 == (int *)0x0) break;
          piVar15 = (int *)piVar8[1];
          if (piVar14 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar14 * ((uint)piVar15 / (uint)piVar14));
          }
          if (piVar15 != piVar11) {
            if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) {
              *piVar18 = *piVar8;
              *piVar8 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4) = piVar8;
              piVar8 = (int *)*piVar18;
              goto joined_r0x0c8b0506;
            }
            *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar18;
          }
          piVar18 = piVar8;
          piVar8 = (int *)*piVar8;
          piVar11 = piVar15;
        } while( true );
      }
    }
    else {
LAB_0c8b0484:
      if (((int)piVar14 - 1U & (uint)piVar14) != 0) {
        piVar14 = (int *)FUN_0c14b6ec(piVar14);
        unaff_r5 = (int *)unaff_r4[1];
      }
      if (piVar14 <= unaff_r5) goto LAB_0c8b08ec;
      cVar19 = (int *)0x3fffffff < piVar14;
      if ((bool)cVar19) goto LAB_0c8b1392;
      puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 << 2);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar6 != 0) goto LAB_0c8b04ae;
LAB_0c8b04b8:
      uVar5 = 0;
      unaff_r4[1] = (int)piVar14;
      *puVar12 = 0;
      if (piVar14 != (int *)0x1) goto LAB_0c8b04c8;
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 != (int *)0x0) {
        piVar11 = (int *)piVar18[1];
        goto LAB_0c8b0dd8;
      }
    }
  }
  else {
    uVar10 = (int)unaff_r5 - 1;
    uVar5 = (uint)unaff_r5 & uVar10;
    unaff_r7[5] = uVar10;
    if (uVar5 == 0) {
      iVar6 = *unaff_r4;
      piVar18 = (int *)((uint)param_3 & uVar10);
      piVar11 = *(int **)(iVar6 + (int)piVar18 * 4);
      if (piVar11 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar20 = (float)unaff_r4[4];
      fVar21 = (float)(unaff_r4[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r5 * fVar20 < fVar21) << 0x1f)) goto LAB_0c8b056c;
    }
    else {
      piVar18 = param_3;
      if (unaff_r5 <= param_3) {
        piVar18 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar6 = *unaff_r4;
      piVar11 = *(int **)(iVar6 + (int)piVar18 * 4);
      if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar10;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar14 = unaff_r9;
      if (uVar5 == 0) {
        unaff_r7[1] = iVar6;
        unaff_r7[2] = 0;
        do {
          while (param_3 != (int *)piVar11[1]) {
            if ((piVar18 != (int *)(unaff_r7[5] & (uint)piVar11[1])) ||
               (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8b0b00;
          }
          piVar8 = param_3;
          if (*(ushort *)(piVar11 + 2) == *puVar17) goto joined_r0x0c8af3c8;
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
LAB_0c8b0b00:
        uVar10 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
        iVar6 = unaff_r7[1];
        uVar5 = unaff_r7[2];
      }
      else {
        do {
          piVar8 = (int *)piVar11[1];
          if (param_3 != piVar8) {
            if (unaff_r5 <= piVar8) {
              piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
            }
            if (piVar18 == piVar8) goto LAB_0c8af3ae;
            break;
          }
          piVar8 = (int *)(uint)*(ushort *)(piVar11 + 2);
          if ((int *)(uint)*puVar17 == (int *)(uint)*(ushort *)(piVar11 + 2))
          goto joined_r0x0c8af3c8;
LAB_0c8af3ae:
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
        uVar10 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
      }
      fVar20 = (float)unaff_r4[4];
      fVar21 = (float)(unaff_r4[3] + 1);
      fVar22 = (float)unaff_r5 * fVar20;
      if (fVar21 == fVar22 || fVar21 < fVar22 != (NAN(fVar21) || NAN(fVar22))) goto LAB_0c8b056c;
    }
    piVar14 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) goto LAB_0c8b093c;
    fVar20 = (float)FPRoundInt(fVar21 / fVar20,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    if (piVar14 < piVar18) {
      piVar14 = piVar18;
    }
    if (piVar14 != (int *)0x1) goto LAB_0c8b0484;
    piVar14 = (int *)0x2;
LAB_0c8b061e:
    fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      piVar18 = (int *)FUN_0c14b6ec();
      if (piVar14 < piVar18) {
LAB_0c8b0b16:
        piVar14 = piVar18;
        if (unaff_r5 <= piVar18) goto LAB_0c8b055c;
      }
      else {
LAB_0c8b0654:
        if (piVar14 == (int *)0x0) {
          iVar6 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar6 == 0) {
            unaff_r4[1] = 0;
            iVar6 = 0;
          }
          else {
            FUN_0c688864(iVar6,unaff_r4[1] << 2);
            iVar6 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          uVar10 = 0xffffffff;
          param_3 = (int *)unaff_r8[1];
          goto LAB_0c8b0682;
        }
      }
LAB_0c8b0b1c:
      cVar19 = (int *)0x3fffffff < piVar14;
      if ((bool)cVar19) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar18) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar18 + -1));
        piVar18 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar14 < piVar18) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar18 <= piVar14) goto LAB_0c8b0654;
      piVar14 = (int *)0x1;
    }
    unaff_r7[5] = piVar14;
    puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
    iVar6 = *unaff_r4;
    uVar5 = unaff_r7[5];
    *unaff_r4 = (int)puVar12;
    if (iVar6 == 0) {
      unaff_r4[1] = uVar5;
    }
    else {
      iVar9 = unaff_r4[1];
      unaff_r7[5] = uVar5;
      FUN_0c688864(iVar6,iVar9 << 2);
      uVar5 = unaff_r7[5];
      puVar12 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar5;
    }
    uVar10 = 0;
    *puVar12 = 0;
    if (uVar5 == 1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) goto LAB_0c8b129c;
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)piVar14 * 4 - iVar6 != 0);
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) {
        uVar10 = uVar5 - 1;
        uVar16 = param_3[1];
        if ((uVar10 & uVar5) == 0) goto LAB_0c8b129e;
        if (uVar5 <= uVar16) {
          uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
        }
        *(undefined4 *)(*unaff_r4 + uVar16 * 4) = 0x2013d280;
        for (piVar14 = (int *)*param_3; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
          uVar10 = piVar14[1];
          if (uVar5 <= uVar10) {
            uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
          }
          if (uVar10 != uVar16) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar10 * 4) = param_3;
            }
            else {
              *param_3 = *piVar14;
              *piVar14 = **(int **)(*unaff_r4 + uVar10 * 4);
              **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar14;
              piVar14 = param_3;
              uVar10 = uVar16;
            }
          }
          param_3 = piVar14;
          uVar16 = uVar10;
        }
      }
    }
  }
LAB_0c8b055c:
  do {
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
    uVar10 = (int)unaff_r5 - 1;
    param_3 = (int *)unaff_r8[1];
    iVar6 = *unaff_r4;
    uVar5 = (uint)unaff_r5 & uVar10;
LAB_0c8b056c:
    if (uVar5 == 0) {
LAB_0c8b0682:
      param_3 = (int *)((uint)param_3 & uVar10);
      puVar12 = *(undefined4 **)(iVar6 + (int)param_3 * 4);
      uVar5 = 0;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c8b0692;
LAB_0c8b0588:
      param_3 = (int *)*puVar12;
      *unaff_r8 = (int)param_3;
      *puVar12 = unaff_r8;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      puVar12 = *(undefined4 **)(iVar6 + (int)param_3 * 4);
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c8b0588;
LAB_0c8b0692:
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar14 = *(int **)(*unaff_r8 + 4);
        if (uVar5 == 0) {
          piVar14 = (int *)((uint)piVar14 & uVar10);
        }
        else if (unaff_r5 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar14] = (int)unaff_r8;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r8 = unaff_r6;
    piVar8 = param_3;
    piVar14 = unaff_r9;
joined_r0x0c8af3c8:
    param_3 = piVar8;
    piVar18 = piVar14;
    if (unaff_r8 == (int *)0x0) {
      unaff_r6 = (int *)*unaff_r7;
      unaff_r5 = piRam2013d270;
      unaff_r9 = piRam2013d274;
      if (piVar14 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
joined_r0x0c8af574:
      piRam2013d270 = unaff_r5;
      piRam2013d274 = unaff_r9;
      if (iRam2013d26c << 0x1f < 0) {
        unaff_r4 = (int *)0x2013d26c;
        if (unaff_r5 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
          iVar6 = (int)unaff_r7 + 0xb9;
        }
        else {
          cVar19 = (int *)0xffffffee < unaff_r5;
          unaff_r8 = piVar14;
          if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
          iVar6 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
          unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
          unaff_r7[0x2f] = unaff_r5;
          unaff_r7[0x30] = iVar6;
        }
        func_0x0c4c7d80(iVar6,unaff_r9,(int)unaff_r5 + 1);
      }
      else {
        *unaff_r6 = iRam2013d26c;
        unaff_r6[1] = (int)unaff_r5;
        unaff_r6[2] = (int)unaff_r9;
        unaff_r9 = piVar18;
      }
      unaff_r4 = (int *)0x2013d26c;
      uVar7 = FUN_0c8cb898();
      FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      }
      piVar18 = piRam2013d274;
      piVar14 = piRam2013d270;
      param_3 = (int *)(iRam2013d26c << 0x1f);
      if (-1 < (int)param_3) {
        *unaff_r6 = iRam2013d26c;
        unaff_r6[1] = (int)piVar14;
        unaff_r6[2] = (int)piVar18;
        goto LAB_0c8af5a8;
      }
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar6 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar19 = (int *)0xffffffee < piRam2013d270;
        unaff_r5 = piRam2013d270;
        unaff_r8 = piRam2013d274;
        if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
        piVar11 = piRam2013d270 + 4;
        iVar6 = FUN_0c689664((uint)piVar11 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar11 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar14;
        unaff_r7[0x30] = iVar6;
      }
      func_0x0c4c7d80(iVar6,piVar18,(int)piVar14 + 1);
LAB_0c8af5a8:
      uVar7 = FUN_0c8cb898();
      FUN_0c8ae090(unaff_r6,0x2013d28c,uVar7);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
        return;
      }
      return;
    }
    unaff_r9 = unaff_r10 + 2;
    if (unaff_r7 + 0x1b != unaff_r9) goto LAB_0c8af340;
    unaff_r6 = (int *)*unaff_r7;
    do {
      piVar11 = (int *)*unaff_r8;
      FUN_0c688864(unaff_r8,0x10);
      unaff_r8 = piVar11;
    } while (piVar11 != (int *)0x0);
    unaff_r10 = unaff_r9;
    unaff_r5 = piRam2013d270;
    unaff_r9 = piRam2013d274;
    if (piVar14 == unaff_r7 + 0x19) goto joined_r0x0c8af574;
LAB_0c8af4fc:
    unaff_r7[4] = unaff_r6;
    unaff_r9 = piVar14;
LAB_0c8af506:
    unaff_r9 = unaff_r9 + 2;
    param_3 = (int *)unaff_r4[1];
    unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (param_3 == (int *)0x0) {
      iVar6 = 0;
    }
    else {
      uVar5 = (int)param_3 - 1;
      if (((uint)param_3 & uVar5) == 0) {
        piVar18 = (int *)((uint)unaff_r5 & uVar5);
      }
      else {
        piVar18 = unaff_r5;
        if (param_3 <= unaff_r5) {
          piVar18 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar6 = (int)piVar18 << 2;
      piVar11 = *(int **)(*unaff_r4 + (int)piVar18 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (((uint)param_3 & uVar5) == 0) {
          do {
            while (unaff_r5 != (int *)piVar11[1]) {
              if ((piVar18 != (int *)(uVar5 & (uint)piVar11[1])) ||
                 (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) goto joined_r0x0c8af56a;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            piVar8 = (int *)piVar11[1];
            if (unaff_r5 == piVar8) {
              if ((int *)(uint)*(ushort *)(piVar11 + 2) == unaff_r5) goto joined_r0x0c8af56a;
            }
            else {
              if (param_3 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)param_3 * ((uint)piVar8 / (uint)param_3));
              }
              if (piVar18 != piVar8) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = param_3;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar9 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = iVar9;
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)param_3 * fVar20;
    unaff_r8[1] = (int)unaff_r5;
    *unaff_r8 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (param_3 == (int *)0x0) {
        piVar14 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar9 = *unaff_r4;
LAB_0c8af658:
      puVar12 = *(undefined4 **)(iVar9 + iVar6);
joined_r0x0c8af8ea:
      if (puVar12 == (undefined4 *)0x0) {
        iVar13 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar13;
        *(undefined4 *)(iVar9 + iVar6) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar14 = *(int **)(*unaff_r8 + 4);
          if (((uint)param_3 & (int)param_3 - 1U) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)param_3 - 1U);
          }
          else if (param_3 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)param_3 * ((uint)piVar14 / (uint)param_3));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar14] = (int)unaff_r8;
        }
      }
      else {
        param_3 = (int *)*puVar12;
        *unaff_r8 = (int)param_3;
        *puVar12 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar14 = unaff_r8;
joined_r0x0c8af56a:
      if (unaff_r9 == unaff_r7 + 0x19) {
        unaff_r6 = (int *)unaff_r7[4];
        piVar18 = unaff_r9 + 2;
        unaff_r5 = piRam2013d270;
        unaff_r9 = piRam2013d274;
        goto joined_r0x0c8af574;
      }
      goto LAB_0c8af506;
    }
    piVar14 = (int *)((int)param_3 * 2);
    if (param_3 < (int *)0x3) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
    else if (((int)param_3 - 1U & (uint)param_3) != 0) {
      piVar14 = (int *)((int)piVar14 + 1);
    }
LAB_0c8af7ea:
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (unaff_r6 < piVar14) {
      unaff_r6 = piVar14;
    }
    if (unaff_r6 == (int *)0x1) {
      param_3 = (int *)unaff_r4[1];
      if ((int *)0x1 < param_3) {
        unaff_r6 = (int *)0x2;
        goto LAB_0c8afbb8;
      }
      puVar12 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar6 != 0) {
        unaff_r6 = (int *)0x2;
LAB_0c8af82e:
        FUN_0c688864(iVar6,unaff_r4[1] << 2);
        puVar12 = (undefined4 *)*unaff_r4;
        goto LAB_0c8af838;
      }
      unaff_r6 = (int *)0x2;
      *puVar12 = 0;
      unaff_r4[1] = 2;
LAB_0c8af844:
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r6 * 4 - iVar6 != 0);
      piVar14 = (int *)unaff_r4[2];
      if (piVar14 != (int *)0x0) {
        uVar5 = (int)unaff_r6 - 1;
        piVar18 = (int *)piVar14[1];
        if ((uVar5 & (uint)unaff_r6) != 0) {
          if (unaff_r6 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)unaff_r6 * ((uint)piVar18 / (uint)unaff_r6));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d280;
          piVar11 = (int *)*piVar14;
joined_r0x0c8af87a:
          if (piVar11 != (int *)0x0) {
            do {
              piVar8 = piVar11;
              piVar11 = (int *)piVar8[1];
              if (unaff_r6 <= piVar11) {
                piVar11 = (int *)((int)piVar11 - (int)unaff_r6 * ((uint)piVar11 / (uint)unaff_r6));
              }
              if (piVar11 != piVar18) {
                if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c8af890;
                *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar14;
              }
              piVar18 = piVar11;
              piVar11 = (int *)*piVar8;
              piVar14 = piVar8;
              if ((int *)*piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afefa:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & uVar5) * 4) = 0x2013d280;
        uVar10 = (uint)piVar18 & uVar5;
        piVar18 = (int *)*piVar14;
        while (piVar11 = piVar18, piVar11 != (int *)0x0) {
          uVar16 = piVar11[1] & uVar5;
          if (uVar16 != uVar10) {
            if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar16 * 4) = piVar14;
            }
            else {
              *piVar14 = *piVar11;
              *piVar11 = **(int **)(*unaff_r4 + uVar16 * 4);
              **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar11;
              piVar11 = piVar14;
              uVar16 = uVar10;
            }
          }
          uVar10 = uVar16;
          piVar14 = piVar11;
          piVar18 = (int *)*piVar11;
        }
      }
      goto LAB_0c8af8ca;
    }
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    }
    param_3 = (int *)unaff_r4[1];
    if (unaff_r6 <= param_3) {
LAB_0c8afbb8:
      if (unaff_r6 < param_3) {
        fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar18 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
        piVar14 = unaff_r6;
        if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
          unaff_r7[5] = param_3;
          piVar18 = (int *)FUN_0c14b6ec();
          if (unaff_r6 < piVar18) {
            param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
            piVar14 = piVar18;
            if (param_3 <= piVar18) goto LAB_0c8af8ca;
          }
          else {
LAB_0c8b010e:
            if (unaff_r6 == (int *)0x0) {
              iVar6 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar6 == 0) {
                unaff_r4[1] = 0;
                iVar9 = 0;
              }
              else {
                FUN_0c688864(iVar6,unaff_r4[1] << 2);
                iVar9 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              param_3 = (int *)0x0;
              iVar6 = (int)unaff_r5 << 2;
              goto LAB_0c8af658;
            }
          }
LAB_0c8afbfc:
          cVar19 = (int *)0x3fffffff < piVar14;
          if ((bool)cVar19) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar18) {
            piVar18 = (int *)(1 << (0x20U - LZCOUNT((int)piVar18 + -1) & 0xff));
            if (unaff_r6 < piVar18) goto LAB_0c8afbf6;
            goto LAB_0c8afbfc;
          }
          if (piVar18 <= unaff_r6) goto LAB_0c8b010e;
          piVar14 = (int *)0x1;
        }
        unaff_r7[5] = piVar14;
        puVar12 = (undefined4 *)FUN_0c689664((int)piVar14 * 4);
        iVar6 = *unaff_r4;
        uVar5 = unaff_r7[5];
        *unaff_r4 = (int)puVar12;
        if (iVar6 == 0) {
          unaff_r4[1] = uVar5;
        }
        else {
          iVar9 = unaff_r4[1];
          unaff_r7[5] = uVar5;
          FUN_0c688864(iVar6,iVar9 << 2);
          uVar5 = unaff_r7[5];
          puVar12 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar5;
        }
        *puVar12 = 0;
        if (uVar5 == 1) {
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            uVar16 = 0;
            uVar10 = piVar14[1];
LAB_0c8b11ac:
            *(undefined4 *)(*unaff_r4 + (uVar10 & uVar16) * 4) = 0x2013d280;
            uVar5 = uVar10 & uVar16;
            piVar18 = (int *)*piVar14;
            while (piVar11 = piVar18, piVar11 != (int *)0x0) {
              while (uVar10 = uVar16 & piVar11[1], uVar10 != uVar5) {
                if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar10 * 4) = piVar14;
                  break;
                }
                *piVar14 = *piVar11;
                *piVar11 = **(int **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar11;
                piVar11 = (int *)*piVar14;
                if (piVar11 == (int *)0x0) goto LAB_0c8af8ca;
              }
              uVar5 = uVar10;
              piVar14 = piVar11;
              piVar18 = (int *)*piVar11;
            }
          }
        }
        else {
          iVar6 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar6) = 0;
            iVar6 = iVar6 + 4;
          } while ((int)piVar14 * 4 - iVar6 != 0);
          piVar14 = (int *)unaff_r4[2];
          if (piVar14 != (int *)0x0) {
            uVar16 = uVar5 - 1;
            uVar10 = piVar14[1];
            if ((uVar16 & uVar5) == 0) goto LAB_0c8b11ac;
            if (uVar5 <= uVar10) {
              uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
            }
            *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d280;
            for (piVar18 = (int *)*piVar14; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
              uVar16 = piVar18[1];
              if (uVar5 <= uVar16) {
                uVar16 = uVar16 - uVar5 * (uVar16 / uVar5);
              }
              if (uVar16 != uVar10) {
                if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar16 * 4) = piVar14;
                }
                else {
                  *piVar14 = *piVar18;
                  *piVar18 = **(undefined4 **)(*unaff_r4 + uVar16 * 4);
                  **(int **)(*unaff_r4 + uVar16 * 4) = (int)piVar18;
                  piVar18 = piVar14;
                  uVar16 = uVar10;
                }
              }
              piVar14 = piVar18;
              uVar10 = uVar16;
            }
          }
        }
LAB_0c8af8ca:
        param_3 = (int *)unaff_r4[1];
      }
      iVar9 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar6 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < param_3) goto LAB_0c8afa78;
      iVar6 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
      puVar12 = *(undefined4 **)(iVar9 + iVar6);
      goto joined_r0x0c8af8ea;
    }
    cVar19 = (int *)0x3fffffff < unaff_r6;
    if (!(bool)cVar19) {
      puVar12 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
      iVar6 = *unaff_r4;
      *unaff_r4 = (int)puVar12;
      if (iVar6 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
      unaff_r4[1] = (int)unaff_r6;
      *puVar12 = 0;
      if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
      piVar14 = (int *)unaff_r4[2];
      if (piVar14 != (int *)0x0) {
        uVar5 = 0;
        piVar18 = (int *)piVar14[1];
        goto LAB_0c8afefa;
      }
      goto LAB_0c8af8ca;
    }
LAB_0c8b1392:
    uVar10 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar14 = piRam0000001b;
    uVar5 = uRam00000017;
    iVar6 = iRam00000013;
    if (cVar19 == '\0') {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar10 = piVar14[1];
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar10 = uVar10 & uVar5 - 1;
        }
        else if (uVar5 <= uVar10) {
          uVar10 = uVar10 - uVar5 * (uVar10 / uVar5);
        }
        *(int ***)(iVar6 + uVar10 * 4) = &piStack_1c;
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
      if (piVar14 == (int *)0x0) goto LAB_0c8b1448;
      piVar18 = (int *)*piVar14;
      if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
      goto LAB_0c8b1418;
    }
LAB_0c8b129c:
    uVar16 = param_3[1];
LAB_0c8b129e:
    *(undefined4 *)(*unaff_r4 + (uVar16 & uVar10) * 4) = 0x2013d280;
    uVar5 = uVar16 & uVar10;
    piVar14 = (int *)*param_3;
    while (piVar18 = piVar14, piVar18 != (int *)0x0) {
      uVar16 = piVar18[1] & uVar10;
      if (uVar16 != uVar5) {
        if (*(int *)(*unaff_r4 + uVar16 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar16 * 4) = param_3;
        }
        else {
          *param_3 = *piVar18;
          *piVar18 = **(int **)(*unaff_r4 + uVar16 * 4);
          **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar18;
          piVar18 = param_3;
          uVar16 = uVar5;
        }
      }
      uVar5 = uVar16;
      param_3 = piVar18;
      piVar14 = (int *)*piVar18;
    }
  } while( true );
LAB_0c8af2b4:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8af750:
  *piVar11 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar8 * 4) = param_3;
  piVar18 = (int *)*piVar11;
  param_3 = piVar11;
  goto joined_r0x0c8af740;
code_r0x0c8b0dfe:
  *piVar18 = *piVar11;
  *piVar11 = **(int **)(*unaff_r4 + uVar16 * 4);
  **(undefined4 **)(*unaff_r4 + uVar16 * 4) = piVar11;
  piVar14 = (int *)*piVar18;
  goto joined_r0x0c8b0dea;
code_r0x0c8af890:
  *piVar14 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = piVar8;
  piVar11 = (int *)*piVar14;
  goto joined_r0x0c8af87a;
LAB_0c8b1418:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar18;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar5 << 2);
      }
      return;
    }
    piVar18 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar18;
  } while( true );
}


