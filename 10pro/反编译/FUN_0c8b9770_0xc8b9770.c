// FUN_0c8b9770 @ 0xc8b9770  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9770(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint *unaff_r4;
  int *piVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar19;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar20;
  uint *puVar21;
  int *unaff_r11;
  int *piVar22;
  byte *pbVar23;
  uint *puVar24;
  byte *pbVar25;
  char cVar26;
  float fVar27;
  float fVar28;
  uint in_s15;
  float fVar29;
  uint *puVar30;
  float unaff_s16;
  undefined6 uVar31;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b9770:
  fVar29 = (float)FPRoundInt((float)in_s15 / (float)unaff_r11[4],0x20,1,0);
  puVar30 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
  puVar21 = unaff_r6;
  if ((unaff_r4 < (uint *)0x3) ||
     (param_4 = (uint *)((int)unaff_r4 + -1), ((uint)param_4 & (uint)unaff_r4) != 0)) {
    puVar30 = (uint *)FUN_0c14b6ec(puVar30);
    if (unaff_r6 < puVar30) {
LAB_0c8b9bf8:
      puVar21 = puVar30;
      if (unaff_r4 <= puVar30) goto LAB_0c8b9452;
    }
    else {
LAB_0c8b97a2:
      if (unaff_r6 == (uint *)0x0) {
        iVar20 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar20 == 0) {
          unaff_r11[1] = 0;
          puVar21 = (uint *)0x0;
        }
        else {
          FUN_0c688864(iVar20,unaff_r11[1] << 2);
          puVar21 = (uint *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (uint *)0x0;
        pbVar25 = (byte *)0xffffffff;
        puVar30 = (uint *)unaff_r9[1];
        goto LAB_0c8b97d6;
      }
    }
LAB_0c8b9bfe:
    cVar26 = (uint *)0x3fffffff < puVar21;
    if ((bool)cVar26) goto LAB_0c8ba4d6;
  }
  else {
    if ((uint *)0x1 < puVar30) {
      param_4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
      puVar30 = (uint *)(1 << ((uint)param_4 & 0xff));
      if (unaff_r6 < puVar30) goto LAB_0c8b9bf8;
      goto LAB_0c8b9bfe;
    }
    param_4 = puVar30;
    if (puVar30 <= unaff_r6) goto LAB_0c8b97a2;
    puVar21 = (uint *)0x1;
  }
  puVar14 = (undefined4 *)FUN_0c689664((int)puVar21 * 4);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)puVar21;
  }
  else {
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)puVar21;
  }
  pbVar25 = (byte *)0x0;
  *puVar14 = 0;
  if (puVar21 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    puVar30 = (uint *)piVar5[1];
  }
  else {
    iVar20 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while ((int)puVar21 * 4 != iVar20);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar25 = (byte *)((int)puVar21 + -1);
    puVar30 = (uint *)piVar5[1];
    if (((uint)pbVar25 & (uint)puVar21) != 0) {
      if (puVar21 <= puVar30) {
        puVar30 = (uint *)((int)puVar30 - (int)puVar21 * ((uint)puVar30 / (uint)puVar21));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
      piVar22 = piVar5;
      puVar11 = puVar30;
      piVar5 = (int *)*piVar22;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          puVar30 = (uint *)piVar5[1];
          if (puVar21 <= puVar30) {
            puVar30 = (uint *)((int)puVar30 - (int)puVar21 * ((uint)puVar30 / (uint)puVar21));
          }
          if (puVar30 == puVar11) goto LAB_0c8b9c74;
          if (*(int *)(*unaff_r11 + (int)puVar30 * 4) == 0) break;
          *piVar22 = *piVar5;
          *piVar5 = **(int **)(*unaff_r11 + (int)puVar30 * 4);
          **(undefined4 **)(*unaff_r11 + (int)puVar30 * 4) = piVar5;
          piVar5 = (int *)*piVar22;
          if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
        }
        *(int **)(*unaff_r11 + (int)puVar30 * 4) = piVar22;
        goto LAB_0c8b9c74;
      }
      goto LAB_0c8b9452;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar30 & (uint)pbVar25) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar30 & (uint)pbVar25;
  piVar22 = (int *)*piVar5;
  while (piVar15 = piVar22, piVar15 != (int *)0x0) {
    uVar18 = piVar15[1] & (uint)pbVar25;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
        uVar18 = uVar17;
        piVar15 = piVar5;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar15;
    piVar22 = (int *)*piVar15;
  }
LAB_0c8b9452:
  unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9456:
  pbVar25 = (byte *)((int)unaff_r4 + -1);
  puVar30 = (uint *)unaff_r9[1];
  puVar21 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
LAB_0c8b9466:
  if (param_3 == (uint *)0x0) {
LAB_0c8b97d6:
    puVar30 = (uint *)((uint)puVar30 & (uint)pbVar25);
    puVar14 = (undefined4 *)puVar21[(int)puVar30];
    puVar11 = (uint *)0x0;
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2fc;
    if (*unaff_r9 != 0) {
      puVar30 = *(uint **)(*unaff_r9 + 4);
      if (puVar11 == (uint *)0x0) {
        puVar30 = (uint *)((uint)puVar30 & (uint)pbVar25);
      }
      else if (unaff_r4 <= puVar30) {
        puVar30 = (uint *)((int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4));
      }
      puVar11 = (uint *)*unaff_r11;
      puVar11[(int)puVar30] = (uint)unaff_r9;
    }
  }
  else {
    if (unaff_r4 <= puVar30) {
      puVar30 = (uint *)((int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4));
    }
    puVar14 = (undefined4 *)puVar21[(int)puVar30];
    puVar11 = param_3;
    if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
    puVar11 = (uint *)*puVar14;
    *unaff_r9 = (uint)puVar11;
    *puVar14 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar19 = unaff_r8;
  puVar13 = unaff_r9;
  param_3 = puVar21;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar19 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar21 = (uint *)*unaff_r9;
      puVar11 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar11 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar16 = unaff_r9 + 2;
    unaff_r9[2] = *puVar19;
    unaff_r9[3] = puVar19[1];
    unaff_r9[4] = puVar19[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar19 + 3);
    puVar30 = (uint *)*puVar16;
    *(byte *)(unaff_r9 + 8) = (byte)puVar19[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar30;
    unaff_r4 = (uint *)unaff_r11[1];
    if (unaff_r4 != (uint *)0x0) {
      pbVar25 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
      if (param_3 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar30 & (uint)pbVar25);
        puVar11 = (uint *)((uint)puVar30 & (uint)pbVar25);
LAB_0c8b7b4a:
        puVar21 = (uint *)*unaff_r11;
        puVar14 = (undefined4 *)puVar21[(int)puVar11];
      }
      else {
        if (puVar30 < unaff_r4) {
          unaff_r7[6] = puVar30;
          puVar11 = puVar30;
          goto LAB_0c8b7b4a;
        }
        iVar20 = (int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4);
        puVar21 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar20;
        puVar14 = (undefined4 *)puVar21[iVar20];
      }
      if ((puVar14 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar14, piVar5 != (int *)0x0)) {
        puVar24 = (uint *)unaff_r7[6];
        puVar19 = unaff_r8;
        puVar13 = unaff_r9;
        if (param_3 != (uint *)0x0) {
          unaff_r7[6] = param_3;
LAB_0c8b7ba0:
          puVar11 = (uint *)piVar5[1];
          if (puVar30 != puVar11) {
            if (unaff_r4 <= puVar11) {
              puVar21 = (uint *)((uint)puVar11 / (uint)unaff_r4);
              puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * (int)puVar21);
            }
            if (puVar24 == puVar11) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar11 = (uint *)*puVar16;
          param_3 = puVar21;
          if (puVar11 != (uint *)piVar5[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          puVar21 = param_3;
          if (puVar30 == (uint *)piVar5[1]) {
            puVar11 = (uint *)piVar5[2];
            if (puVar11 == (uint *)*puVar16) goto LAB_0c8b7bae;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar24 != (uint *)((uint)pbVar25 & (uint)piVar5[1])) goto LAB_0c8b9704;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar29 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)unaff_r4 * fVar29 < fVar27) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar29 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r6 < (uint *)0x2) {
      puVar14 = (undefined4 *)FUN_0c689664(8);
      iVar20 = *unaff_r11;
      *unaff_r11 = (int)puVar14;
      if (iVar20 == 0) {
        unaff_r6 = (uint *)0x2;
        *puVar14 = 0;
        unaff_r11[1] = 2;
        goto LAB_0c8b93c6;
      }
      unaff_r6 = (uint *)0x2;
      goto LAB_0c8b93aa;
    }
    if (unaff_r6 == (uint *)0x0) {
      unaff_r6 = (uint *)0x1;
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    uVar17 = (uint)param_4 & (uint)unaff_r6;
    puVar21 = param_3;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar21;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar21 = (uint *)*unaff_r9;
    puVar11 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar11 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar21;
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
  fVar29 = (float)unaff_r11[4];
  fVar27 = (float)(unaff_r11[3] + 1);
  fVar28 = (float)unaff_r4 * fVar29;
  if (fVar27 != fVar28 && fVar27 < fVar28 == (NAN(fVar27) || NAN(fVar28))) goto LAB_0c8b972e;
  puVar21 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
  goto LAB_0c8b9466;
LAB_0c8b972e:
  puVar30 = (uint *)((int)unaff_r4 * 2);
  if (unaff_r4 < (uint *)0x3) {
    fVar29 = (float)FPRoundInt(fVar27 / fVar29,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r6 < (uint *)((int)puVar30 + 1)) {
      unaff_r6 = (uint *)((int)puVar30 + 1);
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    uVar17 = (uint)param_4 & (uint)unaff_r6;
    puVar11 = param_3;
joined_r0x0c8b938c:
    param_3 = puVar11;
    if (uVar17 == 0) goto LAB_0c8b9390;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar27 / fVar29,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (param_3 != (uint *)0x0) {
      puVar30 = (uint *)((int)puVar30 + 1);
    }
    unaff_r6 = puVar30;
    if (puVar30 < param_4) {
      unaff_r6 = param_4;
    }
    if (unaff_r6 == (uint *)0x1) {
      unaff_r6 = (uint *)0x2;
LAB_0c8b976c:
      in_s15 = unaff_r11[3];
      goto code_r0x0c8b9770;
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    if (((uint)param_4 & (uint)unaff_r6) == 0) goto LAB_0c8b9762;
  }
  unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
  unaff_r4 = (uint *)unaff_r11[1];
LAB_0c8b9762:
  if (unaff_r4 < unaff_r6) goto LAB_0c8b9390;
  if (unaff_r4 <= unaff_r6) goto LAB_0c8b9456;
  goto LAB_0c8b976c;
LAB_0c8b9390:
  cVar26 = (uint *)0x3fffffff < unaff_r6;
  if ((bool)cVar26) goto LAB_0c8ba4d6;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 != 0) {
LAB_0c8b93aa:
    FUN_0c688864(iVar20,unaff_r11[1] << 2);
    puVar14 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)unaff_r6;
  *puVar14 = 0;
  if (unaff_r6 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar25 = (byte *)0x0;
    puVar21 = (uint *)piVar5[1];
  }
  else {
LAB_0c8b93c6:
    iVar20 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar20) = 0;
      iVar20 = iVar20 + 4;
    } while (iVar20 != (int)unaff_r6 * 4);
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
    pbVar25 = (byte *)((int)unaff_r6 + -1);
    puVar21 = (uint *)piVar5[1];
    if (((uint)pbVar25 & (uint)unaff_r6) != 0) {
      if (unaff_r6 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)unaff_r6 * ((uint)puVar21 / (uint)unaff_r6));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar21 * 4) = 0x2013d2fc;
      piVar22 = (int *)*piVar5;
joined_r0x0c8b9404:
      do {
        if (piVar22 == (int *)0x0) goto LAB_0c8b9452;
        puVar30 = (uint *)piVar22[1];
        if (unaff_r6 <= puVar30) {
          puVar30 = (uint *)((int)puVar30 - (int)unaff_r6 * ((uint)puVar30 / (uint)unaff_r6));
        }
        if (puVar30 != puVar21) {
          if (*(int *)(*unaff_r11 + (int)puVar30 * 4) != 0) {
            *piVar5 = *piVar22;
            *piVar22 = **(int **)(*unaff_r11 + (int)puVar30 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar30 * 4) = piVar22;
            piVar22 = (int *)*piVar5;
            goto joined_r0x0c8b9404;
          }
          *(int **)(*unaff_r11 + (int)puVar30 * 4) = piVar5;
        }
        piVar5 = piVar22;
        piVar22 = (int *)*piVar22;
        puVar21 = puVar30;
      } while( true );
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)puVar21 & (uint)pbVar25) * 4) = 0x2013d2fc;
  uVar17 = (uint)puVar21 & (uint)pbVar25;
  piVar22 = (int *)*piVar5;
  while (piVar15 = piVar22, piVar15 != (int *)0x0) {
    uVar18 = piVar15[1] & (uint)pbVar25;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
        uVar18 = uVar17;
        piVar15 = piVar5;
      }
    }
    uVar17 = uVar18;
    piVar5 = piVar15;
    piVar22 = (int *)*piVar15;
  }
  goto LAB_0c8b9452;
code_r0x0c8b88da:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar11] = piVar22;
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
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar30 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (unaff_r4 < puVar30) {
      unaff_r4 = puVar30;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (unaff_r6 < (uint *)0x2) {
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        puVar14 = (undefined4 *)FUN_0c689664(8);
        param_4 = (uint *)unaff_r7[6];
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
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        param_4 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar28 / fVar29,0x20,1,0);
    puVar30 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar30) {
      unaff_r4 = puVar30;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar30 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r5 = unaff_r4;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    puVar30 = (uint *)FUN_0c14b6ec(puVar30);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    if (puVar30 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar30;
    if (unaff_r6 <= puVar30) goto LAB_0c8b7f5c;
  }
  else if (puVar30 < (uint *)0x2) {
    if (unaff_r4 < puVar30) {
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
        unaff_r7[6] = param_4;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar20,iVar12 << 2);
        param_4 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar20 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar25 = (byte *)0xffffffff;
      puVar30 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar30 = (uint *)((uint)puVar30 & (uint)pbVar25);
      puVar11 = *(uint **)(iVar20 + (int)puVar30 * 4);
      uVar17 = 0;
      if (puVar11 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar11;
      *puVar11 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar30 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar30 + -1)) & 0xff));
    if (unaff_r4 < puVar30) goto LAB_0c8b9a2e;
  }
  cVar26 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar26) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  param_4 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar12 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar20,iVar12 << 2);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar14 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar25 = (byte *)0x0;
  *puVar14 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar22[1];
    goto LAB_0c8ba440;
  }
  iVar20 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar20) = 0;
    iVar20 = iVar20 + 4;
  } while ((int)unaff_r5 * 4 - iVar20 != 0);
  piVar22 = (int *)unaff_r11[2];
  if (piVar22 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar25 = (byte *)((int)unaff_r5 + -1);
  unaff_r6 = (uint *)piVar22[1];
  if (((uint)pbVar25 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar26 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = param_4;
  unaff_r7[7] = param_3;
  if ((bool)cVar26) goto LAB_0c8ba4d6;
  puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  param_4 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar20 = *unaff_r11;
  *unaff_r11 = (int)puVar14;
  if (iVar20 != 0) {
LAB_0c8b7e80:
    iVar12 = unaff_r11[1];
    unaff_r7[6] = param_4;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar20,iVar12 << 2);
    param_4 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar14 = (undefined4 *)*unaff_r11;
  }
  pbVar25 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar14 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar30 = (uint *)piVar5[1];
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
    pbVar25 = (byte *)((int)unaff_r4 + -1);
    puVar30 = (uint *)piVar5[1];
    if (((uint)pbVar25 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar30) {
        puVar30 = (uint *)((int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2e8;
      piVar22 = (int *)*piVar5;
joined_r0x0c8b7ee6:
      if (piVar22 != (int *)0x0) {
        do {
          puVar11 = (uint *)piVar22[1];
          if (unaff_r4 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
          }
          if (puVar11 != puVar30) {
            if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar5;
          }
          piVar15 = (int *)*piVar22;
          piVar5 = piVar22;
          piVar22 = piVar15;
          puVar30 = puVar11;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar30 & (uint)pbVar25) * 4) = 0x2013d2e8;
    uVar17 = (uint)puVar30 & (uint)pbVar25;
    piVar22 = (int *)*piVar5;
    while (piVar15 = piVar22, piVar15 != (int *)0x0) {
      uVar18 = piVar15[1] & (uint)pbVar25;
      if (uVar18 != uVar17) {
        if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar15;
          *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
          **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
          piVar15 = piVar5;
          uVar18 = uVar17;
        }
      }
      uVar17 = uVar18;
      piVar5 = piVar15;
      piVar22 = (int *)*piVar15;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar5 = *piVar22;
  *piVar22 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar22;
  piVar22 = (int *)*piVar5;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar25) * 4) = 0x2013d2e8;
  uVar17 = (uint)unaff_r6 & (uint)pbVar25;
  piVar5 = (int *)*piVar22;
  while (piVar15 = piVar5, piVar15 != (int *)0x0) {
    uVar18 = piVar15[1] & (uint)pbVar25;
    if (uVar18 != uVar17) {
      if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar15;
        *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
        **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
        piVar15 = piVar22;
        uVar18 = uVar17;
      }
    }
    uVar17 = uVar18;
    piVar22 = piVar15;
    piVar5 = (int *)*piVar15;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar22;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar20 != 0) {
        FUN_0c688864(iVar20,uVar17 << 2);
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
    puVar21 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    param_3 = puVar11;
    do {
      unaff_r9 = unaff_r4;
      if (unaff_r4 != (uint *)0x0) {
        pbVar25 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar25);
        if (param_3 == (uint *)0x0) {
          puVar30 = (uint *)((uint)unaff_r5 & (uint)pbVar25);
        }
        else {
          puVar30 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar30 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar13 = (uint *)((int)puVar30 << 2);
        piVar5 = *(int **)(*unaff_r11 + (int)puVar30 * 4);
        unaff_r9 = puVar13;
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar5[1]) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar5[1] & (uint)pbVar25);
                if (puVar30 != param_3) break;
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
                if (puVar30 != param_3) break;
              }
              piVar5 = (int *)*piVar5;
            } while (piVar5 != (int *)0x0);
          }
        }
      }
      unaff_r6 = (uint *)FUN_0c689664(0x24);
      param_4 = unaff_r6 + 2;
      if (param_4 != (uint *)0x0) {
        uVar17 = puVar21[-5];
        unaff_r6[2] = puVar21[-7];
        unaff_r6[4] = uVar17;
        uVar17 = puVar21[-4];
        unaff_r6[3] = puVar21[-6];
        if ((int)((uint)(byte)uVar17 << 0x1f) < 0) {
          param_3 = (uint *)puVar21[-3];
          unaff_r7[7] = puVar21[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
            pbVar25 = (byte *)((int)unaff_r6 + 0x15);
          }
          else {
            cVar26 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = param_4;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar25 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar17 = unaff_r7[6];
            param_4 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            param_4[4] = (uint)param_3;
            param_4[5] = (uint)pbVar25;
            param_4[3] = uVar17 | 1;
          }
          unaff_r7[6] = param_4;
          func_0x0c4c7d80(pbVar25,unaff_r7[7],(byte *)((int)param_3 + 1));
          param_4 = (uint *)unaff_r7[6];
        }
        else {
          uVar17 = puVar21[-3];
          uVar18 = puVar21[-2];
          unaff_r6[5] = puVar21[-4];
          unaff_r6[6] = uVar17;
          unaff_r6[7] = uVar18;
        }
        param_3 = (uint *)(uint)(byte)puVar21[-1];
        *(byte *)(param_4 + 6) = (byte)puVar21[-1];
      }
      fVar29 = (float)unaff_r11[4];
      fVar27 = (float)(unaff_r11[3] + 1);
      fVar28 = (float)unaff_r4 * fVar29;
      unaff_r6[1] = (uint)unaff_r5;
      *unaff_r6 = 0;
      if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar30 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar20 = *unaff_r11;
LAB_0c8b8238:
        puVar14 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar14;
        *unaff_r6 = (uint)param_3;
        *puVar14 = unaff_r6;
      }
      else {
        puVar30 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar30 = (uint *)((int)puVar30 + 1);
        }
LAB_0c8b881e:
        fVar29 = (float)FPRoundInt(fVar27 / fVar29,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r9 < puVar30) {
          unaff_r9 = puVar30;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar14 = (undefined4 *)FUN_0c689664(8);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar14 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar20 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar25 = (byte *)((int)param_3 + iVar20);
            pbVar25[0] = 0;
            pbVar25[1] = 0;
            pbVar25[2] = 0;
            pbVar25[3] = 0;
            iVar20 = iVar20 + 4;
          } while (iVar20 != (int)unaff_r9 * 4);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            param_3 = (uint *)((int)unaff_r9 + -1);
            puVar30 = (uint *)piVar5[1];
            if (((uint)param_3 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r9 * ((uint)puVar30 / (uint)unaff_r9));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2fc;
              piVar22 = (int *)*piVar5;
joined_r0x0c8b88c8:
              if (piVar22 != (int *)0x0) {
                do {
                  puVar11 = (uint *)piVar22[1];
                  if (unaff_r9 <= puVar11) {
                    param_3 = (uint *)((uint)puVar11 / (uint)unaff_r9);
                    puVar11 = (uint *)((int)puVar11 - (int)unaff_r9 * (int)param_3);
                  }
                  if (puVar11 != puVar30) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar11] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar11] = (uint)piVar5;
                  }
                  piVar15 = (int *)*piVar22;
                  puVar30 = puVar11;
                  piVar5 = piVar22;
                  piVar22 = piVar15;
                  if (piVar15 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar30 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar17 = (uint)puVar30 & (uint)param_3;
            piVar22 = (int *)*piVar5;
            while (piVar15 = piVar22, piVar15 != (int *)0x0) {
              uVar18 = piVar15[1] & (uint)param_3;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar15;
                  uVar18 = uVar17;
                  piVar15 = piVar5;
                }
              }
              uVar17 = uVar18;
              piVar5 = piVar15;
              piVar22 = (int *)*piVar15;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          param_4 = (uint *)((int)unaff_r9 + -1);
          if (((uint)param_4 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < unaff_r9) {
            cVar26 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar26) goto LAB_0c8ba4d6;
            puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar20 = *unaff_r11;
            *unaff_r11 = (int)puVar14;
            if (iVar20 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar20,unaff_r11[1] << 2);
              puVar14 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar14 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar30 = (uint *)piVar5[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < unaff_r4) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar30 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            param_4 = unaff_r9;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar30 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar30) {
LAB_0c8b8c14:
                param_4 = puVar30;
                if (unaff_r4 <= puVar30) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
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
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar26 = (uint *)0x3fffffff < param_4;
              if ((bool)cVar26) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar30) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar30 + -1)));
                puVar30 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar30) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar30 <= unaff_r9) goto LAB_0c8b9116;
              param_4 = (uint *)0x1;
            }
            unaff_r7[7] = param_4;
            puVar14 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
            iVar20 = *unaff_r11;
            puVar30 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar14;
            if (iVar20 == 0) {
              unaff_r11[1] = (int)puVar30;
            }
            else {
              iVar12 = unaff_r11[1];
              unaff_r7[7] = puVar30;
              FUN_0c688864(iVar20,iVar12 << 2);
              puVar30 = (uint *)unaff_r7[7];
              puVar14 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar30;
            }
            param_3 = (uint *)0x0;
            *puVar14 = 0;
            if (puVar30 == (uint *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                puVar11 = (uint *)piVar5[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar20 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar20) = 0;
                iVar20 = iVar20 + 4;
              } while ((int)param_4 * 4 - iVar20 != 0);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)((int)puVar30 + -1);
                puVar11 = (uint *)piVar5[1];
                if (((uint)param_3 & (uint)puVar30) != 0) {
                  if (puVar30 <= puVar11) {
                    puVar11 = (uint *)((int)puVar11 - (int)puVar30 * ((uint)puVar11 / (uint)puVar30)
                                      );
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar11] = 0x2013d2fc;
                  piVar22 = (int *)*piVar5;
joined_r0x0c8b8bb0:
                  if (piVar22 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar22[1];
                      if (puVar30 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar30 * ((uint)param_3 / (uint)puVar30));
                      }
                      if (param_3 != puVar11) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                      }
                      piVar15 = (int *)*piVar22;
                      piVar5 = piVar22;
                      piVar22 = piVar15;
                      puVar11 = param_3;
                      if (piVar15 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar11 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar17 = (uint)puVar11 & (uint)param_3;
                piVar22 = (int *)*piVar5;
                while (piVar15 = piVar22, piVar15 != (int *)0x0) {
                  uVar18 = piVar15[1] & (uint)param_3;
                  if (uVar18 != uVar17) {
                    if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar18 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar15;
                      *piVar15 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                      **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar15;
                      piVar15 = piVar5;
                      uVar18 = uVar17;
                    }
                  }
                  uVar17 = uVar18;
                  piVar5 = piVar15;
                  piVar22 = (int *)*piVar15;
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
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
        ;
        puVar14 = *(undefined4 **)(iVar20 + (int)unaff_r9);
        if (puVar14 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar17 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r6;
        *unaff_r6 = uVar17;
        pbVar25 = (byte *)(iVar20 + (int)unaff_r9);
        pbVar25[0] = 0xfc;
        pbVar25[1] = 0xd2;
        pbVar25[2] = 0x13;
        pbVar25[3] = 0x20;
        if (*unaff_r6 != 0) {
          puVar30 = *(uint **)(*unaff_r6 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar30 = (uint *)((uint)puVar30 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar30) {
            puVar30 = (uint *)((int)puVar30 - (int)unaff_r4 * ((uint)puVar30 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar30] = (uint)unaff_r6;
        }
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar13 = unaff_r9;
joined_r0x0c8b8282:
      if (puVar21 == unaff_r7 + 0x29) break;
      puVar21 = puVar21 + 7;
      unaff_r4 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)puVar21[-7];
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
      unaff_r9 = (uint *)0x5bd1e995;
      param_4 = unaff_r7 + 0x11;
      *unaff_r7 = unaff_r6;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  puVar21 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = unaff_r6;
  unaff_r9 = puVar13;
  do {
    pbVar25 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar25[-1] << 0x1f) < 0) {
      uVar17 = *(uint *)(pbVar25 + 3);
      pbVar25 = *(byte **)(pbVar25 + 7);
    }
    else {
      uVar17 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar23 = pbVar25;
    uVar18 = uVar17;
    uVar8 = uVar17;
    if (3 < uVar17) {
      do {
        pbVar10 = pbVar23 + 4;
        uVar8 = uVar8 * 0x5bd1e995 ^
                (*(int *)pbVar23 * 0x5bd1e995 ^ (uint)(*(int *)pbVar23 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar23 = pbVar10;
      } while (pbVar25 + (uVar17 - 4 & 0xfffffffc) + 4 != pbVar10);
      pbVar23 = pbVar25 + (uVar17 - 4 & 0xfffffffc) + 4;
      uVar18 = uVar17 & 3;
    }
    if (uVar18 == 2) {
LAB_0c8b8518:
      uVar8 = uVar8 ^ (uint)pbVar23[1] << 8;
LAB_0c8b82f4:
      uVar8 = (*pbVar23 ^ uVar8) * 0x5bd1e995;
    }
    else {
      if (uVar18 == 3) {
        uVar8 = uVar8 ^ (uint)pbVar23[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar18 == 1) goto LAB_0c8b82f4;
    }
    uVar18 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar18 ^ uVar18 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar23 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar23;
      if (((uint)unaff_r6 & (uint)pbVar23) == 0) {
        puVar30 = (uint *)((uint)unaff_r4 & (uint)pbVar23);
      }
      else {
        puVar30 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar30 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)puVar30 * 4);
      unaff_r7[6] = (int)puVar30 << 2;
      unaff_r9 = puVar30;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[2] = pbVar23;
        unaff_r7[3] = pbVar25;
        do {
          puVar11 = (uint *)piVar5[1];
          if (unaff_r4 != puVar11) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar30 != (uint *)((uint)puVar11 & unaff_r7[2])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8b838e;
                puVar11 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar11);
            }
            else {
              do {
                if (unaff_r6 <= puVar11) {
                  puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6)
                                    );
                }
                if ((puVar30 != puVar11) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar11 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar11);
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
            pcVar9 = (char *)(unaff_r7[3] + -1);
            piVar22 = piVar5 + 2;
            while( true ) {
              piVar22 = (int *)((int)piVar22 + 1);
              pcVar9 = pcVar9 + 1;
              if (*(char *)piVar22 != *pcVar9) break;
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
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar5 + 2) = (char)((int)unaff_r9 << 1);
          iVar20 = (int)piVar5 + 9;
        }
        else {
          cVar26 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar20 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar17 = unaff_r7[4];
          piVar5[4] = iVar20;
          piVar5[2] = uVar17 | 1;
          uVar6 = unaff_r7[3];
          piVar5[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar20,uVar6,(byte *)((int)unaff_r9 + 1));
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
    fVar29 = (float)unaff_r11[4];
    fVar27 = (float)(unaff_r11[3] + 1);
    fVar28 = (float)unaff_r6 * fVar29;
    param_3 = (uint *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    puVar30 = unaff_r9;
    if (fVar27 == fVar28 || fVar27 < fVar28 != (NAN(fVar27) || NAN(fVar28))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar11 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar20 = *unaff_r11;
      iVar12 = unaff_r7[6];
LAB_0c8b8400:
      piVar22 = *(int **)(iVar20 + iVar12);
      if (piVar22 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar5 = *piVar22;
      *piVar22 = (int)piVar5;
    }
    else {
      puVar11 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar11 = (uint *)((int)puVar11 + 1);
      }
LAB_0c8b8548:
      fVar29 = (float)FPRoundInt(fVar27 / fVar29,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r5 < puVar11) {
        unaff_r5 = puVar11;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          param_4 = (uint *)0x1;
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
        piVar22 = (int *)unaff_r11[2];
        if (piVar22 != (int *)0x0) {
          pbVar25 = (byte *)((int)unaff_r5 + -1);
          puVar30 = (uint *)piVar22[1];
          if (((uint)pbVar25 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar30) {
            puVar30 = (uint *)((int)puVar30 - (int)unaff_r5 * ((uint)puVar30 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2e8;
          for (piVar15 = (int *)*piVar22; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
            while( true ) {
              puVar11 = (uint *)piVar15[1];
              if (unaff_r5 <= puVar11) {
                puVar11 = (uint *)((int)puVar11 - (int)unaff_r5 * ((uint)puVar11 / (uint)unaff_r5));
              }
              if (puVar11 == puVar30) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar11 * 4) == 0) break;
              *piVar22 = *piVar15;
              *piVar15 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar15;
              piVar15 = (int *)*piVar22;
              if (piVar15 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar22;
LAB_0c8b8632:
            piVar22 = piVar15;
            puVar30 = puVar11;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar30 = unaff_r9;
      }
      else {
        param_4 = (uint *)((int)unaff_r5 + -1);
        if (((uint)param_4 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar26 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar26) goto LAB_0c8ba4d6;
          puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
          }
          pbVar25 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar14 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            puVar30 = (uint *)piVar22[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar30 & (uint)pbVar25) * 4) = 0x2013d2e8;
            uVar17 = (uint)puVar30 & (uint)pbVar25;
            piVar15 = (int *)*piVar22;
            while (piVar7 = piVar15, piVar7 != (int *)0x0) {
              uVar18 = piVar7[1] & (uint)pbVar25;
              if (uVar18 != uVar17) {
                if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar7;
                  *piVar7 = **(int **)(*unaff_r11 + uVar18 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar18 * 4) = piVar7;
                  piVar7 = piVar22;
                  uVar18 = uVar17;
                }
              }
              uVar17 = uVar18;
              piVar22 = piVar7;
              piVar15 = (int *)*piVar7;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((unaff_r6 < (uint *)0x3) ||
             (param_4 = (uint *)((int)unaff_r6 + -1), ((uint)param_4 & (uint)unaff_r6) != 0)) {
            puVar30 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar30) {
LAB_0c8b8ad2:
              unaff_r9 = puVar30;
              if (unaff_r6 <= puVar30) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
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
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar12;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar26 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar26) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar11) {
              param_4 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
              puVar30 = (uint *)(1 << ((uint)param_4 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar30) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar11 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar14 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar20 = *unaff_r11;
          *unaff_r11 = (int)puVar14;
          if (iVar20 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar20,unaff_r11[1] << 2);
            puVar14 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar25 = (byte *)0x0;
          *puVar14 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              puVar30 = (uint *)piVar22[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar30 & (uint)pbVar25) * 4) = 0x2013d2e8;
              uVar17 = (uint)puVar30 & (uint)pbVar25;
              piVar15 = (int *)*piVar22;
              while (piVar7 = piVar15, piVar7 != (int *)0x0) {
                uVar18 = piVar7[1] & (uint)pbVar25;
                if (uVar18 != uVar17) {
                  if (*(int *)(*unaff_r11 + uVar18 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar18 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = **(undefined4 **)(*unaff_r11 + uVar18 * 4);
                    **(int **)(*unaff_r11 + uVar18 * 4) = (int)piVar7;
                    piVar7 = piVar22;
                    uVar18 = uVar17;
                  }
                }
                uVar17 = uVar18;
                piVar22 = piVar7;
                piVar15 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar20 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar20) = 0;
              iVar20 = iVar20 + 4;
            } while ((int)unaff_r9 * 4 != iVar20);
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              pbVar25 = (byte *)((int)unaff_r9 + -1);
              puVar30 = (uint *)piVar22[1];
              if (((uint)pbVar25 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r9 * ((uint)puVar30 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar11 = puVar30;
              piVar15 = piVar22;
              piVar22 = (int *)*piVar15;
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  puVar30 = (uint *)piVar22[1];
                  if (unaff_r9 <= puVar30) {
                    puVar30 = (uint *)((int)puVar30 -
                                      (int)unaff_r9 * ((uint)puVar30 / (uint)unaff_r9));
                  }
                  if (puVar30 == puVar11) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar30 * 4) == 0) break;
                  *piVar15 = *piVar22;
                  *piVar22 = **(int **)(*unaff_r11 + (int)puVar30 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar30 * 4) = piVar22;
                  piVar22 = (int *)*piVar15;
                  if (piVar22 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar30 * 4) = piVar15;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar20 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar12 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar12;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar12 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar12;
      piVar22 = *(int **)(iVar20 + iVar12);
      if (piVar22 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar5 = unaff_r11[2];
      iVar12 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar20 + iVar12) = 0x2013d2e8;
      if (*piVar5 != 0) {
        puVar11 = *(uint **)(*piVar5 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar11 = (uint *)((uint)puVar11 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r6 * ((uint)puVar11 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar5;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar20 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar20 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar30;
  } while ((undefined4 *)(iVar20 + 0x14) != unaff_r7 + 0x1b);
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
  param_4 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)param_4 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar20 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar30;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar11 = puRam2013d2dc;
  puVar30 = puRam2013d2d8;
  param_4 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar13 = puRam2013d2d8 + 4;
      iVar20 = FUN_0c689664((uint)puVar13 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar13 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar30;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar11,(byte *)((int)puVar30 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar30;
    unaff_r6[2] = (uint)puVar11;
    puVar11 = unaff_r9;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar13 = puRam2013d2dc;
  puVar30 = puRam2013d2d8;
  param_4 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)param_4 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar20 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar26 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puVar11;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar31 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar17 = uRam00000017;
        iVar20 = iRam00000013;
        piVar22 = (int *)uVar31;
        if (cVar26 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar31 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar31 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
            piVar5 = (int *)*piVar22;
            while (piVar15 = piVar5, piVar15 != (int *)0x0) {
              puVar30 = (uint *)piVar15[1];
              if (unaff_r5 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r5 * ((uint)puVar30 / (uint)unaff_r5));
              }
              if (puVar30 != unaff_r6) {
                if (*(int *)(*unaff_r11 + (int)puVar30 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar30 * 4) = piVar22;
                }
                else {
                  *piVar22 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + (int)puVar30 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar30 * 4) = piVar15;
                  piVar15 = piVar22;
                  puVar30 = unaff_r6;
                }
              }
              piVar22 = piVar15;
              unaff_r6 = puVar30;
              piVar5 = (int *)*piVar15;
            }
LAB_0c8b7f5c:
            unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar25 = (byte *)((int)unaff_r6 + -1);
            puVar30 = (uint *)param_3[1];
            iVar20 = *unaff_r11;
            uVar17 = (uint)unaff_r6 & (uint)pbVar25;
LAB_0c8b7f6e:
            if (uVar17 == 0) goto LAB_0c8b9588;
            if (unaff_r6 <= puVar30) {
              puVar30 = (uint *)((int)puVar30 - (int)unaff_r6 * ((uint)puVar30 / (uint)unaff_r6));
            }
            puVar11 = *(uint **)(iVar20 + (int)puVar30 * 4);
            if (puVar11 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar30 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar30 = *(uint **)(*param_3 + 4);
              if (uVar17 == 0) {
                puVar30 = (uint *)((uint)puVar30 & (uint)pbVar25);
              }
              else if (unaff_r6 <= puVar30) {
                puVar30 = (uint *)((int)puVar30 - (int)unaff_r6 * ((uint)puVar30 / (uint)unaff_r6));
              }
              *(uint **)(*unaff_r11 + (int)puVar30 * 4) = param_3;
            }
LAB_0c8b7f92:
            param_4 = param_4 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            param_3 = puVar21;
joined_r0x0c8b7fa2:
            puVar30 = unaff_r9;
            if (param_3 == (uint *)0x0) {
              unaff_r7[5] = param_4;
              unaff_r6 = (uint *)*unaff_r7;
              puVar13 = unaff_r9;
              puVar21 = param_3;
              if (param_4 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (param_4 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar11 = param_3 + 2;
              unaff_r7[7] = param_4;
              FUN_0c15daf8(puVar11,param_4);
              param_4 = (uint *)unaff_r7[7];
              param_3[5] = param_4[3];
              *(byte *)(param_3 + 6) = (byte)param_4[4];
              puVar21 = (uint *)*param_3;
              if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                uVar17 = param_3[3];
                unaff_r5 = (uint *)param_3[4];
              }
              else {
                uVar17 = (uint)(byte)((byte)*puVar11 >> 1);
                unaff_r5 = (uint *)((int)param_3 + 9);
              }
              uVar18 = uVar17;
              if (3 < uVar17) {
                puVar30 = (uint *)((uVar17 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar8 = uVar17;
                do {
                  puVar13 = unaff_r5 + 1;
                  uVar8 = (int)unaff_r9 * uVar8 ^
                          (int)unaff_r9 *
                          ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar13;
                } while (puVar13 != puVar30);
                uVar18 = uVar17 & 3;
                uVar17 = uVar8;
                unaff_r5 = puVar30;
              }
              if (uVar18 == 2) {
LAB_0c8b950a:
                uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar17 = (int)unaff_r9 * (uVar17 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar18 == 3) {
                  uVar17 = uVar17 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar18 == 1) goto LAB_0c8b7d2e;
              }
              uVar17 = (int)unaff_r9 * (uVar17 ^ uVar17 >> 0xd);
              puVar30 = (uint *)(uVar17 ^ uVar17 >> 0xf);
              param_3[1] = (uint)puVar30;
              unaff_r6 = (uint *)unaff_r11[1];
              if (unaff_r6 != (uint *)0x0) {
                pbVar25 = (byte *)((int)unaff_r6 + -1);
                uVar17 = (uint)unaff_r6 & (uint)pbVar25;
                unaff_r7[6] = pbVar25;
                if (uVar17 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar25 & (uint)puVar30);
                  puVar13 = (uint *)((uint)pbVar25 & (uint)puVar30);
LAB_0c8b7d60:
                  iVar20 = *unaff_r11;
                  puVar14 = *(undefined4 **)(iVar20 + (int)puVar13 * 4);
                }
                else {
                  if (puVar30 < unaff_r6) {
                    unaff_r7[7] = puVar30;
                    puVar13 = puVar30;
                    goto LAB_0c8b7d60;
                  }
                  iVar12 = (int)puVar30 - (int)unaff_r6 * ((uint)puVar30 / (uint)unaff_r6);
                  iVar20 = *unaff_r11;
                  unaff_r7[7] = iVar12;
                  puVar14 = *(undefined4 **)(iVar20 + iVar12 * 4);
                }
                if ((puVar14 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar14, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar25;
                  unaff_r7[4] = param_4;
                  unaff_r7[5] = puVar21;
                  unaff_r7[2] = param_3;
                  puVar21 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar20;
                  unaff_r7[7] = uVar17;
                  do {
                    puVar13 = (uint *)unaff_r5[1];
                    if (puVar30 != puVar13) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar21 != (uint *)((uint)puVar13 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar13 = (uint *)unaff_r5[1];
                        } while (puVar30 != puVar13);
                      }
                      else {
                        do {
                          if (unaff_r6 <= puVar13) {
                            puVar13 = (uint *)((int)puVar13 -
                                              (int)unaff_r6 * ((uint)puVar13 / (uint)unaff_r6));
                          }
                          if ((puVar21 != puVar13) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar13 = (uint *)unaff_r5[1];
                        } while (puVar30 != puVar13);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar17 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar17 != (byte)((byte)*puVar11 >> 1)) goto LAB_0c8b7de2;
                      pbVar25 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                      if (uVar17 == 0) goto LAB_0c8b91f8;
                      pbVar25 = pbVar25 + -1;
                      puVar13 = unaff_r5 + 2;
                      while( true ) {
                        puVar13 = (uint *)((int)puVar13 + 1);
                        pbVar25 = pbVar25 + 1;
                        if (*(byte *)puVar13 != *pbVar25) break;
                        if ((byte *)((int)unaff_r5 + (uVar17 - (int)puVar13) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar17 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (param_3[3] == uVar17) {
                          pbVar25 = (byte *)param_3[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar17 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar17 == (byte)((byte)*puVar11 >> 1)) {
                        uVar17 = unaff_r5[4];
                        pbVar25 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                        iVar20 = FUN_0c130b48(uVar17,pbVar25);
                        if (iVar20 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      param_4 = (uint *)unaff_r7[4];
                      puVar21 = (uint *)unaff_r7[5];
                      param_3 = (uint *)unaff_r7[2];
                      pbVar25 = (byte *)unaff_r7[3];
                      fVar29 = (float)unaff_r11[4];
                      fVar28 = (float)(unaff_r11[3] + 1);
                      fVar27 = (float)unaff_r6 * fVar29;
                      uVar17 = unaff_r7[7];
                      iVar20 = unaff_r7[1];
                      if (fVar28 != fVar27 && fVar28 < fVar27 == (NAN(fVar28) || NAN(fVar27)))
                      goto LAB_0c8b7e20;
                      goto LAB_0c8b7f6e;
                    }
                  } while( true );
                }
                fVar29 = (float)unaff_r11[4];
                fVar28 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)unaff_r6 * fVar29 < fVar28) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar29 = (float)unaff_r11[4];
              fVar28 = (float)(unaff_r11[3] + 1);
              if (-1 < (int)((uint)(fVar29 * unaff_s16 < fVar28) << 0x1f)) {
                puVar30 = (uint *)0x1;
                goto LAB_0c8b94be;
              }
              unaff_r4 = (uint *)0x0;
              goto LAB_0c8b991a;
            }
            bVar1 = (byte)param_3[2];
            unaff_r6 = (uint *)*unaff_r7;
            puVar21 = (uint *)*param_3;
            while( true ) {
              puVar11 = puVar21;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              puVar21 = param_3;
              if (puVar11 == (uint *)0x0) break;
              bVar1 = (byte)puVar11[2];
              puVar21 = (uint *)*puVar11;
              param_3 = puVar11;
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
        piVar22 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar21 = puRam2013d2d8 + 4;
      iVar20 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar21 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar30;
      unaff_r7[0x2b] = iVar20;
    }
    func_0x0c4c7d80(iVar20,puVar13,(byte *)((int)puVar30 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar30;
    unaff_r6[2] = (uint)puVar13;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    return;
  }
  return;
}


