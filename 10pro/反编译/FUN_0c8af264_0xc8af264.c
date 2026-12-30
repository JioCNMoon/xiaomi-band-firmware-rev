// FUN_0c8af264 @ 0xc8af264  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af264(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4)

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
  int *piVar17;
  uint uVar18;
  int *unaff_r4;
  int *unaff_r5;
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
  
LAB_0c8af2a8:
  do {
    piVar8 = (int *)param_4[1];
    if (unaff_r6 == piVar8) {
      piVar8 = (int *)param_4[2];
      if (unaff_r6 == piVar8) goto LAB_0c8af2b4;
    }
    else {
      if (unaff_r5 <= piVar8) {
        piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
      }
      if (param_2 != piVar8) break;
    }
    param_4 = (int *)*param_4;
  } while (param_4 != (int *)0x0);
LAB_0c8af454:
  piVar7 = (int *)FUN_0c689664(0x24);
  piVar16 = piVar7 + 2;
  if (piVar16 != (int *)0x0) {
    iVar11 = unaff_r11[-6];
    piVar7[2] = unaff_r11[-7];
    iVar10 = unaff_r11[-5];
    piVar7[3] = iVar11;
    piVar7[4] = iVar10;
    if ((int)((uint)*(byte *)(unaff_r11 + -4) << 0x1f) < 0) {
      piVar8 = (int *)unaff_r11[-3];
      unaff_r7[5] = unaff_r11[-2];
      if (piVar8 < (int *)0xb) {
        *(char *)(piVar7 + 5) = (char)((int)piVar8 << 1);
        iVar11 = (int)piVar7 + 0x15;
      }
      else {
        cVar21 = (int *)0xffffffee < piVar8;
        unaff_r7[1] = piVar16;
        if ((int *)0xffffffef < piVar8) goto LAB_0c8b1392;
        unaff_r7[2] = piVar8;
        unaff_r7[4] = (uint)(piVar8 + 4) & 0xfffffff0;
        iVar11 = FUN_0c689664((uint)(piVar8 + 4) & 0xfffffff0);
        uVar5 = unaff_r7[4];
        piVar16 = (int *)unaff_r7[1];
        piVar8 = (int *)unaff_r7[2];
        piVar16[4] = (int)piVar8;
        piVar16[5] = iVar11;
        piVar16[3] = uVar5 | 1;
      }
      unaff_r7[4] = piVar16;
      func_0x0c4c7d80(iVar11,unaff_r7[5],(int)piVar8 + 1);
      piVar16 = (int *)unaff_r7[4];
    }
    else {
      iVar11 = unaff_r11[-3];
      iVar10 = unaff_r11[-2];
      piVar7[5] = unaff_r11[-4];
      piVar7[6] = iVar11;
      piVar7[7] = iVar10;
    }
    piVar8 = (int *)(uint)*(byte *)(unaff_r11 + -1);
    *(byte *)(piVar16 + 6) = *(byte *)(unaff_r11 + -1);
  }
  fVar22 = (float)unaff_r4[4];
  fVar24 = (float)(unaff_r4[3] + 1);
  fVar23 = (float)unaff_r5 * fVar22;
  piVar7[1] = (int)unaff_r6;
  *piVar7 = 0;
  if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
    if (unaff_r5 == (int *)0x0) {
      piVar16 = (int *)0x1;
      goto LAB_0c8af6a6;
    }
    iVar11 = *unaff_r4;
LAB_0c8af4cc:
    puVar13 = *(undefined4 **)(iVar11 + (int)unaff_r9);
    if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af7b0;
LAB_0c8af4d6:
    piVar8 = (int *)*puVar13;
    *piVar7 = (int)piVar8;
    *puVar13 = piVar7;
  }
  else {
    piVar16 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar16 = (int *)((int)piVar16 + 1);
    }
LAB_0c8af6a6:
    fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r9 < piVar16) {
      unaff_r9 = piVar16;
    }
    if (unaff_r9 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      if ((int *)0x1 < unaff_r5) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8afccc;
      }
      puVar13 = (undefined4 *)FUN_0c689664(8);
      iVar11 = *unaff_r4;
      *unaff_r4 = (int)puVar13;
      if (iVar11 != 0) {
        unaff_r9 = (int *)0x2;
        goto LAB_0c8af6ee;
      }
      *puVar13 = 0;
      unaff_r9 = (int *)0x2;
      unaff_r4[1] = 2;
LAB_0c8af708:
      iVar11 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar11) = 0;
        iVar11 = iVar11 + 4;
      } while ((int)unaff_r9 * 4 != iVar11);
      piVar8 = (int *)unaff_r4[2];
      if (piVar8 != (int *)0x0) {
        uVar5 = (int)unaff_r9 - 1;
        piVar16 = (int *)piVar8[1];
        if ((uVar5 & (uint)unaff_r9) != 0) {
          if (unaff_r9 <= piVar16) {
            piVar16 = (int *)((int)piVar16 - (int)unaff_r9 * ((uint)piVar16 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d294;
          piVar9 = (int *)*piVar8;
joined_r0x0c8af740:
          piVar20 = piVar8;
          if (piVar9 != (int *)0x0) {
            do {
              piVar8 = piVar9;
              piVar14 = (int *)piVar8[1];
              if (unaff_r9 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)unaff_r9 * ((uint)piVar14 / (uint)unaff_r9));
              }
              if (piVar14 != piVar16) {
                if (*(int *)(*unaff_r4 + (int)piVar14 * 4) != 0) goto code_r0x0c8af750;
                *(int **)(*unaff_r4 + (int)piVar14 * 4) = piVar20;
              }
              piVar9 = (int *)*piVar8;
              piVar20 = piVar8;
              piVar16 = piVar14;
              if ((int *)*piVar8 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c8af788;
        }
LAB_0c8affd0:
        *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar5) * 4) = 0x2013d294;
        uVar12 = (uint)piVar16 & uVar5;
        piVar16 = (int *)*piVar8;
        while (piVar9 = piVar16, piVar9 != (int *)0x0) {
          uVar18 = piVar9[1] & uVar5;
          if (uVar18 != uVar12) {
            if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
            }
            else {
              *piVar8 = *piVar9;
              *piVar9 = **(int **)(*unaff_r4 + uVar18 * 4);
              **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar9;
              piVar9 = piVar8;
              uVar18 = uVar12;
            }
          }
          uVar12 = uVar18;
          piVar8 = piVar9;
          piVar16 = (int *)*piVar9;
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
        puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar11 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar11 != 0) {
LAB_0c8af6ee:
          FUN_0c688864(iVar11,unaff_r4[1] << 2);
          puVar13 = (undefined4 *)*unaff_r4;
        }
        unaff_r4[1] = (int)unaff_r9;
        *puVar13 = 0;
        if (unaff_r9 != (int *)0x1) goto LAB_0c8af708;
        piVar8 = (int *)unaff_r4[2];
        if (piVar8 != (int *)0x0) {
          uVar5 = 0;
          piVar16 = (int *)piVar8[1];
          goto LAB_0c8affd0;
        }
        goto LAB_0c8af788;
      }
LAB_0c8afccc:
      if (unaff_r9 < unaff_r5) {
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        piVar16 = unaff_r9;
        if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          piVar9 = (int *)FUN_0c14b6ec();
          if (unaff_r9 < piVar9) {
LAB_0c8afde6:
            piVar16 = piVar9;
            if (unaff_r5 <= piVar9) goto LAB_0c8af788;
          }
          else {
LAB_0c8b015c:
            if (unaff_r9 == (int *)0x0) {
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
              unaff_r5 = (int *)0x0;
              unaff_r9 = (int *)((int)unaff_r6 << 2);
              goto LAB_0c8af4cc;
            }
          }
LAB_0c8afd12:
          cVar21 = (int *)0x3fffffff < piVar16;
          if ((bool)cVar21) goto LAB_0c8b1392;
        }
        else {
          if ((int *)0x1 < piVar9) {
            piVar8 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
            piVar9 = (int *)(1 << ((uint)piVar8 & 0xff));
            if (unaff_r9 < piVar9) goto LAB_0c8afde6;
            goto LAB_0c8afd12;
          }
          if (piVar9 <= unaff_r9) goto LAB_0c8b015c;
          piVar16 = (int *)0x1;
        }
        unaff_r7[5] = piVar16;
        puVar13 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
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
          piVar8 = (int *)unaff_r4[2];
          if (piVar8 != (int *)0x0) {
            uVar18 = piVar8[1];
            goto LAB_0c8b1138;
          }
        }
        else {
          iVar11 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar11) = 0;
            iVar11 = iVar11 + 4;
          } while ((int)piVar16 * 4 - iVar11 != 0);
          piVar8 = (int *)unaff_r4[2];
          if (piVar8 != (int *)0x0) {
            uVar12 = uVar5 - 1;
            uVar18 = piVar8[1];
            if ((uVar12 & uVar5) != 0) {
              if (uVar5 <= uVar18) {
                uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar18 * 4) = 0x2013d294;
              piVar9 = (int *)*piVar8;
              piVar16 = piVar8;
joined_r0x0c8afd86:
              piVar8 = piVar16;
              if (piVar9 != (int *)0x0) {
                do {
                  piVar8 = piVar9;
                  uVar12 = piVar8[1];
                  if (uVar5 <= uVar12) {
                    uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
                  }
                  if (uVar12 != uVar18) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8afd9e;
                    *(int **)(*unaff_r4 + uVar12 * 4) = piVar16;
                  }
                  piVar9 = (int *)*piVar8;
                  piVar16 = piVar8;
                  uVar18 = uVar12;
                  if ((int *)*piVar8 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8af788;
            }
LAB_0c8b1138:
            *(undefined4 *)(*unaff_r4 + (uVar18 & uVar12) * 4) = 0x2013d294;
            uVar5 = uVar18 & uVar12;
            piVar16 = (int *)*piVar8;
            while (piVar9 = piVar16, piVar9 != (int *)0x0) {
              uVar18 = piVar9[1] & uVar12;
              if (uVar18 != uVar5) {
                if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
                }
                else {
                  *piVar8 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r4 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar9;
                  piVar9 = piVar8;
                  uVar18 = uVar5;
                }
              }
              uVar5 = uVar18;
              piVar8 = piVar9;
              piVar16 = (int *)*piVar9;
            }
          }
        }
        goto LAB_0c8af788;
      }
    }
    iVar11 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
      unaff_r9 = (int *)((int)unaff_r6 << 2);
      goto LAB_0c8af4cc;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c8afa7e;
    unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
    puVar13 = *(undefined4 **)(iVar11 + (int)unaff_r9);
    if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af4d6;
LAB_0c8af7b0:
    iVar10 = unaff_r4[2];
    unaff_r4[2] = (int)piVar7;
    *piVar7 = iVar10;
    *(undefined4 *)(iVar11 + (int)unaff_r9) = 0x2013d294;
    if (*piVar7 != 0) {
      piVar16 = *(int **)(*piVar7 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar16 = (int *)((uint)piVar16 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar16) {
        piVar16 = (int *)((int)piVar16 - (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
      }
      piVar8 = (int *)*unaff_r4;
      piVar8[(int)piVar16] = (int)piVar7;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  if (unaff_r10 != unaff_r7 + 0x4a) {
LAB_0c8af22a:
    unaff_r10 = unaff_r11 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = (int *)*unaff_r11;
    unaff_r11 = unaff_r10;
    if (unaff_r5 == (int *)0x0) {
      unaff_r9 = (int *)0x0;
    }
    else {
      uVar5 = (int)unaff_r5 - 1;
      piVar8 = (int *)((uint)unaff_r5 & uVar5);
      if (piVar8 == (int *)0x0) {
        param_2 = (int *)((uint)unaff_r6 & uVar5);
      }
      else {
        param_2 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          param_2 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)param_2 << 2);
      puVar13 = *(undefined4 **)(*unaff_r4 + (int)param_2 * 4);
      if ((puVar13 != (undefined4 *)0x0) && (param_4 = (int *)*puVar13, param_4 != (int *)0x0)) {
        if (piVar8 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)param_4[1]) {
              piVar8 = (int *)param_4[2];
              if (unaff_r6 == piVar8) goto LAB_0c8af2b4;
              param_4 = (int *)*param_4;
            }
            else {
              piVar8 = (int *)((uint)param_4[1] & uVar5);
              if (param_2 != piVar8) goto LAB_0c8af454;
              param_4 = (int *)*param_4;
            }
            if (param_4 == (int *)0x0) goto LAB_0c8af454;
          } while( true );
        }
        goto LAB_0c8af2a8;
      }
    }
    goto LAB_0c8af454;
  }
LAB_0c8af2c0:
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
      *unaff_r7 = unaff_r6;
      unaff_s16 = 0.0;
      unaff_r9 = unaff_r7 + 0x11;
      goto LAB_0c8af340;
    }
  }
  piVar7 = unaff_r7 + 0xf;
LAB_0c8af4fc:
  unaff_r7[4] = unaff_r6;
  piVar16 = piVar7 + 2;
LAB_0c8af506:
  do {
    unaff_r9 = piVar16;
    piVar8 = (int *)unaff_r4[1];
    unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
    unaff_r10 = unaff_r9;
    if (piVar8 == (int *)0x0) {
      iVar11 = 0;
    }
    else {
      uVar5 = (int)piVar8 - 1;
      if (((uint)piVar8 & uVar5) == 0) {
        piVar16 = (int *)((uint)unaff_r5 & uVar5);
      }
      else {
        piVar16 = unaff_r5;
        if (piVar8 <= unaff_r5) {
          piVar16 = (int *)((int)unaff_r5 - (int)piVar8 * ((uint)unaff_r5 / (uint)piVar8));
        }
      }
      iVar11 = (int)piVar16 << 2;
      piVar9 = *(int **)(*unaff_r4 + (int)piVar16 * 4);
      if ((piVar9 != (int *)0x0) && (piVar9 = (int *)*piVar9, piVar9 != (int *)0x0)) {
        if (((uint)piVar8 & uVar5) == 0) {
          do {
            while (unaff_r5 != (int *)piVar9[1]) {
              if ((piVar16 != (int *)(uVar5 & (uint)piVar9[1])) ||
                 (piVar9 = (int *)*piVar9, piVar9 == (int *)0x0)) goto LAB_0c8af606;
            }
            if ((int *)(uint)*(ushort *)(piVar9 + 2) == unaff_r5) goto LAB_0c8af560;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
        else {
          do {
            piVar20 = (int *)piVar9[1];
            if (unaff_r5 == piVar20) {
              if ((int *)(uint)*(ushort *)(piVar9 + 2) == unaff_r5) goto LAB_0c8af560;
            }
            else {
              if (piVar8 <= piVar20) {
                piVar20 = (int *)((int)piVar20 - (int)piVar8 * ((uint)piVar20 / (uint)piVar8));
              }
              if (piVar16 != piVar20) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
        }
      }
    }
LAB_0c8af606:
    unaff_r7[5] = piVar8;
    piVar7 = (int *)FUN_0c689664(0x10);
    piVar8 = (int *)unaff_r7[5];
    if (piVar7 + 2 != (int *)0x0) {
      iVar10 = unaff_r9[-1];
      piVar7[2] = unaff_r9[-2];
      piVar7[3] = iVar10;
    }
    fVar22 = (float)unaff_r4[4];
    fVar24 = (float)(unaff_r4[3] + 1);
    fVar23 = (float)piVar8 * fVar22;
    piVar7[1] = (int)unaff_r5;
    *piVar7 = 0;
    if (fVar24 == fVar23 || fVar24 < fVar23 != (NAN(fVar24) || NAN(fVar23))) {
      if (piVar8 == (int *)0x0) {
        piVar16 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar10 = *unaff_r4;
LAB_0c8af658:
      puVar13 = *(undefined4 **)(iVar10 + iVar11);
      if (puVar13 == (undefined4 *)0x0) goto LAB_0c8af8ee;
LAB_0c8af660:
      piVar8 = (int *)*puVar13;
      *piVar7 = (int)piVar8;
      *puVar13 = piVar7;
    }
    else {
      piVar16 = (int *)((int)piVar8 * 2);
      if (piVar8 < (int *)0x3) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
      else if (((int)piVar8 - 1U & (uint)piVar8) != 0) {
        piVar16 = (int *)((int)piVar16 + 1);
      }
LAB_0c8af7ea:
      fVar22 = (float)FPRoundInt(fVar24 / fVar22,0x20,1,0);
      unaff_r6 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (unaff_r6 < piVar16) {
        unaff_r6 = piVar16;
      }
      if (unaff_r6 == (int *)0x1) {
        piVar8 = (int *)unaff_r4[1];
        if ((int *)0x1 < piVar8) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8afbb8;
        }
        puVar13 = (undefined4 *)FUN_0c689664(8);
        iVar11 = *unaff_r4;
        *unaff_r4 = (int)puVar13;
        if (iVar11 != 0) {
          unaff_r6 = (int *)0x2;
          goto LAB_0c8af82e;
        }
        unaff_r6 = (int *)0x2;
        *puVar13 = 0;
        unaff_r4[1] = 2;
LAB_0c8af844:
        iVar11 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar11) = 0;
          iVar11 = iVar11 + 4;
        } while ((int)unaff_r6 * 4 - iVar11 != 0);
        piVar8 = (int *)unaff_r4[2];
        if (piVar8 != (int *)0x0) {
          uVar5 = (int)unaff_r6 - 1;
          piVar16 = (int *)piVar8[1];
          if ((uVar5 & (uint)unaff_r6) != 0) {
            if (unaff_r6 <= piVar16) {
              piVar16 = (int *)((int)piVar16 - (int)unaff_r6 * ((uint)piVar16 / (uint)unaff_r6));
            }
            *(undefined4 *)(*unaff_r4 + (int)piVar16 * 4) = 0x2013d280;
            piVar9 = (int *)*piVar8;
joined_r0x0c8af87a:
            if (piVar9 != (int *)0x0) {
              do {
                piVar20 = piVar9;
                piVar9 = (int *)piVar20[1];
                if (unaff_r6 <= piVar9) {
                  piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
                }
                if (piVar9 != piVar16) {
                  if (*(int *)(*unaff_r4 + (int)piVar9 * 4) != 0) goto code_r0x0c8af890;
                  *(int **)(*unaff_r4 + (int)piVar9 * 4) = piVar8;
                }
                piVar16 = piVar9;
                piVar9 = (int *)*piVar20;
                piVar8 = piVar20;
                if ((int *)*piVar20 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8af8ca;
          }
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar16 & uVar5) * 4) = 0x2013d280;
          uVar12 = (uint)piVar16 & uVar5;
          piVar16 = (int *)*piVar8;
          while (piVar9 = piVar16, piVar9 != (int *)0x0) {
            uVar18 = piVar9[1] & uVar5;
            if (uVar18 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
              }
              else {
                *piVar8 = *piVar9;
                *piVar9 = **(int **)(*unaff_r4 + uVar18 * 4);
                **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar9;
                piVar9 = piVar8;
                uVar18 = uVar12;
              }
            }
            uVar12 = uVar18;
            piVar8 = piVar9;
            piVar16 = (int *)*piVar9;
          }
        }
LAB_0c8af8ca:
        piVar8 = (int *)unaff_r4[1];
      }
      else {
        if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
          unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
        }
        piVar8 = (int *)unaff_r4[1];
        if (piVar8 < unaff_r6) {
          cVar21 = (int *)0x3fffffff < unaff_r6;
          if ((bool)cVar21) goto LAB_0c8b1392;
          puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
          iVar11 = *unaff_r4;
          *unaff_r4 = (int)puVar13;
          if (iVar11 != 0) {
LAB_0c8af82e:
            FUN_0c688864(iVar11,unaff_r4[1] << 2);
            puVar13 = (undefined4 *)*unaff_r4;
          }
          unaff_r4[1] = (int)unaff_r6;
          *puVar13 = 0;
          if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
          piVar8 = (int *)unaff_r4[2];
          if (piVar8 != (int *)0x0) {
            uVar5 = 0;
            piVar16 = (int *)piVar8[1];
            goto LAB_0c8afefa;
          }
          goto LAB_0c8af8ca;
        }
LAB_0c8afbb8:
        if (unaff_r6 < piVar8) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          piVar16 = unaff_r6;
          if ((piVar8 < (int *)0x3) || (((int)piVar8 - 1U & (uint)piVar8) != 0)) {
            unaff_r7[5] = piVar8;
            piVar9 = (int *)FUN_0c14b6ec();
            if (unaff_r6 < piVar9) {
              piVar8 = (int *)unaff_r7[5];
LAB_0c8afbf6:
              piVar16 = piVar9;
              if (piVar8 <= piVar9) goto LAB_0c8af8ca;
            }
            else {
LAB_0c8b010e:
              if (unaff_r6 == (int *)0x0) {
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
                piVar8 = (int *)0x0;
                iVar11 = (int)unaff_r5 << 2;
                goto LAB_0c8af658;
              }
            }
LAB_0c8afbfc:
            cVar21 = (int *)0x3fffffff < piVar16;
            if ((bool)cVar21) goto LAB_0c8b1392;
          }
          else {
            if ((int *)0x1 < piVar9) {
              piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
              if (unaff_r6 < piVar9) goto LAB_0c8afbf6;
              goto LAB_0c8afbfc;
            }
            if (piVar9 <= unaff_r6) goto LAB_0c8b010e;
            piVar16 = (int *)0x1;
          }
          unaff_r7[5] = piVar16;
          puVar13 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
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
            piVar8 = (int *)unaff_r4[2];
            if (piVar8 != (int *)0x0) {
              uVar18 = 0;
              uVar12 = piVar8[1];
LAB_0c8b11ac:
              uVar12 = uVar12 & uVar18;
              *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
              piVar16 = (int *)*piVar8;
joined_r0x0c8b11bc:
              if (piVar16 != (int *)0x0) {
                do {
                  uVar5 = uVar18 & piVar16[1];
                  if (uVar5 != uVar12) {
                    if (*(int *)(*unaff_r4 + uVar5 * 4) != 0) goto code_r0x0c8b11ca;
                    *(int **)(*unaff_r4 + uVar5 * 4) = piVar8;
                  }
                  piVar9 = (int *)*piVar16;
                  piVar8 = piVar16;
                  uVar12 = uVar5;
                  piVar16 = piVar9;
                  if (piVar9 == (int *)0x0) break;
                } while( true );
              }
            }
          }
          else {
            iVar11 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar11) = 0;
              iVar11 = iVar11 + 4;
            } while ((int)piVar16 * 4 - iVar11 != 0);
            piVar8 = (int *)unaff_r4[2];
            if (piVar8 != (int *)0x0) {
              uVar18 = uVar5 - 1;
              uVar12 = piVar8[1];
              if ((uVar18 & uVar5) == 0) goto LAB_0c8b11ac;
              if (uVar5 <= uVar12) {
                uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
              }
              *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
              for (piVar16 = (int *)*piVar8; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                uVar18 = piVar16[1];
                if (uVar5 <= uVar18) {
                  uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
                }
                if (uVar18 != uVar12) {
                  if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar16;
                    *piVar16 = **(undefined4 **)(*unaff_r4 + uVar18 * 4);
                    **(int **)(*unaff_r4 + uVar18 * 4) = (int)piVar16;
                    piVar16 = piVar8;
                    uVar18 = uVar12;
                  }
                }
                piVar8 = piVar16;
                uVar12 = uVar18;
              }
            }
          }
          goto LAB_0c8af8ca;
        }
      }
      iVar10 = *unaff_r4;
      if (((int)piVar8 - 1U & (uint)piVar8) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)piVar8 - 1U);
LAB_0c8afa78:
        iVar11 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < piVar8) goto LAB_0c8afa78;
      iVar11 = ((int)unaff_r5 - (int)piVar8 * ((uint)unaff_r5 / (uint)piVar8)) * 4;
      puVar13 = *(undefined4 **)(iVar10 + iVar11);
      if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af660;
LAB_0c8af8ee:
      iVar15 = unaff_r4[2];
      unaff_r4[2] = (int)piVar7;
      *piVar7 = iVar15;
      *(undefined4 *)(iVar10 + iVar11) = 0x2013d280;
      if (*piVar7 != 0) {
        piVar16 = *(int **)(*piVar7 + 4);
        if (((uint)piVar8 & (int)piVar8 - 1U) == 0) {
          piVar16 = (int *)((uint)piVar16 & (int)piVar8 - 1U);
        }
        else if (piVar8 <= piVar16) {
          piVar16 = (int *)((int)piVar16 - (int)piVar8 * ((uint)piVar16 / (uint)piVar8));
        }
        piVar8 = (int *)*unaff_r4;
        piVar8[(int)piVar16] = (int)piVar7;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    piVar16 = unaff_r9 + 2;
  } while (unaff_r9 != unaff_r7 + 0x19);
  goto LAB_0c8af56c;
code_r0x0c8af750:
  *piVar20 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar14 * 4) = piVar8;
  piVar9 = (int *)*piVar20;
  piVar8 = piVar20;
  goto joined_r0x0c8af740;
code_r0x0c8afd9e:
  *piVar16 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar8;
  piVar9 = (int *)*piVar16;
  goto joined_r0x0c8afd86;
LAB_0c8af2b4:
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
LAB_0c8af560:
  piVar16 = unaff_r9 + 2;
  if (unaff_r9 == unaff_r7 + 0x19) {
LAB_0c8af56c:
    piVar16 = unaff_r9 + 2;
    unaff_r6 = (int *)unaff_r7[4];
    if (-1 < iRam2013d26c << 0x1f) goto LAB_0c8af578;
FUN_0c8af400:
    unaff_r9 = piRam2013d274;
    piVar16 = piRam2013d270;
    unaff_r4 = (int *)0x2013d26c;
    if (piRam2013d270 < (int *)0xb) {
      *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
      iVar11 = (int)unaff_r7 + 0xb9;
    }
    else {
      cVar21 = (int *)0xffffffee < piRam2013d270;
      unaff_r5 = piRam2013d270;
      if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
      piVar8 = piRam2013d270 + 4;
      iVar11 = FUN_0c689664((uint)piVar8 & 0xfffffff0);
      unaff_r7[0x2e] = (uint)piVar8 & 0xfffffff0 | 1;
      unaff_r7[0x2f] = piVar16;
      unaff_r7[0x30] = iVar11;
    }
    func_0x0c4c7d80(iVar11,unaff_r9,(int)piVar16 + 1);
LAB_0c8af580:
    unaff_r4 = (int *)0x2013d26c;
    uVar6 = FUN_0c8cb898();
    FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar6);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
    }
    piVar7 = piRam2013d274;
    piVar16 = piRam2013d270;
    piVar8 = (int *)(iRam2013d26c << 0x1f);
    if ((int)piVar8 < 0) {
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar11 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar21 = (int *)0xffffffee < piRam2013d270;
        unaff_r5 = piRam2013d270;
        if ((int *)0xffffffef < piRam2013d270) {
LAB_0c8b1392:
          uVar12 = heapcheck();
          iStack_18 = iRam0000001f;
          piVar16 = piRam0000001b;
          uVar5 = uRam00000017;
          iVar11 = iRam00000013;
          if (cVar21 != '\0') {
LAB_0c8b129c:
            uVar5 = piVar8[1];
            do {
              *(undefined4 *)(*unaff_r4 + (uVar5 & uVar12) * 4) = 0x2013d280;
              uVar5 = uVar5 & uVar12;
              piVar16 = (int *)*piVar8;
              while (piVar9 = piVar16, piVar9 != (int *)0x0) {
                uVar18 = piVar9[1] & uVar12;
                if (uVar18 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r4 + uVar18 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar9;
                    piVar9 = piVar8;
                    uVar18 = uVar5;
                  }
                }
                uVar5 = uVar18;
                piVar8 = piVar9;
                piVar16 = (int *)*piVar9;
              }
LAB_0c8b055c:
              unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
              uVar12 = (int)unaff_r5 - 1;
              piVar8 = (int *)piVar7[1];
              iVar11 = *unaff_r4;
              uVar5 = (uint)unaff_r5 & uVar12;
LAB_0c8b056c:
              if (uVar5 == 0) goto LAB_0c8b0682;
              if (unaff_r5 <= piVar8) {
                piVar8 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
              }
              puVar13 = *(undefined4 **)(iVar11 + (int)piVar8 * 4);
joined_r0x0c8b0584:
              if (puVar13 == (undefined4 *)0x0) {
                *piVar7 = unaff_r4[2];
                unaff_r4[2] = (int)piVar7;
                *(undefined4 *)(*unaff_r4 + (int)piVar8 * 4) = 0x2013d280;
                if (*piVar7 != 0) {
                  piVar16 = *(int **)(*piVar7 + 4);
                  if (uVar5 == 0) {
                    piVar16 = (int *)((uint)piVar16 & uVar12);
                  }
                  else if (unaff_r5 <= piVar16) {
                    piVar16 = (int *)((int)piVar16 -
                                     (int)unaff_r5 * ((uint)piVar16 / (uint)unaff_r5));
                  }
                  piVar8 = (int *)*unaff_r4;
                  piVar8[(int)piVar16] = (int)piVar7;
                }
              }
              else {
                piVar8 = (int *)*puVar13;
                *piVar7 = (int)piVar8;
                *puVar13 = piVar7;
              }
              unaff_r4[3] = unaff_r4[3] + 1;
              piVar9 = piVar8;
              piVar7 = unaff_r6;
              piVar16 = unaff_r9;
              unaff_r9 = unaff_r10;
joined_r0x0c8b059a:
              if (piVar7 == (int *)0x0) {
                unaff_r6 = (int *)*unaff_r7;
                piVar8 = piVar9;
                goto joined_r0x0c8b05a8;
              }
              unaff_r9 = unaff_r9 + 2;
              if (unaff_r7 + 0x1b == unaff_r9) goto code_r0x0c8af3d8;
LAB_0c8af340:
              uVar2 = *(ushort *)(unaff_r9 + -2);
              iVar11 = unaff_r9[-1];
              puVar19 = (ushort *)(piVar7 + 2);
              *(ushort *)(piVar7 + 2) = uVar2;
              piVar7[3] = iVar11;
              piVar8 = (int *)(uint)uVar2;
              unaff_r6 = (int *)*piVar7;
              piVar7[1] = (int)piVar8;
              unaff_r5 = (int *)unaff_r4[1];
              unaff_r10 = unaff_r9;
              if (unaff_r5 == (int *)0x0) {
                fVar22 = (float)unaff_r4[4];
                fVar23 = (float)(unaff_r4[3] + 1);
                if (-1 < (int)((uint)(fVar22 * unaff_s16 < fVar23) << 0x1f)) {
                  piVar9 = (int *)0x1;
                  goto LAB_0c8b0466;
                }
                piVar16 = (int *)0x0;
                goto LAB_0c8b093c;
              }
              uVar12 = (int)unaff_r5 - 1;
              uVar5 = (uint)unaff_r5 & uVar12;
              unaff_r7[5] = uVar12;
              if (uVar5 != 0) {
                piVar20 = piVar8;
                if (unaff_r5 <= piVar8) {
                  piVar20 = (int *)((int)piVar8 - (int)unaff_r5 * ((uint)piVar8 / (uint)unaff_r5));
                }
                iVar11 = *unaff_r4;
                puVar13 = *(undefined4 **)(iVar11 + (int)piVar20 * 4);
                if (puVar13 != (undefined4 *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
                fVar22 = (float)unaff_r4[4];
                fVar23 = (float)(unaff_r4[3] + 1);
                if ((int)((uint)((float)unaff_r5 * fVar22 < fVar23) << 0x1f) < 0) goto LAB_0c8b05e6;
                goto LAB_0c8b056c;
              }
              iVar11 = *unaff_r4;
              piVar20 = (int *)((uint)piVar8 & uVar12);
              puVar13 = *(undefined4 **)(iVar11 + (int)piVar20 * 4);
              if (puVar13 == (undefined4 *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
              piVar14 = (int *)*puVar13;
              if (piVar14 == (int *)0x0) goto LAB_0c8b09a2;
              unaff_r7[3] = uVar12;
              unaff_r7[4] = piVar7;
              piVar7 = unaff_r6;
              piVar16 = unaff_r9;
              if (uVar5 != 0) {
LAB_0c8af3b6:
                piVar9 = (int *)piVar14[1];
                if (piVar8 != piVar9) {
                  if (unaff_r5 <= piVar9) {
                    piVar9 = (int *)((int)piVar9 - (int)unaff_r5 * ((uint)piVar9 / (uint)unaff_r5));
                  }
                  if (piVar20 == piVar9) goto LAB_0c8af3ae;
                  goto LAB_0c8b05b6;
                }
                piVar9 = (int *)(uint)*(ushort *)(piVar14 + 2);
                if ((int *)(uint)*puVar19 != (int *)(uint)*(ushort *)(piVar14 + 2))
                goto LAB_0c8af3ae;
                goto joined_r0x0c8b059a;
              }
              unaff_r7[1] = iVar11;
              unaff_r7[2] = 0;
              do {
                if (piVar8 != (int *)piVar14[1]) {
                  if (piVar20 == (int *)(unaff_r7[5] & (uint)piVar14[1])) {
                    piVar14 = (int *)*piVar14;
                    goto joined_r0x0c8b0ae4;
                  }
                  break;
                }
                piVar9 = piVar8;
                if (*(ushort *)(piVar14 + 2) == *puVar19) goto joined_r0x0c8b059a;
                piVar14 = (int *)*piVar14;
joined_r0x0c8b0ae4:
              } while (piVar14 != (int *)0x0);
              uVar12 = unaff_r7[3];
              piVar7 = (int *)unaff_r7[4];
              iVar11 = unaff_r7[1];
              uVar5 = unaff_r7[2];
LAB_0c8b05c0:
              fVar22 = (float)unaff_r4[4];
              fVar23 = (float)(unaff_r4[3] + 1);
              fVar24 = (float)unaff_r5 * fVar22;
              if (fVar23 == fVar24 || fVar23 < fVar24 != (NAN(fVar23) || NAN(fVar24)))
              goto LAB_0c8b056c;
LAB_0c8b05e6:
              piVar16 = (int *)((int)unaff_r5 * 2);
              if (unaff_r5 < (int *)0x3) {
LAB_0c8b093c:
                piVar9 = (int *)((int)piVar16 + 1);
LAB_0c8b0466:
                fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
                piVar16 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
                if (piVar16 < piVar9) {
                  piVar16 = piVar9;
                }
                if (piVar16 != (int *)0x1) goto LAB_0c8b0484;
                if ((int *)0x1 < unaff_r5) {
                  piVar16 = (int *)0x2;
                  goto LAB_0c8b08ec;
                }
                puVar13 = (undefined4 *)FUN_0c689664(8);
                iVar11 = *unaff_r4;
                *unaff_r4 = (int)puVar13;
                if (iVar11 != 0) {
                  piVar16 = (int *)0x2;
                  goto LAB_0c8b04ae;
                }
                *puVar13 = 0;
                piVar16 = (int *)0x2;
                unaff_r4[1] = 2;
LAB_0c8b04c8:
                iVar11 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar11) = 0;
                  iVar11 = iVar11 + 4;
                } while (iVar11 != (int)piVar16 * 4);
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) {
                  uVar5 = (int)piVar16 - 1;
                  piVar9 = (int *)piVar8[1];
                  if ((uVar5 & (uint)piVar16) != 0) {
                    if (piVar16 <= piVar9) {
                      piVar9 = (int *)((int)piVar9 - (int)piVar16 * ((uint)piVar9 / (uint)piVar16));
                    }
                    *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d280;
                    piVar20 = (int *)*piVar8;
joined_r0x0c8b0506:
                    if (piVar20 != (int *)0x0) {
                      do {
                        piVar14 = piVar20;
                        piVar17 = (int *)piVar14[1];
                        if (piVar16 <= piVar17) {
                          piVar17 = (int *)((int)piVar17 -
                                           (int)piVar16 * ((uint)piVar17 / (uint)piVar16));
                        }
                        if (piVar17 != piVar9) {
                          if (*(int *)(*unaff_r4 + (int)piVar17 * 4) != 0) goto code_r0x0c8b0524;
                          *(int **)(*unaff_r4 + (int)piVar17 * 4) = piVar8;
                        }
                        piVar20 = (int *)*piVar14;
                        piVar8 = piVar14;
                        piVar9 = piVar17;
                        if ((int *)*piVar14 == (int *)0x0) break;
                      } while( true );
                    }
                    goto LAB_0c8b055c;
                  }
LAB_0c8b0dd8:
                  uVar12 = (uint)piVar9 & uVar5;
                  *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
                  piVar16 = (int *)*piVar8;
joined_r0x0c8b0dea:
                  if (piVar16 != (int *)0x0) {
                    do {
                      piVar9 = piVar16;
                      uVar18 = piVar9[1] & uVar5;
                      if (uVar18 != uVar12) {
                        if (*(int *)(*unaff_r4 + uVar18 * 4) != 0) goto code_r0x0c8b0dfe;
                        *(int **)(*unaff_r4 + uVar18 * 4) = piVar8;
                      }
                      piVar16 = (int *)*piVar9;
                      piVar8 = piVar9;
                      uVar12 = uVar18;
                      if ((int *)*piVar9 == (int *)0x0) break;
                    } while( true );
                  }
                }
                goto LAB_0c8b055c;
              }
              fVar22 = (float)FPRoundInt(fVar23 / fVar22,0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
                piVar16 = (int *)((int)piVar16 + 1);
              }
              if (piVar16 < piVar9) {
                piVar16 = piVar9;
              }
              if (piVar16 == (int *)0x1) {
                piVar16 = (int *)0x2;
              }
              else {
LAB_0c8b0484:
                if (((int)piVar16 - 1U & (uint)piVar16) != 0) {
                  piVar16 = (int *)FUN_0c14b6ec(piVar16);
                  unaff_r5 = (int *)unaff_r4[1];
                }
                if (unaff_r5 < piVar16) {
                  cVar21 = (int *)0x3fffffff < piVar16;
                  if ((bool)cVar21) goto LAB_0c8b1392;
                  puVar13 = (undefined4 *)FUN_0c689664((int)piVar16 << 2);
                  iVar11 = *unaff_r4;
                  *unaff_r4 = (int)puVar13;
                  if (iVar11 != 0) {
LAB_0c8b04ae:
                    FUN_0c688864(iVar11,unaff_r4[1] << 2);
                    puVar13 = (undefined4 *)*unaff_r4;
                  }
                  uVar5 = 0;
                  unaff_r4[1] = (int)piVar16;
                  *puVar13 = 0;
                  if (piVar16 != (int *)0x1) goto LAB_0c8b04c8;
                  piVar8 = (int *)unaff_r4[2];
                  if (piVar8 != (int *)0x0) {
                    piVar9 = (int *)piVar8[1];
                    goto LAB_0c8b0dd8;
                  }
                  goto LAB_0c8b055c;
                }
LAB_0c8b08ec:
                if (unaff_r5 <= piVar16) goto LAB_0c8b055e;
              }
              fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                piVar9 = (int *)FUN_0c14b6ec();
                if (piVar16 < piVar9) {
LAB_0c8b0b16:
                  piVar16 = piVar9;
                  if (unaff_r5 <= piVar9) goto LAB_0c8b055c;
LAB_0c8b0b1c:
                  cVar21 = (int *)0x3fffffff < piVar16;
                  if (!(bool)cVar21) goto LAB_0c8b0b24;
                  goto LAB_0c8b1392;
                }
LAB_0c8b0654:
                if (piVar16 != (int *)0x0) goto LAB_0c8b0b1c;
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
                unaff_r5 = (int *)0x0;
                uVar12 = 0xffffffff;
                piVar8 = (int *)piVar7[1];
LAB_0c8b0682:
                piVar8 = (int *)((uint)piVar8 & uVar12);
                puVar13 = *(undefined4 **)(iVar11 + (int)piVar8 * 4);
                uVar5 = 0;
                goto joined_r0x0c8b0584;
              }
              if ((int *)0x1 < piVar9) {
                piVar8 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
                piVar9 = (int *)(1 << ((uint)piVar8 & 0xff));
                if (piVar16 < piVar9) goto LAB_0c8b0b16;
                goto LAB_0c8b0b1c;
              }
              if (piVar9 <= piVar16) goto LAB_0c8b0654;
              piVar16 = (int *)0x1;
LAB_0c8b0b24:
              unaff_r7[5] = piVar16;
              puVar13 = (undefined4 *)FUN_0c689664((int)piVar16 * 4);
              iVar11 = *unaff_r4;
              uVar18 = unaff_r7[5];
              *unaff_r4 = (int)puVar13;
              if (iVar11 == 0) {
                unaff_r4[1] = uVar18;
              }
              else {
                iVar10 = unaff_r4[1];
                unaff_r7[5] = uVar18;
                FUN_0c688864(iVar11,iVar10 << 2);
                uVar18 = unaff_r7[5];
                puVar13 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar18;
              }
              uVar12 = 0;
              *puVar13 = 0;
              if (uVar18 == 1) {
                piVar8 = (int *)unaff_r4[2];
                if (piVar8 != (int *)0x0) goto LAB_0c8b129c;
                goto LAB_0c8b055c;
              }
              iVar11 = 4;
              do {
                *(undefined4 *)(*unaff_r4 + iVar11) = 0;
                iVar11 = iVar11 + 4;
              } while ((int)piVar16 * 4 - iVar11 != 0);
              piVar8 = (int *)unaff_r4[2];
              if (piVar8 == (int *)0x0) goto LAB_0c8b055c;
              uVar12 = uVar18 - 1;
              uVar5 = piVar8[1];
              if ((uVar12 & uVar18) != 0) {
                if (uVar18 <= uVar5) {
                  uVar5 = uVar5 - uVar18 * (uVar5 / uVar18);
                }
                *(undefined4 *)(*unaff_r4 + uVar5 * 4) = 0x2013d280;
                for (piVar16 = (int *)*piVar8; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
                  uVar12 = piVar16[1];
                  if (uVar18 <= uVar12) {
                    uVar12 = uVar12 - uVar18 * (uVar12 / uVar18);
                  }
                  if (uVar12 != uVar5) {
                    if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                      *(int **)(*unaff_r4 + uVar12 * 4) = piVar8;
                    }
                    else {
                      *piVar8 = *piVar16;
                      *piVar16 = **(int **)(*unaff_r4 + uVar12 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar16;
                      piVar16 = piVar8;
                      uVar12 = uVar5;
                    }
                  }
                  piVar8 = piVar16;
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
            uVar12 = piVar16[1];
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
          piStack_c = unaff_r5;
          if (piVar16 == (int *)0x0) goto LAB_0c8b1448;
          piVar8 = (int *)*piVar16;
          if ((int)((uint)*(byte *)(piVar16 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
          goto LAB_0c8b1418;
        }
        piVar8 = piRam2013d270 + 4;
        iVar11 = FUN_0c689664((uint)piVar8 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar8 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar16;
        unaff_r7[0x30] = iVar11;
      }
      func_0x0c4c7d80(iVar11,piVar7,(int)piVar16 + 1);
    }
    else {
      *unaff_r6 = iRam2013d26c;
      unaff_r6[1] = (int)piVar16;
      unaff_r6[2] = (int)piVar7;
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
  *piVar8 = *piVar20;
  *piVar20 = **(int **)(*unaff_r4 + (int)piVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar9 * 4) = piVar20;
  piVar9 = (int *)*piVar8;
  goto joined_r0x0c8af87a;
code_r0x0c8b11ca:
  *piVar8 = *piVar16;
  *piVar16 = **(int **)(*unaff_r4 + uVar5 * 4);
  **(undefined4 **)(*unaff_r4 + uVar5 * 4) = piVar16;
  piVar16 = (int *)*piVar8;
  goto joined_r0x0c8b11bc;
code_r0x0c8af3d8:
  unaff_r6 = (int *)*unaff_r7;
  do {
    piVar20 = (int *)*piVar7;
    FUN_0c688864(piVar7,0x10);
    piVar7 = piVar20;
    piVar8 = piVar9;
  } while (piVar20 != (int *)0x0);
joined_r0x0c8b05a8:
  piVar7 = piVar16;
  if (piVar16 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
  unaff_r10 = unaff_r9;
  if (iRam2013d26c << 0x1f < 0) goto FUN_0c8af400;
LAB_0c8af578:
  piVar7 = piRam2013d274;
  piVar8 = piRam2013d270;
  *unaff_r6 = iRam2013d26c;
  unaff_r6[1] = (int)piVar8;
  unaff_r6[2] = (int)piVar7;
  unaff_r9 = piVar16;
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
  *piVar8 = *piVar14;
  *piVar14 = **(int **)(*unaff_r4 + (int)piVar17 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar17 * 4) = piVar14;
  piVar20 = (int *)*piVar8;
  goto joined_r0x0c8b0506;
code_r0x0c8b0dfe:
  *piVar8 = *piVar9;
  *piVar9 = **(int **)(*unaff_r4 + uVar18 * 4);
  **(undefined4 **)(*unaff_r4 + uVar18 * 4) = piVar9;
  piVar16 = (int *)*piVar8;
  goto joined_r0x0c8b0dea;
LAB_0c8b1418:
  FUN_0c688864(piVar16,0x24);
  piVar16 = piVar8;
  do {
    if (piVar16 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar11 != 0) {
        FUN_0c688864(iVar11,uVar5 << 2);
      }
      return;
    }
    piVar8 = (int *)*piVar16;
    if (-1 < (int)((uint)*(byte *)(piVar16 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar16[7],piVar16[5] & 0xfffffffe);
    FUN_0c688864(piVar16,0x24);
    piVar16 = piVar8;
  } while( true );
}


