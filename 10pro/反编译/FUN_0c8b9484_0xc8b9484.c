// FUN_0c8b9484 @ 0xc8b9484  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9484(undefined4 param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  int *piVar20;
  uint *unaff_r5;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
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
  
code_r0x0c8b9484:
  *unaff_r9 = (uint)param_3;
  *param_4 = unaff_r9;
LAB_0c8b948c:
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar23 = unaff_r8;
  puVar19 = unaff_r9;
  puVar17 = unaff_r10;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar23 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar17 = (uint *)*unaff_r9;
      param_3 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar16 = unaff_r9 + 2;
    unaff_r9[2] = *puVar23;
    unaff_r9[3] = puVar23[1];
    unaff_r9[4] = puVar23[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar23 + 3);
    puVar15 = (uint *)*puVar16;
    *(byte *)(unaff_r9 + 8) = (byte)puVar23[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar15;
    puVar18 = (uint *)unaff_r11[1];
    if (puVar18 != (uint *)0x0) {
      pbVar11 = (byte *)((int)puVar18 + -1);
      puVar17 = (uint *)((uint)puVar18 & (uint)pbVar11);
      if (puVar17 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar15 & (uint)pbVar11);
        puVar19 = (uint *)((uint)puVar15 & (uint)pbVar11);
LAB_0c8b7b4a:
        unaff_r10 = (uint *)*unaff_r11;
        puVar5 = (undefined4 *)unaff_r10[(int)puVar19];
      }
      else {
        if (puVar15 < puVar18) {
          unaff_r7[6] = puVar15;
          puVar19 = puVar15;
          goto LAB_0c8b7b4a;
        }
        iVar6 = (int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar6;
        puVar5 = (undefined4 *)unaff_r10[iVar6];
      }
      if ((puVar5 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar5, piVar7 != (int *)0x0)) {
        puVar26 = (uint *)unaff_r7[6];
        puVar23 = unaff_r8;
        puVar19 = unaff_r9;
        if (puVar17 != (uint *)0x0) {
          unaff_r7[6] = puVar17;
LAB_0c8b7ba0:
          puVar17 = (uint *)piVar7[1];
          if (puVar15 != puVar17) {
            if (puVar18 <= puVar17) {
              unaff_r10 = (uint *)((uint)puVar17 / (uint)puVar18);
              puVar17 = (uint *)((int)puVar17 - (int)puVar18 * (int)unaff_r10);
            }
            if (puVar26 == puVar17) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          param_3 = (uint *)*puVar16;
          puVar17 = unaff_r10;
          if (param_3 != (uint *)piVar7[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          unaff_r10 = puVar17;
          if (puVar15 == (uint *)piVar7[1]) {
            param_3 = (uint *)piVar7[2];
            if (param_3 == (uint *)*puVar16) goto LAB_0c8b7bae;
            piVar7 = (int *)*piVar7;
          }
          else {
            if (puVar26 != (uint *)((uint)pbVar11 & (uint)piVar7[1])) goto LAB_0c8b9704;
            piVar7 = (int *)*piVar7;
          }
          if (piVar7 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar28 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)puVar18 * fVar28 < fVar29) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar23 < (uint *)0x2) {
      puVar5 = (undefined4 *)FUN_0c689664(8);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar5;
      if (iVar6 != 0) {
        puVar23 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      puVar23 = (uint *)0x2;
      *puVar5 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (puVar23 == (uint *)0x0) {
      puVar23 = (uint *)0x1;
    }
    puVar15 = (uint *)((int)puVar23 + -1);
    uVar21 = (uint)puVar15 & (uint)puVar23;
    unaff_r10 = puVar17;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar17;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar17 = (uint *)*unaff_r9;
    param_3 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar17;
  }
  goto LAB_0c8b7bca;
LAB_0c8b7b98:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c8b9702:
    puVar17 = (uint *)unaff_r7[6];
    goto LAB_0c8b9704;
  }
  goto LAB_0c8b7ba0;
LAB_0c8b9704:
  fVar28 = (float)unaff_r11[4];
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)puVar18 * fVar28;
  if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
    unaff_r10 = (uint *)*unaff_r11;
    puVar17 = (uint *)((uint)puVar18 & (uint)pbVar11);
LAB_0c8b9466:
    if (puVar17 != (uint *)0x0) {
      if (puVar18 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)puVar18 * ((uint)puVar15 / (uint)puVar18));
      }
      param_4 = (undefined4 *)unaff_r10[(int)puVar15];
      param_3 = puVar17;
      goto joined_r0x0c8b947e;
    }
  }
  else {
LAB_0c8b972e:
    puVar19 = (uint *)((int)puVar18 * 2);
    if (puVar18 < (uint *)0x3) {
      fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (puVar23 < (uint *)((int)puVar19 + 1)) {
        puVar23 = (uint *)((int)puVar19 + 1);
      }
      puVar15 = (uint *)((int)puVar23 + -1);
      uVar21 = (uint)puVar15 & (uint)puVar23;
      param_3 = puVar17;
joined_r0x0c8b938c:
      puVar17 = param_3;
      if (uVar21 != 0) {
LAB_0c8b99ac:
        puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        puVar18 = (uint *)unaff_r11[1];
        goto LAB_0c8b9762;
      }
LAB_0c8b9390:
      cVar27 = (uint *)0x3fffffff < puVar23;
      if ((bool)cVar27) goto LAB_0c8ba4d6;
      puVar5 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar5;
      if (iVar6 != 0) {
LAB_0c8b93aa:
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar5 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)puVar23;
      *puVar5 = 0;
      if (puVar23 == (uint *)0x1) {
        piVar7 = (int *)unaff_r11[2];
        if (piVar7 != (int *)0x0) {
          pbVar11 = (byte *)0x0;
          puVar17 = (uint *)piVar7[1];
LAB_0c8b9dae:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar11) * 4) = 0x2013d2fc;
          uVar21 = (uint)puVar17 & (uint)pbVar11;
          piVar24 = (int *)*piVar7;
          while (piVar20 = piVar24, piVar20 != (int *)0x0) {
            uVar22 = piVar20[1] & (uint)pbVar11;
            if (uVar22 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                uVar22 = uVar21;
                piVar20 = piVar7;
              }
            }
            uVar21 = uVar22;
            piVar7 = piVar20;
            piVar24 = (int *)*piVar20;
          }
        }
      }
      else {
LAB_0c8b93c6:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)puVar23 * 4);
        piVar7 = (int *)unaff_r11[2];
        if (piVar7 != (int *)0x0) {
          pbVar11 = (byte *)((int)puVar23 + -1);
          puVar17 = (uint *)piVar7[1];
          if (((uint)pbVar11 & (uint)puVar23) == 0) goto LAB_0c8b9dae;
          if (puVar23 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
          piVar24 = (int *)*piVar7;
          while (piVar24 != (int *)0x0) {
            puVar19 = (uint *)piVar24[1];
            if (puVar23 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
            }
            if (puVar19 == puVar17) {
LAB_0c8b944a:
              piVar7 = piVar24;
              piVar24 = (int *)*piVar24;
              puVar17 = puVar19;
            }
            else {
              if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) {
                *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar7;
                goto LAB_0c8b944a;
              }
              *piVar7 = *piVar24;
              *piVar24 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar24;
              piVar24 = (int *)*piVar7;
            }
          }
        }
      }
      goto LAB_0c8b9452;
    }
    fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
    puVar15 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar17 != (uint *)0x0) {
      puVar19 = (uint *)((int)puVar19 + 1);
    }
    puVar23 = puVar19;
    if (puVar19 < puVar15) {
      puVar23 = puVar15;
    }
    if (puVar23 != (uint *)0x1) {
      puVar15 = (uint *)((int)puVar23 + -1);
      if (((uint)puVar15 & (uint)puVar23) != 0) goto LAB_0c8b99ac;
LAB_0c8b9762:
      if (puVar18 < puVar23) goto LAB_0c8b9390;
      if (puVar23 < puVar18) goto LAB_0c8b976c;
LAB_0c8b9456:
      pbVar11 = (byte *)((int)puVar18 + -1);
      puVar15 = (uint *)unaff_r9[1];
      unaff_r10 = (uint *)*unaff_r11;
      puVar17 = (uint *)((uint)puVar18 & (uint)pbVar11);
      goto LAB_0c8b9466;
    }
    puVar23 = (uint *)0x2;
LAB_0c8b976c:
    fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    unaff_r10 = puVar23;
    if (((uint *)0x2 < puVar18) &&
       (puVar15 = (uint *)((int)puVar18 + -1), ((uint)puVar15 & (uint)puVar18) == 0)) {
      if ((uint *)0x1 < puVar19) {
        puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
        puVar19 = (uint *)(1 << ((uint)puVar15 & 0xff));
        if (puVar23 < puVar19) goto LAB_0c8b9bf8;
        goto LAB_0c8b9bfe;
      }
      puVar15 = puVar19;
      if (puVar19 <= puVar23) goto LAB_0c8b97a2;
      unaff_r10 = (uint *)0x1;
LAB_0c8b9c06:
      puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
      iVar6 = *unaff_r11;
      *unaff_r11 = (int)puVar5;
      if (iVar6 == 0) {
        unaff_r11[1] = (int)unaff_r10;
      }
      else {
        FUN_0c688864(iVar6,unaff_r11[1] << 2);
        puVar5 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)unaff_r10;
      }
      pbVar11 = (byte *)0x0;
      *puVar5 = 0;
      if (unaff_r10 == (uint *)0x1) {
        piVar7 = (int *)unaff_r11[2];
        if (piVar7 != (int *)0x0) {
          puVar17 = (uint *)piVar7[1];
LAB_0c8ba374:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar11) * 4) = 0x2013d2fc;
          uVar21 = (uint)puVar17 & (uint)pbVar11;
          piVar24 = (int *)*piVar7;
          while (piVar20 = piVar24, piVar20 != (int *)0x0) {
            uVar22 = piVar20[1] & (uint)pbVar11;
            if (uVar22 != uVar21) {
              if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar22 * 4) = piVar7;
              }
              else {
                *piVar7 = *piVar20;
                *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                uVar22 = uVar21;
                piVar20 = piVar7;
              }
            }
            uVar21 = uVar22;
            piVar7 = piVar20;
            piVar24 = (int *)*piVar20;
          }
        }
      }
      else {
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while ((int)unaff_r10 * 4 != iVar6);
        piVar7 = (int *)unaff_r11[2];
        if (piVar7 != (int *)0x0) {
          pbVar11 = (byte *)((int)unaff_r10 + -1);
          puVar17 = (uint *)piVar7[1];
          if (((uint)pbVar11 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
          if (unaff_r10 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)unaff_r10 * ((uint)puVar17 / (uint)unaff_r10));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
          piVar24 = piVar7;
          puVar19 = puVar17;
          piVar7 = (int *)*piVar24;
          if (piVar7 != (int *)0x0) {
            while( true ) {
              puVar17 = (uint *)piVar7[1];
              if (unaff_r10 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r10 * ((uint)puVar17 / (uint)unaff_r10)
                                  );
              }
              if (puVar17 == puVar19) goto LAB_0c8b9c74;
              if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
              *piVar24 = *piVar7;
              *piVar7 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar7;
              piVar7 = (int *)*piVar24;
              if (piVar7 == (int *)0x0) goto LAB_0c8b9452;
            }
            *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
            goto LAB_0c8b9c74;
          }
        }
      }
LAB_0c8b9452:
      puVar18 = (uint *)unaff_r11[1];
      goto LAB_0c8b9456;
    }
    puVar19 = (uint *)FUN_0c14b6ec(puVar19);
    if (puVar23 < puVar19) {
LAB_0c8b9bf8:
      unaff_r10 = puVar19;
      if (puVar19 < puVar18) goto LAB_0c8b9bfe;
      goto LAB_0c8b9452;
    }
LAB_0c8b97a2:
    if (puVar23 != (uint *)0x0) {
LAB_0c8b9bfe:
      cVar27 = (uint *)0x3fffffff < unaff_r10;
      if ((bool)cVar27) goto LAB_0c8ba4d6;
      goto LAB_0c8b9c06;
    }
    iVar6 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar6 == 0) {
      unaff_r11[1] = 0;
      unaff_r10 = (uint *)0x0;
    }
    else {
      FUN_0c688864(iVar6,unaff_r11[1] << 2);
      unaff_r10 = (uint *)*unaff_r11;
      unaff_r11[1] = 0;
    }
    puVar18 = (uint *)0x0;
    pbVar11 = (byte *)0xffffffff;
    puVar15 = (uint *)unaff_r9[1];
  }
  puVar15 = (uint *)((uint)puVar15 & (uint)pbVar11);
  param_4 = (undefined4 *)unaff_r10[(int)puVar15];
  param_3 = (uint *)0x0;
joined_r0x0c8b947e:
  if (param_4 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2fc;
    if (*unaff_r9 != 0) {
      puVar17 = *(uint **)(*unaff_r9 + 4);
      if (param_3 == (uint *)0x0) {
        puVar17 = (uint *)((uint)puVar17 & (uint)pbVar11);
      }
      else if (puVar18 <= puVar17) {
        puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
      }
      param_3 = (uint *)*unaff_r11;
      param_3[(int)puVar17] = (uint)unaff_r9;
    }
    goto LAB_0c8b948c;
  }
  param_3 = (uint *)*param_4;
  goto code_r0x0c8b9484;
code_r0x0c8b88da:
  *piVar7 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  puVar17 = (uint *)*unaff_r11;
  *(int **)puVar17[(int)puVar15] = piVar24;
  piVar24 = (int *)*piVar7;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar7 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
  puVar17 = *(uint **)(*unaff_r11 + (int)puVar17 * 4);
  *puVar17 = (uint)piVar24;
  piVar24 = (int *)*piVar7;
  goto joined_r0x0c8b8bb0;
LAB_0c8b91f8:
  puVar17 = (uint *)unaff_r7[5];
  puVar15 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  puVar18 = (uint *)((int)puVar23 * 2);
  if (puVar23 < (uint *)0x3) {
LAB_0c8b991a:
    puVar19 = (uint *)((int)puVar18 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar18 < puVar19) {
      puVar18 = puVar19;
    }
    if (puVar18 == (uint *)0x1) {
      if (puVar23 < (uint *)0x2) {
        unaff_r7[6] = puVar15;
        unaff_r7[7] = puVar17;
        puVar5 = (undefined4 *)FUN_0c689664(8);
        puVar15 = (uint *)unaff_r7[6];
        puVar17 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar6 == 0) {
          puVar18 = (uint *)0x2;
          *puVar5 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        puVar18 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      puVar18 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
        unaff_r7[6] = puVar15;
        unaff_r7[7] = puVar17;
        puVar18 = (uint *)FUN_0c14b6ec(puVar18);
        puVar15 = (uint *)unaff_r7[6];
        puVar17 = (uint *)unaff_r7[7];
        puVar23 = (uint *)unaff_r11[1];
      }
      if (puVar23 < puVar18) goto code_r0x0c8b7e5e;
    }
    if (puVar23 <= puVar18) goto LAB_0c8b7f60;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if ((unaff_r7[6] & (uint)puVar23) != 0) {
      puVar18 = (uint *)((int)puVar18 + 1);
    }
    if (puVar18 < puVar19) {
      puVar18 = puVar19;
    }
    if (puVar18 != (uint *)0x1) goto LAB_0c8b7e50;
    puVar18 = (uint *)0x2;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r5 = puVar18;
  if ((puVar23 < (uint *)0x3) || (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0)) {
    unaff_r7[6] = puVar15;
    unaff_r7[7] = puVar17;
    puVar19 = (uint *)FUN_0c14b6ec(puVar19);
    puVar15 = (uint *)unaff_r7[6];
    puVar17 = (uint *)unaff_r7[7];
    if (puVar19 <= puVar18) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar19;
    if (puVar23 <= puVar19) goto LAB_0c8b7f5c;
  }
  else if (puVar19 < (uint *)0x2) {
    if (puVar18 < puVar19) {
      unaff_r5 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (puVar18 == (uint *)0x0) {
      iVar6 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar6 == 0) {
        unaff_r11[1] = 0;
        iVar6 = 0;
      }
      else {
        iVar14 = unaff_r11[1];
        unaff_r7[6] = puVar15;
        unaff_r7[7] = puVar17;
        FUN_0c688864(iVar6,iVar14 << 2);
        puVar15 = (uint *)unaff_r7[6];
        puVar17 = (uint *)unaff_r7[7];
        iVar6 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar23 = (uint *)0x0;
      pbVar11 = (byte *)0xffffffff;
      puVar19 = (uint *)puVar17[1];
LAB_0c8b9588:
      puVar19 = (uint *)((uint)puVar19 & (uint)pbVar11);
      puVar18 = *(uint **)(iVar6 + (int)puVar19 * 4);
      uVar21 = 0;
      if (puVar18 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *puVar17 = *puVar18;
      *puVar18 = (uint)puVar17;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar19 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar19 + -1)) & 0xff));
    if (puVar18 < puVar19) goto LAB_0c8b9a2e;
  }
  cVar27 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar27) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = puVar15;
  unaff_r7[7] = puVar17;
  puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  puVar15 = (uint *)unaff_r7[6];
  puVar17 = (uint *)unaff_r7[7];
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar6 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar14 = unaff_r11[1];
    unaff_r7[6] = puVar15;
    unaff_r7[7] = puVar17;
    FUN_0c688864(iVar6,iVar14 << 2);
    puVar15 = (uint *)unaff_r7[6];
    puVar17 = (uint *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar11 = (byte *)0x0;
  *puVar5 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar24 = (int *)unaff_r11[2];
    if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar23 = (uint *)piVar24[1];
    goto LAB_0c8ba440;
  }
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)unaff_r5 * 4 - iVar6 != 0);
  piVar24 = (int *)unaff_r11[2];
  if (piVar24 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar11 = (byte *)((int)unaff_r5 + -1);
  puVar23 = (uint *)piVar24[1];
  if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= puVar23) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar27 = (uint *)0x3fffffff < puVar18;
  unaff_r7[6] = puVar15;
  unaff_r7[7] = puVar17;
  if ((bool)cVar27) goto LAB_0c8ba4d6;
  puVar5 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
  puVar15 = (uint *)unaff_r7[6];
  puVar17 = (uint *)unaff_r7[7];
  iVar6 = *unaff_r11;
  *unaff_r11 = (int)puVar5;
  if (iVar6 != 0) {
LAB_0c8b7e80:
    iVar14 = unaff_r11[1];
    unaff_r7[6] = puVar15;
    unaff_r7[7] = puVar17;
    FUN_0c688864(iVar6,iVar14 << 2);
    puVar15 = (uint *)unaff_r7[6];
    puVar17 = (uint *)unaff_r7[7];
    puVar5 = (undefined4 *)*unaff_r11;
  }
  pbVar11 = (byte *)0x0;
  unaff_r11[1] = (int)puVar18;
  *puVar5 = 0;
  if (puVar18 == (uint *)0x1) {
    piVar7 = (int *)unaff_r11[2];
    if (piVar7 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar19 = (uint *)piVar7[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar6 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar6) = 0;
    iVar6 = iVar6 + 4;
  } while ((int)puVar18 * 4 - iVar6 != 0);
  piVar7 = (int *)unaff_r11[2];
  if (piVar7 != (int *)0x0) {
    pbVar11 = (byte *)((int)puVar18 + -1);
    puVar19 = (uint *)piVar7[1];
    if (((uint)pbVar11 & (uint)puVar18) != 0) {
      if (puVar18 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
      piVar24 = (int *)*piVar7;
joined_r0x0c8b7ee6:
      if (piVar24 != (int *)0x0) {
        do {
          puVar23 = (uint *)piVar24[1];
          if (puVar18 <= puVar23) {
            puVar23 = (uint *)((int)puVar23 - (int)puVar18 * ((uint)puVar23 / (uint)puVar18));
          }
          if (puVar23 != puVar19) {
            if (*(int *)(*unaff_r11 + (int)puVar23 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar23 * 4) = piVar7;
          }
          piVar20 = (int *)*piVar24;
          piVar7 = piVar24;
          piVar24 = piVar20;
          puVar19 = puVar23;
          if (piVar20 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar11) * 4) = 0x2013d2e8;
    uVar21 = (uint)puVar19 & (uint)pbVar11;
    piVar24 = (int *)*piVar7;
    while (piVar20 = piVar24, piVar20 != (int *)0x0) {
      uVar22 = piVar20[1] & (uint)pbVar11;
      if (uVar22 != uVar21) {
        if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar22 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar20;
          *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
          **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
          piVar20 = piVar7;
          uVar22 = uVar21;
        }
      }
      uVar21 = uVar22;
      piVar7 = piVar20;
      piVar24 = (int *)*piVar20;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar7 = *piVar24;
  *piVar24 = **(int **)(*unaff_r11 + (int)puVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar23 * 4) = piVar24;
  piVar24 = (int *)*piVar7;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar23 & (uint)pbVar11) * 4) = 0x2013d2e8;
  uVar21 = (uint)puVar23 & (uint)pbVar11;
  piVar7 = (int *)*piVar24;
  while (piVar20 = piVar7, piVar20 != (int *)0x0) {
    uVar22 = piVar20[1] & (uint)pbVar11;
    if (uVar22 != uVar21) {
      if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
      }
      else {
        *piVar24 = *piVar20;
        *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
        **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
        piVar20 = piVar24;
        uVar22 = uVar21;
      }
    }
    uVar21 = uVar22;
    piVar24 = piVar20;
    piVar7 = (int *)*piVar20;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar7,0x24);
  piVar7 = piVar24;
  do {
    if (piVar7 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,uVar21 << 2);
      }
      return;
    }
    piVar24 = (int *)*piVar7;
    if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
    FUN_0c688864(piVar7,0x24);
    piVar7 = piVar24;
  } while( true );
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    puVar18 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    puVar17 = param_3;
    do {
      unaff_r9 = puVar18;
      if (puVar18 != (uint *)0x0) {
        pbVar11 = (byte *)((int)puVar18 + -1);
        puVar17 = (uint *)((uint)puVar18 & (uint)pbVar11);
        if (puVar17 == (uint *)0x0) {
          puVar23 = (uint *)((uint)unaff_r5 & (uint)pbVar11);
        }
        else {
          puVar23 = unaff_r5;
          if (puVar18 <= unaff_r5) {
            puVar23 = (uint *)((int)unaff_r5 - (int)puVar18 * ((uint)unaff_r5 / (uint)puVar18));
          }
        }
        puVar19 = (uint *)((int)puVar23 << 2);
        piVar7 = *(int **)(*unaff_r11 + (int)puVar23 * 4);
        unaff_r9 = puVar19;
        if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
          if (puVar17 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar7[1]) {
                puVar17 = (uint *)piVar7[2];
                if (unaff_r5 == puVar17) goto joined_r0x0c8b8282;
              }
              else {
                puVar17 = (uint *)((uint)piVar7[1] & (uint)pbVar11);
                if (puVar23 != puVar17) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
          else {
            do {
              puVar17 = (uint *)piVar7[1];
              if (unaff_r5 == puVar17) {
                puVar17 = (uint *)piVar7[2];
                if (unaff_r5 == puVar17) goto joined_r0x0c8b8282;
              }
              else {
                if (puVar18 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar18 * ((uint)puVar17 / (uint)puVar18));
                }
                if (puVar23 != puVar17) break;
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
          }
        }
      }
      puVar23 = (uint *)FUN_0c689664(0x24);
      puVar15 = puVar23 + 2;
      if (puVar15 != (uint *)0x0) {
        uVar21 = unaff_r10[-5];
        puVar23[2] = unaff_r10[-7];
        puVar23[4] = uVar21;
        uVar21 = unaff_r10[-4];
        puVar23[3] = unaff_r10[-6];
        if ((int)((uint)(byte)uVar21 << 0x1f) < 0) {
          puVar17 = (uint *)unaff_r10[-3];
          unaff_r7[7] = unaff_r10[-2];
          if (puVar17 < (uint *)0xb) {
            *(byte *)(puVar23 + 5) = (byte)((int)puVar17 << 1);
            pbVar11 = (byte *)((int)puVar23 + 0x15);
          }
          else {
            cVar27 = (uint *)0xffffffee < puVar17;
            unaff_r7[4] = puVar15;
            if ((uint *)0xffffffef < puVar17) goto LAB_0c8ba4d6;
            unaff_r7[5] = puVar17;
            unaff_r7[6] = (uint)(puVar17 + 4) & 0xfffffff0;
            pbVar11 = (byte *)FUN_0c689664((uint)(puVar17 + 4) & 0xfffffff0);
            uVar21 = unaff_r7[6];
            puVar15 = (uint *)unaff_r7[4];
            puVar17 = (uint *)unaff_r7[5];
            puVar15[4] = (uint)puVar17;
            puVar15[5] = (uint)pbVar11;
            puVar15[3] = uVar21 | 1;
          }
          unaff_r7[6] = puVar15;
          func_0x0c4c7d80(pbVar11,unaff_r7[7],(byte *)((int)puVar17 + 1));
          puVar15 = (uint *)unaff_r7[6];
        }
        else {
          uVar21 = unaff_r10[-3];
          uVar22 = unaff_r10[-2];
          puVar23[5] = unaff_r10[-4];
          puVar23[6] = uVar21;
          puVar23[7] = uVar22;
        }
        puVar17 = (uint *)(uint)(byte)unaff_r10[-1];
        *(byte *)(puVar15 + 6) = (byte)unaff_r10[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)puVar18 * fVar28;
      puVar23[1] = (uint)unaff_r5;
      *puVar23 = 0;
      if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
        if (puVar18 == (uint *)0x0) {
          puVar19 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar6 = *unaff_r11;
LAB_0c8b8238:
        puVar5 = *(undefined4 **)(iVar6 + (int)unaff_r9);
        if (puVar5 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar21 = unaff_r11[2];
        unaff_r11[2] = (int)puVar23;
        *puVar23 = uVar21;
        pbVar11 = (byte *)(iVar6 + (int)unaff_r9);
        pbVar11[0] = 0xfc;
        pbVar11[1] = 0xd2;
        pbVar11[2] = 0x13;
        pbVar11[3] = 0x20;
        if (*puVar23 != 0) {
          puVar19 = *(uint **)(*puVar23 + 4);
          if (((uint)puVar18 & (uint)((int)puVar18 + -1)) == 0) {
            puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar18 + -1));
          }
          else if (puVar18 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar18 * ((uint)puVar19 / (uint)puVar18));
          }
          puVar17 = (uint *)*unaff_r11;
          puVar17[(int)puVar19] = (uint)puVar23;
        }
      }
      else {
        puVar19 = (uint *)((int)puVar18 * 2);
        if (puVar18 < (uint *)0x3) {
          puVar19 = (uint *)((int)puVar19 + 1);
        }
        else if (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0) {
          puVar19 = (uint *)((int)puVar19 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r9 < puVar19) {
          unaff_r9 = puVar19;
        }
        if (unaff_r9 == (uint *)0x1) {
          puVar18 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < puVar18) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar5 = (undefined4 *)FUN_0c689664(8);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar6 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar5 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar6 = 4;
          do {
            puVar17 = (uint *)*unaff_r11;
            pbVar11 = (byte *)((int)puVar17 + iVar6);
            pbVar11[0] = 0;
            pbVar11[1] = 0;
            pbVar11[2] = 0;
            pbVar11[3] = 0;
            iVar6 = iVar6 + 4;
          } while (iVar6 != (int)unaff_r9 * 4);
          piVar7 = (int *)unaff_r11[2];
          if (piVar7 != (int *)0x0) {
            puVar17 = (uint *)((int)unaff_r9 + -1);
            puVar19 = (uint *)piVar7[1];
            if (((uint)puVar17 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r9 * ((uint)puVar19 / (uint)unaff_r9));
              }
              puVar17 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2fc;
              piVar24 = (int *)*piVar7;
joined_r0x0c8b88c8:
              if (piVar24 != (int *)0x0) {
                do {
                  puVar15 = (uint *)piVar24[1];
                  if (unaff_r9 <= puVar15) {
                    puVar17 = (uint *)((uint)puVar15 / (uint)unaff_r9);
                    puVar15 = (uint *)((int)puVar15 - (int)unaff_r9 * (int)puVar17);
                  }
                  if (puVar15 != puVar19) {
                    puVar17 = (uint *)*unaff_r11;
                    if (puVar17[(int)puVar15] != 0) goto code_r0x0c8b88da;
                    puVar17[(int)puVar15] = (uint)piVar7;
                  }
                  piVar20 = (int *)*piVar24;
                  puVar19 = puVar15;
                  piVar7 = piVar24;
                  piVar24 = piVar20;
                  if (piVar20 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)puVar17) * 4) = 0x2013d2fc;
            uVar21 = (uint)puVar19 & (uint)puVar17;
            piVar24 = (int *)*piVar7;
            while (piVar20 = piVar24, piVar20 != (int *)0x0) {
              uVar22 = piVar20[1] & (uint)puVar17;
              if (uVar22 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar22 * 4) = piVar7;
                }
                else {
                  *piVar7 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r11 + uVar22 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar20;
                  uVar22 = uVar21;
                  piVar20 = piVar7;
                }
              }
              uVar21 = uVar22;
              piVar7 = piVar20;
              piVar24 = (int *)*piVar20;
            }
          }
LAB_0c8b8916:
          puVar18 = (uint *)unaff_r11[1];
        }
        else {
          puVar15 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar15 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          puVar18 = (uint *)unaff_r11[1];
          if (puVar18 < unaff_r9) {
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar27) goto LAB_0c8ba4d6;
            puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar6 = *unaff_r11;
            *unaff_r11 = (int)puVar5;
            if (iVar6 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar6,unaff_r11[1] << 2);
              puVar5 = (undefined4 *)*unaff_r11;
            }
            puVar17 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar5 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
            piVar7 = (int *)unaff_r11[2];
            if (piVar7 != (int *)0x0) {
              puVar17 = (uint *)0x0;
              puVar19 = (uint *)piVar7[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < puVar18) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar15 = unaff_r9;
            if ((puVar18 < (uint *)0x3) || (((uint)((int)puVar18 + -1) & (uint)puVar18) != 0)) {
              puVar19 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar19) {
LAB_0c8b8c14:
                puVar15 = puVar19;
                if (puVar18 <= puVar19) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
                  iVar6 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar6 == 0) {
                    unaff_r11[1] = 0;
                    iVar6 = 0;
                  }
                  else {
                    FUN_0c688864(iVar6,unaff_r11[1] << 2);
                    iVar6 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  puVar18 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar27 = (uint *)0x3fffffff < puVar15;
              if ((bool)cVar27) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar19) {
                puVar17 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
                puVar19 = (uint *)(1 << ((uint)puVar17 & 0xff));
                if (unaff_r9 < puVar19) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar19 <= unaff_r9) goto LAB_0c8b9116;
              puVar15 = (uint *)0x1;
            }
            unaff_r7[7] = puVar15;
            puVar5 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
            iVar6 = *unaff_r11;
            puVar19 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar5;
            if (iVar6 == 0) {
              unaff_r11[1] = (int)puVar19;
            }
            else {
              iVar14 = unaff_r11[1];
              unaff_r7[7] = puVar19;
              FUN_0c688864(iVar6,iVar14 << 2);
              puVar19 = (uint *)unaff_r7[7];
              puVar5 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar19;
            }
            puVar17 = (uint *)0x0;
            *puVar5 = 0;
            if (puVar19 == (uint *)0x1) {
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                puVar15 = (uint *)piVar7[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar6 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar6) = 0;
                iVar6 = iVar6 + 4;
              } while ((int)puVar15 * 4 - iVar6 != 0);
              piVar7 = (int *)unaff_r11[2];
              if (piVar7 != (int *)0x0) {
                puVar17 = (uint *)((int)puVar19 + -1);
                puVar15 = (uint *)piVar7[1];
                if (((uint)puVar17 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 - (int)puVar19 * ((uint)puVar15 / (uint)puVar19)
                                      );
                  }
                  puVar17 = (uint *)*unaff_r11;
                  puVar17[(int)puVar15] = 0x2013d2fc;
                  piVar24 = (int *)*piVar7;
joined_r0x0c8b8bb0:
                  if (piVar24 != (int *)0x0) {
                    do {
                      puVar17 = (uint *)piVar24[1];
                      if (puVar19 <= puVar17) {
                        puVar17 = (uint *)((int)puVar17 -
                                          (int)puVar19 * ((uint)puVar17 / (uint)puVar19));
                      }
                      if (puVar17 != puVar15) {
                        if (*(int *)(*unaff_r11 + (int)puVar17 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar7;
                      }
                      piVar20 = (int *)*piVar24;
                      piVar7 = piVar24;
                      piVar24 = piVar20;
                      puVar15 = puVar17;
                      if (piVar20 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)puVar17) * 4) = 0x2013d2fc;
                uVar21 = (uint)puVar15 & (uint)puVar17;
                piVar24 = (int *)*piVar7;
                while (piVar20 = piVar24, piVar20 != (int *)0x0) {
                  uVar22 = piVar20[1] & (uint)puVar17;
                  if (uVar22 != uVar21) {
                    if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar22 * 4) = piVar7;
                    }
                    else {
                      *piVar7 = *piVar20;
                      *piVar20 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                      **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar20;
                      piVar20 = piVar7;
                      uVar22 = uVar21;
                    }
                  }
                  uVar21 = uVar22;
                  piVar7 = piVar20;
                  piVar24 = (int *)*piVar20;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar6 = *unaff_r11;
        if (((uint)((int)puVar18 + -1) & (uint)puVar18) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar18 + -1));
LAB_0c8b8990:
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < puVar18) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar18 * ((uint)unaff_r5 / (uint)puVar18)) * 4);
        puVar5 = *(undefined4 **)(iVar6 + (int)unaff_r9);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        puVar17 = (uint *)*puVar5;
        *puVar23 = (uint)puVar17;
        *puVar5 = puVar23;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar19 = unaff_r9;
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) break;
      unaff_r10 = unaff_r10 + 7;
      puVar18 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  puVar23 = unaff_r7 + 0x29;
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
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar5 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar5;
  uVar2 = uRam2cca6e68;
  uVar8 = uRam2cca6e64;
  puVar5[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar5 = uVar8;
  puVar5[1] = uVar2;
  *(undefined2 *)(puVar5 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar5 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar5;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar8 = uRam2cca6e74;
  iVar6 = iRam2013d2e4;
  puVar5[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar5 = uVar8;
  puVar5[1] = uVar2;
  *(undefined1 *)(puVar5 + 3) = uVar4;
  if (iVar6 != 0) {
    iVar14 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar14 * 4) = 0;
      puVar17 = puRam2013d2e8;
      iVar14 = iVar14 + 1;
    } while (iVar6 != iVar14);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (puVar17 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar15 = unaff_r7 + 0x11;
      *unaff_r7 = puVar23;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar23;
  unaff_r9 = puVar19;
  do {
    pbVar11 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar11[-1] << 0x1f) < 0) {
      uVar21 = *(uint *)(pbVar11 + 3);
      pbVar11 = *(byte **)(pbVar11 + 7);
    }
    else {
      uVar21 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar25 = pbVar11;
    uVar22 = uVar21;
    uVar10 = uVar21;
    if (3 < uVar21) {
      do {
        pbVar13 = pbVar25 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar25 * 0x5bd1e995 ^ (uint)(*(int *)pbVar25 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar25 = pbVar13;
      } while (pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar25 = pbVar11 + (uVar21 - 4 & 0xfffffffc) + 4;
      uVar22 = uVar21 & 3;
    }
    if (uVar22 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar25[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar25 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar22 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar25[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar22 == 1) goto LAB_0c8b82f4;
    }
    uVar22 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    puVar23 = (uint *)unaff_r11[1];
    puVar18 = (uint *)(uVar22 ^ uVar22 >> 0xf);
    if (puVar23 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar25 = (byte *)((int)puVar23 + -1);
      unaff_r7[4] = (uint)puVar23 & (uint)pbVar25;
      if (((uint)puVar23 & (uint)pbVar25) == 0) {
        puVar19 = (uint *)((uint)puVar18 & (uint)pbVar25);
      }
      else {
        puVar19 = puVar18;
        if (puVar23 <= puVar18) {
          puVar19 = (uint *)((int)puVar18 - (int)puVar23 * ((uint)puVar18 / (uint)puVar23));
        }
      }
      piVar7 = *(int **)(*unaff_r11 + (int)puVar19 * 4);
      unaff_r7[6] = (int)puVar19 << 2;
      unaff_r9 = puVar19;
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        unaff_r7[2] = pbVar25;
        unaff_r7[3] = pbVar11;
        do {
          puVar17 = (uint *)piVar7[1];
          if (puVar18 != puVar17) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar19 != (uint *)((uint)puVar17 & unaff_r7[2])) ||
                   (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0)) goto LAB_0c8b838e;
                puVar17 = (uint *)piVar7[1];
              } while (puVar18 != puVar17);
            }
            else {
              do {
                if (puVar23 <= puVar17) {
                  puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
                }
                if ((puVar19 != puVar17) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar17 = (uint *)piVar7[1];
              } while (puVar18 != puVar17);
            }
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar7[3] == uVar21) &&
               (iVar6 = FUN_0c130b48(piVar7[4],unaff_r7[3],uVar21), iVar6 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar21 == bVar1 >> 1) {
            if (uVar21 == 0) goto LAB_0c8b841c;
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar24 = piVar7 + 2;
            while( true ) {
              piVar24 = (int *)((int)piVar24 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar24 != *pcVar12) break;
              if ((char *)((int)(piVar7 + 2) + ((uint)(bVar1 >> 1) - (int)piVar24)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar7 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar7 + 2);
    if (unaff_r5 != (uint *)0x0) {
      puVar17 = (uint *)unaff_r7[7];
      puVar15 = (uint *)(uint)*(byte *)((int)puVar17 + -1);
      if ((int)puVar15 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)puVar17 + 3);
        uVar8 = *(undefined4 *)((int)puVar17 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar7 + 2) = (char)((int)unaff_r9 << 1);
          iVar6 = (int)piVar7 + 9;
        }
        else {
          cVar27 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar8;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar6 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar21 = unaff_r7[4];
          piVar7[4] = iVar6;
          piVar7[2] = uVar21 | 1;
          uVar8 = unaff_r7[3];
          piVar7[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar6,uVar8,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar6 = *(int *)((int)puVar17 + 3);
        iVar14 = *(int *)((int)puVar17 + 7);
        *unaff_r5 = *(uint *)((int)puVar17 + -1);
        piVar7[3] = iVar6;
        piVar7[4] = iVar14;
      }
      iVar6 = *(int *)(unaff_r7[7] + 0xf);
      piVar7[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar7[6] = iVar6;
    }
    fVar28 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)puVar23 * fVar28;
    puVar17 = (uint *)0x0;
    piVar7[1] = (int)puVar18;
    *piVar7 = 0;
    puVar19 = unaff_r9;
    if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
      if (puVar23 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar6 = *unaff_r11;
      iVar14 = unaff_r7[6];
LAB_0c8b8400:
      piVar24 = *(int **)(iVar6 + iVar14);
      if (piVar24 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar7 = unaff_r11[2];
      iVar14 = unaff_r7[6];
      unaff_r11[2] = (int)piVar7;
      *(undefined4 *)(iVar6 + iVar14) = 0x2013d2e8;
      if (*piVar7 != 0) {
        puVar17 = *(uint **)(*piVar7 + 4);
        if (((uint)puVar23 & (uint)((int)puVar23 + -1)) == 0) {
          puVar17 = (uint *)((uint)puVar17 & (uint)((int)puVar23 + -1));
        }
        else if (puVar23 <= puVar17) {
          puVar17 = (uint *)((int)puVar17 - (int)puVar23 * ((uint)puVar17 / (uint)puVar23));
        }
        *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar7;
      }
    }
    else {
      puVar15 = (uint *)((int)puVar23 * 2);
      if (puVar23 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((uint)((int)puVar23 + -1) & (uint)puVar23) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar15) {
        unaff_r5 = puVar15;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar23 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar23) {
          unaff_r5 = (uint *)0x2;
          puVar15 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar5 = (undefined4 *)FUN_0c689664(8);
        iVar6 = *unaff_r11;
        *unaff_r11 = (int)puVar5;
        if (iVar6 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar5 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar6 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar6) = 0;
          iVar6 = iVar6 + 4;
        } while (iVar6 != (int)unaff_r5 * 4);
        piVar24 = (int *)unaff_r11[2];
        if (piVar24 != (int *)0x0) {
          pbVar11 = (byte *)((int)unaff_r5 + -1);
          puVar17 = (uint *)piVar24[1];
          if (((uint)pbVar11 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar17) {
            puVar17 = (uint *)((int)puVar17 - (int)unaff_r5 * ((uint)puVar17 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
          for (piVar20 = (int *)*piVar24; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
            while( true ) {
              puVar19 = (uint *)piVar20[1];
              if (unaff_r5 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
              }
              if (puVar19 == puVar17) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) break;
              *piVar24 = *piVar20;
              *piVar20 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar20;
              piVar20 = (int *)*piVar24;
              if (piVar20 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar24;
LAB_0c8b8632:
            piVar24 = piVar20;
            puVar17 = puVar19;
          }
        }
LAB_0c8b863a:
        puVar23 = (uint *)unaff_r11[1];
        puVar19 = unaff_r9;
      }
      else {
        puVar15 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar15 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar23 = (uint *)unaff_r11[1];
        if (puVar23 < unaff_r5) {
          cVar27 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar27) goto LAB_0c8ba4d6;
          puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar6 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
          }
          pbVar11 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar5 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar24 = (int *)unaff_r11[2];
          if (piVar24 != (int *)0x0) {
            puVar17 = (uint *)piVar24[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar11) * 4) = 0x2013d2e8;
            uVar21 = (uint)puVar17 & (uint)pbVar11;
            piVar20 = (int *)*piVar24;
            while (piVar9 = piVar20, piVar9 != (int *)0x0) {
              uVar22 = piVar9[1] & (uint)pbVar11;
              if (uVar22 != uVar21) {
                if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar22 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar22 * 4) = piVar9;
                  piVar9 = piVar24;
                  uVar22 = uVar21;
                }
              }
              uVar21 = uVar22;
              piVar24 = piVar9;
              piVar20 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar23) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar16 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((puVar23 < (uint *)0x3) ||
             (puVar15 = (uint *)((int)puVar23 + -1), ((uint)puVar15 & (uint)puVar23) != 0)) {
            puVar19 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar19) {
LAB_0c8b8ad2:
              unaff_r9 = puVar19;
              if (puVar23 <= puVar19) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar6 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar6 == 0) {
                  unaff_r11[1] = 0;
                  iVar6 = 0;
                }
                else {
                  FUN_0c688864(iVar6,unaff_r11[1] << 2);
                  iVar6 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar14 = (int)puVar18 << 2;
                puVar23 = (uint *)0x0;
                unaff_r7[6] = iVar14;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar27) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar16) {
              puVar15 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar16 + -1)));
              puVar19 = (uint *)(1 << ((uint)puVar15 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar19) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar16 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar5 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar6 = *unaff_r11;
          *unaff_r11 = (int)puVar5;
          if (iVar6 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar6,unaff_r11[1] << 2);
            puVar5 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar11 = (byte *)0x0;
          *puVar5 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              puVar17 = (uint *)piVar24[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar17 & (uint)pbVar11) * 4) = 0x2013d2e8;
              uVar21 = (uint)puVar17 & (uint)pbVar11;
              piVar20 = (int *)*piVar24;
              while (piVar9 = piVar20, piVar9 != (int *)0x0) {
                uVar22 = piVar9[1] & (uint)pbVar11;
                if (uVar22 != uVar21) {
                  if (*(int *)(*unaff_r11 + uVar22 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar22 * 4) = piVar24;
                  }
                  else {
                    *piVar24 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r11 + uVar22 * 4);
                    **(int **)(*unaff_r11 + uVar22 * 4) = (int)piVar9;
                    piVar9 = piVar24;
                    uVar22 = uVar21;
                  }
                }
                uVar21 = uVar22;
                piVar24 = piVar9;
                piVar20 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar6 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar6) = 0;
              iVar6 = iVar6 + 4;
            } while ((int)unaff_r9 * 4 != iVar6);
            piVar24 = (int *)unaff_r11[2];
            if (piVar24 != (int *)0x0) {
              pbVar11 = (byte *)((int)unaff_r9 + -1);
              puVar17 = (uint *)piVar24[1];
              if (((uint)pbVar11 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar17) {
                puVar17 = (uint *)((int)puVar17 - (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar17 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar19 = puVar17;
              piVar20 = piVar24;
              piVar24 = (int *)*piVar20;
              if (piVar24 != (int *)0x0) {
                while( true ) {
                  puVar17 = (uint *)piVar24[1];
                  if (unaff_r9 <= puVar17) {
                    puVar17 = (uint *)((int)puVar17 -
                                      (int)unaff_r9 * ((uint)puVar17 / (uint)unaff_r9));
                  }
                  if (puVar17 == puVar19) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar17 * 4) == 0) break;
                  *piVar20 = *piVar24;
                  *piVar24 = **(int **)(*unaff_r11 + (int)puVar17 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar17 * 4) = piVar24;
                  piVar24 = (int *)*piVar20;
                  if (piVar24 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar17 * 4) = piVar20;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar6 = *unaff_r11;
      if (((uint)((int)puVar23 + -1) & (uint)puVar23) == 0) {
        puVar18 = (uint *)((uint)puVar18 & (uint)((int)puVar23 + -1));
LAB_0c8b896e:
        iVar14 = (int)puVar18 << 2;
        unaff_r7[6] = iVar14;
        goto LAB_0c8b8400;
      }
      if (puVar18 < puVar23) goto LAB_0c8b896e;
      iVar14 = ((int)puVar18 - (int)puVar23 * ((uint)puVar18 / (uint)puVar23)) * 4;
      unaff_r7[6] = iVar14;
      piVar24 = *(int **)(iVar6 + iVar14);
      if (piVar24 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar7 = *piVar24;
      *piVar24 = (int)piVar7;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar6 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar6 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar19;
  } while ((undefined4 *)(iVar6 + 0x14) != unaff_r7 + 0x1b);
  puVar23 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  puVar17 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puRam2013d2dc;
  if ((int)puVar17 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    unaff_r9 = puRam2013d2dc;
  }
  puVar15 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)puVar15 < 0) {
    puVar18 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar6 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *puVar23 = uRam2013d2d4;
    puVar23[1] = (uint)unaff_r5;
    puVar23[2] = (uint)unaff_r9;
    unaff_r9 = puVar19;
  }
  puVar18 = (uint *)0x2013d2d4;
  puVar17 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar23,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar16 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  puVar15 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar15 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar17 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar16,(byte *)((int)puVar19 + 1));
  }
  else {
    *puVar23 = uRam2013d2d4;
    puVar23[1] = (uint)puVar19;
    puVar23[2] = (uint)puVar16;
    puVar16 = unaff_r9;
  }
  uVar8 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar23,0x2013d2f4,uVar8);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar26 = puRam2013d2dc;
  puVar19 = puRam2013d2d8;
  puVar15 = (uint *)(uRam2013d2d4 & 0xff);
  puVar17 = (uint *)((int)puVar15 << 0x1f);
  if ((int)puVar17 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar6 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puVar16;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar31 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar7 = piRam0000001b;
        uVar21 = uRam00000017;
        iVar6 = iRam00000013;
        piVar24 = (int *)uVar31;
        if (cVar27 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar31 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar31 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar23 = (uint *)((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar23 * 4) = 0x2013d2e8;
            piVar7 = (int *)*piVar24;
            while (piVar20 = piVar7, piVar20 != (int *)0x0) {
              puVar19 = (uint *)piVar20[1];
              if (unaff_r5 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)unaff_r5 * ((uint)puVar19 / (uint)unaff_r5));
              }
              if (puVar19 != puVar23) {
                if (*(int *)(*unaff_r11 + (int)puVar19 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar24;
                }
                else {
                  *piVar24 = *piVar20;
                  *piVar20 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar20;
                  piVar20 = piVar24;
                  puVar19 = puVar23;
                }
              }
              piVar24 = piVar20;
              puVar23 = puVar19;
              piVar7 = (int *)*piVar20;
            }
LAB_0c8b7f5c:
            puVar23 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar11 = (byte *)((int)puVar23 + -1);
            puVar19 = (uint *)puVar17[1];
            iVar6 = *unaff_r11;
            uVar21 = (uint)puVar23 & (uint)pbVar11;
LAB_0c8b7f6e:
            if (uVar21 == 0) goto LAB_0c8b9588;
            if (puVar23 <= puVar19) {
              puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
            }
            puVar18 = *(uint **)(iVar6 + (int)puVar19 * 4);
            if (puVar18 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *puVar17 = unaff_r11[2];
            unaff_r11[2] = (int)puVar17;
            *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2e8;
            if (*puVar17 != 0) {
              puVar19 = *(uint **)(*puVar17 + 4);
              if (uVar21 == 0) {
                puVar19 = (uint *)((uint)puVar19 & (uint)pbVar11);
              }
              else if (puVar23 <= puVar19) {
                puVar19 = (uint *)((int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23));
              }
              *(uint **)(*unaff_r11 + (int)puVar19 * 4) = puVar17;
            }
LAB_0c8b7f92:
            puVar15 = puVar15 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            puVar17 = unaff_r10;
joined_r0x0c8b7fa2:
            puVar19 = unaff_r9;
            if (puVar17 == (uint *)0x0) {
              unaff_r7[5] = puVar15;
              puVar23 = (uint *)*unaff_r7;
              unaff_r10 = puVar17;
              if (puVar15 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (puVar15 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar18 = puVar17 + 2;
              unaff_r7[7] = puVar15;
              FUN_0c15daf8(puVar18,puVar15);
              puVar15 = (uint *)unaff_r7[7];
              puVar17[5] = puVar15[3];
              *(byte *)(puVar17 + 6) = (byte)puVar15[4];
              unaff_r10 = (uint *)*puVar17;
              if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
                uVar21 = puVar17[3];
                unaff_r5 = (uint *)puVar17[4];
              }
              else {
                uVar21 = (uint)(byte)((byte)*puVar18 >> 1);
                unaff_r5 = (uint *)((int)puVar17 + 9);
              }
              uVar22 = uVar21;
              if (3 < uVar21) {
                puVar19 = (uint *)((uVar21 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar10 = uVar21;
                do {
                  puVar23 = unaff_r5 + 1;
                  uVar10 = (int)unaff_r9 * uVar10 ^
                           (int)unaff_r9 *
                           ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar23;
                } while (puVar23 != puVar19);
                uVar22 = uVar21 & 3;
                uVar21 = uVar10;
                unaff_r5 = puVar19;
              }
              if (uVar22 == 2) {
LAB_0c8b950a:
                uVar21 = uVar21 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar21 = (int)unaff_r9 * (uVar21 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar22 == 3) {
                  uVar21 = uVar21 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar22 == 1) goto LAB_0c8b7d2e;
              }
              uVar21 = (int)unaff_r9 * (uVar21 ^ uVar21 >> 0xd);
              puVar19 = (uint *)(uVar21 ^ uVar21 >> 0xf);
              puVar17[1] = (uint)puVar19;
              puVar23 = (uint *)unaff_r11[1];
              if (puVar23 != (uint *)0x0) {
                pbVar11 = (byte *)((int)puVar23 + -1);
                uVar21 = (uint)puVar23 & (uint)pbVar11;
                unaff_r7[6] = pbVar11;
                if (uVar21 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar11 & (uint)puVar19);
                  puVar16 = (uint *)((uint)pbVar11 & (uint)puVar19);
LAB_0c8b7d60:
                  iVar6 = *unaff_r11;
                  puVar5 = *(undefined4 **)(iVar6 + (int)puVar16 * 4);
                }
                else {
                  if (puVar19 < puVar23) {
                    unaff_r7[7] = puVar19;
                    puVar16 = puVar19;
                    goto LAB_0c8b7d60;
                  }
                  iVar14 = (int)puVar19 - (int)puVar23 * ((uint)puVar19 / (uint)puVar23);
                  iVar6 = *unaff_r11;
                  unaff_r7[7] = iVar14;
                  puVar5 = *(undefined4 **)(iVar6 + iVar14 * 4);
                }
                if ((puVar5 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar5, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar11;
                  unaff_r7[4] = puVar15;
                  unaff_r7[5] = unaff_r10;
                  unaff_r7[2] = puVar17;
                  puVar15 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar6;
                  unaff_r7[7] = uVar21;
                  do {
                    puVar16 = (uint *)unaff_r5[1];
                    if (puVar19 != puVar16) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar15 != (uint *)((uint)puVar16 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar16 = (uint *)unaff_r5[1];
                        } while (puVar19 != puVar16);
                      }
                      else {
                        do {
                          if (puVar23 <= puVar16) {
                            puVar16 = (uint *)((int)puVar16 -
                                              (int)puVar23 * ((uint)puVar16 / (uint)puVar23));
                          }
                          if ((puVar15 != puVar16) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar16 = (uint *)unaff_r5[1];
                        } while (puVar19 != puVar16);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar21 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar21 != (byte)((byte)*puVar18 >> 1)) goto LAB_0c8b7de2;
                      pbVar11 = (byte *)((int)puVar17 + 9);
LAB_0c8b91d6:
                      if (uVar21 == 0) goto LAB_0c8b91f8;
                      pbVar11 = pbVar11 + -1;
                      puVar16 = unaff_r5 + 2;
                      while( true ) {
                        puVar16 = (uint *)((int)puVar16 + 1);
                        pbVar11 = pbVar11 + 1;
                        if (*(byte *)puVar16 != *pbVar11) break;
                        if ((byte *)((int)unaff_r5 + (uVar21 - (int)puVar16) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar21 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar18 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (puVar17[3] == uVar21) {
                          pbVar11 = (byte *)puVar17[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar21 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar21 == (byte)((byte)*puVar18 >> 1)) {
                        uVar21 = unaff_r5[4];
                        pbVar11 = (byte *)((int)puVar17 + 9);
LAB_0c8b7dd8:
                        iVar6 = FUN_0c130b48(uVar21,pbVar11);
                        if (iVar6 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      puVar15 = (uint *)unaff_r7[4];
                      unaff_r10 = (uint *)unaff_r7[5];
                      puVar17 = (uint *)unaff_r7[2];
                      pbVar11 = (byte *)unaff_r7[3];
                      fVar28 = (float)unaff_r11[4];
                      fVar30 = (float)(unaff_r11[3] + 1);
                      fVar29 = (float)puVar23 * fVar28;
                      uVar21 = unaff_r7[7];
                      iVar6 = unaff_r7[1];
                      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
                      goto LAB_0c8b7f6e;
                      goto LAB_0c8b7e20;
                    }
                  } while( true );
                }
                fVar28 = (float)unaff_r11[4];
                fVar30 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)puVar23 * fVar28 < fVar30) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar28 = (float)unaff_r11[4];
              fVar30 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar28 * unaff_s16 < fVar30) << 0x1f) < 0) {
                puVar18 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar19 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            bVar1 = (byte)puVar17[2];
            puVar23 = (uint *)*unaff_r7;
            puVar15 = (uint *)*puVar17;
            while( true ) {
              puVar18 = puVar15;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar17[4],puVar17[2] & 0xfffffffe);
                FUN_0c688864(puVar17,0x1c);
              }
              else {
                FUN_0c688864(puVar17,0x1c);
              }
              unaff_r10 = puVar17;
              if (puVar18 == (uint *)0x0) break;
              bVar1 = (byte)puVar18[2];
              puVar15 = (uint *)*puVar18;
              puVar17 = puVar18;
            }
            goto LAB_0c8b8434;
          }
          puVar18 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar22 = piVar7[1];
          if ((uVar21 & uVar21 - 1) == 0) {
            uVar22 = uVar22 & uVar21 - 1;
          }
          else if (uVar21 <= uVar22) {
            uVar22 = uVar22 - uVar21 * (uVar22 / uVar21);
          }
          *(int ***)(iVar6 + uVar22 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar22 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar22 = uVar22 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar22) {
              uVar22 = uVar22 - uRam00000017 * (uVar22 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar22 * 4) = 0x1b;
          }
        }
        puStack_10 = puVar18;
        puStack_c = unaff_r5;
        if (piVar7 == (int *)0x0) goto LAB_0c8ba58c;
        piVar24 = (int *)*piVar7;
        if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar17 = puRam2013d2d8 + 4;
      iVar6 = FUN_0c689664((uint)puVar17 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar17 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar19;
      unaff_r7[0x2b] = iVar6;
    }
    func_0x0c4c7d80(iVar6,puVar26,(byte *)((int)puVar19 + 1));
  }
  else {
    *puVar23 = uRam2013d2d4;
    puVar23[1] = (uint)puVar19;
    puVar23[2] = (uint)puVar26;
  }
  uVar8 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar23,0x2013d2e0,uVar8);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


