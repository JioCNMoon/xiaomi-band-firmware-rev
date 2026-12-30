// FUN_0c8b9740 @ 0xc8b9740  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9740(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *unaff_r4;
  uint *puVar15;
  int *piVar16;
  uint *unaff_r5;
  uint uVar17;
  uint uVar18;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *puVar19;
  uint *unaff_r9;
  uint *unaff_r10;
  int iVar20;
  int *unaff_r11;
  int *piVar21;
  byte *pbVar22;
  byte *pbVar23;
  char cVar24;
  float fVar25;
  float fVar26;
  float in_s15;
  uint *puVar27;
  float fVar28;
  uint *puVar29;
  float unaff_s16;
  undefined6 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b9740:
  puVar27 = (uint *)((uint)(0.0 < in_s15) * (int)in_s15);
  if (param_3 != (uint *)0x0) {
    unaff_r6 = (uint *)((int)unaff_r6 + 1);
  }
  puVar15 = unaff_r6;
  if (unaff_r6 < puVar27) {
    puVar15 = puVar27;
  }
  if (puVar15 == (uint *)0x1) {
    puVar15 = (uint *)0x2;
    puVar19 = unaff_r9;
    goto LAB_0c8b976c;
  }
  puVar27 = (uint *)((int)puVar15 + -1);
  if (((uint)puVar27 & (uint)puVar15) != 0) goto LAB_0c8b99ac;
LAB_0c8b9762:
  puVar19 = unaff_r9;
  if (unaff_r4 < puVar15) goto LAB_0c8b9390;
  if (unaff_r4 <= puVar15) goto LAB_0c8b9456;
LAB_0c8b976c:
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r9 = puVar19;
  unaff_r10 = puVar15;
  if ((unaff_r4 < (uint *)0x3) ||
     (puVar27 = (uint *)((int)unaff_r4 + -1), ((uint)puVar27 & (uint)unaff_r4) != 0)) {
    puVar29 = (uint *)FUN_0c14b6ec(puVar29);
    if (puVar15 < puVar29) {
LAB_0c8b9bf8:
      unaff_r10 = puVar29;
      if (unaff_r4 <= puVar29) goto LAB_0c8b9452;
    }
    else {
LAB_0c8b97a2:
      if (puVar15 == (uint *)0x0) {
        iVar20 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar20 == 0) {
          unaff_r11[1] = 0;
          unaff_r10 = (uint *)0x0;
        }
        else {
          FUN_0c688864(iVar20,unaff_r11[1] << 2);
          unaff_r10 = (uint *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (uint *)0x0;
        pbVar23 = (byte *)0xffffffff;
        puVar27 = (uint *)puVar19[1];
        goto LAB_0c8b97d6;
      }
    }
LAB_0c8b9bfe:
    cVar24 = (uint *)0x3fffffff < unaff_r10;
    if ((bool)cVar24) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar29) {
      puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
      puVar29 = (uint *)(1 << ((uint)puVar27 & 0xff));
      if (puVar15 < puVar29) goto LAB_0c8b9bf8;
      goto LAB_0c8b9bfe;
    }
    puVar27 = puVar29;
    if (puVar29 <= puVar15) goto LAB_0c8b97a2;
    unaff_r10 = (uint *)0x1;
  }
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r10;
  }
  pbVar23 = (byte *)0x0;
  *puVar14 = 0;
  if (unaff_r10 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    puVar27 = (uint *)piVar5[1];
  }
  else {
    iVar20 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while ((int)unaff_r10 * 4 != iVar20);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar23 = (byte *)((int)unaff_r10 + -1);
    puVar27 = (uint *)piVar5[1];
    if (((uint)pbVar23 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= puVar27) {
        puVar27 = (uint *)((int)puVar27 - (int)unaff_r10 * ((uint)puVar27 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
      piVar21 = piVar5;
      puVar15 = puVar27;
      piVar5 = (int *)*piVar21;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          puVar27 = (uint *)piVar5[1];
          if (unaff_r10 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)unaff_r10 * ((uint)puVar27 / (uint)unaff_r10));
          }
          if (puVar27 == puVar15) goto LAB_0c8b9c74;
          if (*(int *)(*unaff_r11 + (int)puVar27 * 4) == 0) break;
          *piVar21 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + (int)puVar27 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar27 * 4) = piVar5;
          piVar5 = (int *)*piVar21;
          if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
        }
        *(int **)(*unaff_r11 + (int)puVar27 * 4) = piVar21;
        goto LAB_0c8b9c74;
      }
      goto LAB_0c8b9452;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)pbVar23) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar27 & (uint)pbVar23;
  piVar21 = (int *)*piVar5;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar23;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
        uVar18 = uVar17;
        piVar16 = piVar5;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar16;
    piVar21 = (int *)*piVar16;
  }
LAB_0c8b9452:
  unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9456:
  pbVar23 = (byte *)((int)unaff_r4 + -1);
  puVar27 = (uint *)unaff_r9[1];
  unaff_r10 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
LAB_0c8b9466:
  if (param_3 == (uint *)0x0) {
LAB_0c8b97d6:
    puVar27 = (uint *)((uint)puVar27 & (uint)pbVar23);
    puVar14 = (undefined4 *)unaff_r10[(int)puVar27];
    puVar29 = (uint *)0x0;
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
    puVar29 = (uint *)*puVar14;
    *unaff_r9 = (uint)puVar29;
    *puVar14 = unaff_r9;
  }
  else {
    if (unaff_r4 <= puVar27) {
      puVar27 = (uint *)((int)puVar27 - (int)unaff_r4 * ((uint)puVar27 / (uint)unaff_r4));
    }
    puVar14 = (undefined4 *)unaff_r10[(int)puVar27];
    puVar29 = param_3;
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2fc;
    if (*unaff_r9 != 0) {
      puVar27 = *(uint **)(*unaff_r9 + 4);
      if (puVar29 == (uint *)0x0) {
        puVar27 = (uint *)((uint)puVar27 & (uint)pbVar23);
      }
      else if (unaff_r4 <= puVar27) {
        puVar27 = (uint *)((int)puVar27 - (int)unaff_r4 * ((uint)puVar27 / (uint)unaff_r4));
      }
      puVar29 = (uint *)*unaff_r11;
      puVar29[(int)puVar27] = (uint)unaff_r9;
    }
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar15 = unaff_r8;
  puVar19 = unaff_r9;
  param_3 = unaff_r10;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar15 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar27 = (uint *)*unaff_r9;
      puVar29 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar29 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar9 = unaff_r9 + 2;
    unaff_r9[2] = *puVar15;
    unaff_r9[3] = puVar15[1];
    unaff_r9[4] = puVar15[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar15 + 3);
    puVar27 = (uint *)*puVar9;
    *(byte *)(unaff_r9 + 8) = (byte)puVar15[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar27;
    unaff_r4 = (uint *)unaff_r11[1];
    puVar19 = unaff_r9;
    if (unaff_r4 != (uint *)0x0) {
      pbVar23 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
      if (param_3 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar27 & (uint)pbVar23);
        puVar15 = (uint *)((uint)puVar27 & (uint)pbVar23);
LAB_0c8b7b4a:
        unaff_r10 = (uint *)*unaff_r11;
        puVar14 = (undefined4 *)unaff_r10[(int)puVar15];
      }
      else {
        if (puVar27 < unaff_r4) {
          unaff_r7[6] = puVar27;
          puVar15 = puVar27;
          goto LAB_0c8b7b4a;
        }
        iVar20 = (int)puVar27 - (int)unaff_r4 * ((uint)puVar27 / (uint)unaff_r4);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar20;
        puVar14 = (undefined4 *)unaff_r10[iVar20];
      }
      if ((puVar14 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar14, piVar5 != (int *)0x0)) {
        puVar13 = (uint *)unaff_r7[6];
        puVar15 = unaff_r8;
        if (param_3 != (uint *)0x0) {
          unaff_r7[6] = param_3;
LAB_0c8b7ba0:
          puVar29 = (uint *)piVar5[1];
          if (puVar27 != puVar29) {
            if (unaff_r4 <= puVar29) {
              unaff_r10 = (uint *)((uint)puVar29 / (uint)unaff_r4);
              puVar29 = (uint *)((int)puVar29 - (int)unaff_r4 * (int)unaff_r10);
            }
            if (puVar13 == puVar29) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar29 = (uint *)*puVar9;
          param_3 = unaff_r10;
          if (puVar29 != (uint *)piVar5[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          unaff_r10 = param_3;
          if (puVar27 == (uint *)piVar5[1]) {
            puVar29 = (uint *)piVar5[2];
            if (puVar29 == (uint *)*puVar9) goto LAB_0c8b7bae;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar13 != (uint *)((uint)pbVar23 & (uint)piVar5[1])) goto LAB_0c8b9704;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar28 = (float)unaff_r11[4];
      fVar25 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)unaff_r4 * fVar28 < fVar25) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar15 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar15 < (uint *)0x2) {
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar14;
      if (iVar20 != 0) {
        puVar15 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      puVar15 = (uint *)0x2;
      *puVar14 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (puVar15 == (uint *)0x0) {
      puVar15 = (uint *)0x1;
    }
    puVar27 = (uint *)((int)puVar15 + -1);
    uVar17 = (uint)puVar27 & (uint)puVar15;
    unaff_r10 = param_3;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar27;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar27 = (uint *)*unaff_r9;
    puVar29 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar29 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar27;
  }
  goto LAB_0c8b7bca;
LAB_0c8b7b98:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c8b9702:
    param_3 = (uint *)unaff_r7[6];
    goto LAB_0c8b9704;
  }
  goto LAB_0c8b7ba0;
LAB_0c8b9704:
  fVar28 = (float)unaff_r11[4];
  fVar25 = (float)(unaff_r11[3] + 1);
  fVar26 = (float)unaff_r4 * fVar28;
  if (fVar25 != fVar26 && fVar25 < fVar26 == (NAN(fVar25) || NAN(fVar26))) goto LAB_0c8b972e;
  unaff_r10 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
  goto LAB_0c8b9466;
LAB_0c8b972e:
  unaff_r6 = (uint *)((int)unaff_r4 * 2);
  if ((uint *)0x2 < unaff_r4) {
    in_s15 = (float)FPRoundInt(fVar25 / fVar28,0x20,1,0);
    goto code_r0x0c8b9740;
  }
  fVar28 = (float)FPRoundInt(fVar25 / fVar28,0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (puVar15 < (uint *)((int)unaff_r6 + 1)) {
    puVar15 = (uint *)((int)unaff_r6 + 1);
  }
  puVar27 = (uint *)((int)puVar15 + -1);
  uVar17 = (uint)puVar27 & (uint)puVar15;
  puVar29 = param_3;
joined_r0x0c8b938c:
  param_3 = puVar29;
  if (uVar17 != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
  cVar24 = (uint *)0x3fffffff < puVar15;
  if ((bool)cVar24) goto LAB_0c8ba4d6;
  puVar14 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  unaff_r9 = puVar19;
  if (iVar20 != 0) {
LAB_0c8b93aa:
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)puVar15;
  *puVar14 = 0;
  if (puVar15 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar23 = (byte *)0x0;
    puVar27 = (uint *)piVar5[1];
  }
  else {
LAB_0c8b93c6:
    iVar20 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while (iVar20 != (int)puVar15 * 4);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar23 = (byte *)((int)puVar15 + -1);
    puVar27 = (uint *)piVar5[1];
    if (((uint)pbVar23 & (uint)puVar15) != 0) {
      if (puVar15 <= puVar27) {
        puVar27 = (uint *)((int)puVar27 - (int)puVar15 * ((uint)puVar27 / (uint)puVar15));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2fc;
      piVar21 = (int *)*piVar5;
joined_r0x0c8b9404:
      if (piVar21 != (int *)0x0) {
        do {
          puVar19 = (uint *)piVar21[1];
          if (puVar15 <= puVar19) {
            puVar19 = (uint *)((int)puVar19 - (int)puVar15 * ((uint)puVar19 / (uint)puVar15));
          }
          if (puVar19 != puVar27) {
            if (*(int *)(*unaff_r11 + (int)puVar19 * 4) != 0) goto code_r0x0c8b9416;
            *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar5;
          }
          piVar16 = (int *)*piVar21;
          puVar27 = puVar19;
          piVar5 = piVar21;
          piVar21 = piVar16;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b9452;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)pbVar23) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar27 & (uint)pbVar23;
  piVar21 = (int *)*piVar5;
  while (piVar16 = piVar21, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar23;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar16;
        *piVar16 = **(int **)(*unaff_r11 + uVar18 * 4);
        **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar16;
        uVar18 = uVar17;
        piVar16 = piVar5;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar16;
    piVar21 = (int *)*piVar16;
  }
  goto LAB_0c8b9452;
LAB_0c8b99ac:
  puVar15 = (uint *)FUN_0c14b6ec(puVar15);
  unaff_r4 = (uint *)unaff_r11[1];
  goto LAB_0c8b9762;
code_r0x0c8b9416:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar19 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar19 * 4) = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b9404;
code_r0x0c8b88da:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar29] = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b8bb0;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar27 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)puVar15 * 2);
  if (puVar15 < (uint *)0x3) {
LAB_0c8b991a:
    puVar29 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r4 < puVar29) {
      unaff_r4 = puVar29;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (puVar15 < (uint *)0x2) {
        unaff_r7[6] = puVar27;
        unaff_r7[7] = param_3;
        puVar14 = (undefined4 *)FUN_0c689664(8);
        puVar27 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar20 = *unaff_r11;
        *unaff_r11 = (int)puVar14;
        if (iVar20 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar14 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        unaff_r4 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      unaff_r4 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
        unaff_r7[6] = puVar27;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar27 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar15 = (uint *)unaff_r11[1];
      }
      if (puVar15 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (puVar15 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
    puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if ((unaff_r7[6] & (uint)puVar15) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar29) {
      unaff_r4 = puVar29;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r5 = unaff_r4;
  if ((puVar15 < (uint *)0x3) || (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0)) {
    unaff_r7[6] = puVar27;
    unaff_r7[7] = param_3;
    puVar29 = (uint *)FUN_0c14b6ec(puVar29);
    puVar27 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    if (puVar29 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar29;
    if (puVar15 <= puVar29) goto LAB_0c8b7f5c;
  }
  else if (puVar29 < (uint *)0x2) {
    if (unaff_r4 < puVar29) {
      unaff_r5 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (unaff_r4 == (uint *)0x0) {
      iVar20 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar20 == 0) {
        unaff_r11[1] = 0;
        iVar20 = 0;
      }
      else {
        iVar12 = unaff_r11[1];
        unaff_r7[6] = puVar27;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar20,iVar12 << 2);
        puVar27 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar20 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar15 = (uint *)0x0;
      pbVar23 = (byte *)0xffffffff;
      puVar29 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar29 = (uint *)((uint)puVar29 & (uint)pbVar23);
      puVar9 = *(uint **)(iVar20 + (int)puVar29 * 4);
      uVar17 = 0;
      if (puVar9 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar9;
      *puVar9 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar29 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar29 + -1)) & 0xff));
    if (unaff_r4 < puVar29) goto LAB_0c8b9a2e;
  }
  cVar24 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar24) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = puVar27;
  unaff_r7[7] = param_3;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  puVar27 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar12 = unaff_r11[1];
    unaff_r7[6] = puVar27;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar20,iVar12 << 2);
    puVar27 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar23 = (byte *)0x0;
  *puVar14 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar21 = (int *)unaff_r11[2];
    if (piVar21 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar15 = (uint *)piVar21[1];
    goto LAB_0c8ba440;
  }
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while ((int)unaff_r5 * 4 - iVar20 != 0);
  piVar21 = (int *)unaff_r11[2];
  if (piVar21 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar23 = (byte *)((int)unaff_r5 + -1);
  puVar15 = (uint *)piVar21[1];
  if (((uint)pbVar23 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= puVar15) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar24 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = puVar27;
  unaff_r7[7] = param_3;
  if ((bool)cVar24) goto LAB_0c8ba4d6;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  puVar27 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 != 0) {
LAB_0c8b7e80:
    iVar12 = unaff_r11[1];
    unaff_r7[6] = puVar27;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar20,iVar12 << 2);
    puVar27 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar14 = (undefined4 *)*unaff_r11;
  }
  pbVar23 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar14 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar15 = (uint *)piVar5[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while ((int)unaff_r4 * 4 - iVar20 != 0);
  piVar5 = (int *)unaff_r11[2];
  if (piVar5 != (int *)0x0) {
    pbVar23 = (byte *)((int)unaff_r4 + -1);
    puVar15 = (uint *)piVar5[1];
    if (((uint)pbVar23 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar15) {
        puVar15 = (uint *)((int)puVar15 - (int)unaff_r4 * ((uint)puVar15 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
      piVar21 = (int *)*piVar5;
joined_r0x0c8b7ee6:
      if (piVar21 != (int *)0x0) {
        do {
          puVar29 = (uint *)piVar21[1];
          if (unaff_r4 <= puVar29) {
            puVar29 = (uint *)((int)puVar29 - (int)unaff_r4 * ((uint)puVar29 / (uint)unaff_r4));
          }
          if (puVar29 != puVar15) {
            if (*(int *)(*unaff_r11 + (int)puVar29 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar5;
          }
          piVar16 = (int *)*piVar21;
          piVar5 = piVar21;
          piVar21 = piVar16;
          puVar15 = puVar29;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar23) * 4) = 0x2013d2e8;
    uVar17 = (uint)puVar15 & (uint)pbVar23;
    piVar21 = (int *)*piVar5;
    while (piVar16 = piVar21, piVar16 != (int *)0x0) {
      uVar18 = piVar16[1] & (uint)pbVar23;
      if (uVar18 != uVar17) {
        if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar16;
          *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
          **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
          piVar16 = piVar5;
          uVar18 = uVar17;
        }
      }
      uVar17 = uVar18;
      piVar5 = piVar16;
      piVar21 = (int *)*piVar16;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar5 = *piVar21;
  *piVar21 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar21;
  piVar21 = (int *)*piVar5;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar15 & (uint)pbVar23) * 4) = 0x2013d2e8;
  uVar17 = (uint)puVar15 & (uint)pbVar23;
  piVar5 = (int *)*piVar21;
  while (piVar16 = piVar5, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar23;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
      }
      else {
        *piVar21 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar21;
        uVar18 = uVar17;
      }
    }
    uVar17 = uVar18;
    piVar21 = piVar16;
    piVar5 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar21;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar20 != 0) {
        FUN_0c688864(iVar20,uVar17 << 2);
      }
      return;
    }
    piVar21 = (int *)*piVar5;
    if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
    FUN_0c688864(piVar5,0x24);
    piVar5 = piVar21;
  } while( true );
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    unaff_r4 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    param_3 = puVar29;
    do {
      puVar19 = unaff_r4;
      if (unaff_r4 != (uint *)0x0) {
        pbVar23 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
        if (param_3 == (uint *)0x0) {
          puVar27 = (uint *)((uint)unaff_r5 & (uint)pbVar23);
        }
        else {
          puVar27 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar27 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar19 = (uint *)((int)puVar27 << 2);
        piVar5 = *(int **)(*unaff_r11 + (int)puVar27 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar5[1]) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar5[1] & (uint)pbVar23);
                if (puVar27 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
          else {
            do {
              param_3 = (uint *)piVar5[1];
              if (unaff_r5 == param_3) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                if (unaff_r4 <= param_3) {
                  param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4)
                                    );
                }
                if (puVar27 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
      puVar15 = (uint *)FUN_0c689664(0x24);
      puVar27 = puVar15 + 2;
      if (puVar27 != (uint *)0x0) {
        uVar17 = unaff_r10[-5];
        puVar15[2] = unaff_r10[-7];
        puVar15[4] = uVar17;
        uVar17 = unaff_r10[-4];
        puVar15[3] = unaff_r10[-6];
        if ((int)((uint)(byte)uVar17 << 0x1f) < 0) {
          param_3 = (uint *)unaff_r10[-3];
          unaff_r7[7] = unaff_r10[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(puVar15 + 5) = (byte)((int)param_3 << 1);
            pbVar23 = (byte *)((int)puVar15 + 0x15);
          }
          else {
            cVar24 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = puVar27;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar23 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar17 = unaff_r7[6];
            puVar27 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar27[4] = (uint)param_3;
            puVar27[5] = (uint)pbVar23;
            puVar27[3] = uVar17 | 1;
          }
          unaff_r7[6] = puVar27;
          func_0x0c4c7d80(pbVar23,unaff_r7[7],(byte *)((int)param_3 + 1));
          puVar27 = (uint *)unaff_r7[6];
        }
        else {
          uVar17 = unaff_r10[-3];
          uVar18 = unaff_r10[-2];
          puVar15[5] = unaff_r10[-4];
          puVar15[6] = uVar17;
          puVar15[7] = uVar18;
        }
        param_3 = (uint *)(uint)(byte)unaff_r10[-1];
        *(byte *)(puVar27 + 6) = (byte)unaff_r10[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar25 = (float)(unaff_r11[3] + 1);
      fVar26 = (float)unaff_r4 * fVar28;
      puVar15[1] = (uint)unaff_r5;
      *puVar15 = 0;
      if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar27 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar20 = *unaff_r11;
LAB_0c8b8238:
        puVar14 = *(undefined4 **)(iVar20 + (int)puVar19);
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar17 = unaff_r11[2];
        unaff_r11[2] = (int)puVar15;
        *puVar15 = uVar17;
        pbVar23 = (byte *)(iVar20 + (int)puVar19);
        pbVar23[0] = 0xfc;
        pbVar23[1] = 0xd2;
        pbVar23[2] = 0x13;
        pbVar23[3] = 0x20;
        if (*puVar15 != 0) {
          puVar27 = *(uint **)(*puVar15 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar27 = (uint *)((uint)puVar27 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)unaff_r4 * ((uint)puVar27 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar27] = (uint)puVar15;
        }
      }
      else {
        puVar27 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar27 = (uint *)((int)puVar27 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar25 / fVar28,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar19 < puVar27) {
          puVar19 = puVar27;
        }
        if (puVar19 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            puVar19 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar14 = (undefined4 *)FUN_0c689664(8);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 != 0) {
            puVar19 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar14 = 0;
          puVar19 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar20 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar23 = (byte *)((int)param_3 + iVar20);
            pbVar23[0] = 0;
            pbVar23[1] = 0;
            pbVar23[2] = 0;
            pbVar23[3] = 0;
            iVar20 = iVar20 + 4;
          } while (iVar20 != (int)puVar19 * 4);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            param_3 = (uint *)((int)puVar19 + -1);
            puVar27 = (uint *)piVar5[1];
            if (((uint)param_3 & (uint)puVar19) != 0) {
              if (puVar19 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2fc;
              piVar21 = (int *)*piVar5;
joined_r0x0c8b88c8:
              if (piVar21 != (int *)0x0) {
                do {
                  puVar29 = (uint *)piVar21[1];
                  if (puVar19 <= puVar29) {
                    param_3 = (uint *)((uint)puVar29 / (uint)puVar19);
                    puVar29 = (uint *)((int)puVar29 - (int)puVar19 * (int)param_3);
                  }
                  if (puVar29 != puVar27) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar29] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar29] = (uint)piVar5;
                  }
                  piVar16 = (int *)*piVar21;
                  puVar27 = puVar29;
                  piVar5 = piVar21;
                  piVar21 = piVar16;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar17 = (uint)puVar27 & (uint)param_3;
            piVar21 = (int *)*piVar5;
            while (piVar16 = piVar21, piVar16 != (int *)0x0) {
              uVar18 = piVar16[1] & (uint)param_3;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar16;
                  uVar18 = uVar17;
                  piVar16 = piVar5;
                }
              }
              uVar17 = uVar18;
              piVar5 = piVar16;
              piVar21 = (int *)*piVar16;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          puVar27 = (uint *)((int)puVar19 + -1);
          if (((uint)puVar27 & (uint)puVar19) != 0) {
            puVar19 = (uint *)FUN_0c14b6ec(puVar19);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < puVar19) {
            cVar24 = (uint *)0x3fffffff < puVar19;
            if ((bool)cVar24) goto LAB_0c8ba4d6;
            puVar14 = (undefined4 *)FUN_0c689664((int)puVar19 << 2);
            iVar20 = *unaff_r11;
            *unaff_r11 = (int)puVar14;
            if (iVar20 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar20,unaff_r11[1] << 2);
              puVar14 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)puVar19;
            *puVar14 = 0;
            if (puVar19 != (uint *)0x1) goto LAB_0c8b888a;
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar27 = (uint *)piVar5[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (puVar19 < unaff_r4) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar27 = puVar19;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar29 = (uint *)FUN_0c14b6ec();
              if (puVar19 < puVar29) {
LAB_0c8b8c14:
                puVar27 = puVar29;
                if (unaff_r4 <= puVar29) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (puVar19 == (uint *)0x0) {
                  iVar20 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar20 == 0) {
                    unaff_r11[1] = 0;
                    iVar20 = 0;
                  }
                  else {
                    FUN_0c688864(iVar20,unaff_r11[1] << 2);
                    iVar20 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (uint *)0x0;
                  puVar19 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar24 = (uint *)0x3fffffff < puVar27;
              if ((bool)cVar24) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar29) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
                puVar29 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (puVar19 < puVar29) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar29 <= puVar19) goto LAB_0c8b9116;
              puVar27 = (uint *)0x1;
            }
            unaff_r7[7] = puVar27;
            puVar14 = (undefined4 *)FUN_0c689664((int)puVar27 * 4);
            iVar20 = *unaff_r11;
            puVar19 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar14;
            if (iVar20 == 0) {
              unaff_r11[1] = (int)puVar19;
            }
            else {
              iVar12 = unaff_r11[1];
              unaff_r7[7] = puVar19;
              FUN_0c688864(iVar20,iVar12 << 2);
              puVar19 = (uint *)unaff_r7[7];
              puVar14 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar19;
            }
            param_3 = (uint *)0x0;
            *puVar14 = 0;
            if (puVar19 == (uint *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                puVar27 = (uint *)piVar5[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar20 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while ((int)puVar27 * 4 - iVar20 != 0);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)((int)puVar19 + -1);
                puVar27 = (uint *)piVar5[1];
                if (((uint)param_3 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar27] = 0x2013d2fc;
                  piVar21 = (int *)*piVar5;
joined_r0x0c8b8bb0:
                  if (piVar21 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar21[1];
                      if (puVar19 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar19 * ((uint)param_3 / (uint)puVar19));
                      }
                      if (param_3 != puVar27) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                      }
                      piVar16 = (int *)*piVar21;
                      piVar5 = piVar21;
                      piVar21 = piVar16;
                      puVar27 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar17 = (uint)puVar27 & (uint)param_3;
                piVar21 = (int *)*piVar5;
                while (piVar16 = piVar21, piVar16 != (int *)0x0) {
                  uVar18 = piVar16[1] & (uint)param_3;
                  if (uVar18 != uVar17) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar16;
                      *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
                      piVar16 = piVar5;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  piVar5 = piVar16;
                  piVar21 = (int *)*piVar16;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar20 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8990:
          puVar19 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        puVar19 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
        puVar14 = *(undefined4 **)(iVar20 + (int)puVar19);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar14;
        *puVar15 = (uint)param_3;
        *puVar14 = puVar15;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) break;
      unaff_r10 = unaff_r10 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  puVar15 = unaff_r7 + 0x29;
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
  puVar14 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar14 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar14;
  uVar2 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar14[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar14 = uVar6;
  puVar14[1] = uVar2;
  *(undefined2 *)(puVar14 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar14 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar14 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar14;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar20 = iRam2013d2e4;
  puVar14[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar14 = uVar6;
  puVar14[1] = uVar2;
  *(undefined1 *)(puVar14 + 3) = uVar4;
  if (iVar20 != 0) {
    iVar12 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar12 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar12 = iVar12 + 1;
    } while (iVar20 != iVar12);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      puVar19 = (uint *)0x5bd1e995;
      puVar27 = unaff_r7 + 0x11;
      *unaff_r7 = puVar15;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar15;
  do {
    pbVar23 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar23[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar23 + 3);
      pbVar23 = *(byte **)(pbVar23 + 7);
    }
    else {
      uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar22 = pbVar23;
    uVar18 = uVar17;
    uVar8 = uVar17;
    if (3 < uVar17) {
      do {
        pbVar11 = pbVar22 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar22 * 0x5bd1e995 ^ (uint)(*(int *)pbVar22 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar22 = pbVar11;
      } while (pbVar23 + (uVar17 - 4 & 0xfffffffc) + 4 != pbVar11);
      pbVar22 = pbVar23 + (uVar17 - 4 & 0xfffffffc) + 4;
      uVar18 = uVar17 & 3;
    }
    if (uVar18 == 2) {
LAB_0c8b8518:
      uVar8 = uVar8 ^ (uint)pbVar22[1] << 8;
LAB_0c8b82f4:
      uVar8 = (*pbVar22 ^ uVar8) * 0x5bd1e995;
    }
    else {
      if (uVar18 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar22[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar18 == 1) goto LAB_0c8b82f4;
    }
    uVar18 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    puVar15 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    if (puVar15 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar22 = (byte *)((int)puVar15 + -1);
      unaff_r7[4] = (uint)puVar15 & (uint)pbVar22;
      if (((uint)puVar15 & (uint)pbVar22) == 0) {
        puVar29 = (uint *)((uint)unaff_r4 & (uint)pbVar22);
      }
      else {
        puVar29 = unaff_r4;
        if (puVar15 <= unaff_r4) {
          puVar29 = (uint *)((int)unaff_r4 - (int)puVar15 * ((uint)unaff_r4 / (uint)puVar15));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)puVar29 * 4);
      unaff_r7[6] = (int)puVar29 << 2;
      puVar19 = puVar29;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[2] = pbVar22;
        unaff_r7[3] = pbVar23;
        do {
          puVar27 = (uint *)piVar5[1];
          if (unaff_r4 != puVar27) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar29 != (uint *)((uint)puVar27 & unaff_r7[2])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8b838e;
                puVar27 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar27);
            }
            else {
              do {
                if (puVar15 <= puVar27) {
                  puVar27 = (uint *)((int)puVar27 - (int)puVar15 * ((uint)puVar27 / (uint)puVar15));
                }
                if ((puVar29 != puVar27) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar27 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar27);
            }
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar5[3] == uVar17) &&
               (iVar20 = FUN_0c130b48(piVar5[4],unaff_r7[3],uVar17), iVar20 == 0))
            goto LAB_0c8b841c;
          }
          else if (uVar17 == bVar1 >> 1) {
            if (uVar17 == 0) goto LAB_0c8b841c;
            pcVar10 = (char *)(unaff_r7[3] + -1);
            piVar21 = piVar5 + 2;
            while( true ) {
              piVar21 = (int *)((int)piVar21 + 1);
              pcVar10 = pcVar10 + 1;
              if (*(char *)piVar21 != *pcVar10) break;
              if ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar21)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar5 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar5 + 2);
    if (unaff_r5 != (uint *)0x0) {
      param_3 = (uint *)unaff_r7[7];
      puVar27 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar27 << 0x1f < 0) {
        puVar19 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (puVar19 < (uint *)0xb) {
          *(char *)(piVar5 + 2) = (char)((int)puVar19 << 1);
          iVar20 = (int)piVar5 + 9;
        }
        else {
          cVar24 = (uint *)0xffffffee < puVar19;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < puVar19) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar19 + 4) & 0xfffffff0;
          iVar20 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
          uVar17 = unaff_r7[4];
          piVar5[4] = iVar20;
          piVar5[2] = uVar17 | 1;
          uVar6 = unaff_r7[3];
          piVar5[3] = (int)puVar19;
        }
        func_0x0c4c7d80(iVar20,uVar6,(byte *)((int)puVar19 + 1));
      }
      else {
        iVar20 = *(int *)((int)param_3 + 3);
        iVar12 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar5[3] = iVar20;
        piVar5[4] = iVar12;
      }
      iVar20 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar20;
    }
    fVar28 = (float)unaff_r11[4];
    fVar25 = (float)(unaff_r11[3] + 1);
    fVar26 = (float)puVar15 * fVar28;
    param_3 = (uint *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    puVar29 = puVar19;
    if (fVar25 == fVar26 || fVar25 < fVar26 != (NAN(fVar25) || NAN(fVar26))) {
      if (puVar15 == (uint *)0x0) {
        puVar27 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar20 = *unaff_r11;
      iVar12 = unaff_r7[6];
LAB_0c8b8400:
      piVar21 = *(int **)(iVar20 + iVar12);
      if (piVar21 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar5 = unaff_r11[2];
      iVar12 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar20 + iVar12) = 0x2013d2e8;
      if (*piVar5 != 0) {
        puVar27 = *(uint **)(*piVar5 + 4);
        if (((uint)puVar15 & (uint)((int)puVar15 + -1)) == 0) {
          puVar27 = (uint *)((uint)puVar27 & (uint)((int)puVar15 + -1));
        }
        else if (puVar15 <= puVar27) {
          puVar27 = (uint *)((int)puVar27 - (int)puVar15 * ((uint)puVar27 / (uint)puVar15));
        }
        *(int **)(*unaff_r11 + (int)puVar27 * 4) = piVar5;
      }
    }
    else {
      puVar27 = (uint *)((int)puVar15 * 2);
      if (puVar15 < (uint *)0x3) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
      else if (((uint)((int)puVar15 + -1) & (uint)puVar15) != 0) {
        puVar27 = (uint *)((int)puVar27 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar25 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar27) {
        unaff_r5 = puVar27;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar15 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar15) {
          unaff_r5 = (uint *)0x2;
          puVar27 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar14 = (undefined4 *)FUN_0c689664(8);
        iVar20 = *unaff_r11;
        *unaff_r11 = (int)puVar14;
        if (iVar20 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar14 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar20 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar20) = 0;
          iVar20 = iVar20 + 4;
        } while (iVar20 != (int)unaff_r5 * 4);
        piVar21 = (int *)unaff_r11[2];
        if (piVar21 != (int *)0x0) {
          pbVar23 = (byte *)((int)unaff_r5 + -1);
          puVar27 = (uint *)piVar21[1];
          if (((uint)pbVar23 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar27) {
            puVar27 = (uint *)((int)puVar27 - (int)unaff_r5 * ((uint)puVar27 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2e8;
          for (piVar16 = (int *)*piVar21; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            while( true ) {
              puVar15 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar15) {
                puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
              }
              if (puVar15 == puVar27) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar15 * 4) == 0) break;
              *piVar21 = *piVar16;
              *piVar16 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar16;
              piVar16 = (int *)*piVar21;
              if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar21;
LAB_0c8b8632:
            piVar21 = piVar16;
            puVar27 = puVar15;
          }
        }
LAB_0c8b863a:
        puVar15 = (uint *)unaff_r11[1];
        puVar29 = puVar19;
      }
      else {
        puVar27 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar27 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar15 = (uint *)unaff_r11[1];
        if (puVar15 < unaff_r5) {
          cVar24 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar24) goto LAB_0c8ba4d6;
          puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
          }
          pbVar23 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar14 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar21 = (int *)unaff_r11[2];
          if (piVar21 != (int *)0x0) {
            puVar27 = (uint *)piVar21[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)pbVar23) * 4) = 0x2013d2e8;
            uVar17 = (uint)puVar27 & (uint)pbVar23;
            piVar16 = (int *)*piVar21;
            while (piVar7 = piVar16, piVar7 != (int *)0x0) {
              uVar18 = piVar7[1] & (uint)pbVar23;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar7;
                  *piVar7 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar7;
                  piVar7 = piVar21;
                  uVar18 = uVar17;
                }
              }
              uVar17 = uVar18;
              piVar21 = piVar7;
              piVar16 = (int *)*piVar7;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar15) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((puVar15 < (uint *)0x3) ||
             (puVar27 = (uint *)((int)puVar15 + -1), ((uint)puVar27 & (uint)puVar15) != 0)) {
            puVar29 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar29) {
LAB_0c8b8ad2:
              puVar19 = puVar29;
              if (puVar15 <= puVar29) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar19 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar20 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar20 == 0) {
                  unaff_r11[1] = 0;
                  iVar20 = 0;
                }
                else {
                  FUN_0c688864(iVar20,unaff_r11[1] << 2);
                  iVar20 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar12 = (int)unaff_r4 << 2;
                puVar15 = (uint *)0x0;
                unaff_r7[6] = iVar12;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar24 = (uint *)0x3fffffff < puVar19;
            if ((bool)cVar24) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar19) {
              puVar27 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar29 = (uint *)(1 << ((uint)puVar27 & 0xff));
              puVar19 = unaff_r5;
              if (unaff_r5 < puVar29) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar19 <= unaff_r5) goto LAB_0c8b90e6;
            puVar19 = (uint *)0x1;
          }
          puVar14 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 == 0) {
            unaff_r11[1] = (int)puVar19;
          }
          else {
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar19;
          }
          pbVar23 = (byte *)0x0;
          *puVar14 = 0;
          if (puVar19 == (uint *)0x1) {
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              puVar27 = (uint *)piVar21[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar27 & (uint)pbVar23) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar27 & (uint)pbVar23;
              piVar16 = (int *)*piVar21;
              while (piVar7 = piVar16, piVar7 != (int *)0x0) {
                uVar18 = piVar7[1] & (uint)pbVar23;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar21;
                  }
                  else {
                    *piVar21 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar7;
                    piVar7 = piVar21;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar21 = piVar7;
                piVar16 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar20) = 0;
              iVar20 = iVar20 + 4;
            } while ((int)puVar19 * 4 != iVar20);
            piVar21 = (int *)unaff_r11[2];
            if (piVar21 != (int *)0x0) {
              pbVar23 = (byte *)((int)puVar19 + -1);
              puVar27 = (uint *)piVar21[1];
              if (((uint)pbVar23 & (uint)puVar19) == 0) goto LAB_0c8ba20a;
              if (puVar19 <= puVar27) {
                puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar27 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar15 = puVar27;
              piVar16 = piVar21;
              piVar21 = (int *)*piVar16;
              if (piVar21 != (int *)0x0) {
                while( true ) {
                  puVar27 = (uint *)piVar21[1];
                  if (puVar19 <= puVar27) {
                    puVar27 = (uint *)((int)puVar27 - (int)puVar19 * ((uint)puVar27 / (uint)puVar19)
                                      );
                  }
                  if (puVar27 == puVar15) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar27 * 4) == 0) break;
                  *piVar16 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r11 + (int)puVar27 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar27 * 4) = piVar21;
                  piVar21 = (int *)*piVar16;
                  if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar27 * 4) = piVar16;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar20 = *unaff_r11;
      if (((uint)((int)puVar15 + -1) & (uint)puVar15) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar15 + -1));
LAB_0c8b896e:
        iVar12 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar12;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < puVar15) goto LAB_0c8b896e;
      iVar12 = ((int)unaff_r4 - (int)puVar15 * ((uint)unaff_r4 / (uint)puVar15)) * 4;
      unaff_r7[6] = iVar12;
      piVar21 = *(int **)(iVar20 + iVar12);
      if (piVar21 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar5 = *piVar21;
      *piVar21 = (int)piVar5;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar20 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar20 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar19 = puVar29;
  } while ((undefined4 *)(iVar20 + 0x14) != unaff_r7 + 0x1b);
  puVar15 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  puVar19 = puRam2013d2dc;
  if ((int)param_3 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    puVar19 = puRam2013d2dc;
  }
  puVar27 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = puVar19;
  if ((int)puVar27 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar24 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar20 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar19,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *puVar15 = uRam2013d2d4;
    puVar15[1] = (uint)unaff_r5;
    puVar15[2] = (uint)puVar19;
    puVar19 = puVar29;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar15,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar9 = puRam2013d2dc;
  puVar29 = puRam2013d2d8;
  puVar27 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar27 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar24 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar19 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar27 = puRam2013d2d8 + 4;
      iVar20 = FUN_0c689664((uint)puVar27 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar27 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar29;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar9,(byte *)((int)puVar29 + 1));
  }
  else {
    *puVar15 = uRam2013d2d4;
    puVar15[1] = (uint)puVar29;
    puVar15[2] = (uint)puVar9;
    puVar9 = puVar19;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar15,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar13 = puRam2013d2dc;
  puVar29 = puRam2013d2d8;
  puVar27 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar27 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar24 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar19 = puVar9;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar30 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar17 = uRam00000017;
        iVar20 = iRam00000013;
        piVar21 = (int *)uVar30;
        if (cVar24 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar30 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar30 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar15 = (uint *)((int)puVar15 - (int)unaff_r5 * ((uint)puVar15 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar15 * 4) = 0x2013d2e8;
            piVar5 = (int *)*piVar21;
            while (piVar16 = piVar5, piVar16 != (int *)0x0) {
              puVar29 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 != puVar15) {
                if (*(int *)(*unaff_r11 + (int)puVar29 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar21;
                }
                else {
                  *piVar21 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar16;
                  piVar16 = piVar21;
                  puVar29 = puVar15;
                }
              }
              piVar21 = piVar16;
              puVar15 = puVar29;
              piVar5 = (int *)*piVar16;
            }
LAB_0c8b7f5c:
            puVar15 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar23 = (byte *)((int)puVar15 + -1);
            puVar29 = (uint *)param_3[1];
            iVar20 = *unaff_r11;
            uVar17 = (uint)puVar15 & (uint)pbVar23;
LAB_0c8b7f6e:
            if (uVar17 == 0) goto LAB_0c8b9588;
            if (puVar15 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar15 * ((uint)puVar29 / (uint)puVar15));
            }
            puVar9 = *(uint **)(iVar20 + (int)puVar29 * 4);
            if (puVar9 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar29 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar29 = *(uint **)(*param_3 + 4);
              if (uVar17 == 0) {
                puVar29 = (uint *)((uint)puVar29 & (uint)pbVar23);
              }
              else if (puVar15 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar15 * ((uint)puVar29 / (uint)puVar15));
              }
              *(uint **)(*unaff_r11 + (int)puVar29 * 4) = param_3;
            }
LAB_0c8b7f92:
            puVar27 = puVar27 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            param_3 = unaff_r10;
joined_r0x0c8b7fa2:
            puVar29 = puVar19;
            if (param_3 == (uint *)0x0) {
              unaff_r7[5] = puVar27;
              puVar15 = (uint *)*unaff_r7;
              unaff_r10 = param_3;
              if (puVar27 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (puVar27 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar9 = param_3 + 2;
              unaff_r7[7] = puVar27;
              FUN_0c15daf8(puVar9,puVar27);
              puVar27 = (uint *)unaff_r7[7];
              param_3[5] = puVar27[3];
              *(byte *)(param_3 + 6) = (byte)puVar27[4];
              unaff_r10 = (uint *)*param_3;
              if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
                uVar17 = param_3[3];
                unaff_r5 = (uint *)param_3[4];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar9 >> 1);
                unaff_r5 = (uint *)((int)param_3 + 9);
              }
              uVar18 = uVar17;
              if (3 < uVar17) {
                puVar15 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar8 = uVar17;
                do {
                  puVar29 = unaff_r5 + 1;
                  uVar8 = (int)puVar19 * uVar8 ^
                          (int)puVar19 *
                          ((int)puVar19 * *unaff_r5 ^ (int)puVar19 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar29;
                } while (puVar29 != puVar15);
                uVar18 = uVar17 & 3;
                uVar17 = uVar8;
                unaff_r5 = puVar15;
              }
              if (uVar18 == 2) {
LAB_0c8b950a:
                uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar17 = (int)puVar19 * (uVar17 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar18 == 3) {
                  uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar18 == 1) goto LAB_0c8b7d2e;
              }
              uVar17 = (int)puVar19 * (uVar17 ^ uVar17 >> 0xd);
              puVar29 = (uint *)(uVar17 ^ uVar17 >> 0xf);
              param_3[1] = (uint)puVar29;
              puVar15 = (uint *)unaff_r11[1];
              if (puVar15 != (uint *)0x0) {
                pbVar23 = (byte *)((int)puVar15 + -1);
                uVar17 = (uint)puVar15 & (uint)pbVar23;
                unaff_r7[6] = pbVar23;
                if (uVar17 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar23 & (uint)puVar29);
                  puVar13 = (uint *)((uint)pbVar23 & (uint)puVar29);
LAB_0c8b7d60:
                  iVar20 = *unaff_r11;
                  puVar14 = *(undefined4 **)(iVar20 + (int)puVar13 * 4);
                }
                else {
                  if (puVar29 < puVar15) {
                    unaff_r7[7] = puVar29;
                    puVar13 = puVar29;
                    goto LAB_0c8b7d60;
                  }
                  iVar12 = (int)puVar29 - (int)puVar15 * ((uint)puVar29 / (uint)puVar15);
                  iVar20 = *unaff_r11;
                  unaff_r7[7] = iVar12;
                  puVar14 = *(undefined4 **)(iVar20 + iVar12 * 4);
                }
                if ((puVar14 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar14, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar23;
                  unaff_r7[4] = puVar27;
                  unaff_r7[5] = unaff_r10;
                  unaff_r7[2] = param_3;
                  puVar27 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar20;
                  unaff_r7[7] = uVar17;
                  do {
                    puVar13 = (uint *)unaff_r5[1];
                    if (puVar29 != puVar13) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar27 != (uint *)((uint)puVar13 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar13 = (uint *)unaff_r5[1];
                        } while (puVar29 != puVar13);
                      }
                      else {
                        do {
                          if (puVar15 <= puVar13) {
                            puVar13 = (uint *)((int)puVar13 -
                                              (int)puVar15 * ((uint)puVar13 / (uint)puVar15));
                          }
                          if ((puVar27 != puVar13) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar13 = (uint *)unaff_r5[1];
                        } while (puVar29 != puVar13);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar17 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar17 != (byte)((byte)*puVar9 >> 1)) goto LAB_0c8b7de2;
                      pbVar23 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                      if (uVar17 == 0) goto LAB_0c8b91f8;
                      pbVar23 = pbVar23 + -1;
                      puVar13 = unaff_r5 + 2;
                      while( true ) {
                        puVar13 = (uint *)((int)puVar13 + 1);
                        pbVar23 = pbVar23 + 1;
                        if (*(byte *)puVar13 != *pbVar23) break;
                        if ((byte *)((int)unaff_r5 + (uVar17 - (int)puVar13) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar17 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar9 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (param_3[3] == uVar17) {
                          pbVar23 = (byte *)param_3[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar17 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar17 == (byte)((byte)*puVar9 >> 1)) {
                        uVar17 = unaff_r5[4];
                        pbVar23 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                        iVar20 = FUN_0c130b48(uVar17,pbVar23);
                        if (iVar20 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      puVar27 = (uint *)unaff_r7[4];
                      unaff_r10 = (uint *)unaff_r7[5];
                      param_3 = (uint *)unaff_r7[2];
                      pbVar23 = (byte *)unaff_r7[3];
                      fVar28 = (float)unaff_r11[4];
                      fVar26 = (float)(unaff_r11[3] + 1);
                      fVar25 = (float)puVar15 * fVar28;
                      uVar17 = unaff_r7[7];
                      iVar20 = unaff_r7[1];
                      if (fVar26 == fVar25 || fVar26 < fVar25 != (NAN(fVar26) || NAN(fVar25)))
                      goto LAB_0c8b7f6e;
                      goto LAB_0c8b7e20;
                    }
                  } while( true );
                }
                fVar28 = (float)unaff_r11[4];
                fVar26 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)puVar15 * fVar28 < fVar26) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar28 = (float)unaff_r11[4];
              fVar26 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar28 * unaff_s16 < fVar26) << 0x1f) < 0) {
                unaff_r4 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar29 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            bVar1 = (byte)param_3[2];
            puVar15 = (uint *)*unaff_r7;
            puVar27 = (uint *)*param_3;
            while( true ) {
              puVar19 = puVar27;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              unaff_r10 = param_3;
              if (puVar19 == (uint *)0x0) break;
              bVar1 = (byte)puVar19[2];
              puVar27 = (uint *)*puVar19;
              param_3 = puVar19;
            }
            goto LAB_0c8b8434;
          }
          unaff_r4 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar18 = piVar5[1];
          if ((uVar17 & uVar17 - 1) == 0) {
            uVar18 = uVar18 & uVar17 - 1;
          }
          else if (uVar17 <= uVar18) {
            uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
          }
          *(int ***)(iVar20 + uVar18 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar18 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar18 = uVar18 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar18) {
              uVar18 = uVar18 - uRam00000017 * (uVar18 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar18 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar5 == (int *)0x0) goto LAB_0c8ba58c;
        piVar21 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar27 = puRam2013d2d8 + 4;
      iVar20 = FUN_0c689664((uint)puVar27 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar27 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar29;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar13,(byte *)((int)puVar29 + 1));
  }
  else {
    *puVar15 = uRam2013d2d4;
    puVar15[1] = (uint)puVar29;
    puVar15[2] = (uint)puVar13;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar15,0x2013d2e0,uVar6);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


