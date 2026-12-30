// FUN_0c8ba16c @ 0xc8ba16c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ba16c(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  char *pcVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  uint *puVar17;
  uint *unaff_r4;
  int *piVar18;
  uint *unaff_r5;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *puVar22;
  uint *puVar23;
  int *unaff_r11;
  int *piVar24;
  byte *pbVar25;
  uint *puVar26;
  char cVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float unaff_s16;
  undefined6 uVar31;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8ba16c:
  puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)param_4 + -1)));
  puVar23 = (uint *)(1 << ((uint)puVar17 & 0xff));
  puVar22 = unaff_r6;
  if (unaff_r6 < puVar23) goto LAB_0c8b9bf8;
LAB_0c8b9bfe:
  cVar27 = (uint *)0x3fffffff < puVar22;
  if (!(bool)cVar27) {
LAB_0c8b9c06:
    puVar6 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r11[1] = (int)puVar22;
    }
    else {
      FUN_0c688864(iVar7,unaff_r11[1] << 2);
      puVar6 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)puVar22;
    }
    pbVar15 = (byte *)0x0;
    *puVar6 = 0;
    if (puVar22 == (uint *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b9452;
      puVar17 = (uint *)piVar13[1];
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)puVar22 * 4 != iVar7);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b9452;
      pbVar15 = (byte *)((int)puVar22 + -1);
      puVar17 = (uint *)piVar13[1];
      if (((uint)pbVar15 & (uint)puVar22) != 0) {
        if (puVar22 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
        piVar24 = piVar13;
        puVar23 = puVar17;
        piVar13 = (int *)*piVar24;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            puVar17 = (uint *)piVar13[1];
            if (puVar22 <= puVar17) {
              puVar17 = (uint *)((int)puVar17 - (int)puVar22 * ((uint)puVar17 / (uint)puVar22));
            }
            if (puVar17 == puVar23) goto LAB_0c8b9c74;
            if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
            *piVar24 = *piVar13;
            *piVar13 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar13;
            piVar13 = (int *)*piVar24;
            if (piVar13 == (int *)0x0) goto LAB_0c8b9452;
          }
          *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
          goto LAB_0c8b9c74;
        }
        goto LAB_0c8b9452;
      }
    }
    *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2fc;
    uVar20 = (uint)puVar17 & (uint)pbVar15;
    piVar24 = (int *)*piVar13;
    while (piVar18 = piVar24, piVar18 != (int *)0x0) {
      uVar21 = piVar18[1] & (uint)pbVar15;
      if (uVar21 != uVar20) {
        if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar21 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar18;
          *piVar18 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
          **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar18;
          uVar21 = uVar20;
          piVar18 = piVar13;
        }
      }
      uVar20 = uVar21;
      piVar13 = piVar18;
      piVar24 = (int *)*piVar18;
    }
LAB_0c8b9452:
    unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9456:
    pbVar15 = (byte *)((int)unaff_r4 + -1);
    puVar17 = (uint *)unaff_r9[1];
    puVar22 = (uint *)*unaff_r11;
    param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar15);
LAB_0c8b9466:
    if (param_3 == (uint *)0x0) goto LAB_0c8b97d6;
    if (unaff_r4 <= puVar17) {
      puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4));
    }
    puVar6 = (undefined4 *)puVar22[(int)puVar17];
    puVar23 = param_3;
joined_r0x0c8b947e:
    if (puVar6 == (undefined4 *)0x0) {
      *unaff_r9 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r9;
      *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
      if (*unaff_r9 != 0) {
        puVar17 = *(uint **)(*unaff_r9 + 4);
        if (puVar23 == (uint *)0x0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)pbVar15);
        }
        else if (unaff_r4 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4));
        }
        puVar23 = (uint *)*unaff_r11;
        puVar23[(int)puVar17] = (uint)unaff_r9;
      }
    }
    else {
      puVar23 = (uint *)*puVar6;
      *unaff_r9 = (uint)puVar23;
      *puVar6 = unaff_r9;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    puVar10 = unaff_r8;
    puVar11 = unaff_r9;
    param_3 = puVar22;
LAB_0c8b7bae:
    unaff_r9 = unaff_r5;
    if (unaff_r9 != (uint *)0x0) {
      unaff_r8 = puVar10 + 7;
      if (unaff_r7 + 0x30 == unaff_r8) {
        puVar22 = (uint *)*unaff_r9;
        puVar23 = (uint *)(uint)(byte)unaff_r9[5];
        if ((int)puVar23 << 0x1f < 0) goto LAB_0c8b7be2;
        goto LAB_0c8b7bca;
      }
      puVar19 = unaff_r9 + 2;
      unaff_r9[2] = *puVar10;
      unaff_r9[3] = puVar10[1];
      unaff_r9[4] = puVar10[2];
      unaff_r7[7] = unaff_r8;
      FUN_0c15daf8(unaff_r9 + 5,puVar10 + 3);
      puVar17 = (uint *)*puVar19;
      *(byte *)(unaff_r9 + 8) = (byte)puVar10[6];
      unaff_r5 = (uint *)*unaff_r9;
      unaff_r9[1] = (uint)puVar17;
      unaff_r4 = (uint *)unaff_r11[1];
      if (unaff_r4 != (uint *)0x0) {
        pbVar15 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar15);
        if (param_3 == (uint *)0x0) {
          unaff_r7[6] = (uint *)((uint)puVar17 & (uint)pbVar15);
          puVar23 = (uint *)((uint)puVar17 & (uint)pbVar15);
LAB_0c8b7b4a:
          puVar22 = (uint *)*unaff_r11;
          puVar6 = (undefined4 *)puVar22[(int)puVar23];
        }
        else {
          if (puVar17 < unaff_r4) {
            unaff_r7[6] = puVar17;
            puVar23 = puVar17;
            goto LAB_0c8b7b4a;
          }
          iVar7 = (int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4);
          puVar22 = (uint *)*unaff_r11;
          unaff_r7[6] = iVar7;
          puVar6 = (undefined4 *)puVar22[iVar7];
        }
        if ((puVar6 != (undefined4 *)0x0) && (piVar13 = (int *)*puVar6, piVar13 != (int *)0x0)) {
          puVar26 = (uint *)unaff_r7[6];
          puVar10 = unaff_r8;
          puVar11 = unaff_r9;
          if (param_3 != (uint *)0x0) {
            unaff_r7[6] = param_3;
LAB_0c8b7ba0:
            puVar23 = (uint *)piVar13[1];
            if (puVar17 != puVar23) {
              if (unaff_r4 <= puVar23) {
                puVar22 = (uint *)((uint)puVar23 / (uint)unaff_r4);
                puVar23 = (uint *)((int)puVar23 - (int)unaff_r4 * (int)puVar22);
              }
              if (puVar26 == puVar23) goto LAB_0c8b7b98;
              goto LAB_0c8b9702;
            }
            puVar23 = (uint *)*puVar19;
            param_3 = puVar22;
            if (puVar23 != (uint *)piVar13[2]) goto LAB_0c8b7b98;
            goto LAB_0c8b7bae;
          }
          do {
            puVar22 = param_3;
            if (puVar17 == (uint *)piVar13[1]) {
              puVar23 = (uint *)piVar13[2];
              if (puVar23 == (uint *)*puVar19) goto LAB_0c8b7bae;
              piVar13 = (int *)*piVar13;
            }
            else {
              if (puVar26 != (uint *)((uint)pbVar15 & (uint)piVar13[1])) goto LAB_0c8b9704;
              piVar13 = (int *)*piVar13;
            }
            if (piVar13 == (int *)0x0) goto LAB_0c8b9704;
          } while( true );
        }
        fVar28 = (float)unaff_r11[4];
        fVar30 = (float)(unaff_r11[3] + 1);
        if (-1 < (int)((uint)((float)unaff_r4 * fVar28 < fVar30) << 0x1f)) goto LAB_0c8b9466;
        goto LAB_0c8b972e;
      }
      fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r6 < (uint *)0x2) {
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar7 == 0) {
          unaff_r6 = (uint *)0x2;
          *puVar6 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b93c6;
        }
        unaff_r6 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      if (unaff_r6 == (uint *)0x0) {
        unaff_r6 = (uint *)0x1;
      }
      puVar17 = (uint *)((int)unaff_r6 + -1);
      uVar20 = (uint)puVar17 & (uint)unaff_r6;
      puVar22 = param_3;
      goto joined_r0x0c8b938c;
    }
    goto LAB_0c8b7bfa;
  }
  goto LAB_0c8ba4d6;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar22;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar22 = (uint *)*unaff_r9;
    puVar23 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar23 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar22;
  }
  goto LAB_0c8b7bca;
LAB_0c8b7b98:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) {
LAB_0c8b9702:
    param_3 = (uint *)unaff_r7[6];
    goto LAB_0c8b9704;
  }
  goto LAB_0c8b7ba0;
LAB_0c8b9704:
  fVar28 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar29 = (float)unaff_r4 * fVar28;
  if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) goto LAB_0c8ba0be;
LAB_0c8b972e:
  puVar23 = (uint *)((int)unaff_r4 * 2);
  if (unaff_r4 < (uint *)0x3) {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r6 < (uint *)((int)puVar23 + 1)) {
      unaff_r6 = (uint *)((int)puVar23 + 1);
    }
    puVar17 = (uint *)((int)unaff_r6 + -1);
    uVar20 = (uint)puVar17 & (uint)unaff_r6;
    puVar23 = param_3;
joined_r0x0c8b938c:
    param_3 = puVar23;
    if (uVar20 == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    unaff_r4 = (uint *)unaff_r11[1];
  }
  else {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    puVar17 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (param_3 != (uint *)0x0) {
      puVar23 = (uint *)((int)puVar23 + 1);
    }
    unaff_r6 = puVar23;
    if (puVar23 < puVar17) {
      unaff_r6 = puVar17;
    }
    if (unaff_r6 == (uint *)0x1) {
      unaff_r6 = (uint *)0x2;
      goto LAB_0c8b976c;
    }
    puVar17 = (uint *)((int)unaff_r6 + -1);
    if (((uint)puVar17 & (uint)unaff_r6) != 0) goto LAB_0c8b99ac;
  }
  if (unaff_r4 < unaff_r6) goto LAB_0c8b9390;
  if (unaff_r4 <= unaff_r6) goto LAB_0c8b9456;
LAB_0c8b976c:
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  param_4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if ((unaff_r4 < (uint *)0x3) ||
     (puVar17 = (uint *)((int)unaff_r4 + -1), ((uint)puVar17 & (uint)unaff_r4) != 0)) {
    puVar23 = (uint *)FUN_0c14b6ec(param_4);
    if (unaff_r6 < puVar23) goto LAB_0c8b9bf8;
  }
  else {
    if ((uint *)0x1 < param_4) goto code_r0x0c8ba16c;
    puVar17 = param_4;
    if (unaff_r6 < param_4) {
      puVar22 = (uint *)0x1;
      goto LAB_0c8b9c06;
    }
  }
  puVar22 = unaff_r6;
  if (unaff_r6 != (uint *)0x0) goto LAB_0c8b9bfe;
  iVar7 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar7 == 0) {
    unaff_r11[1] = 0;
    puVar22 = (uint *)0x0;
  }
  else {
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar22 = (uint *)*unaff_r11;
    unaff_r11[1] = 0;
  }
  unaff_r4 = (uint *)0x0;
  pbVar15 = (byte *)0xffffffff;
  puVar17 = (uint *)unaff_r9[1];
LAB_0c8b97d6:
  puVar17 = (uint *)((uint)puVar17 & (uint)pbVar15);
  puVar6 = (undefined4 *)puVar22[(int)puVar17];
  puVar23 = (uint *)0x0;
  goto joined_r0x0c8b947e;
LAB_0c8ba0be:
  puVar22 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar15);
  goto LAB_0c8b9466;
LAB_0c8b9390:
  cVar27 = (uint *)0x3fffffff < unaff_r6;
  if ((bool)cVar27) goto LAB_0c8ba4d6;
  puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar7 != 0) {
LAB_0c8b93aa:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar6 = 0;
  if (unaff_r6 == (uint *)0x1) {
    piVar13 = (int *)unaff_r11[2];
    if (piVar13 == (int *)0x0) goto LAB_0c8b9452;
    pbVar15 = (byte *)0x0;
    puVar22 = (uint *)piVar13[1];
    goto LAB_0c8b9dae;
  }
LAB_0c8b93c6:
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != (int)unaff_r6 * 4);
  piVar13 = (int *)unaff_r11[2];
  if (piVar13 == (int *)0x0) goto LAB_0c8b9452;
  pbVar15 = (byte *)((int)unaff_r6 + -1);
  puVar22 = (uint *)piVar13[1];
  if (((uint)pbVar15 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= puVar22) {
      puVar22 = (uint *)((int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar22 * 4) = 0x2013d2fc;
    piVar24 = (int *)*piVar13;
joined_r0x0c8b9404:
    if (piVar24 != (int *)0x0) {
      do {
        puVar17 = (uint *)piVar24[1];
        if (unaff_r6 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
        }
        if (puVar17 != puVar22) {
          if (*(int *)(*unaff_r11 + (int)puVar17 * 4) != 0) goto code_r0x0c8b9416;
          *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar13;
        }
        piVar18 = (int *)*piVar24;
        puVar22 = puVar17;
        piVar13 = piVar24;
        piVar24 = piVar18;
        if (piVar18 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8b9452;
  }
LAB_0c8b9dae:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar22 & (uint)pbVar15) * 4) = 0x2013d2fc;
  uVar20 = (uint)puVar22 & (uint)pbVar15;
  piVar24 = (int *)*piVar13;
  while (piVar18 = piVar24, piVar18 != (int *)0x0) {
    uVar21 = piVar18[1] & (uint)pbVar15;
    if (uVar21 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar21 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar18;
        *piVar18 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
        **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar18;
        uVar21 = uVar20;
        piVar18 = piVar13;
      }
    }
    uVar20 = uVar21;
    piVar13 = piVar18;
    piVar24 = (int *)*piVar18;
  }
  goto LAB_0c8b9452;
code_r0x0c8b9416:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b9404;
LAB_0c8b9bf8:
  puVar22 = puVar23;
  if (puVar23 < unaff_r4) goto LAB_0c8b9bfe;
  goto LAB_0c8b9452;
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    unaff_r4 = (uint *)unaff_r11[1];
    puVar22 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    param_3 = puVar23;
    do {
      unaff_r9 = unaff_r4;
      if (unaff_r4 != (uint *)0x0) {
        pbVar15 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar15);
        if (param_3 == (uint *)0x0) {
          puVar17 = (uint *)((uint)unaff_r5 & (uint)pbVar15);
        }
        else {
          puVar17 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar17 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar11 = (uint *)((int)puVar17 << 2);
        piVar13 = *(int **)(*unaff_r11 + (int)puVar17 * 4);
        unaff_r9 = puVar11;
        if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar13[1]) {
                param_3 = (uint *)piVar13[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar13[1] & (uint)pbVar15);
                if (puVar17 != param_3) break;
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
          else {
            do {
              param_3 = (uint *)piVar13[1];
              if (unaff_r5 == param_3) {
                param_3 = (uint *)piVar13[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                if (unaff_r4 <= param_3) {
                  param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4)
                                    );
                }
                if (puVar17 != param_3) break;
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
          }
        }
      }
      unaff_r6 = (uint *)FUN_0c689664(0x24);
      puVar17 = unaff_r6 + 2;
      if (puVar17 != (uint *)0x0) {
        uVar20 = puVar22[-5];
        unaff_r6[2] = puVar22[-7];
        unaff_r6[4] = uVar20;
        uVar20 = puVar22[-4];
        unaff_r6[3] = puVar22[-6];
        if ((int)((uint)(byte)uVar20 << 0x1f) < 0) {
          param_3 = (uint *)puVar22[-3];
          unaff_r7[7] = puVar22[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
            pbVar15 = (byte *)((int)unaff_r6 + 0x15);
          }
          else {
            cVar27 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = puVar17;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar15 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar20 = unaff_r7[6];
            puVar17 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar17[4] = (uint)param_3;
            puVar17[5] = (uint)pbVar15;
            puVar17[3] = uVar20 | 1;
          }
          unaff_r7[6] = puVar17;
          func_0x0c4c7d80(pbVar15,unaff_r7[7],(byte *)((int)param_3 + 1));
          puVar17 = (uint *)unaff_r7[6];
        }
        else {
          uVar20 = puVar22[-3];
          uVar21 = puVar22[-2];
          unaff_r6[5] = puVar22[-4];
          unaff_r6[6] = uVar20;
          unaff_r6[7] = uVar21;
        }
        param_3 = (uint *)(uint)(byte)puVar22[-1];
        *(byte *)(puVar17 + 6) = (byte)puVar22[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar29 = (float)unaff_r4 * fVar28;
      unaff_r6[1] = (uint)unaff_r5;
      *unaff_r6 = 0;
      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar17 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar7 = *unaff_r11;
LAB_0c8b8238:
        puVar6 = *(undefined4 **)(iVar7 + (int)unaff_r9);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar6;
        *unaff_r6 = (uint)param_3;
        *puVar6 = unaff_r6;
      }
      else {
        puVar17 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar17 = (uint *)((int)puVar17 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r9 < puVar17) {
          unaff_r9 = puVar17;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar6 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar7 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar6 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar7 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar15 = (byte *)((int)param_3 + iVar7);
            pbVar15[0] = 0;
            pbVar15[1] = 0;
            pbVar15[2] = 0;
            pbVar15[3] = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != (int)unaff_r9 * 4);
          piVar13 = (int *)unaff_r11[2];
          if (piVar13 != (int *)0x0) {
            param_3 = (uint *)((int)unaff_r9 + -1);
            puVar17 = (uint *)piVar13[1];
            if (((uint)param_3 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
              piVar24 = (int *)*piVar13;
joined_r0x0c8b88c8:
              if (piVar24 != (int *)0x0) {
                do {
                  puVar23 = (uint *)piVar24[1];
                  if (unaff_r9 <= puVar23) {
                    param_3 = (uint *)((uint)puVar23 / (uint)unaff_r9);
                    puVar23 = (uint *)((int)puVar23 - (int)unaff_r9 * (int)param_3);
                  }
                  if (puVar23 != puVar17) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar23] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar23] = (uint)piVar13;
                  }
                  piVar18 = (int *)*piVar24;
                  puVar17 = puVar23;
                  piVar13 = piVar24;
                  piVar24 = piVar18;
                  if (piVar18 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar20 = (uint)puVar17 & (uint)param_3;
            piVar24 = (int *)*piVar13;
            while (piVar18 = piVar24, piVar18 != (int *)0x0) {
              uVar21 = piVar18[1] & (uint)param_3;
              if (uVar21 != uVar20) {
                if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar21 * 4) = piVar13;
                }
                else {
                  *piVar13 = *piVar18;
                  *piVar18 = **(int **)(*unaff_r11 + uVar21 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar18;
                  uVar21 = uVar20;
                  piVar18 = piVar13;
                }
              }
              uVar20 = uVar21;
              piVar13 = piVar18;
              piVar24 = (int *)*piVar18;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          puVar17 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar17 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < unaff_r9) {
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if (!(bool)cVar27) {
              puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar6;
              if (iVar7 != 0) {
LAB_0c8b886c:
                FUN_0c688864(iVar7,unaff_r11[1] << 2);
                puVar6 = (undefined4 *)*unaff_r11;
              }
              param_3 = (uint *)0x0;
              unaff_r11[1] = (int)unaff_r9;
              *puVar6 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                param_3 = (uint *)0x0;
                puVar17 = (uint *)piVar13[1];
                goto LAB_0c8b8f1e;
              }
              goto LAB_0c8b8916;
            }
            goto LAB_0c8ba4d6;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < unaff_r4) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar17 = unaff_r9;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar23 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar23) {
LAB_0c8b8c14:
                puVar17 = puVar23;
                if (unaff_r4 <= puVar23) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
                  iVar7 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar7 == 0) {
                    unaff_r11[1] = 0;
                    iVar7 = 0;
                  }
                  else {
                    FUN_0c688864(iVar7,unaff_r11[1] << 2);
                    iVar7 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar27 = (uint *)0x3fffffff < puVar17;
              if ((bool)cVar27) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar23) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
                puVar23 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar23) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar23 <= unaff_r9) goto LAB_0c8b9116;
              puVar17 = (uint *)0x1;
            }
            unaff_r7[7] = puVar17;
            puVar6 = (undefined4 *)FUN_0c689664((int)puVar17 * 4);
            iVar7 = *unaff_r11;
            puVar23 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar6;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)puVar23;
            }
            else {
              iVar16 = unaff_r11[1];
              unaff_r7[7] = puVar23;
              FUN_0c688864(iVar7,iVar16 << 2);
              puVar23 = (uint *)unaff_r7[7];
              puVar6 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar23;
            }
            param_3 = (uint *)0x0;
            *puVar6 = 0;
            if (puVar23 == (uint *)0x1) {
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                puVar17 = (uint *)piVar13[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar7 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar7) = 0;
                iVar7 = iVar7 + 4;
              } while ((int)puVar17 * 4 - iVar7 != 0);
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                param_3 = (uint *)((int)puVar23 + -1);
                puVar17 = (uint *)piVar13[1];
                if (((uint)param_3 & (uint)puVar23) != 0) {
                  if (puVar23 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar17] = 0x2013d2fc;
                  piVar24 = (int *)*piVar13;
joined_r0x0c8b8bb0:
                  if (piVar24 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar24[1];
                      if (puVar23 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar23 * ((uint)param_3 / (uint)puVar23));
                      }
                      if (param_3 != puVar17) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar13;
                      }
                      piVar18 = (int *)*piVar24;
                      piVar13 = piVar24;
                      piVar24 = piVar18;
                      puVar17 = param_3;
                      if (piVar18 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar20 = (uint)puVar17 & (uint)param_3;
                piVar24 = (int *)*piVar13;
                while (piVar18 = piVar24, piVar18 != (int *)0x0) {
                  uVar21 = piVar18[1] & (uint)param_3;
                  if (uVar21 != uVar20) {
                    if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar21 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar18;
                      *piVar18 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                      **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar18;
                      piVar18 = piVar13;
                      uVar21 = uVar20;
                    }
                  }
                  uVar20 = uVar21;
                  piVar13 = piVar18;
                  piVar24 = (int *)*piVar18;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar7 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8990:
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
        ;
        puVar6 = *(undefined4 **)(iVar7 + (int)unaff_r9);
        if (puVar6 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar20 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r6;
        *unaff_r6 = uVar20;
        pbVar15 = (byte *)(iVar7 + (int)unaff_r9);
        pbVar15[0] = 0xfc;
        pbVar15[1] = 0xd2;
        pbVar15[2] = 0x13;
        pbVar15[3] = 0x20;
        if (*unaff_r6 != 0) {
          puVar17 = *(uint **)(*unaff_r6 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar17 = (uint *)((uint)puVar17 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)unaff_r4 * ((uint)puVar17 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar17] = (uint)unaff_r6;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar11 = unaff_r9;
joined_r0x0c8b8282:
      if (puVar22 == unaff_r7 + 0x29) break;
      puVar22 = puVar22 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)puVar22[-7];
    } while( true );
  }
  unaff_r6 = unaff_r7 + 0x29;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x25) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x27],unaff_r7[0x25] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1e);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x20],unaff_r7[0x1e] & 0xfffffffe);
  }
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar6 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar6;
  uVar2 = uRam2cca6e68;
  uVar5 = uRam2cca6e64;
  puVar6[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar6 = uVar5;
  puVar6[1] = uVar2;
  *(undefined2 *)(puVar6 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar6 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar6 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar6;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar5 = uRam2cca6e74;
  iVar7 = iRam2013d2e4;
  puVar6[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar6 = uVar5;
  puVar6[1] = uVar2;
  *(undefined1 *)(puVar6 + 3) = uVar4;
  if (iVar7 != 0) {
    iVar16 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar16 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar16 = iVar16 + 1;
    } while (iVar7 != iVar16);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar17 = unaff_r7 + 0x11;
      *unaff_r7 = unaff_r6;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
  goto LAB_0c8b828c;
code_r0x0c8b88da:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar23 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar23] = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b8bb0;
LAB_0c8ba4d6:
  uVar31 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar13 = piRam0000001b;
  uVar20 = uRam00000017;
  iVar7 = iRam00000013;
  piVar24 = (int *)uVar31;
  if (cVar27 == '\0') {
    uRam00000023._3_1_ = (undefined1)((uint6)uVar31 >> 0x20);
    uRam00000027 = (undefined1)((uint6)uVar31 >> 0x28);
code_r0x0c8ba4e6:
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = piRam0000001b;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar21 = piVar13[1];
      if ((uVar20 & uVar20 - 1) == 0) {
        uVar21 = uVar21 & uVar20 - 1;
      }
      else if (uVar20 <= uVar21) {
        uVar21 = uVar21 - uVar20 * (uVar21 / uVar20);
      }
      *(int ***)(iVar7 + uVar21 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar21 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar21 = uVar21 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar21) {
          uVar21 = uVar21 - uRam00000017 * (uVar21 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar21 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piVar13 != (int *)0x0) {
      piVar24 = (int *)*piVar13;
      if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
      do {
        FUN_0c688864(piVar13,0x24);
        piVar13 = piVar24;
        while( true ) {
          if (piVar13 == (int *)0x0) goto LAB_0c8ba58c;
          piVar24 = (int *)*piVar13;
          if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) break;
LAB_0c8ba574:
          FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
          FUN_0c688864(piVar13,0x24);
          piVar13 = piVar24;
        }
      } while( true );
    }
LAB_0c8ba58c:
    if (iVar7 != 0) {
      FUN_0c688864(iVar7,uVar20 << 2);
    }
    return;
  }
  if (unaff_r5 != (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
    goto code_r0x0c8ba4e6;
  }
LAB_0c8ba4b2:
  unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
  *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
  piVar13 = (int *)*piVar24;
  while (piVar18 = piVar13, piVar18 != (int *)0x0) {
    puVar23 = (uint *)piVar18[1];
    if (unaff_r5 <= puVar23) {
      puVar23 = (uint *)((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5));
    }
    if (puVar23 != unaff_r6) {
      if (*(int *)(*unaff_r11 + (int)puVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + (int)puVar23 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar18;
        *piVar18 = **(int **)(*unaff_r11 + (int)puVar23 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar23 * 4) = piVar18;
        piVar18 = piVar24;
        puVar23 = unaff_r6;
      }
    }
    piVar24 = piVar18;
    unaff_r6 = puVar23;
    piVar13 = (int *)*piVar18;
  }
LAB_0c8b7f5c:
  unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
  pbVar15 = (byte *)((int)unaff_r6 + -1);
  puVar23 = (uint *)param_3[1];
  iVar7 = *unaff_r11;
  uVar20 = (uint)unaff_r6 & (uint)pbVar15;
LAB_0c8b7f6e:
  if (uVar20 == 0) goto LAB_0c8b9588;
  if (unaff_r6 <= puVar23) {
    puVar23 = (uint *)((int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6));
  }
  puVar11 = *(uint **)(iVar7 + (int)puVar23 * 4);
  if (puVar11 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
  *param_3 = unaff_r11[2];
  unaff_r11[2] = (int)param_3;
  *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
  if (*param_3 != 0) {
    puVar23 = *(uint **)(*param_3 + 4);
    if (uVar20 == 0) {
      puVar23 = (uint *)((uint)puVar23 & (uint)pbVar15);
    }
    else if (unaff_r6 <= puVar23) {
      puVar23 = (uint *)((int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6));
    }
    *(uint **)(*unaff_r11 + (int)puVar23 * 4) = param_3;
  }
LAB_0c8b7f92:
  param_3 = puVar22;
  puVar17 = puVar17 + 5;
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar11 = unaff_r9;
  if (param_3 != (uint *)0x0) {
LAB_0c8b7fa6:
    if (puVar17 == unaff_r7 + 0x1b) {
      bVar1 = (byte)param_3[2];
      unaff_r6 = (uint *)*unaff_r7;
      puVar22 = (uint *)*param_3;
      while( true ) {
        puVar17 = puVar22;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
          FUN_0c688864(param_3,0x1c);
        }
        else {
          FUN_0c688864(param_3,0x1c);
        }
        puVar11 = unaff_r9;
        puVar22 = param_3;
        if (puVar17 == (uint *)0x0) break;
        bVar1 = (byte)puVar17[2];
        puVar22 = (uint *)*puVar17;
        param_3 = puVar17;
      }
      goto LAB_0c8b8434;
    }
LAB_0c8b7cb8:
    puVar11 = param_3 + 2;
    unaff_r7[7] = puVar17;
    FUN_0c15daf8(puVar11,puVar17);
    puVar17 = (uint *)unaff_r7[7];
    param_3[5] = puVar17[3];
    *(byte *)(param_3 + 6) = (byte)puVar17[4];
    puVar22 = (uint *)*param_3;
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      uVar20 = param_3[3];
      unaff_r5 = (uint *)param_3[4];
    }
    else {
      uVar20 = (uint)(byte)((byte)*puVar11 >> 1);
      unaff_r5 = (uint *)((int)param_3 + 9);
    }
    uVar21 = uVar20;
    if (3 < uVar20) {
      puVar23 = (uint *)((uVar20 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
      uVar9 = uVar20;
      do {
        puVar10 = unaff_r5 + 1;
        uVar9 = (int)unaff_r9 * uVar9 ^
                (int)unaff_r9 * ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
        unaff_r5 = puVar10;
      } while (puVar10 != puVar23);
      uVar21 = uVar20 & 3;
      uVar20 = uVar9;
      unaff_r5 = puVar23;
    }
    if (uVar21 == 2) {
LAB_0c8b950a:
      uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
      uVar20 = (int)unaff_r9 * (uVar20 ^ (byte)*unaff_r5);
    }
    else {
      if (uVar21 == 3) {
        uVar20 = uVar20 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
        goto LAB_0c8b950a;
      }
      if (uVar21 == 1) goto LAB_0c8b7d2e;
    }
    uVar20 = (int)unaff_r9 * (uVar20 ^ uVar20 >> 0xd);
    puVar23 = (uint *)(uVar20 ^ uVar20 >> 0xf);
    param_3[1] = (uint)puVar23;
    unaff_r6 = (uint *)unaff_r11[1];
    if (unaff_r6 == (uint *)0x0) {
      fVar28 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      if (-1 < (int)((uint)(fVar28 * unaff_s16 < fVar30) << 0x1f)) {
        puVar23 = (uint *)0x1;
        goto LAB_0c8b94be;
      }
      unaff_r4 = (uint *)0x0;
      goto LAB_0c8b991a;
    }
    pbVar15 = (byte *)((int)unaff_r6 + -1);
    uVar20 = (uint)unaff_r6 & (uint)pbVar15;
    unaff_r7[6] = pbVar15;
    if (uVar20 == 0) {
      unaff_r7[7] = (uint *)((uint)pbVar15 & (uint)puVar23);
      puVar10 = (uint *)((uint)pbVar15 & (uint)puVar23);
LAB_0c8b7d60:
      iVar7 = *unaff_r11;
      puVar6 = *(undefined4 **)(iVar7 + (int)puVar10 * 4);
    }
    else {
      if (puVar23 < unaff_r6) {
        unaff_r7[7] = puVar23;
        puVar10 = puVar23;
        goto LAB_0c8b7d60;
      }
      iVar16 = (int)puVar23 - (int)unaff_r6 * ((uint)puVar23 / (uint)unaff_r6);
      iVar7 = *unaff_r11;
      unaff_r7[7] = iVar16;
      puVar6 = *(undefined4 **)(iVar7 + iVar16 * 4);
    }
    if ((puVar6 != (undefined4 *)0x0) && (unaff_r5 = (uint *)*puVar6, unaff_r5 != (uint *)0x0)) {
      unaff_r7[3] = pbVar15;
      unaff_r7[4] = puVar17;
      unaff_r7[5] = puVar22;
      unaff_r7[2] = param_3;
      puVar22 = (uint *)unaff_r7[7];
      unaff_r7[1] = iVar7;
      unaff_r7[7] = uVar20;
      do {
        puVar17 = (uint *)unaff_r5[1];
        if (puVar23 != puVar17) {
          if (unaff_r7[7] == 0) {
            do {
              if ((puVar22 != (uint *)((uint)puVar17 & unaff_r7[6])) ||
                 (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c8b7de8;
              puVar17 = (uint *)unaff_r5[1];
            } while (puVar23 != puVar17);
          }
          else {
            do {
              if (unaff_r6 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
              }
              if ((puVar22 != puVar17) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
              goto LAB_0c8b7de8;
              puVar17 = (uint *)unaff_r5[1];
            } while (puVar23 != puVar17);
          }
        }
        bVar1 = (byte)unaff_r5[2];
        if ((bVar1 & 1) == 0) {
          uVar20 = (uint)(bVar1 >> 1);
          if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c8b9192;
          if (uVar20 != (byte)((byte)*puVar11 >> 1)) goto LAB_0c8b7de2;
          pbVar15 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
          if (uVar20 == 0) goto LAB_0c8b91f8;
          pbVar15 = pbVar15 + -1;
          puVar17 = unaff_r5 + 2;
          while( true ) {
            puVar17 = (uint *)((int)puVar17 + 1);
            pbVar15 = pbVar15 + 1;
            if (*(byte *)puVar17 != *pbVar15) break;
            if ((byte *)((int)unaff_r5 + (uVar20 - (int)puVar17) + 8) == (byte *)0x0)
            goto LAB_0c8b91f8;
          }
        }
        else {
          uVar20 = unaff_r5[3];
          if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
LAB_0c8b9192:
            if (param_3[3] == uVar20) {
              pbVar15 = (byte *)param_3[4];
              if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
              uVar20 = unaff_r5[4];
              goto LAB_0c8b7dd8;
            }
          }
          else if (uVar20 == (byte)((byte)*puVar11 >> 1)) {
            uVar20 = unaff_r5[4];
            pbVar15 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
            iVar7 = FUN_0c130b48(uVar20,pbVar15);
            if (iVar7 == 0) goto LAB_0c8b91f8;
          }
        }
LAB_0c8b7de2:
        unaff_r5 = (uint *)*unaff_r5;
        if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
          puVar17 = (uint *)unaff_r7[4];
          puVar22 = (uint *)unaff_r7[5];
          param_3 = (uint *)unaff_r7[2];
          pbVar15 = (byte *)unaff_r7[3];
          fVar28 = (float)unaff_r11[4];
          fVar30 = (float)(unaff_r11[3] + 1);
          fVar29 = (float)unaff_r6 * fVar28;
          uVar20 = unaff_r7[7];
          iVar7 = unaff_r7[1];
          if (fVar30 != fVar29 && fVar30 < fVar29 == (NAN(fVar30) || NAN(fVar29)))
          goto LAB_0c8b7e20;
          goto LAB_0c8b7f6e;
        }
      } while( true );
    }
    fVar28 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    if (-1 < (int)((uint)((float)unaff_r6 * fVar28 < fVar30) << 0x1f)) goto LAB_0c8b7f6e;
LAB_0c8b7e20:
    unaff_r4 = (uint *)((int)unaff_r6 * 2);
    if ((uint *)0x2 < unaff_r6) {
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
        unaff_r4 = (uint *)((int)unaff_r4 + 1);
      }
      if (unaff_r4 < puVar23) {
        unaff_r4 = puVar23;
      }
      if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
      unaff_r4 = (uint *)0x2;
      goto LAB_0c8b951c;
    }
LAB_0c8b991a:
    puVar23 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r4 < puVar23) {
      unaff_r4 = puVar23;
    }
    if (unaff_r4 != (uint *)0x1) {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r4 <= unaff_r6) goto LAB_0c8b9516;
      cVar27 = (uint *)0x3fffffff < unaff_r4;
      unaff_r7[6] = puVar17;
      unaff_r7[7] = param_3;
      if ((bool)cVar27) goto LAB_0c8ba4d6;
      puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
      puVar17 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar7 = *unaff_r11;
      *unaff_r11 = (int)puVar6;
      if (iVar7 != 0) {
LAB_0c8b7e80:
        iVar16 = unaff_r11[1];
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar7,iVar16 << 2);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar6 = (undefined4 *)*unaff_r11;
      }
      pbVar15 = (byte *)0x0;
      unaff_r11[1] = (int)unaff_r4;
      *puVar6 = 0;
      if (unaff_r4 == (uint *)0x1) {
        piVar13 = (int *)unaff_r11[2];
        if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
        puVar23 = (uint *)piVar13[1];
        goto LAB_0c8b9cce;
      }
LAB_0c8b7ea4:
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r4 * 4 - iVar7 != 0);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 == (int *)0x0) goto LAB_0c8b7f5c;
      pbVar15 = (byte *)((int)unaff_r4 + -1);
      puVar23 = (uint *)piVar13[1];
      if (((uint)pbVar15 & (uint)unaff_r4) == 0) goto LAB_0c8b9cce;
      if (unaff_r4 <= puVar23) {
        puVar23 = (uint *)((int)puVar23 - (int)unaff_r4 * ((uint)puVar23 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
      piVar24 = (int *)*piVar13;
joined_r0x0c8b7ee6:
      if (piVar24 != (int *)0x0) {
        do {
          puVar11 = (uint *)piVar24[1];
          if (unaff_r4 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
          }
          if (puVar11 != puVar23) {
            if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar13;
          }
          piVar18 = (int *)*piVar24;
          piVar13 = piVar24;
          piVar24 = piVar18;
          puVar23 = puVar11;
          if (piVar18 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
    if (unaff_r6 < (uint *)0x2) {
      unaff_r7[6] = puVar17;
      unaff_r7[7] = param_3;
      puVar6 = (undefined4 *)FUN_0c689664(8);
      puVar17 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      iVar7 = *unaff_r11;
      *unaff_r11 = (int)puVar6;
      if (iVar7 != 0) {
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
      *puVar6 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b7ea4;
    }
    unaff_r4 = (uint *)0x2;
LAB_0c8b9516:
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
LAB_0c8b951c:
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r5 = unaff_r4;
    if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
      unaff_r7[6] = puVar17;
      unaff_r7[7] = param_3;
      puVar23 = (uint *)FUN_0c14b6ec(puVar23);
      puVar17 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      if (unaff_r4 < puVar23) {
LAB_0c8b9a2e:
        unaff_r5 = puVar23;
        if (unaff_r6 <= puVar23) goto LAB_0c8b7f5c;
LAB_0c8b9a34:
        cVar27 = (uint *)0x3fffffff < unaff_r5;
        if (!(bool)cVar27) goto LAB_0c8b9a3c;
        goto LAB_0c8ba4d6;
      }
LAB_0c8b9552:
      if (unaff_r4 != (uint *)0x0) goto LAB_0c8b9a34;
      iVar7 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar7 == 0) {
        unaff_r11[1] = 0;
        iVar7 = 0;
      }
      else {
        iVar16 = unaff_r11[1];
        unaff_r7[6] = puVar17;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar7,iVar16 << 2);
        puVar17 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar7 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar15 = (byte *)0xffffffff;
      puVar23 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar23 = (uint *)((uint)puVar23 & (uint)pbVar15);
      puVar11 = *(uint **)(iVar7 + (int)puVar23 * 4);
      uVar20 = 0;
      if (puVar11 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar11;
      *puVar11 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
    if ((uint *)0x1 < puVar23) {
      puVar23 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar23 + -1)) & 0xff));
      if (unaff_r4 < puVar23) goto LAB_0c8b9a2e;
      goto LAB_0c8b9a34;
    }
    if (puVar23 <= unaff_r4) goto LAB_0c8b9552;
    unaff_r5 = (uint *)0x1;
LAB_0c8b9a3c:
    unaff_r7[6] = puVar17;
    unaff_r7[7] = param_3;
    puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
    puVar17 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar6;
    if (iVar7 == 0) {
      unaff_r11[1] = (int)unaff_r5;
    }
    else {
      iVar16 = unaff_r11[1];
      unaff_r7[6] = puVar17;
      unaff_r7[7] = param_3;
      FUN_0c688864(iVar7,iVar16 << 2);
      puVar17 = (uint *)unaff_r7[6];
      param_3 = (uint *)unaff_r7[7];
      puVar6 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)unaff_r5;
    }
    pbVar15 = (byte *)0x0;
    *puVar6 = 0;
    if (unaff_r5 == (uint *)0x1) {
      piVar24 = (int *)unaff_r11[2];
      if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
      unaff_r6 = (uint *)piVar24[1];
      goto LAB_0c8ba440;
    }
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while ((int)unaff_r5 * 4 - iVar7 != 0);
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
    pbVar15 = (byte *)((int)unaff_r5 + -1);
    unaff_r6 = (uint *)piVar24[1];
    if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
    if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
    goto LAB_0c8b9aa8;
  }
LAB_0c8b9206:
  unaff_r7[5] = puVar17;
  unaff_r6 = (uint *)*unaff_r7;
  puVar22 = param_3;
  if (puVar17 == unaff_r7 + 0x1b) goto LAB_0c8b8434;
LAB_0c8b828c:
  puVar22 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = unaff_r6;
  unaff_r9 = puVar11;
  do {
    pbVar15 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar15[-1] << 0x1f) < 0) {
      uVar20 = *(uint *)(pbVar15 + 3);
      pbVar15 = *(byte **)(pbVar15 + 7);
    }
    else {
      uVar20 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar25 = pbVar15;
    uVar21 = uVar20;
    uVar9 = uVar20;
    if (3 < uVar20) {
      do {
        pbVar14 = pbVar25 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar25 = pbVar14;
      } while (pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4 != pbVar14);
      pbVar25 = pbVar15 + (uVar20 - 4 & 0xfffffffc) + 4;
      uVar21 = uVar20 & 3;
    }
    if (uVar21 == 2) {
LAB_0c8b8518:
      uVar9 = uVar9 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar9 = (*pbVar25 ^ uVar9) * 0x5bd1e995;
    }
    else {
      if (uVar21 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar21 == 1) goto LAB_0c8b82f4;
    }
    uVar21 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar21 ^ uVar21 >> 0xf);
    if (unaff_r6 != (uint *)0x0) {
      pbVar25 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar25;
      if (((uint)unaff_r6 & (uint)pbVar25) == 0) {
        puVar11 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
      }
      else {
        puVar11 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar11 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar13 = *(int **)(*unaff_r11 + (int)puVar11 * 4);
      unaff_r7[6] = (int)puVar11 << 2;
      unaff_r9 = puVar11;
      if ((piVar13 == (int *)0x0) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
      goto LAB_0c8b838e;
      unaff_r7[2] = pbVar25;
      unaff_r7[3] = pbVar15;
      do {
        puVar17 = (uint *)piVar13[1];
        if (unaff_r4 != puVar17) {
          if (unaff_r7[4] == 0) {
            while ((puVar11 == (uint *)((uint)puVar17 & unaff_r7[2]) &&
                   (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0))) {
              puVar17 = (uint *)piVar13[1];
              if (unaff_r4 == puVar17) goto LAB_0c8b8364;
            }
          }
          else {
            while( true ) {
              if (unaff_r6 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
              }
              if ((puVar11 != puVar17) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0)) break;
              puVar17 = (uint *)piVar13[1];
              if (unaff_r4 == puVar17) goto LAB_0c8b8364;
            }
          }
          goto LAB_0c8b838e;
        }
LAB_0c8b8364:
        bVar1 = *(byte *)(piVar13 + 2);
        if (-1 < (int)((uint)bVar1 << 0x1f)) {
          if (uVar20 != bVar1 >> 1) goto LAB_0c8b8388;
          if (uVar20 != 0) {
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar24 = piVar13 + 2;
            do {
              piVar24 = (int *)((int)piVar24 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar24 != *pcVar12) goto LAB_0c8b8388;
            } while ((char *)((int)(piVar13 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) !=
                     (char *)0x0);
          }
          goto LAB_0c8b841c;
        }
        if ((piVar13[3] == uVar20) &&
           (iVar7 = FUN_0c130b48(piVar13[4],unaff_r7[3],uVar20), iVar7 == 0)) goto LAB_0c8b841c;
LAB_0c8b8388:
        piVar13 = (int *)*piVar13;
        if (piVar13 == (int *)0x0) goto LAB_0c8b838e;
      } while( true );
    }
    unaff_r7[6] = 0;
LAB_0c8b838e:
    piVar13 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar13 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (uint *)unaff_r7[7];
      puVar17 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar17 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar5 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar13 + 2) = (char)((int)unaff_r9 << 1);
          iVar7 = (int)piVar13 + 9;
        }
        else {
          cVar27 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar5;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar7 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[4];
          piVar13[4] = iVar7;
          piVar13[2] = uVar20 | 1;
          uVar5 = unaff_r7[3];
          piVar13[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar7,uVar5,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar7 = *(int *)((int)param_3 + 3);
        iVar16 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar13[3] = iVar7;
        piVar13[4] = iVar16;
      }
      iVar7 = *(int *)(unaff_r7[7] + 0xf);
      piVar13[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar13[6] = iVar7;
    }
    fVar28 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar29 = (float)unaff_r6 * fVar28;
    param_3 = (uint *)0x0;
    piVar13[1] = (int)unaff_r4;
    *piVar13 = 0;
    puVar11 = unaff_r9;
    if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar17 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar7 = *unaff_r11;
      iVar16 = unaff_r7[6];
LAB_0c8b8400:
      piVar24 = *(int **)(iVar7 + iVar16);
      if (piVar24 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar13 = *piVar24;
      *piVar24 = (int)piVar13;
    }
    else {
      puVar17 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar17 = (uint *)((int)puVar17 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar17) {
        unaff_r5 = puVar17;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          puVar17 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar6 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar6;
        if (iVar7 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar6 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar7 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while (iVar7 != (int)unaff_r5 * 4);
        piVar24 = (int *)unaff_r11[2];
        if (piVar24 != (int *)0x0) {
          pbVar15 = (byte *)((int)unaff_r5 + -1);
          puVar17 = (uint *)piVar24[1];
          if (((uint)pbVar15 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
          for (piVar18 = (int *)*piVar24; piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
            while( true ) {
              puVar23 = (uint *)piVar18[1];
              if (unaff_r5 <= puVar23) {
                puVar23 = (uint *)((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5));
              }
              if (puVar23 == puVar17) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar23 * 4) == 0) break;
              *piVar24 = *piVar18;
              *piVar18 = **(int **)(*unaff_r11 + (int)puVar23 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar23 * 4) = piVar18;
              piVar18 = (int *)*piVar24;
              if (piVar18 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar23 * 4) = piVar24;
LAB_0c8b8632:
            piVar24 = piVar18;
            puVar17 = puVar23;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar11 = unaff_r9;
      }
      else {
        puVar17 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar17 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar27 = (uint *)0x3fffffff < unaff_r5;
          if (!(bool)cVar27) {
            puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
            iVar7 = *unaff_r11;
            *unaff_r11 = (int)puVar6;
            if (iVar7 != 0) {
LAB_0c8b8592:
              FUN_0c688864(iVar7,unaff_r11[1] << 2);
              puVar6 = (undefined4 *)*unaff_r11;
            }
            pbVar15 = (byte *)0x0;
            unaff_r11[1] = (int)unaff_r5;
            *puVar6 = 0;
            if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar17 = (uint *)piVar24[1];
LAB_0c8b8e9a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2e8;
              uVar20 = (uint)puVar17 & (uint)pbVar15;
              piVar18 = (int *)*piVar24;
              while (piVar8 = piVar18, piVar8 != (int *)0x0) {
                uVar21 = piVar8[1] & (uint)pbVar15;
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar8;
                    *piVar8 = **(int **)(*unaff_r11 + uVar21 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar21 * 4) = piVar8;
                    piVar8 = piVar24;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar24 = piVar8;
                piVar18 = (int *)*piVar8;
              }
            }
            goto LAB_0c8b863a;
          }
          goto LAB_0c8ba4d6;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((unaff_r6 < (uint *)0x3) ||
             (puVar17 = (uint *)((int)unaff_r6 + -1), ((uint)puVar17 & (uint)unaff_r6) != 0)) {
            puVar11 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar11) {
LAB_0c8b8ad2:
              unaff_r9 = puVar11;
              if (unaff_r6 <= puVar11) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar7 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar7 == 0) {
                  unaff_r11[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  iVar7 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar16 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar16;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar27) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar23) {
              puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar23 + -1)));
              puVar11 = (uint *)(1 << ((uint)puVar17 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar11) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar23 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar6;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar7,unaff_r11[1] << 2);
            puVar6 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar15 = (byte *)0x0;
          *puVar6 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar17 = (uint *)piVar24[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar15) * 4) = 0x2013d2e8;
              uVar20 = (uint)puVar17 & (uint)pbVar15;
              piVar18 = (int *)*piVar24;
              while (piVar8 = piVar18, piVar8 != (int *)0x0) {
                uVar21 = piVar8[1] & (uint)pbVar15;
                if (uVar21 != uVar20) {
                  if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar21 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
                    **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar8;
                    piVar8 = piVar24;
                    uVar21 = uVar20;
                  }
                }
                uVar20 = uVar21;
                piVar24 = piVar8;
                piVar18 = (int *)*piVar8;
              }
            }
            goto LAB_0c8b863a;
          }
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)unaff_r9 * 4 != iVar7);
          piVar24 = (int *)unaff_r11[2];
          if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
          pbVar15 = (byte *)((int)unaff_r9 + -1);
          puVar17 = (uint *)piVar24[1];
          if (((uint)pbVar15 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
          if (unaff_r9 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
          do {
            puVar23 = puVar17;
            piVar18 = piVar24;
            piVar24 = (int *)*piVar18;
            while( true ) {
              if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
              puVar17 = (uint *)piVar24[1];
              if (unaff_r9 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
              }
              if (puVar17 == puVar23) goto LAB_0c8b8a7a;
              if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
              *piVar18 = *piVar24;
              *piVar24 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
              piVar24 = (int *)*piVar18;
            }
            *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar18;
          } while( true );
        }
      }
      iVar7 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar16 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar16;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar16 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar16;
      piVar24 = *(int **)(iVar7 + iVar16);
      if (piVar24 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar13 = unaff_r11[2];
      iVar16 = unaff_r7[6];
      unaff_r11[2] = (int)piVar13;
      *(undefined4 *)(iVar7 + iVar16) = 0x2013d2e8;
      if (*piVar13 != 0) {
        puVar17 = *(uint **)(*piVar13 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)unaff_r6 * ((uint)puVar17 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar13;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar7 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar7 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar11;
  } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x1b);
  unaff_r6 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puRam2013d2dc;
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    unaff_r9 = puRam2013d2dc;
  }
  puVar17 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)puVar17 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar7 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar7 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar7;
    }
    func_0x0c4c7d80(iVar7,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar11;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar11 = puRam2013d2dc;
  puVar23 = puRam2013d2d8;
  puVar17 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar17 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar7 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar17 = puRam2013d2d8 + 4;
      iVar7 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar23;
      unaff_r7[0x2b] = iVar7;
    }
    func_0x0c4c7d80(iVar7,puVar11,(byte *)((int)puVar23 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar23;
    unaff_r6[2] = (uint)puVar11;
    puVar11 = unaff_r9;
  }
  uVar5 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar5);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar10 = puRam2013d2dc;
  puVar23 = puRam2013d2d8;
  puVar17 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar17 << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar23;
    unaff_r6[2] = (uint)puVar10;
    goto LAB_0c8b84aa;
  }
  if (puRam2013d2d8 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
    iVar7 = (int)unaff_r7 + 0xa5;
    goto LAB_0c8ba030;
  }
  cVar27 = (uint *)0xffffffee < puRam2013d2d8;
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puVar11;
  if (puRam2013d2d8 < (uint *)0xfffffff0) {
    puVar22 = puRam2013d2d8 + 4;
    iVar7 = FUN_0c689664((uint)puVar22 & 0xfffffff0);
    unaff_r7[0x29] = (uint)puVar22 & 0xfffffff0 | 1;
    unaff_r7[0x2a] = puVar23;
    unaff_r7[0x2b] = iVar7;
LAB_0c8ba030:
    func_0x0c4c7d80(iVar7,puVar10,(byte *)((int)puVar23 + 1));
LAB_0c8b84aa:
    uVar5 = FUN_0c8cb8ac();
    FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
      return;
    }
    return;
  }
  goto LAB_0c8ba4d6;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar17 = (uint *)(unaff_r7[4] + 0x14);
  puVar11 = unaff_r9;
  if (param_3 == (uint *)0x0) goto LAB_0c8b9206;
  goto LAB_0c8b7fa6;
code_r0x0c8b7f1e:
  *piVar13 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar24;
  piVar24 = (int *)*piVar13;
  goto joined_r0x0c8b7ee6;
LAB_0c8b9cce:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar23 & (uint)pbVar15) * 4) = 0x2013d2e8;
  uVar20 = (uint)puVar23 & (uint)pbVar15;
  piVar24 = (int *)*piVar13;
  while (piVar18 = piVar24, piVar18 != (int *)0x0) {
    uVar21 = piVar18[1] & (uint)pbVar15;
    if (uVar21 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar21 * 4) = piVar13;
      }
      else {
        *piVar13 = *piVar18;
        *piVar18 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
        **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar18;
        piVar18 = piVar13;
        uVar21 = uVar20;
      }
    }
    uVar20 = uVar21;
    piVar13 = piVar18;
    piVar24 = (int *)*piVar18;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar15) * 4) = 0x2013d2e8;
  uVar20 = (uint)unaff_r6 & (uint)pbVar15;
  piVar13 = (int *)*piVar24;
  while (piVar18 = piVar13, piVar18 != (int *)0x0) {
    uVar21 = piVar18[1] & (uint)pbVar15;
    if (uVar21 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar21 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar21 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar18;
        *piVar18 = **(undefined4 **)(*unaff_r11 + uVar21 * 4);
        **(int **)(*unaff_r11 + uVar21 * 4) = (int)piVar18;
        piVar18 = piVar24;
        uVar21 = uVar20;
      }
    }
    uVar20 = uVar21;
    piVar24 = piVar18;
    piVar13 = (int *)*piVar18;
  }
  goto LAB_0c8b7f5c;
}


