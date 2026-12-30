// FUN_0c8af6d0 @ 0xc8af6d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b12f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8af6d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar18;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *unaff_r10;
  int *unaff_r11;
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
  int *piStack_c;
  
code_r0x0c8af6d0:
  if (unaff_r9 <= unaff_r5) goto LAB_0c8afccc;
  cVar20 = (int *)0x3fffffff < unaff_r9;
  if ((bool)cVar20) goto LAB_0c8b1392;
  puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
  iVar8 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar8 == 0) goto FUN_0c8af6f8;
LAB_0c8af6ee:
  FUN_0c688864(iVar8,unaff_r4[1] << 2);
  puVar7 = (undefined4 *)*unaff_r4;
FUN_0c8af6f8:
  unaff_r4[1] = (int)unaff_r9;
  *puVar7 = 0;
  if (unaff_r9 == (int *)0x1) {
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8af788;
    uVar10 = 0;
    piVar18 = (int *)param_3[1];
    goto LAB_0c8affd0;
  }
LAB_0c8af708:
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while ((int)unaff_r9 * 4 != iVar8);
  param_3 = (int *)unaff_r4[2];
  if (param_3 != (int *)0x0) {
    uVar10 = (int)unaff_r9 - 1;
    piVar18 = (int *)param_3[1];
    if ((uVar10 & (uint)unaff_r9) != 0) {
      if (unaff_r9 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)unaff_r9 * ((uint)piVar18 / (uint)unaff_r9));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar18 * 4) = 0x2013d294;
      piVar9 = (int *)*param_3;
joined_r0x0c8af740:
      piVar13 = param_3;
      if (piVar9 != (int *)0x0) {
        do {
          param_3 = piVar9;
          piVar11 = (int *)param_3[1];
          if (unaff_r9 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)unaff_r9 * ((uint)piVar11 / (uint)unaff_r9));
          }
          if (piVar11 != piVar18) {
            if (*(int *)(*unaff_r4 + (int)piVar11 * 4) != 0) goto code_r0x0c8af750;
            *(int **)(*unaff_r4 + (int)piVar11 * 4) = piVar13;
          }
          piVar9 = (int *)*param_3;
          piVar13 = param_3;
          piVar18 = piVar11;
          if ((int *)*param_3 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8af788;
    }
LAB_0c8affd0:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar18 & uVar10) * 4) = 0x2013d294;
    uVar12 = (uint)piVar18 & uVar10;
    piVar18 = (int *)*param_3;
    while (piVar9 = piVar18, piVar9 != (int *)0x0) {
      uVar17 = piVar9[1] & uVar10;
      if (uVar17 != uVar12) {
        if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
        }
        else {
          *param_3 = *piVar9;
          *piVar9 = **(int **)(*unaff_r4 + uVar17 * 4);
          **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar9;
          piVar9 = param_3;
          uVar17 = uVar12;
        }
      }
      uVar12 = uVar17;
      param_3 = piVar9;
      piVar18 = (int *)*piVar9;
    }
  }
LAB_0c8af788:
  unaff_r5 = (int *)unaff_r4[1];
LAB_0c8af78a:
  iVar8 = *unaff_r4;
  if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
    unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c8afa7e:
    unaff_r9 = (int *)((int)unaff_r6 << 2);
    goto LAB_0c8af4cc;
  }
  if (unaff_r6 < unaff_r5) goto LAB_0c8afa7e;
  unaff_r9 = (int *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
  puVar7 = *(undefined4 **)(iVar8 + (int)unaff_r9);
joined_r0x0c8af7ac:
  if (puVar7 == (undefined4 *)0x0) {
    iVar14 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar14;
    *(undefined4 *)(iVar8 + (int)unaff_r9) = 0x2013d294;
    if (*unaff_r8 != 0) {
      piVar18 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar18 = (int *)((uint)piVar18 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar18) {
        piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar18] = (int)unaff_r8;
    }
  }
  else {
    param_3 = (int *)*puVar7;
    *unaff_r8 = (int)param_3;
    *puVar7 = unaff_r8;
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
      uVar10 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar10);
      if (param_3 == (int *)0x0) {
        piVar18 = (int *)((uint)unaff_r6 & uVar10);
      }
      else {
        piVar18 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar18 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (int *)((int)piVar18 << 2);
      puVar7 = *(undefined4 **)(*unaff_r4 + (int)piVar18 * 4);
      if ((puVar7 != (undefined4 *)0x0) && (piVar9 = (int *)*puVar7, piVar9 != (int *)0x0)) {
        if (param_3 != (int *)0x0) {
          do {
            param_3 = (int *)piVar9[1];
            if (unaff_r6 == param_3) {
              param_3 = (int *)piVar9[2];
              if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar18 != param_3) goto LAB_0c8af454;
            }
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) goto LAB_0c8af454;
          } while( true );
        }
        do {
          if (unaff_r6 == (int *)piVar9[1]) {
            param_3 = (int *)piVar9[2];
            if (unaff_r6 == param_3) goto LAB_0c8af2b4;
            piVar9 = (int *)*piVar9;
          }
          else {
            param_3 = (int *)((uint)piVar9[1] & uVar10);
            if (piVar18 != param_3) break;
            piVar9 = (int *)*piVar9;
          }
          if (piVar9 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c8af454:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar18 = unaff_r8 + 2;
    if (piVar18 != (int *)0x0) {
      iVar8 = unaff_r11[1];
      unaff_r8[2] = *unaff_r11;
      iVar14 = unaff_r11[2];
      unaff_r8[3] = iVar8;
      unaff_r8[4] = iVar14;
      if ((int)((uint)*(byte *)(unaff_r11 + 3) << 0x1f) < 0) {
        param_3 = (int *)unaff_r11[4];
        unaff_r7[5] = unaff_r11[5];
        if (param_3 < (int *)0xb) {
          *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
          iVar8 = (int)unaff_r8 + 0x15;
        }
        else {
          cVar20 = (int *)0xffffffee < param_3;
          unaff_r7[1] = piVar18;
          if ((int *)0xffffffef < param_3) goto LAB_0c8b1392;
          unaff_r7[2] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar8 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar10 = unaff_r7[4];
          piVar18 = (int *)unaff_r7[1];
          param_3 = (int *)unaff_r7[2];
          piVar18[4] = (int)param_3;
          piVar18[5] = iVar8;
          piVar18[3] = uVar10 | 1;
        }
        unaff_r7[4] = piVar18;
        func_0x0c4c7d80(iVar8,unaff_r7[5],(int)param_3 + 1);
        piVar18 = (int *)unaff_r7[4];
      }
      else {
        iVar8 = unaff_r11[4];
        iVar14 = unaff_r11[5];
        unaff_r8[5] = unaff_r11[3];
        unaff_r8[6] = iVar8;
        unaff_r8[7] = iVar14;
      }
      param_3 = (int *)(uint)*(byte *)(unaff_r11 + 6);
      *(byte *)(piVar18 + 6) = *(byte *)(unaff_r11 + 6);
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)unaff_r5 * fVar21;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (unaff_r5 == (int *)0x0) {
        piVar18 = (int *)0x1;
        goto LAB_0c8af6a6;
      }
      iVar8 = *unaff_r4;
      unaff_r11 = unaff_r10;
LAB_0c8af4cc:
      puVar7 = *(undefined4 **)(iVar8 + (int)unaff_r9);
      goto joined_r0x0c8af7ac;
    }
    piVar18 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
LAB_0c8af6a6:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r9 < piVar18) {
      unaff_r9 = piVar18;
    }
    if (unaff_r9 != (int *)0x1) {
      if (((int)unaff_r9 - 1U & (uint)unaff_r9) != 0) {
        unaff_r9 = (int *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (int *)unaff_r4[1];
      unaff_r11 = unaff_r10;
      goto code_r0x0c8af6d0;
    }
    unaff_r5 = (int *)unaff_r4[1];
    if (unaff_r5 < (int *)0x2) {
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar8 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar8 == 0) {
        *puVar7 = 0;
        unaff_r9 = (int *)0x2;
        unaff_r4[1] = 2;
        unaff_r11 = unaff_r10;
        goto LAB_0c8af708;
      }
      unaff_r9 = (int *)0x2;
      unaff_r11 = unaff_r10;
      goto LAB_0c8af6ee;
    }
    unaff_r9 = (int *)0x2;
    unaff_r11 = unaff_r10;
LAB_0c8afccc:
    if (unaff_r5 <= unaff_r9) goto LAB_0c8af78a;
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    piVar18 = unaff_r9;
    if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      piVar9 = (int *)FUN_0c14b6ec();
      if (unaff_r9 < piVar9) {
LAB_0c8afde6:
        piVar18 = piVar9;
        if (unaff_r5 <= piVar9) goto LAB_0c8af788;
      }
      else {
LAB_0c8b015c:
        if (unaff_r9 == (int *)0x0) {
          iVar8 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar8 == 0) {
            unaff_r4[1] = 0;
            iVar8 = 0;
          }
          else {
            FUN_0c688864(iVar8,unaff_r4[1] << 2);
            iVar8 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          unaff_r9 = (int *)((int)unaff_r6 << 2);
          goto LAB_0c8af4cc;
        }
      }
LAB_0c8afd12:
      cVar20 = (int *)0x3fffffff < piVar18;
      if ((bool)cVar20) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar9) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
        piVar9 = (int *)(1 << ((uint)param_3 & 0xff));
        if (unaff_r9 < piVar9) goto LAB_0c8afde6;
        goto LAB_0c8afd12;
      }
      if (piVar9 <= unaff_r9) goto LAB_0c8b015c;
      piVar18 = (int *)0x1;
    }
    unaff_r7[5] = piVar18;
    puVar7 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
    iVar8 = *unaff_r4;
    uVar10 = unaff_r7[5];
    *unaff_r4 = (int)puVar7;
    if (iVar8 == 0) {
      unaff_r4[1] = uVar10;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar10;
      FUN_0c688864(iVar8,iVar14 << 2);
      uVar10 = unaff_r7[5];
      puVar7 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar10;
    }
    uVar12 = 0;
    *puVar7 = 0;
    if (uVar10 == 1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 == (int *)0x0) goto LAB_0c8af788;
      uVar17 = param_3[1];
      goto LAB_0c8b1138;
    }
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while ((int)piVar18 * 4 - iVar8 != 0);
    param_3 = (int *)unaff_r4[2];
    if (param_3 == (int *)0x0) goto LAB_0c8af788;
    uVar12 = uVar10 - 1;
    uVar17 = param_3[1];
    if ((uVar12 & uVar10) != 0) {
      if (uVar10 <= uVar17) {
        uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
      }
      *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d294;
      piVar9 = (int *)*param_3;
      piVar18 = param_3;
joined_r0x0c8afd86:
      param_3 = piVar18;
      if (piVar9 != (int *)0x0) {
        do {
          param_3 = piVar9;
          uVar12 = param_3[1];
          if (uVar10 <= uVar12) {
            uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
          if (uVar12 != uVar17) {
            if (*(int *)(*unaff_r4 + uVar12 * 4) != 0) goto code_r0x0c8afd9e;
            *(int **)(*unaff_r4 + uVar12 * 4) = piVar18;
          }
          piVar9 = (int *)*param_3;
          piVar18 = param_3;
          uVar17 = uVar12;
          if ((int *)*param_3 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8af788;
    }
LAB_0c8b1138:
    *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d294;
    uVar10 = uVar17 & uVar12;
    piVar18 = (int *)*param_3;
    while (piVar9 = piVar18, piVar9 != (int *)0x0) {
      uVar17 = piVar9[1] & uVar12;
      if (uVar17 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
        }
        else {
          *param_3 = *piVar9;
          *piVar9 = **(int **)(*unaff_r4 + uVar17 * 4);
          **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar9;
          piVar9 = param_3;
          uVar17 = uVar10;
        }
      }
      uVar10 = uVar17;
      param_3 = piVar9;
      piVar18 = (int *)*piVar9;
    }
    goto LAB_0c8af788;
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
  iVar8 = iRam2013d27c;
  if (iRam2013d27c == 0) goto LAB_0c8af4f6;
  iVar14 = 0;
  do {
    *(undefined4 *)(iRam2013d278 + iVar14 * 4) = 0;
    unaff_r8 = piRam2013d280;
    iVar14 = iVar14 + 1;
  } while (iVar8 != iVar14);
  piRam2013d280 = (int *)0x0;
  uRam2013d284 = 0;
  if (unaff_r8 == (int *)0x0) {
LAB_0c8af4f6:
    piVar18 = unaff_r7 + 0xf;
    goto LAB_0c8af4fc;
  }
  *unaff_r7 = unaff_r6;
  unaff_s16 = 0.0;
  unaff_r9 = unaff_r7 + 0x11;
LAB_0c8af340:
  uVar2 = *(ushort *)(unaff_r9 + -2);
  iVar8 = unaff_r9[-1];
  puVar19 = (ushort *)(unaff_r8 + 2);
  *(ushort *)(unaff_r8 + 2) = uVar2;
  unaff_r8[3] = iVar8;
  param_3 = (int *)(uint)uVar2;
  unaff_r6 = (int *)*unaff_r8;
  unaff_r8[1] = (int)param_3;
  unaff_r5 = (int *)unaff_r4[1];
  unaff_r10 = unaff_r9;
  if (unaff_r5 == (int *)0x0) {
    fVar21 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    if ((int)((uint)(fVar21 * unaff_s16 < fVar22) << 0x1f) < 0) {
      piVar18 = (int *)0x0;
      goto LAB_0c8b093c;
    }
    piVar9 = (int *)0x1;
LAB_0c8b0466:
    fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
    piVar18 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar18 < piVar9) {
      piVar18 = piVar9;
    }
    if (piVar18 != (int *)0x1) {
LAB_0c8b0484:
      if (((int)piVar18 - 1U & (uint)piVar18) != 0) {
        piVar18 = (int *)FUN_0c14b6ec(piVar18);
        unaff_r5 = (int *)unaff_r4[1];
      }
      if (piVar18 <= unaff_r5) {
LAB_0c8b08ec:
        if (unaff_r5 <= piVar18) goto LAB_0c8b055e;
        goto LAB_0c8b061e;
      }
      cVar20 = (int *)0x3fffffff < piVar18;
      if ((bool)cVar20) goto LAB_0c8b1392;
      puVar7 = (undefined4 *)FUN_0c689664((int)piVar18 << 2);
      iVar8 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar8 != 0) {
LAB_0c8b04ae:
        FUN_0c688864(iVar8,unaff_r4[1] << 2);
        puVar7 = (undefined4 *)*unaff_r4;
      }
      uVar10 = 0;
      unaff_r4[1] = (int)piVar18;
      *puVar7 = 0;
      if (piVar18 != (int *)0x1) goto LAB_0c8b04c8;
      piVar9 = (int *)unaff_r4[2];
      if (piVar9 == (int *)0x0) goto LAB_0c8b055c;
      piVar13 = (int *)piVar9[1];
LAB_0c8b0dd8:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar13 & uVar10) * 4) = 0x2013d280;
      uVar12 = (uint)piVar13 & uVar10;
      piVar18 = (int *)*piVar9;
joined_r0x0c8b0dea:
      do {
        piVar13 = piVar18;
        if (piVar13 == (int *)0x0) goto LAB_0c8b055c;
        uVar17 = piVar13[1] & uVar10;
        if (uVar17 != uVar12) {
          if (*(int *)(*unaff_r4 + uVar17 * 4) != 0) {
            *piVar9 = *piVar13;
            *piVar13 = **(int **)(*unaff_r4 + uVar17 * 4);
            **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar13;
            piVar18 = (int *)*piVar9;
            goto joined_r0x0c8b0dea;
          }
          *(int **)(*unaff_r4 + uVar17 * 4) = piVar9;
        }
        uVar12 = uVar17;
        piVar18 = (int *)*piVar13;
        piVar9 = piVar13;
      } while( true );
    }
    if ((int *)0x1 < unaff_r5) {
      piVar18 = (int *)0x2;
      goto LAB_0c8b08ec;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar8 = *unaff_r4;
    *unaff_r4 = (int)puVar7;
    if (iVar8 != 0) {
      piVar18 = (int *)0x2;
      goto LAB_0c8b04ae;
    }
    *puVar7 = 0;
    piVar18 = (int *)0x2;
    unaff_r4[1] = 2;
LAB_0c8b04c8:
    iVar8 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar8) = 0;
      iVar8 = iVar8 + 4;
    } while (iVar8 != (int)piVar18 * 4);
    piVar9 = (int *)unaff_r4[2];
    if (piVar9 != (int *)0x0) {
      uVar10 = (int)piVar18 - 1;
      piVar13 = (int *)piVar9[1];
      if ((uVar10 & (uint)piVar18) == 0) goto LAB_0c8b0dd8;
      if (piVar18 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)piVar18 * ((uint)piVar13 / (uint)piVar18));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar13 * 4) = 0x2013d280;
      piVar11 = (int *)*piVar9;
      if (piVar11 == (int *)0x0) goto LAB_0c8b055c;
      do {
        piVar15 = (int *)piVar11[1];
        if (piVar18 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar18 * ((uint)piVar15 / (uint)piVar18));
        }
        if (piVar15 == piVar13) {
LAB_0c8b0554:
          piVar5 = (int *)*piVar11;
          piVar9 = piVar11;
          piVar13 = piVar15;
        }
        else {
          if (*(int *)(*unaff_r4 + (int)piVar15 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar9;
            goto LAB_0c8b0554;
          }
          *piVar9 = *piVar11;
          *piVar11 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
          **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4) = piVar11;
          piVar5 = (int *)*piVar9;
        }
        piVar11 = piVar5;
      } while (piVar11 != (int *)0x0);
    }
  }
  else {
    uVar12 = (int)unaff_r5 - 1;
    uVar10 = (uint)unaff_r5 & uVar12;
    unaff_r7[5] = uVar12;
    if (uVar10 == 0) {
      iVar8 = *unaff_r4;
      piVar9 = (int *)((uint)param_3 & uVar12);
      piVar13 = *(int **)(iVar8 + (int)piVar9 * 4);
      if (piVar13 == (int *)0x0) goto LAB_0c8b09a2;
LAB_0c8af384:
      piVar13 = (int *)*piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c8b09a2;
      unaff_r7[3] = uVar12;
      unaff_r7[4] = unaff_r8;
      unaff_r8 = unaff_r6;
      piVar18 = unaff_r9;
      if (uVar10 == 0) {
        unaff_r7[1] = iVar8;
        unaff_r7[2] = 0;
        do {
          while (param_3 != (int *)piVar13[1]) {
            if ((piVar9 != (int *)(unaff_r7[5] & (uint)piVar13[1])) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8b0b00;
          }
          piVar11 = param_3;
          if (*(ushort *)(piVar13 + 2) == *puVar19) goto joined_r0x0c8af3c8;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
LAB_0c8b0b00:
        uVar12 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
        iVar8 = unaff_r7[1];
        uVar10 = unaff_r7[2];
      }
      else {
        do {
          piVar11 = (int *)piVar13[1];
          if (param_3 != piVar11) {
            if (unaff_r5 <= piVar11) {
              piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
            }
            if (piVar9 == piVar11) goto LAB_0c8af3ae;
            break;
          }
          piVar11 = (int *)(uint)*(ushort *)(piVar13 + 2);
          if ((int *)(uint)*puVar19 == (int *)(uint)*(ushort *)(piVar13 + 2))
          goto joined_r0x0c8af3c8;
LAB_0c8af3ae:
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
        uVar12 = unaff_r7[3];
        unaff_r8 = (int *)unaff_r7[4];
      }
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      fVar23 = (float)unaff_r5 * fVar21;
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) goto LAB_0c8b056c;
    }
    else {
      piVar9 = param_3;
      if (unaff_r5 <= param_3) {
        piVar9 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      iVar8 = *unaff_r4;
      piVar13 = *(int **)(iVar8 + (int)piVar9 * 4);
      if (piVar13 != (int *)0x0) goto LAB_0c8af384;
LAB_0c8b09a2:
      fVar21 = (float)unaff_r4[4];
      fVar22 = (float)(unaff_r4[3] + 1);
      if (-1 < (int)((uint)((float)unaff_r5 * fVar21 < fVar22) << 0x1f)) goto LAB_0c8b056c;
    }
    piVar18 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
LAB_0c8b093c:
      piVar9 = (int *)((int)piVar18 + 1);
      goto LAB_0c8b0466;
    }
    fVar21 = (float)FPRoundInt(fVar22 / fVar21,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r7[5] & (uint)unaff_r5) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    if (piVar18 < piVar9) {
      piVar18 = piVar9;
    }
    if (piVar18 != (int *)0x1) goto LAB_0c8b0484;
    piVar18 = (int *)0x2;
LAB_0c8b061e:
    fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
      piVar9 = (int *)FUN_0c14b6ec();
      if (piVar18 < piVar9) {
LAB_0c8b0b16:
        piVar18 = piVar9;
        if (unaff_r5 <= piVar9) goto LAB_0c8b055c;
      }
      else {
LAB_0c8b0654:
        if (piVar18 == (int *)0x0) {
          iVar8 = *unaff_r4;
          *unaff_r4 = 0;
          if (iVar8 == 0) {
            unaff_r4[1] = 0;
            iVar8 = 0;
          }
          else {
            FUN_0c688864(iVar8,unaff_r4[1] << 2);
            iVar8 = *unaff_r4;
            unaff_r4[1] = 0;
          }
          unaff_r5 = (int *)0x0;
          uVar12 = 0xffffffff;
          param_3 = (int *)unaff_r8[1];
          goto LAB_0c8b0682;
        }
      }
LAB_0c8b0b1c:
      cVar20 = (int *)0x3fffffff < piVar18;
      if ((bool)cVar20) goto LAB_0c8b1392;
    }
    else {
      if ((int *)0x1 < piVar9) {
        param_3 = (int *)(0x20 - LZCOUNT((int)piVar9 + -1));
        piVar9 = (int *)(1 << ((uint)param_3 & 0xff));
        if (piVar18 < piVar9) goto LAB_0c8b0b16;
        goto LAB_0c8b0b1c;
      }
      if (piVar9 <= piVar18) goto LAB_0c8b0654;
      piVar18 = (int *)0x1;
    }
    unaff_r7[5] = piVar18;
    puVar7 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
    iVar8 = *unaff_r4;
    uVar10 = unaff_r7[5];
    *unaff_r4 = (int)puVar7;
    if (iVar8 == 0) {
      unaff_r4[1] = uVar10;
    }
    else {
      iVar14 = unaff_r4[1];
      unaff_r7[5] = uVar10;
      FUN_0c688864(iVar8,iVar14 << 2);
      uVar10 = unaff_r7[5];
      puVar7 = (undefined4 *)*unaff_r4;
      unaff_r4[1] = uVar10;
    }
    uVar12 = 0;
    *puVar7 = 0;
    if (uVar10 == 1) {
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) goto LAB_0c8b129c;
    }
    else {
      iVar8 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar8) = 0;
        iVar8 = iVar8 + 4;
      } while ((int)piVar18 * 4 - iVar8 != 0);
      param_3 = (int *)unaff_r4[2];
      if (param_3 != (int *)0x0) {
        uVar12 = uVar10 - 1;
        uVar17 = param_3[1];
        if ((uVar12 & uVar10) == 0) goto LAB_0c8b129e;
        if (uVar10 <= uVar17) {
          uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
        }
        *(undefined4 *)(*unaff_r4 + uVar17 * 4) = 0x2013d280;
        for (piVar18 = (int *)*param_3; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
          uVar12 = piVar18[1];
          if (uVar10 <= uVar12) {
            uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
          if (uVar12 != uVar17) {
            if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r4 + uVar12 * 4) = param_3;
            }
            else {
              *param_3 = *piVar18;
              *piVar18 = **(int **)(*unaff_r4 + uVar12 * 4);
              **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar18;
              piVar18 = param_3;
              uVar12 = uVar17;
            }
          }
          param_3 = piVar18;
          uVar17 = uVar12;
        }
      }
    }
  }
LAB_0c8b055c:
  do {
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c8b055e:
    uVar12 = (int)unaff_r5 - 1;
    param_3 = (int *)unaff_r8[1];
    iVar8 = *unaff_r4;
    uVar10 = (uint)unaff_r5 & uVar12;
LAB_0c8b056c:
    if (uVar10 == 0) {
LAB_0c8b0682:
      param_3 = (int *)((uint)param_3 & uVar12);
      puVar7 = *(undefined4 **)(iVar8 + (int)param_3 * 4);
      uVar10 = 0;
    }
    else {
      if (unaff_r5 <= param_3) {
        param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      }
      puVar7 = *(undefined4 **)(iVar8 + (int)param_3 * 4);
    }
    if (puVar7 == (undefined4 *)0x0) {
      *unaff_r8 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r4 + (int)param_3 * 4) = 0x2013d280;
      if (*unaff_r8 != 0) {
        piVar18 = *(int **)(*unaff_r8 + 4);
        if (uVar10 == 0) {
          piVar18 = (int *)((uint)piVar18 & uVar12);
        }
        else if (unaff_r5 <= piVar18) {
          piVar18 = (int *)((int)piVar18 - (int)unaff_r5 * ((uint)piVar18 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar18] = (int)unaff_r8;
      }
    }
    else {
      param_3 = (int *)*puVar7;
      *unaff_r8 = (int)param_3;
      *puVar7 = unaff_r8;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    unaff_r8 = unaff_r6;
    piVar11 = param_3;
    piVar18 = unaff_r9;
joined_r0x0c8af3c8:
    param_3 = piVar11;
    piVar9 = piVar18;
    if (unaff_r8 == (int *)0x0) {
      unaff_r6 = (int *)*unaff_r7;
      unaff_r5 = piRam2013d270;
      unaff_r9 = piRam2013d274;
      if (piVar18 != unaff_r7 + 0x19) goto LAB_0c8af4fc;
joined_r0x0c8af3fc:
      piRam2013d270 = unaff_r5;
      piRam2013d274 = unaff_r9;
      if (iRam2013d26c << 0x1f < 0) {
        unaff_r4 = (int *)0x2013d26c;
        if (unaff_r5 < (int *)0xb) {
          *(char *)(unaff_r7 + 0x2e) = (char)((int)unaff_r5 << 1);
          iVar8 = (int)unaff_r7 + 0xb9;
        }
        else {
          cVar20 = (int *)0xffffffee < unaff_r5;
          unaff_r8 = piVar18;
          if ((int *)0xffffffef < unaff_r5) goto LAB_0c8b1392;
          iVar8 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
          unaff_r7[0x2e] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
          unaff_r7[0x2f] = unaff_r5;
          unaff_r7[0x30] = iVar8;
        }
        func_0x0c4c7d80(iVar8,unaff_r9,(int)unaff_r5 + 1);
      }
      else {
        *unaff_r6 = iRam2013d26c;
        unaff_r6[1] = (int)unaff_r5;
        unaff_r6[2] = (int)unaff_r9;
        unaff_r9 = piVar9;
      }
      unaff_r4 = (int *)0x2013d26c;
      uVar6 = FUN_0c8cb898();
      FUN_0c8ad4cc(unaff_r6,0x2013d2a0,uVar6);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2e) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x30],unaff_r7[0x2e] & 0xfffffffe);
      }
      piVar9 = piRam2013d274;
      piVar18 = piRam2013d270;
      param_3 = (int *)(iRam2013d26c << 0x1f);
      if (-1 < (int)param_3) {
        *unaff_r6 = iRam2013d26c;
        unaff_r6[1] = (int)piVar18;
        unaff_r6[2] = (int)piVar9;
        goto LAB_0c8af5a8;
      }
      if (piRam2013d270 < (int *)0xb) {
        *(char *)(unaff_r7 + 0x2e) = (char)((int)piRam2013d270 << 1);
        iVar8 = (int)unaff_r7 + 0xb9;
      }
      else {
        cVar20 = (int *)0xffffffee < piRam2013d270;
        unaff_r5 = piRam2013d270;
        unaff_r8 = piRam2013d274;
        if ((int *)0xffffffef < piRam2013d270) goto LAB_0c8b1392;
        piVar13 = piRam2013d270 + 4;
        iVar8 = FUN_0c689664((uint)piVar13 & 0xfffffff0);
        unaff_r7[0x2e] = (uint)piVar13 & 0xfffffff0 | 1;
        unaff_r7[0x2f] = piVar18;
        unaff_r7[0x30] = iVar8;
      }
      func_0x0c4c7d80(iVar8,piVar9,(int)piVar18 + 1);
LAB_0c8af5a8:
      uVar6 = FUN_0c8cb898();
      FUN_0c8ae090(unaff_r6,0x2013d28c,uVar6);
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
      piVar13 = (int *)*unaff_r8;
      FUN_0c688864(unaff_r8,0x10);
      unaff_r8 = piVar13;
    } while (piVar13 != (int *)0x0);
    unaff_r10 = unaff_r9;
    unaff_r5 = piRam2013d270;
    unaff_r9 = piRam2013d274;
    if (piVar18 == unaff_r7 + 0x19) goto joined_r0x0c8af3fc;
LAB_0c8af4fc:
    unaff_r7[4] = unaff_r6;
    unaff_r9 = piVar18;
    while( true ) {
      unaff_r9 = unaff_r9 + 2;
      param_3 = (int *)unaff_r4[1];
      unaff_r5 = (int *)(uint)*(ushort *)(unaff_r9 + -2);
      unaff_r10 = unaff_r9;
      if (param_3 == (int *)0x0) break;
      uVar10 = (int)param_3 - 1;
      if (((uint)param_3 & uVar10) == 0) {
        piVar9 = (int *)((uint)unaff_r5 & uVar10);
      }
      else {
        piVar9 = unaff_r5;
        if (param_3 <= unaff_r5) {
          piVar9 = (int *)((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3));
        }
      }
      iVar8 = (int)piVar9 << 2;
      piVar13 = *(int **)(*unaff_r4 + (int)piVar9 * 4);
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8af606;
      if (((uint)param_3 & uVar10) == 0) {
        do {
          while (unaff_r5 != (int *)piVar13[1]) {
            if ((piVar9 != (int *)(uVar10 & (uint)piVar13[1])) ||
               (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) goto LAB_0c8af606;
          }
          if ((int *)(uint)*(ushort *)(piVar13 + 2) == unaff_r5) goto joined_r0x0c8af67a;
          piVar13 = (int *)*piVar13;
        } while (piVar13 != (int *)0x0);
        goto LAB_0c8af606;
      }
      while (piVar11 = (int *)piVar13[1], unaff_r5 != piVar11) {
        if (piVar11 < param_3) {
          if (piVar9 == piVar11) goto LAB_0c8af54e;
          goto LAB_0c8af606;
        }
        if (piVar9 != (int *)((int)piVar11 - (int)param_3 * ((uint)piVar11 / (uint)param_3)))
        goto LAB_0c8af606;
LAB_0c8af54e:
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8af606;
      }
      if ((int *)(uint)*(ushort *)(piVar13 + 2) != unaff_r5) goto LAB_0c8af54e;
joined_r0x0c8af67a:
      if (unaff_r9 == unaff_r7 + 0x19) {
        unaff_r6 = (int *)unaff_r7[4];
        piVar9 = unaff_r9 + 2;
        unaff_r5 = piRam2013d270;
        unaff_r9 = piRam2013d274;
        goto joined_r0x0c8af3fc;
      }
    }
    iVar8 = 0;
LAB_0c8af606:
    unaff_r7[5] = param_3;
    unaff_r8 = (int *)FUN_0c689664(0x10);
    param_3 = (int *)unaff_r7[5];
    if (unaff_r8 + 2 != (int *)0x0) {
      iVar14 = unaff_r9[-1];
      unaff_r8[2] = unaff_r9[-2];
      unaff_r8[3] = iVar14;
    }
    fVar21 = (float)unaff_r4[4];
    fVar23 = (float)(unaff_r4[3] + 1);
    fVar22 = (float)param_3 * fVar21;
    unaff_r8[1] = (int)unaff_r5;
    *unaff_r8 = 0;
    if (fVar23 == fVar22 || fVar23 < fVar22 != (NAN(fVar23) || NAN(fVar22))) {
      if (param_3 == (int *)0x0) {
        piVar18 = (int *)0x1;
        goto LAB_0c8af7ea;
      }
      iVar14 = *unaff_r4;
LAB_0c8af658:
      puVar7 = *(undefined4 **)(iVar14 + iVar8);
joined_r0x0c8af65c:
      if (puVar7 == (undefined4 *)0x0) {
        iVar16 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r8;
        *unaff_r8 = iVar16;
        *(undefined4 *)(iVar14 + iVar8) = 0x2013d280;
        if (*unaff_r8 != 0) {
          piVar18 = *(int **)(*unaff_r8 + 4);
          if (((uint)param_3 & (int)param_3 - 1U) == 0) {
            piVar18 = (int *)((uint)piVar18 & (int)param_3 - 1U);
          }
          else if (param_3 <= piVar18) {
            piVar18 = (int *)((int)piVar18 - (int)param_3 * ((uint)piVar18 / (uint)param_3));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar18] = (int)unaff_r8;
        }
      }
      else {
        param_3 = (int *)*puVar7;
        *unaff_r8 = (int)param_3;
        *puVar7 = unaff_r8;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar18 = unaff_r8;
      goto joined_r0x0c8af67a;
    }
    piVar18 = (int *)((int)param_3 * 2);
    if (param_3 < (int *)0x3) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
    else if (((int)param_3 - 1U & (uint)param_3) != 0) {
      piVar18 = (int *)((int)piVar18 + 1);
    }
LAB_0c8af7ea:
    fVar21 = (float)FPRoundInt(fVar23 / fVar21,0x20,1,0);
    unaff_r6 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r6 < piVar18) {
      unaff_r6 = piVar18;
    }
    if (unaff_r6 == (int *)0x1) {
      param_3 = (int *)unaff_r4[1];
      if ((int *)0x1 < param_3) {
        unaff_r6 = (int *)0x2;
        goto LAB_0c8afbb8;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar8 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar8 != 0) {
        unaff_r6 = (int *)0x2;
LAB_0c8af82e:
        FUN_0c688864(iVar8,unaff_r4[1] << 2);
        puVar7 = (undefined4 *)*unaff_r4;
        goto LAB_0c8af838;
      }
      unaff_r6 = (int *)0x2;
      *puVar7 = 0;
      unaff_r4[1] = 2;
LAB_0c8af844:
      iVar8 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar8) = 0;
        iVar8 = iVar8 + 4;
      } while ((int)unaff_r6 * 4 - iVar8 != 0);
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 != (int *)0x0) {
        uVar10 = (int)unaff_r6 - 1;
        piVar9 = (int *)piVar18[1];
        if ((uVar10 & (uint)unaff_r6) == 0) {
LAB_0c8afefa:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar9 & uVar10) * 4) = 0x2013d280;
          uVar12 = (uint)piVar9 & uVar10;
          piVar9 = (int *)*piVar18;
          while (piVar13 = piVar9, piVar13 != (int *)0x0) {
            uVar17 = piVar13[1] & uVar10;
            if (uVar17 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar17 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar13;
                *piVar13 = **(undefined4 **)(*unaff_r4 + uVar17 * 4);
                **(int **)(*unaff_r4 + uVar17 * 4) = (int)piVar13;
                piVar13 = piVar18;
                uVar17 = uVar12;
              }
            }
            uVar12 = uVar17;
            piVar18 = piVar13;
            piVar9 = (int *)*piVar13;
          }
          goto LAB_0c8af8ca;
        }
        if (unaff_r6 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)unaff_r6 * ((uint)piVar9 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r4 + (int)piVar9 * 4) = 0x2013d280;
        piVar13 = (int *)*piVar18;
joined_r0x0c8af87a:
        do {
          piVar11 = piVar13;
          if (piVar11 == (int *)0x0) break;
          piVar15 = (int *)piVar11[1];
          if (unaff_r6 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)unaff_r6 * ((uint)piVar15 / (uint)unaff_r6));
          }
          if (piVar15 != piVar9) {
            if (*(int *)(*unaff_r4 + (int)piVar15 * 4) != 0) {
              *piVar18 = *piVar11;
              *piVar11 = **(int **)(*unaff_r4 + (int)piVar15 * 4);
              **(undefined4 **)(*unaff_r4 + (int)piVar15 * 4) = piVar11;
              piVar13 = (int *)*piVar18;
              goto joined_r0x0c8af87a;
            }
            *(int **)(*unaff_r4 + (int)piVar15 * 4) = piVar18;
          }
          piVar13 = (int *)*piVar11;
          piVar18 = piVar11;
          piVar9 = piVar15;
        } while( true );
      }
LAB_0c8af8ca:
      param_3 = (int *)unaff_r4[1];
LAB_0c8af8cc:
      iVar14 = *unaff_r4;
      if (((int)param_3 - 1U & (uint)param_3) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)param_3 - 1U);
LAB_0c8afa78:
        iVar8 = (int)unaff_r5 << 2;
        goto LAB_0c8af658;
      }
      if (unaff_r5 < param_3) goto LAB_0c8afa78;
      iVar8 = ((int)unaff_r5 - (int)param_3 * ((uint)unaff_r5 / (uint)param_3)) * 4;
      puVar7 = *(undefined4 **)(iVar14 + iVar8);
      goto joined_r0x0c8af65c;
    }
    if (((int)unaff_r6 - 1U & (uint)unaff_r6) != 0) {
      unaff_r6 = (int *)FUN_0c14b6ec(unaff_r6);
    }
    param_3 = (int *)unaff_r4[1];
    if (unaff_r6 <= param_3) {
LAB_0c8afbb8:
      if (param_3 <= unaff_r6) goto LAB_0c8af8cc;
      fVar21 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
      piVar9 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      piVar18 = unaff_r6;
      if ((param_3 < (int *)0x3) || (((int)param_3 - 1U & (uint)param_3) != 0)) {
        unaff_r7[5] = param_3;
        piVar9 = (int *)FUN_0c14b6ec();
        if (unaff_r6 < piVar9) {
          param_3 = (int *)unaff_r7[5];
LAB_0c8afbf6:
          piVar18 = piVar9;
          if (param_3 <= piVar9) goto LAB_0c8af8ca;
        }
        else {
LAB_0c8b010e:
          if (unaff_r6 == (int *)0x0) {
            iVar8 = *unaff_r4;
            *unaff_r4 = 0;
            if (iVar8 == 0) {
              unaff_r4[1] = 0;
              iVar14 = 0;
            }
            else {
              FUN_0c688864(iVar8,unaff_r4[1] << 2);
              iVar14 = *unaff_r4;
              unaff_r4[1] = 0;
            }
            param_3 = (int *)0x0;
            iVar8 = (int)unaff_r5 << 2;
            goto LAB_0c8af658;
          }
        }
LAB_0c8afbfc:
        cVar20 = (int *)0x3fffffff < piVar18;
        if ((bool)cVar20) goto LAB_0c8b1392;
      }
      else {
        if ((int *)0x1 < piVar9) {
          piVar9 = (int *)(1 << (0x20U - LZCOUNT((int)piVar9 + -1) & 0xff));
          if (unaff_r6 < piVar9) goto LAB_0c8afbf6;
          goto LAB_0c8afbfc;
        }
        if (piVar9 <= unaff_r6) goto LAB_0c8b010e;
        piVar18 = (int *)0x1;
      }
      unaff_r7[5] = piVar18;
      puVar7 = (undefined4 *)FUN_0c689664((int)piVar18 * 4);
      iVar8 = *unaff_r4;
      uVar10 = unaff_r7[5];
      *unaff_r4 = (int)puVar7;
      if (iVar8 == 0) {
        unaff_r4[1] = uVar10;
      }
      else {
        iVar14 = unaff_r4[1];
        unaff_r7[5] = uVar10;
        FUN_0c688864(iVar8,iVar14 << 2);
        uVar10 = unaff_r7[5];
        puVar7 = (undefined4 *)*unaff_r4;
        unaff_r4[1] = uVar10;
      }
      *puVar7 = 0;
      if (uVar10 == 1) {
        piVar18 = (int *)unaff_r4[2];
        if (piVar18 != (int *)0x0) {
          uVar17 = 0;
          uVar12 = piVar18[1];
LAB_0c8b11ac:
          *(undefined4 *)(*unaff_r4 + (uVar12 & uVar17) * 4) = 0x2013d280;
          uVar10 = uVar12 & uVar17;
          piVar9 = (int *)*piVar18;
          while (piVar13 = piVar9, piVar13 != (int *)0x0) {
            while (uVar12 = uVar17 & piVar13[1], uVar12 != uVar10) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar12 * 4) = piVar18;
                break;
              }
              *piVar18 = *piVar13;
              *piVar13 = **(int **)(*unaff_r4 + uVar12 * 4);
              **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar13;
              piVar13 = (int *)*piVar18;
              if (piVar13 == (int *)0x0) goto LAB_0c8af8ca;
            }
            uVar10 = uVar12;
            piVar18 = piVar13;
            piVar9 = (int *)*piVar13;
          }
        }
      }
      else {
        iVar8 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar8) = 0;
          iVar8 = iVar8 + 4;
        } while ((int)piVar18 * 4 - iVar8 != 0);
        piVar18 = (int *)unaff_r4[2];
        if (piVar18 != (int *)0x0) {
          uVar17 = uVar10 - 1;
          uVar12 = piVar18[1];
          if ((uVar17 & uVar10) == 0) goto LAB_0c8b11ac;
          if (uVar10 <= uVar12) {
            uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
          }
          *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d280;
          for (piVar9 = (int *)*piVar18; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            uVar17 = piVar9[1];
            if (uVar10 <= uVar17) {
              uVar17 = uVar17 - uVar10 * (uVar17 / uVar10);
            }
            if (uVar17 != uVar12) {
              if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar17 * 4) = piVar18;
              }
              else {
                *piVar18 = *piVar9;
                *piVar9 = **(int **)(*unaff_r4 + uVar17 * 4);
                **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar9;
                piVar9 = piVar18;
                uVar17 = uVar12;
              }
            }
            piVar18 = piVar9;
            uVar12 = uVar17;
          }
        }
      }
      goto LAB_0c8af8ca;
    }
    cVar20 = (int *)0x3fffffff < unaff_r6;
    if (!(bool)cVar20) {
      puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
      iVar8 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar8 != 0) goto LAB_0c8af82e;
LAB_0c8af838:
      unaff_r4[1] = (int)unaff_r6;
      *puVar7 = 0;
      if (unaff_r6 != (int *)0x1) goto LAB_0c8af844;
      piVar18 = (int *)unaff_r4[2];
      if (piVar18 != (int *)0x0) {
        uVar10 = 0;
        piVar9 = (int *)piVar18[1];
        goto LAB_0c8afefa;
      }
      goto LAB_0c8af8ca;
    }
LAB_0c8b1392:
    uVar12 = heapcheck();
    iStack_18 = iRam0000001f;
    piVar18 = piRam0000001b;
    uVar10 = uRam00000017;
    iVar8 = iRam00000013;
    if (cVar20 == '\0') {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar12 = piVar18[1];
        if ((uVar10 & uVar10 - 1) == 0) {
          uVar12 = uVar12 & uVar10 - 1;
        }
        else if (uVar10 <= uVar12) {
          uVar12 = uVar12 - uVar10 * (uVar12 / uVar10);
        }
        *(int ***)(iVar8 + uVar12 * 4) = &piStack_1c;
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
      if (piVar18 == (int *)0x0) goto LAB_0c8b1448;
      piVar9 = (int *)*piVar18;
      if ((int)((uint)*(byte *)(piVar18 + 5) << 0x1f) < 0) goto LAB_0c8b1430;
      goto LAB_0c8b1418;
    }
LAB_0c8b129c:
    uVar17 = param_3[1];
LAB_0c8b129e:
    *(undefined4 *)(*unaff_r4 + (uVar17 & uVar12) * 4) = 0x2013d280;
    uVar10 = uVar17 & uVar12;
    piVar18 = (int *)*param_3;
    while (piVar9 = piVar18, piVar9 != (int *)0x0) {
      uVar17 = piVar9[1] & uVar12;
      if (uVar17 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar17 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar17 * 4) = param_3;
        }
        else {
          *param_3 = *piVar9;
          *piVar9 = **(int **)(*unaff_r4 + uVar17 * 4);
          **(undefined4 **)(*unaff_r4 + uVar17 * 4) = piVar9;
          piVar9 = param_3;
          uVar17 = uVar10;
        }
      }
      uVar10 = uVar17;
      param_3 = piVar9;
      piVar18 = (int *)*piVar9;
    }
  } while( true );
code_r0x0c8af750:
  *piVar13 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + (int)piVar11 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar11 * 4) = param_3;
  piVar9 = (int *)*piVar13;
  param_3 = piVar13;
  goto joined_r0x0c8af740;
LAB_0c8af2b4:
  unaff_r11 = unaff_r10;
  if (unaff_r10 == unaff_r7 + 0x4a) goto LAB_0c8af2c0;
  goto LAB_0c8af22a;
code_r0x0c8afd9e:
  *piVar18 = *param_3;
  *param_3 = **(int **)(*unaff_r4 + uVar12 * 4);
  **(undefined4 **)(*unaff_r4 + uVar12 * 4) = param_3;
  piVar9 = (int *)*piVar18;
  goto joined_r0x0c8afd86;
LAB_0c8b1418:
  FUN_0c688864(piVar18,0x24);
  piVar18 = piVar9;
  do {
    if (piVar18 == (int *)0x0) {
LAB_0c8b1448:
      if (iVar8 != 0) {
        FUN_0c688864(iVar8,uVar10 << 2);
      }
      return;
    }
    piVar9 = (int *)*piVar18;
    if (-1 < (int)((uint)*(byte *)(piVar18 + 5) << 0x1f)) goto LAB_0c8b1418;
LAB_0c8b1430:
    FUN_0c688864(piVar18[7],piVar18[5] & 0xfffffffe);
    FUN_0c688864(piVar18,0x24);
    piVar18 = piVar9;
  } while( true );
}


