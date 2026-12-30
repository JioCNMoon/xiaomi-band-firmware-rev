// FUN_0c8b9750 @ 0xc8b9750  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9750(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  char *pcVar11;
  byte *pbVar12;
  int iVar13;
  uint *puVar14;
  undefined4 *puVar15;
  uint *unaff_r4;
  int *piVar16;
  uint *unaff_r5;
  uint uVar17;
  uint uVar18;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *puVar19;
  uint *unaff_r9;
  uint *puVar20;
  uint *unaff_r10;
  int iVar21;
  int *unaff_r11;
  int *piVar22;
  byte *pbVar23;
  byte *pbVar24;
  char in_CY;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint *puVar29;
  float unaff_s16;
  undefined6 uVar30;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b9750:
  puVar7 = unaff_r6;
  if (in_CY == '\0') {
    puVar7 = param_4;
  }
  if (puVar7 == (uint *)0x1) {
    puVar7 = (uint *)0x2;
    puVar19 = unaff_r9;
    goto LAB_0c8b976c;
  }
  param_4 = (uint *)((int)puVar7 + -1);
  if (((uint)param_4 & (uint)puVar7) != 0) goto LAB_0c8b99ac;
LAB_0c8b9762:
  puVar19 = unaff_r9;
  if (unaff_r4 < puVar7) goto LAB_0c8b9390;
  if (unaff_r4 <= puVar7) goto LAB_0c8b9456;
LAB_0c8b976c:
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r9 = puVar19;
  unaff_r10 = puVar7;
  if ((unaff_r4 < (uint *)0x3) ||
     (param_4 = (uint *)((int)unaff_r4 + -1), ((uint)param_4 & (uint)unaff_r4) != 0)) {
    puVar29 = (uint *)FUN_0c14b6ec(puVar29);
    if (puVar7 < puVar29) {
LAB_0c8b9bf8:
      unaff_r10 = puVar29;
      if (unaff_r4 <= puVar29) goto LAB_0c8b9452;
    }
    else {
LAB_0c8b97a2:
      if (puVar7 == (uint *)0x0) {
        iVar21 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar21 == 0) {
          unaff_r11[1] = 0;
          unaff_r10 = (uint *)0x0;
        }
        else {
          FUN_0c688864(iVar21,unaff_r11[1] << 2);
          unaff_r10 = (uint *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (uint *)0x0;
        pbVar24 = (byte *)0xffffffff;
        puVar7 = (uint *)puVar19[1];
        goto LAB_0c8b97d6;
      }
    }
LAB_0c8b9bfe:
    cVar25 = (uint *)0x3fffffff < unaff_r10;
    if ((bool)cVar25) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar29) {
      param_4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
      puVar29 = (uint *)(1 << ((uint)param_4 & 0xff));
      if (puVar7 < puVar29) goto LAB_0c8b9bf8;
      goto LAB_0c8b9bfe;
    }
    param_4 = puVar29;
    if (puVar29 <= puVar7) goto LAB_0c8b97a2;
    unaff_r10 = (uint *)0x1;
  }
  puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar15;
  if (iVar21 == 0) {
    unaff_r11[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar15 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r10;
  }
  pbVar24 = (byte *)0x0;
  *puVar15 = 0;
  if (unaff_r10 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    puVar7 = (uint *)piVar5[1];
  }
  else {
    iVar21 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar21) = 0;
      iVar21 = iVar21 + 4;
    } while ((int)unaff_r10 * 4 != iVar21);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar24 = (byte *)((int)unaff_r10 + -1);
    puVar7 = (uint *)piVar5[1];
    if (((uint)pbVar24 & (uint)unaff_r10) != 0) {
      if (unaff_r10 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)unaff_r10 * ((uint)puVar7 / (uint)unaff_r10));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
      piVar22 = piVar5;
      puVar19 = puVar7;
      piVar5 = (int *)*piVar22;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          puVar7 = (uint *)piVar5[1];
          if (unaff_r10 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r10 * ((uint)puVar7 / (uint)unaff_r10));
          }
          if (puVar7 == puVar19) goto LAB_0c8b9c74;
          if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
          *piVar22 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar5;
          piVar5 = (int *)*piVar22;
          if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
        }
        *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar22;
        goto LAB_0c8b9c74;
      }
      goto LAB_0c8b9452;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar7 & (uint)pbVar24;
  piVar22 = (int *)*piVar5;
  while (piVar16 = piVar22, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar24;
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
    piVar22 = (int *)*piVar16;
  }
LAB_0c8b9452:
  unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9456:
  pbVar24 = (byte *)((int)unaff_r4 + -1);
  puVar7 = (uint *)unaff_r9[1];
  unaff_r10 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
LAB_0c8b9466:
  if (param_3 == (uint *)0x0) {
LAB_0c8b97d6:
    puVar7 = (uint *)((uint)puVar7 & (uint)pbVar24);
    puVar15 = (undefined4 *)unaff_r10[(int)puVar7];
    puVar29 = (uint *)0x0;
    if (puVar15 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
    puVar29 = (uint *)*puVar15;
    *unaff_r9 = (uint)puVar29;
    *puVar15 = unaff_r9;
  }
  else {
    if (unaff_r4 <= puVar7) {
      puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
    }
    puVar15 = (undefined4 *)unaff_r10[(int)puVar7];
    puVar29 = param_3;
    if (puVar15 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
    if (*unaff_r9 != 0) {
      puVar7 = *(uint **)(*unaff_r9 + 4);
      if (puVar29 == (uint *)0x0) {
        puVar7 = (uint *)((uint)puVar7 & (uint)pbVar24);
      }
      else if (unaff_r4 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
      }
      puVar29 = (uint *)*unaff_r11;
      puVar29[(int)puVar7] = (uint)unaff_r9;
    }
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar10 = unaff_r8;
  puVar19 = unaff_r9;
  param_3 = unaff_r10;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar10 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar7 = (uint *)*unaff_r9;
      puVar29 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar29 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar20 = unaff_r9 + 2;
    unaff_r9[2] = *puVar10;
    unaff_r9[3] = puVar10[1];
    unaff_r9[4] = puVar10[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar10 + 3);
    puVar7 = (uint *)*puVar20;
    *(byte *)(unaff_r9 + 8) = (byte)puVar10[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar7;
    unaff_r4 = (uint *)unaff_r11[1];
    puVar19 = unaff_r9;
    if (unaff_r4 != (uint *)0x0) {
      pbVar24 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
      if (param_3 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar7 & (uint)pbVar24);
        puVar29 = (uint *)((uint)puVar7 & (uint)pbVar24);
LAB_0c8b7b4a:
        unaff_r10 = (uint *)*unaff_r11;
        puVar15 = (undefined4 *)unaff_r10[(int)puVar29];
      }
      else {
        if (puVar7 < unaff_r4) {
          unaff_r7[6] = puVar7;
          puVar29 = puVar7;
          goto LAB_0c8b7b4a;
        }
        iVar21 = (int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar21;
        puVar15 = (undefined4 *)unaff_r10[iVar21];
      }
      if ((puVar15 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar15, piVar5 != (int *)0x0)) {
        puVar14 = (uint *)unaff_r7[6];
        puVar10 = unaff_r8;
        if (param_3 != (uint *)0x0) {
          unaff_r7[6] = param_3;
LAB_0c8b7ba0:
          puVar29 = (uint *)piVar5[1];
          if (puVar7 != puVar29) {
            if (unaff_r4 <= puVar29) {
              unaff_r10 = (uint *)((uint)puVar29 / (uint)unaff_r4);
              puVar29 = (uint *)((int)puVar29 - (int)unaff_r4 * (int)unaff_r10);
            }
            if (puVar14 == puVar29) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar29 = (uint *)*puVar20;
          param_3 = unaff_r10;
          if (puVar29 != (uint *)piVar5[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          unaff_r10 = param_3;
          if (puVar7 == (uint *)piVar5[1]) {
            puVar29 = (uint *)piVar5[2];
            if (puVar29 == (uint *)*puVar20) goto LAB_0c8b7bae;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar14 != (uint *)((uint)pbVar24 & (uint)piVar5[1])) goto LAB_0c8b9704;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar28 = (float)unaff_r11[4];
      fVar26 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)unaff_r4 * fVar28 < fVar26) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (puVar7 < (uint *)0x2) {
      puVar15 = (undefined4 *)FUN_0c689664(8);
      iVar21 = *unaff_r11;
      *unaff_r11 = (int)puVar15;
      if (iVar21 != 0) {
        puVar7 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      puVar7 = (uint *)0x2;
      *puVar15 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (puVar7 == (uint *)0x0) {
      puVar7 = (uint *)0x1;
    }
    param_4 = (uint *)((int)puVar7 + -1);
    uVar17 = (uint)param_4 & (uint)puVar7;
    unaff_r10 = param_3;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar7;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar7 = (uint *)*unaff_r9;
    puVar29 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar29 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar7;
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
  fVar26 = (float)(unaff_r11[3] + 1);
  fVar27 = (float)unaff_r4 * fVar28;
  if (fVar26 != fVar27 && fVar26 < fVar27 == (NAN(fVar26) || NAN(fVar27))) goto LAB_0c8b972e;
  unaff_r10 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
  goto LAB_0c8b9466;
LAB_0c8b972e:
  unaff_r6 = (uint *)((int)unaff_r4 * 2);
  if ((uint *)0x2 < unaff_r4) {
    fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (param_3 != (uint *)0x0) {
      unaff_r6 = (uint *)((int)unaff_r6 + 1);
    }
    in_CY = param_4 <= unaff_r6;
    goto code_r0x0c8b9750;
  }
  fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  if (puVar7 < (uint *)((int)unaff_r6 + 1)) {
    puVar7 = (uint *)((int)unaff_r6 + 1);
  }
  param_4 = (uint *)((int)puVar7 + -1);
  uVar17 = (uint)param_4 & (uint)puVar7;
  puVar29 = param_3;
joined_r0x0c8b938c:
  param_3 = puVar29;
  if (uVar17 != 0) goto LAB_0c8b99ac;
LAB_0c8b9390:
  cVar25 = (uint *)0x3fffffff < puVar7;
  if ((bool)cVar25) goto LAB_0c8ba4d6;
  puVar15 = (undefined4 *)FUN_0c689664((int)puVar7 << 2);
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar15;
  unaff_r9 = puVar19;
  if (iVar21 != 0) {
LAB_0c8b93aa:
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar15 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)puVar7;
  *puVar15 = 0;
  if (puVar7 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar24 = (byte *)0x0;
    puVar19 = (uint *)piVar5[1];
  }
  else {
LAB_0c8b93c6:
    iVar21 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar21) = 0;
      iVar21 = iVar21 + 4;
    } while (iVar21 != (int)puVar7 * 4);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar24 = (byte *)((int)puVar7 + -1);
    puVar19 = (uint *)piVar5[1];
    if (((uint)pbVar24 & (uint)puVar7) != 0) {
      if (puVar7 <= puVar19) {
        puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar19 * 4) = 0x2013d2fc;
      piVar22 = (int *)*piVar5;
joined_r0x0c8b9404:
      if (piVar22 != (int *)0x0) {
        do {
          puVar29 = (uint *)piVar22[1];
          if (puVar7 <= puVar29) {
            puVar29 = (uint *)((int)puVar29 - (int)puVar7 * ((uint)puVar29 / (uint)puVar7));
          }
          if (puVar29 != puVar19) {
            if (*(int *)(*unaff_r11 + (int)puVar29 * 4) != 0) goto code_r0x0c8b9416;
            *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar5;
          }
          piVar16 = (int *)*piVar22;
          puVar19 = puVar29;
          piVar5 = piVar22;
          piVar22 = piVar16;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b9452;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar19 & (uint)pbVar24) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar19 & (uint)pbVar24;
  piVar22 = (int *)*piVar5;
  while (piVar16 = piVar22, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar24;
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
    piVar22 = (int *)*piVar16;
  }
  goto LAB_0c8b9452;
LAB_0c8b99ac:
  puVar7 = (uint *)FUN_0c14b6ec(puVar7);
  unaff_r4 = (uint *)unaff_r11[1];
  goto LAB_0c8b9762;
code_r0x0c8b9416:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar22;
  piVar22 = (int *)*piVar5;
  goto joined_r0x0c8b9404;
code_r0x0c8b88da:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar10 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar10] = piVar22;
  piVar22 = (int *)*piVar5;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar22;
  piVar22 = (int *)*piVar5;
  goto joined_r0x0c8b8bb0;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  param_4 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)puVar7 * 2);
  if (puVar7 < (uint *)0x3) {
LAB_0c8b991a:
    puVar29 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r4 < puVar29) {
      unaff_r4 = puVar29;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (puVar7 < (uint *)0x2) {
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        puVar15 = (undefined4 *)FUN_0c689664(8);
        param_4 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar15;
        if (iVar21 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar15 = 0;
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
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        param_4 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        puVar7 = (uint *)unaff_r11[1];
      }
      if (puVar7 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (puVar7 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar27 / fVar28,0x20,1,0);
    puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if ((unaff_r7[6] & (uint)puVar7) != 0) {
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
  if ((puVar7 < (uint *)0x3) || (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0)) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar29 = (uint *)FUN_0c14b6ec(puVar29);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    if (puVar29 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar29;
    if (puVar7 <= puVar29) goto LAB_0c8b7f5c;
  }
  else if (puVar29 < (uint *)0x2) {
    if (unaff_r4 < puVar29) {
      unaff_r5 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (unaff_r4 == (uint *)0x0) {
      iVar21 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar21 == 0) {
        unaff_r11[1] = 0;
        iVar21 = 0;
      }
      else {
        iVar13 = unaff_r11[1];
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar21,iVar13 << 2);
        param_4 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar7 = (uint *)0x0;
      pbVar24 = (byte *)0xffffffff;
      puVar29 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar29 = (uint *)((uint)puVar29 & (uint)pbVar24);
      puVar10 = *(uint **)(iVar21 + (int)puVar29 * 4);
      uVar17 = 0;
      if (puVar10 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar10;
      *puVar10 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar29 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar29 + -1)) & 0xff));
    if (unaff_r4 < puVar29) goto LAB_0c8b9a2e;
  }
  cVar25 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar25) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  param_4 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar15;
  if (iVar21 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar13 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar21,iVar13 << 2);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar15 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar24 = (byte *)0x0;
  *puVar15 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar7 = (uint *)piVar22[1];
    goto LAB_0c8ba440;
  }
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)unaff_r5 * 4 - iVar21 != 0);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar24 = (byte *)((int)unaff_r5 + -1);
  puVar7 = (uint *)piVar22[1];
  if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= puVar7) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar25 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  if ((bool)cVar25) goto LAB_0c8ba4d6;
  puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  param_4 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar15;
  if (iVar21 != 0) {
LAB_0c8b7e80:
    iVar13 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar21,iVar13 << 2);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar15 = (undefined4 *)*unaff_r11;
  }
  pbVar24 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar15 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar7 = (uint *)piVar5[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)unaff_r4 * 4 - iVar21 != 0);
  piVar5 = (int *)unaff_r11[2];
  if (piVar5 != (int *)0x0) {
    pbVar24 = (byte *)((int)unaff_r4 + -1);
    puVar7 = (uint *)piVar5[1];
    if (((uint)pbVar24 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
      piVar22 = (int *)*piVar5;
joined_r0x0c8b7ee6:
      if (piVar22 != (int *)0x0) {
        do {
          puVar29 = (uint *)piVar22[1];
          if (unaff_r4 <= puVar29) {
            puVar29 = (uint *)((int)puVar29 - (int)unaff_r4 * ((uint)puVar29 / (uint)unaff_r4));
          }
          if (puVar29 != puVar7) {
            if (*(int *)(*unaff_r11 + (int)puVar29 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar5;
          }
          piVar16 = (int *)*piVar22;
          piVar5 = piVar22;
          piVar22 = piVar16;
          puVar7 = puVar29;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2e8;
    uVar17 = (uint)puVar7 & (uint)pbVar24;
    piVar22 = (int *)*piVar5;
    while (piVar16 = piVar22, piVar16 != (int *)0x0) {
      uVar18 = piVar16[1] & (uint)pbVar24;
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
      piVar22 = (int *)*piVar16;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar22;
  piVar22 = (int *)*piVar5;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2e8;
  uVar17 = (uint)puVar7 & (uint)pbVar24;
  piVar5 = (int *)*piVar22;
  while (piVar16 = piVar5, piVar16 != (int *)0x0) {
    uVar18 = piVar16[1] & (uint)pbVar24;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar16;
        *piVar16 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar16;
        piVar16 = piVar22;
        uVar18 = uVar17;
      }
    }
    uVar17 = uVar18;
    piVar22 = piVar16;
    piVar5 = (int *)*piVar16;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar22;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar21 != 0) {
        FUN_0c688864(iVar21,uVar17 << 2);
      }
      return;
    }
    piVar22 = (int *)*piVar5;
    if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
    FUN_0c688864(piVar5,0x24);
    piVar5 = piVar22;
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
        pbVar24 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
        if (param_3 == (uint *)0x0) {
          puVar7 = (uint *)((uint)unaff_r5 & (uint)pbVar24);
        }
        else {
          puVar7 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar7 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar19 = (uint *)((int)puVar7 << 2);
        piVar5 = *(int **)(*unaff_r11 + (int)puVar7 * 4);
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar5[1]) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar5[1] & (uint)pbVar24);
                if (puVar7 != param_3) break;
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
                if (puVar7 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
      puVar7 = (uint *)FUN_0c689664(0x24);
      param_4 = puVar7 + 2;
      if (param_4 != (uint *)0x0) {
        uVar17 = unaff_r10[-5];
        puVar7[2] = unaff_r10[-7];
        puVar7[4] = uVar17;
        uVar17 = unaff_r10[-4];
        puVar7[3] = unaff_r10[-6];
        if ((int)((uint)(byte)uVar17 << 0x1f) < 0) {
          param_3 = (uint *)unaff_r10[-3];
          unaff_r7[7] = unaff_r10[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(puVar7 + 5) = (byte)((int)param_3 << 1);
            pbVar24 = (byte *)((int)puVar7 + 0x15);
          }
          else {
            cVar25 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = param_4;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar24 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar17 = unaff_r7[6];
            param_4 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            param_4[4] = (uint)param_3;
            param_4[5] = (uint)pbVar24;
            param_4[3] = uVar17 | 1;
          }
          unaff_r7[6] = param_4;
          func_0x0c4c7d80(pbVar24,unaff_r7[7],(byte *)((int)param_3 + 1));
          param_4 = (uint *)unaff_r7[6];
        }
        else {
          uVar17 = unaff_r10[-3];
          uVar18 = unaff_r10[-2];
          puVar7[5] = unaff_r10[-4];
          puVar7[6] = uVar17;
          puVar7[7] = uVar18;
        }
        param_3 = (uint *)(uint)(byte)unaff_r10[-1];
        *(byte *)(param_4 + 6) = (byte)unaff_r10[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar26 = (float)(unaff_r11[3] + 1);
      fVar27 = (float)unaff_r4 * fVar28;
      puVar7[1] = (uint)unaff_r5;
      *puVar7 = 0;
      if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar29 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar21 = *unaff_r11;
LAB_0c8b8238:
        puVar15 = *(undefined4 **)(iVar21 + (int)puVar19);
        if (puVar15 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar17 = unaff_r11[2];
        unaff_r11[2] = (int)puVar7;
        *puVar7 = uVar17;
        pbVar24 = (byte *)(iVar21 + (int)puVar19);
        pbVar24[0] = 0xfc;
        pbVar24[1] = 0xd2;
        pbVar24[2] = 0x13;
        pbVar24[3] = 0x20;
        if (*puVar7 != 0) {
          puVar29 = *(uint **)(*puVar7 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar29 = (uint *)((uint)puVar29 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar29) {
            puVar29 = (uint *)((int)puVar29 - (int)unaff_r4 * ((uint)puVar29 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar29] = (uint)puVar7;
        }
      }
      else {
        puVar29 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar29 = (uint *)((int)puVar29 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar29 = (uint *)((int)puVar29 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
        puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (puVar19 < puVar29) {
          puVar19 = puVar29;
        }
        if (puVar19 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            puVar19 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar15 = (undefined4 *)FUN_0c689664(8);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar15;
          if (iVar21 != 0) {
            puVar19 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar15 = 0;
          puVar19 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar21 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar24 = (byte *)((int)param_3 + iVar21);
            pbVar24[0] = 0;
            pbVar24[1] = 0;
            pbVar24[2] = 0;
            pbVar24[3] = 0;
            iVar21 = iVar21 + 4;
          } while (iVar21 != (int)puVar19 * 4);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            param_3 = (uint *)((int)puVar19 + -1);
            puVar29 = (uint *)piVar5[1];
            if (((uint)param_3 & (uint)puVar19) != 0) {
              if (puVar19 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar19 * ((uint)puVar29 / (uint)puVar19));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar29 * 4) = 0x2013d2fc;
              piVar22 = (int *)*piVar5;
joined_r0x0c8b88c8:
              if (piVar22 != (int *)0x0) {
                do {
                  puVar10 = (uint *)piVar22[1];
                  if (puVar19 <= puVar10) {
                    param_3 = (uint *)((uint)puVar10 / (uint)puVar19);
                    puVar10 = (uint *)((int)puVar10 - (int)puVar19 * (int)param_3);
                  }
                  if (puVar10 != puVar29) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar10] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar10] = (uint)piVar5;
                  }
                  piVar16 = (int *)*piVar22;
                  puVar29 = puVar10;
                  piVar5 = piVar22;
                  piVar22 = piVar16;
                  if (piVar16 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar29 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar17 = (uint)puVar29 & (uint)param_3;
            piVar22 = (int *)*piVar5;
            while (piVar16 = piVar22, piVar16 != (int *)0x0) {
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
              piVar22 = (int *)*piVar16;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          param_4 = (uint *)((int)puVar19 + -1);
          if (((uint)param_4 & (uint)puVar19) != 0) {
            puVar19 = (uint *)FUN_0c14b6ec(puVar19);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < puVar19) {
            cVar25 = (uint *)0x3fffffff < puVar19;
            if ((bool)cVar25) goto LAB_0c8ba4d6;
            puVar15 = (undefined4 *)FUN_0c689664((int)puVar19 << 2);
            iVar21 = *unaff_r11;
            *unaff_r11 = (int)puVar15;
            if (iVar21 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar21,unaff_r11[1] << 2);
              puVar15 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)puVar19;
            *puVar15 = 0;
            if (puVar19 != (uint *)0x1) goto LAB_0c8b888a;
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar29 = (uint *)piVar5[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (puVar19 < unaff_r4) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar29 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            param_4 = puVar19;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar29 = (uint *)FUN_0c14b6ec();
              if (puVar19 < puVar29) {
LAB_0c8b8c14:
                param_4 = puVar29;
                if (unaff_r4 <= puVar29) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (puVar19 == (uint *)0x0) {
                  iVar21 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar21 == 0) {
                    unaff_r11[1] = 0;
                    iVar21 = 0;
                  }
                  else {
                    FUN_0c688864(iVar21,unaff_r11[1] << 2);
                    iVar21 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  unaff_r4 = (uint *)0x0;
                  puVar19 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar25 = (uint *)0x3fffffff < param_4;
              if ((bool)cVar25) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar29) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar29 + -1)));
                puVar29 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (puVar19 < puVar29) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar29 <= puVar19) goto LAB_0c8b9116;
              param_4 = (uint *)0x1;
            }
            unaff_r7[7] = param_4;
            puVar15 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
            iVar21 = *unaff_r11;
            puVar19 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar15;
            if (iVar21 == 0) {
              unaff_r11[1] = (int)puVar19;
            }
            else {
              iVar13 = unaff_r11[1];
              unaff_r7[7] = puVar19;
              FUN_0c688864(iVar21,iVar13 << 2);
              puVar19 = (uint *)unaff_r7[7];
              puVar15 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar19;
            }
            param_3 = (uint *)0x0;
            *puVar15 = 0;
            if (puVar19 == (uint *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                puVar29 = (uint *)piVar5[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)param_4 * 4 - iVar21 != 0);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)((int)puVar19 + -1);
                puVar29 = (uint *)piVar5[1];
                if (((uint)param_3 & (uint)puVar19) != 0) {
                  if (puVar19 <= puVar29) {
                    puVar29 = (uint *)((int)puVar29 - (int)puVar19 * ((uint)puVar29 / (uint)puVar19)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar29] = 0x2013d2fc;
                  piVar22 = (int *)*piVar5;
joined_r0x0c8b8bb0:
                  if (piVar22 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar22[1];
                      if (puVar19 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar19 * ((uint)param_3 / (uint)puVar19));
                      }
                      if (param_3 != puVar29) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                      }
                      piVar16 = (int *)*piVar22;
                      piVar5 = piVar22;
                      piVar22 = piVar16;
                      puVar29 = param_3;
                      if (piVar16 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar29 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar17 = (uint)puVar29 & (uint)param_3;
                piVar22 = (int *)*piVar5;
                while (piVar16 = piVar22, piVar16 != (int *)0x0) {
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
                  piVar22 = (int *)*piVar16;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar21 = *unaff_r11;
        if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)unaff_r4 + -1));
LAB_0c8b8990:
          puVar19 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        puVar19 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
        puVar15 = *(undefined4 **)(iVar21 + (int)puVar19);
        if (puVar15 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar15;
        *puVar7 = (uint)param_3;
        *puVar15 = puVar7;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) break;
      unaff_r10 = unaff_r10 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  puVar7 = unaff_r7 + 0x29;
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
  puVar15 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar15 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar15;
  uVar2 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar15[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar15 = uVar6;
  puVar15[1] = uVar2;
  *(undefined2 *)(puVar15 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar15 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar15 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar15;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar21 = iRam2013d2e4;
  puVar15[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar15 = uVar6;
  puVar15[1] = uVar2;
  *(undefined1 *)(puVar15 + 3) = uVar4;
  if (iVar21 != 0) {
    iVar13 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar13 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar13 = iVar13 + 1;
    } while (iVar21 != iVar13);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      puVar19 = (uint *)0x5bd1e995;
      param_4 = unaff_r7 + 0x11;
      *unaff_r7 = puVar7;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar7;
  do {
    pbVar24 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar24[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar24 + 3);
      pbVar24 = *(byte **)(pbVar24 + 7);
    }
    else {
      uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar23 = pbVar24;
    uVar18 = uVar17;
    uVar9 = uVar17;
    if (3 < uVar17) {
      do {
        pbVar12 = pbVar23 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar23 * 0x5bd1e995 ^ (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar23 = pbVar12;
      } while (pbVar24 + (uVar17 - 4 & 0xfffffffc) + 4 != pbVar12);
      pbVar23 = pbVar24 + (uVar17 - 4 & 0xfffffffc) + 4;
      uVar18 = uVar17 & 3;
    }
    if (uVar18 == 2) {
LAB_0c8b8518:
      uVar9 = uVar9 ^ (uint)pbVar23[1] << 8;
LAB_0c8b82f4:
      uVar9 = (*pbVar23 ^ uVar9) * 0x5bd1e995;
    }
    else {
      if (uVar18 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar23[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar18 == 1) goto LAB_0c8b82f4;
    }
    uVar18 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    puVar7 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    if (puVar7 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar23 = (byte *)((int)puVar7 + -1);
      unaff_r7[4] = (uint)puVar7 & (uint)pbVar23;
      if (((uint)puVar7 & (uint)pbVar23) == 0) {
        puVar29 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
      }
      else {
        puVar29 = unaff_r4;
        if (puVar7 <= unaff_r4) {
          puVar29 = (uint *)((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)puVar29 * 4);
      unaff_r7[6] = (int)puVar29 << 2;
      puVar19 = puVar29;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[2] = pbVar23;
        unaff_r7[3] = pbVar24;
        do {
          puVar10 = (uint *)piVar5[1];
          if (unaff_r4 != puVar10) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar29 != (uint *)((uint)puVar10 & unaff_r7[2])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8b838e;
                puVar10 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar10);
            }
            else {
              do {
                if (puVar7 <= puVar10) {
                  puVar10 = (uint *)((int)puVar10 - (int)puVar7 * ((uint)puVar10 / (uint)puVar7));
                }
                if ((puVar29 != puVar10) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar10 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar10);
            }
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar5[3] == uVar17) &&
               (iVar21 = FUN_0c130b48(piVar5[4],unaff_r7[3],uVar17), iVar21 == 0))
            goto LAB_0c8b841c;
          }
          else if (uVar17 == bVar1 >> 1) {
            if (uVar17 == 0) goto LAB_0c8b841c;
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar22 = piVar5 + 2;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar22 != *pcVar11) break;
              if ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar22)) == (char *)0x0)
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
      param_4 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)param_4 << 0x1f < 0) {
        puVar19 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (puVar19 < (uint *)0xb) {
          *(char *)(piVar5 + 2) = (char)((int)puVar19 << 1);
          iVar21 = (int)piVar5 + 9;
        }
        else {
          cVar25 = (uint *)0xffffffee < puVar19;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < puVar19) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(puVar19 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(puVar19 + 4) & 0xfffffff0);
          uVar17 = unaff_r7[4];
          piVar5[4] = iVar21;
          piVar5[2] = uVar17 | 1;
          uVar6 = unaff_r7[3];
          piVar5[3] = (int)puVar19;
        }
        func_0x0c4c7d80(iVar21,uVar6,(byte *)((int)puVar19 + 1));
      }
      else {
        iVar21 = *(int *)((int)param_3 + 3);
        iVar13 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar5[3] = iVar21;
        piVar5[4] = iVar13;
      }
      iVar21 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar21;
    }
    fVar28 = (float)unaff_r11[4];
    fVar26 = (float)(unaff_r11[3] + 1);
    fVar27 = (float)puVar7 * fVar28;
    param_3 = (uint *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    puVar29 = puVar19;
    if (fVar26 == fVar27 || fVar26 < fVar27 != (NAN(fVar26) || NAN(fVar27))) {
      if (puVar7 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar21 = *unaff_r11;
      iVar13 = unaff_r7[6];
LAB_0c8b8400:
      piVar22 = *(int **)(iVar21 + iVar13);
      if (piVar22 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar5 = unaff_r11[2];
      iVar13 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar21 + iVar13) = 0x2013d2e8;
      if (*piVar5 != 0) {
        puVar19 = *(uint **)(*piVar5 + 4);
        if (((uint)puVar7 & (uint)((int)puVar7 + -1)) == 0) {
          puVar19 = (uint *)((uint)puVar19 & (uint)((int)puVar7 + -1));
        }
        else if (puVar7 <= puVar19) {
          puVar19 = (uint *)((int)puVar19 - (int)puVar7 * ((uint)puVar19 / (uint)puVar7));
        }
        *(int **)(*unaff_r11 + (int)puVar19 * 4) = piVar5;
      }
    }
    else {
      puVar10 = (uint *)((int)puVar7 * 2);
      if (puVar7 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((uint)((int)puVar7 + -1) & (uint)puVar7) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar26 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar10) {
        unaff_r5 = puVar10;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar7 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar7) {
          unaff_r5 = (uint *)0x2;
          param_4 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar15 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar15;
        if (iVar21 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar15 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)unaff_r5 * 4);
        piVar22 = (int *)unaff_r11[2];
        if (piVar22 != (int *)0x0) {
          pbVar24 = (byte *)((int)unaff_r5 + -1);
          puVar7 = (uint *)piVar22[1];
          if (((uint)pbVar24 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
          for (piVar16 = (int *)*piVar22; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
            while( true ) {
              puVar29 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 == puVar7) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar29 * 4) == 0) break;
              *piVar22 = *piVar16;
              *piVar16 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar16;
              piVar16 = (int *)*piVar22;
              if (piVar16 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar22;
LAB_0c8b8632:
            piVar22 = piVar16;
            puVar7 = puVar29;
          }
        }
LAB_0c8b863a:
        puVar7 = (uint *)unaff_r11[1];
        puVar29 = puVar19;
      }
      else {
        param_4 = (uint *)((int)unaff_r5 + -1);
        if (((uint)param_4 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar7 = (uint *)unaff_r11[1];
        if (puVar7 < unaff_r5) {
          cVar25 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar25) goto LAB_0c8ba4d6;
          puVar15 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar15;
          if (iVar21 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar15 = (undefined4 *)*unaff_r11;
          }
          pbVar24 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar15 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            puVar7 = (uint *)piVar22[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2e8;
            uVar17 = (uint)puVar7 & (uint)pbVar24;
            piVar16 = (int *)*piVar22;
            while (piVar8 = piVar16, piVar8 != (int *)0x0) {
              uVar18 = piVar8[1] & (uint)pbVar24;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar8;
                  piVar8 = piVar22;
                  uVar18 = uVar17;
                }
              }
              uVar17 = uVar18;
              piVar22 = piVar8;
              piVar16 = (int *)*piVar8;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar7) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar19 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((puVar7 < (uint *)0x3) ||
             (param_4 = (uint *)((int)puVar7 + -1), ((uint)param_4 & (uint)puVar7) != 0)) {
            puVar29 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar29) {
LAB_0c8b8ad2:
              puVar19 = puVar29;
              if (puVar7 <= puVar29) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              puVar19 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar21 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar21 == 0) {
                  unaff_r11[1] = 0;
                  iVar21 = 0;
                }
                else {
                  FUN_0c688864(iVar21,unaff_r11[1] << 2);
                  iVar21 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar13 = (int)unaff_r4 << 2;
                puVar7 = (uint *)0x0;
                unaff_r7[6] = iVar13;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar25 = (uint *)0x3fffffff < puVar19;
            if ((bool)cVar25) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar19) {
              param_4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar19 + -1)));
              puVar29 = (uint *)(1 << ((uint)param_4 & 0xff));
              puVar19 = unaff_r5;
              if (unaff_r5 < puVar29) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar19 <= unaff_r5) goto LAB_0c8b90e6;
            puVar19 = (uint *)0x1;
          }
          puVar15 = (undefined4 *)FUN_0c689664((int)puVar19 * 4);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar15;
          if (iVar21 == 0) {
            unaff_r11[1] = (int)puVar19;
          }
          else {
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar15 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)puVar19;
          }
          pbVar24 = (byte *)0x0;
          *puVar15 = 0;
          if (puVar19 == (uint *)0x1) {
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              puVar7 = (uint *)piVar22[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar24) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar7 & (uint)pbVar24;
              piVar16 = (int *)*piVar22;
              while (piVar8 = piVar16, piVar8 != (int *)0x0) {
                uVar18 = piVar8[1] & (uint)pbVar24;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar8;
                    piVar8 = piVar22;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar22 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while ((int)puVar19 * 4 != iVar21);
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              pbVar24 = (byte *)((int)puVar19 + -1);
              puVar7 = (uint *)piVar22[1];
              if (((uint)pbVar24 & (uint)puVar19) == 0) goto LAB_0c8ba20a;
              if (puVar19 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)puVar19 * ((uint)puVar7 / (uint)puVar19));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar29 = puVar7;
              piVar16 = piVar22;
              piVar22 = (int *)*piVar16;
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  puVar7 = (uint *)piVar22[1];
                  if (puVar19 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar19 * ((uint)puVar7 / (uint)puVar19));
                  }
                  if (puVar7 == puVar29) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
                  *piVar16 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar22;
                  piVar22 = (int *)*piVar16;
                  if (piVar22 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar16;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar21 = *unaff_r11;
      if (((uint)((int)puVar7 + -1) & (uint)puVar7) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)puVar7 + -1));
LAB_0c8b896e:
        iVar13 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar13;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < puVar7) goto LAB_0c8b896e;
      iVar13 = ((int)unaff_r4 - (int)puVar7 * ((uint)unaff_r4 / (uint)puVar7)) * 4;
      unaff_r7[6] = iVar13;
      piVar22 = *(int **)(iVar21 + iVar13);
      if (piVar22 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar5 = *piVar22;
      *piVar22 = (int)piVar5;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar21 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar21 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    puVar19 = puVar29;
  } while ((undefined4 *)(iVar21 + 0x14) != unaff_r7 + 0x1b);
  puVar7 = (uint *)unaff_r7[1];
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
  param_4 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = puVar19;
  if ((int)param_4 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar25 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar21 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar19,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)unaff_r5;
    puVar7[2] = (uint)puVar19;
    puVar19 = puVar29;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar7,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar10 = puRam2013d2dc;
  puVar29 = puRam2013d2d8;
  param_4 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar25 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar19 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar19 = puRam2013d2d8 + 4;
      iVar21 = FUN_0c689664((uint)puVar19 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar19 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar29;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar10,(byte *)((int)puVar29 + 1));
  }
  else {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)puVar29;
    puVar7[2] = (uint)puVar10;
    puVar10 = puVar19;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar7,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar20 = puRam2013d2dc;
  puVar29 = puRam2013d2d8;
  param_4 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)param_4 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar25 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      puVar19 = puVar10;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar30 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar17 = uRam00000017;
        iVar21 = iRam00000013;
        piVar22 = (int *)uVar30;
        if (cVar25 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar30 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar30 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
            piVar5 = (int *)*piVar22;
            while (piVar16 = piVar5, piVar16 != (int *)0x0) {
              puVar29 = (uint *)piVar16[1];
              if (unaff_r5 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)unaff_r5 * ((uint)puVar29 / (uint)unaff_r5));
              }
              if (puVar29 != puVar7) {
                if (*(int *)(*unaff_r11 + (int)puVar29 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar29 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)puVar29 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar29 * 4) = piVar16;
                  piVar16 = piVar22;
                  puVar29 = puVar7;
                }
              }
              piVar22 = piVar16;
              puVar7 = puVar29;
              piVar5 = (int *)*piVar16;
            }
LAB_0c8b7f5c:
            puVar7 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar24 = (byte *)((int)puVar7 + -1);
            puVar29 = (uint *)param_3[1];
            iVar21 = *unaff_r11;
            uVar17 = (uint)puVar7 & (uint)pbVar24;
LAB_0c8b7f6e:
            if (uVar17 == 0) goto LAB_0c8b9588;
            if (puVar7 <= puVar29) {
              puVar29 = (uint *)((int)puVar29 - (int)puVar7 * ((uint)puVar29 / (uint)puVar7));
            }
            puVar10 = *(uint **)(iVar21 + (int)puVar29 * 4);
            if (puVar10 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar29 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar29 = *(uint **)(*param_3 + 4);
              if (uVar17 == 0) {
                puVar29 = (uint *)((uint)puVar29 & (uint)pbVar24);
              }
              else if (puVar7 <= puVar29) {
                puVar29 = (uint *)((int)puVar29 - (int)puVar7 * ((uint)puVar29 / (uint)puVar7));
              }
              *(uint **)(*unaff_r11 + (int)puVar29 * 4) = param_3;
            }
LAB_0c8b7f92:
            param_4 = param_4 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            param_3 = unaff_r10;
joined_r0x0c8b7fa2:
            puVar29 = puVar19;
            if (param_3 == (uint *)0x0) {
              unaff_r7[5] = param_4;
              puVar7 = (uint *)*unaff_r7;
              unaff_r10 = param_3;
              if (param_4 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (param_4 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar10 = param_3 + 2;
              unaff_r7[7] = param_4;
              FUN_0c15daf8(puVar10,param_4);
              param_4 = (uint *)unaff_r7[7];
              param_3[5] = param_4[3];
              *(byte *)(param_3 + 6) = (byte)param_4[4];
              unaff_r10 = (uint *)*param_3;
              if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
                uVar17 = param_3[3];
                unaff_r5 = (uint *)param_3[4];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar10 >> 1);
                unaff_r5 = (uint *)((int)param_3 + 9);
              }
              uVar18 = uVar17;
              if (3 < uVar17) {
                puVar7 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar9 = uVar17;
                do {
                  puVar29 = unaff_r5 + 1;
                  uVar9 = (int)puVar19 * uVar9 ^
                          (int)puVar19 *
                          ((int)puVar19 * *unaff_r5 ^ (int)puVar19 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar29;
                } while (puVar29 != puVar7);
                uVar18 = uVar17 & 3;
                uVar17 = uVar9;
                unaff_r5 = puVar7;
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
              puVar7 = (uint *)unaff_r11[1];
              if (puVar7 != (uint *)0x0) {
                pbVar24 = (byte *)((int)puVar7 + -1);
                uVar17 = (uint)puVar7 & (uint)pbVar24;
                unaff_r7[6] = pbVar24;
                if (uVar17 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar24 & (uint)puVar29);
                  puVar20 = (uint *)((uint)pbVar24 & (uint)puVar29);
LAB_0c8b7d60:
                  iVar21 = *unaff_r11;
                  puVar15 = *(undefined4 **)(iVar21 + (int)puVar20 * 4);
                }
                else {
                  if (puVar29 < puVar7) {
                    unaff_r7[7] = puVar29;
                    puVar20 = puVar29;
                    goto LAB_0c8b7d60;
                  }
                  iVar13 = (int)puVar29 - (int)puVar7 * ((uint)puVar29 / (uint)puVar7);
                  iVar21 = *unaff_r11;
                  unaff_r7[7] = iVar13;
                  puVar15 = *(undefined4 **)(iVar21 + iVar13 * 4);
                }
                if ((puVar15 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar15, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar24;
                  unaff_r7[4] = param_4;
                  unaff_r7[5] = unaff_r10;
                  unaff_r7[2] = param_3;
                  puVar20 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar21;
                  unaff_r7[7] = uVar17;
                  do {
                    puVar14 = (uint *)unaff_r5[1];
                    if (puVar29 != puVar14) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar20 != (uint *)((uint)puVar14 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar14 = (uint *)unaff_r5[1];
                        } while (puVar29 != puVar14);
                      }
                      else {
                        do {
                          if (puVar7 <= puVar14) {
                            puVar14 = (uint *)((int)puVar14 -
                                              (int)puVar7 * ((uint)puVar14 / (uint)puVar7));
                          }
                          if ((puVar20 != puVar14) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar14 = (uint *)unaff_r5[1];
                        } while (puVar29 != puVar14);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar17 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar17 != (byte)((byte)*puVar10 >> 1)) goto LAB_0c8b7de2;
                      pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                      if (uVar17 == 0) goto LAB_0c8b91f8;
                      pbVar24 = pbVar24 + -1;
                      puVar14 = unaff_r5 + 2;
                      while( true ) {
                        puVar14 = (uint *)((int)puVar14 + 1);
                        pbVar24 = pbVar24 + 1;
                        if (*(byte *)puVar14 != *pbVar24) break;
                        if ((byte *)((int)unaff_r5 + (uVar17 - (int)puVar14) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar17 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (param_3[3] == uVar17) {
                          pbVar24 = (byte *)param_3[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar17 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar17 == (byte)((byte)*puVar10 >> 1)) {
                        uVar17 = unaff_r5[4];
                        pbVar24 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                        iVar21 = FUN_0c130b48(uVar17,pbVar24);
                        if (iVar21 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      param_4 = (uint *)unaff_r7[4];
                      unaff_r10 = (uint *)unaff_r7[5];
                      param_3 = (uint *)unaff_r7[2];
                      pbVar24 = (byte *)unaff_r7[3];
                      fVar28 = (float)unaff_r11[4];
                      fVar27 = (float)(unaff_r11[3] + 1);
                      fVar26 = (float)puVar7 * fVar28;
                      uVar17 = unaff_r7[7];
                      iVar21 = unaff_r7[1];
                      if (fVar27 == fVar26 || fVar27 < fVar26 != (NAN(fVar27) || NAN(fVar26)))
                      goto LAB_0c8b7f6e;
                      goto LAB_0c8b7e20;
                    }
                  } while( true );
                }
                fVar28 = (float)unaff_r11[4];
                fVar27 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)puVar7 * fVar28 < fVar27) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar28 = (float)unaff_r11[4];
              fVar27 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar28 * unaff_s16 < fVar27) << 0x1f) < 0) {
                unaff_r4 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar29 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            bVar1 = (byte)param_3[2];
            puVar7 = (uint *)*unaff_r7;
            puVar19 = (uint *)*param_3;
            while( true ) {
              puVar10 = puVar19;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              unaff_r10 = param_3;
              if (puVar10 == (uint *)0x0) break;
              bVar1 = (byte)puVar10[2];
              puVar19 = (uint *)*puVar10;
              param_3 = puVar10;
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
          *(int ***)(iVar21 + uVar18 * 4) = &piStack_1c;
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
        piVar22 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar19 = puRam2013d2d8 + 4;
      iVar21 = FUN_0c689664((uint)puVar19 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar19 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar29;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar20,(byte *)((int)puVar29 + 1));
  }
  else {
    *puVar7 = uRam2013d2d4;
    puVar7[1] = (uint)puVar29;
    puVar7[2] = (uint)puVar20;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar7,0x2013d2e0,uVar6);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


