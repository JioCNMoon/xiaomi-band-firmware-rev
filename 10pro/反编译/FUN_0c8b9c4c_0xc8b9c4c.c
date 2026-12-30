// FUN_0c8b9c4c @ 0xc8b9c4c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b9c4c(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  byte *pbVar13;
  uint *puVar14;
  uint *puVar15;
  byte *pbVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint *unaff_r5;
  uint uVar22;
  uint uVar23;
  uint *puVar24;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  int *piVar25;
  byte *pbVar26;
  uint *puVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float unaff_s16;
  undefined6 uVar32;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8b9c4c:
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 != (int *)0x0) {
    pbVar16 = (byte *)((int)unaff_r10 + -1);
    puVar8 = (uint *)piVar12[1];
    if (((uint)pbVar16 & (uint)unaff_r10) == 0) goto LAB_0c8ba374;
    if (unaff_r10 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
    piVar25 = piVar12;
    puVar14 = puVar8;
    piVar12 = (int *)*piVar25;
    if (piVar12 != (int *)0x0) {
      while( true ) {
        puVar8 = (uint *)piVar12[1];
        if (unaff_r10 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)unaff_r10 * ((uint)puVar8 / (uint)unaff_r10));
        }
        if (puVar8 == puVar14) goto LAB_0c8b9c74;
        if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) break;
        *piVar25 = *piVar12;
        *piVar12 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
        **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar12;
        piVar12 = (int *)*piVar25;
        if (piVar12 == (int *)0x0) goto LAB_0c8b9452;
      }
      *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar25;
      goto LAB_0c8b9c74;
    }
  }
LAB_0c8b9452:
  puVar8 = (uint *)unaff_r11[1];
LAB_0c8b9456:
  pbVar16 = (byte *)((int)puVar8 + -1);
  puVar7 = (uint *)unaff_r9[1];
  unaff_r10 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
LAB_0c8b9466:
  if (puVar14 == (uint *)0x0) goto LAB_0c8b97d6;
  if (puVar8 <= puVar7) {
    puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
  }
  puVar20 = (undefined4 *)unaff_r10[(int)puVar7];
  puVar15 = puVar14;
joined_r0x0c8b947e:
  if (puVar20 == (undefined4 *)0x0) {
    *unaff_r9 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
    if (*unaff_r9 != 0) {
      puVar14 = *(uint **)(*unaff_r9 + 4);
      if (puVar15 == (uint *)0x0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)pbVar16);
      }
      else if (puVar8 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
      }
      puVar15 = (uint *)*unaff_r11;
      puVar15[(int)puVar14] = (uint)unaff_r9;
    }
  }
  else {
    puVar15 = (uint *)*puVar20;
    *unaff_r9 = (uint)puVar15;
    *puVar20 = unaff_r9;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar24 = unaff_r8;
  puVar19 = unaff_r9;
  puVar14 = unaff_r10;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar24 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar8 = (uint *)*unaff_r9;
      puVar15 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar15 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar18 = unaff_r9 + 2;
    unaff_r9[2] = *puVar24;
    unaff_r9[3] = puVar24[1];
    unaff_r9[4] = puVar24[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar24 + 3);
    puVar7 = (uint *)*puVar18;
    *(byte *)(unaff_r9 + 8) = (byte)puVar24[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar7;
    puVar8 = (uint *)unaff_r11[1];
    if (puVar8 != (uint *)0x0) {
      pbVar16 = (byte *)((int)puVar8 + -1);
      puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
      if (puVar14 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar7 & (uint)pbVar16);
        puVar15 = (uint *)((uint)puVar7 & (uint)pbVar16);
LAB_0c8b7b4a:
        unaff_r10 = (uint *)*unaff_r11;
        puVar20 = (undefined4 *)unaff_r10[(int)puVar15];
      }
      else {
        if (puVar7 < puVar8) {
          unaff_r7[6] = puVar7;
          puVar15 = puVar7;
          goto LAB_0c8b7b4a;
        }
        iVar5 = (int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar5;
        puVar20 = (undefined4 *)unaff_r10[iVar5];
      }
      if ((puVar20 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar20, piVar12 != (int *)0x0)) {
        puVar27 = (uint *)unaff_r7[6];
        puVar24 = unaff_r8;
        puVar19 = unaff_r9;
        if (puVar14 != (uint *)0x0) {
          unaff_r7[6] = puVar14;
LAB_0c8b7ba0:
          puVar14 = (uint *)piVar12[1];
          if (puVar7 != puVar14) {
            if (puVar8 <= puVar14) {
              unaff_r10 = (uint *)((uint)puVar14 / (uint)puVar8);
              puVar14 = (uint *)((int)puVar14 - (int)puVar8 * (int)unaff_r10);
            }
            if (puVar27 == puVar14) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar15 = (uint *)*puVar18;
          puVar14 = unaff_r10;
          if (puVar15 != (uint *)piVar12[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          unaff_r10 = puVar14;
          if (puVar7 == (uint *)piVar12[1]) {
            puVar15 = (uint *)piVar12[2];
            if (puVar15 == (uint *)*puVar18) goto LAB_0c8b7bae;
            piVar12 = (int *)*piVar12;
          }
          else {
            if (puVar27 != (uint *)((uint)pbVar16 & (uint)piVar12[1])) goto LAB_0c8b9704;
            piVar12 = (int *)*piVar12;
          }
          if (piVar12 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar29 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)puVar8 * fVar29 < fVar30) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar29 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar24 < (uint *)0x2) {
      puVar20 = (undefined4 *)FUN_0c689664(8);
      iVar5 = *unaff_r11;
      *unaff_r11 = (int)puVar20;
      if (iVar5 != 0) {
        puVar24 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      puVar24 = (uint *)0x2;
      *puVar20 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (puVar24 == (uint *)0x0) {
      puVar24 = (uint *)0x1;
    }
    puVar18 = (uint *)((int)puVar24 + -1);
    uVar22 = (uint)puVar18 & (uint)puVar24;
    unaff_r10 = puVar14;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar8;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar8 = (uint *)*unaff_r9;
    puVar15 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar15 << 0x1f) break;
LAB_0c8b7be2:
    FUN_0c688864(unaff_r9[7],unaff_r9[5] & 0xfffffffe);
    FUN_0c688864(unaff_r9,0x24);
    unaff_r9 = puVar8;
  }
  goto LAB_0c8b7bca;
LAB_0c8b7b98:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c8b9702:
    puVar14 = (uint *)unaff_r7[6];
    goto LAB_0c8b9704;
  }
  goto LAB_0c8b7ba0;
LAB_0c8b9704:
  fVar29 = (float)unaff_r11[4];
  fVar30 = (float)(unaff_r11[3] + 1);
  fVar31 = (float)puVar8 * fVar29;
  if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) goto LAB_0c8ba0be;
LAB_0c8b972e:
  puVar7 = (uint *)((int)puVar8 * 2);
  if (puVar8 < (uint *)0x3) {
    fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
    puVar24 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar24 < (uint *)((int)puVar7 + 1)) {
      puVar24 = (uint *)((int)puVar7 + 1);
    }
    puVar18 = (uint *)((int)puVar24 + -1);
    uVar22 = (uint)puVar18 & (uint)puVar24;
    puVar15 = puVar14;
joined_r0x0c8b938c:
    puVar14 = puVar15;
    if (uVar22 == 0) goto LAB_0c8b9390;
LAB_0c8b99ac:
    puVar24 = (uint *)FUN_0c14b6ec(puVar24);
    puVar8 = (uint *)unaff_r11[1];
LAB_0c8b9762:
    if (puVar8 < puVar24) goto LAB_0c8b9390;
    if (puVar8 <= puVar24) goto LAB_0c8b9456;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar14 != (uint *)0x0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    puVar24 = puVar7;
    if (puVar7 < puVar18) {
      puVar24 = puVar18;
    }
    if (puVar24 != (uint *)0x1) {
      puVar18 = (uint *)((int)puVar24 + -1);
      if (((uint)puVar18 & (uint)puVar24) != 0) goto LAB_0c8b99ac;
      goto LAB_0c8b9762;
    }
    puVar24 = (uint *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r10 = puVar24;
  if ((puVar8 < (uint *)0x3) ||
     (puVar18 = (uint *)((int)puVar8 + -1), ((uint)puVar18 & (uint)puVar8) != 0)) {
    puVar7 = (uint *)FUN_0c14b6ec(puVar7);
    if (puVar7 <= puVar24) goto LAB_0c8b97a2;
LAB_0c8b9bf8:
    unaff_r10 = puVar7;
    if (puVar8 <= puVar7) goto LAB_0c8b9452;
  }
  else if (puVar7 < (uint *)0x2) {
    puVar18 = puVar7;
    if (puVar24 < puVar7) {
      unaff_r10 = (uint *)0x1;
      goto LAB_0c8b9c06;
    }
LAB_0c8b97a2:
    if (puVar24 == (uint *)0x0) {
      iVar5 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar5 == 0) {
        unaff_r11[1] = 0;
        unaff_r10 = (uint *)0x0;
      }
      else {
        FUN_0c688864(iVar5,unaff_r11[1] << 2);
        unaff_r10 = (uint *)*unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar8 = (uint *)0x0;
      pbVar16 = (byte *)0xffffffff;
      puVar7 = (uint *)unaff_r9[1];
LAB_0c8b97d6:
      puVar7 = (uint *)((uint)puVar7 & (uint)pbVar16);
      puVar20 = (undefined4 *)unaff_r10[(int)puVar7];
      puVar15 = (uint *)0x0;
      goto joined_r0x0c8b947e;
    }
  }
  else {
    puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
    puVar7 = (uint *)(1 << ((uint)puVar18 & 0xff));
    if (puVar24 < puVar7) goto LAB_0c8b9bf8;
  }
  cVar28 = (uint *)0x3fffffff < unaff_r10;
  if ((bool)cVar28) goto LAB_0c8ba4d6;
LAB_0c8b9c06:
  puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar20 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r10;
  }
  pbVar16 = (byte *)0x0;
  *puVar20 = 0;
  if (unaff_r10 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 != (int *)0x0) {
      puVar8 = (uint *)piVar12[1];
LAB_0c8ba374:
      *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar16) * 4) = 0x2013d2fc;
      uVar22 = (uint)puVar8 & (uint)pbVar16;
      piVar25 = (int *)*piVar12;
      while (piVar21 = piVar25, piVar21 != (int *)0x0) {
        uVar23 = piVar21[1] & (uint)pbVar16;
        if (uVar23 != uVar22) {
          if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
            *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
          }
          else {
            *piVar12 = *piVar21;
            *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
            **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
            uVar23 = uVar22;
            piVar21 = piVar12;
          }
        }
        uVar22 = uVar23;
        piVar12 = piVar21;
        piVar25 = (int *)*piVar21;
      }
    }
    goto LAB_0c8b9452;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)unaff_r10 * 4 != iVar5);
  goto code_r0x0c8b9c4c;
LAB_0c8ba0be:
  unaff_r10 = (uint *)*unaff_r11;
  puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
  goto LAB_0c8b9466;
LAB_0c8b9390:
  cVar28 = (uint *)0x3fffffff < puVar24;
  if ((bool)cVar28) goto LAB_0c8ba4d6;
  puVar20 = (undefined4 *)FUN_0c689664((int)puVar24 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar5 != 0) {
LAB_0c8b93aa:
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar20 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)puVar24;
  *puVar20 = 0;
  if (puVar24 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c8b9452;
    pbVar16 = (byte *)0x0;
    puVar8 = (uint *)piVar12[1];
    goto LAB_0c8b9dae;
  }
LAB_0c8b93c6:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while (iVar5 != (int)puVar24 * 4);
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 == (int *)0x0) goto LAB_0c8b9452;
  pbVar16 = (byte *)((int)puVar24 + -1);
  puVar8 = (uint *)piVar12[1];
  if (((uint)pbVar16 & (uint)puVar24) != 0) {
    if (puVar24 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
    }
    *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2fc;
    piVar25 = (int *)*piVar12;
joined_r0x0c8b9404:
    if (piVar25 != (int *)0x0) {
      do {
        puVar14 = (uint *)piVar25[1];
        if (puVar24 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24));
        }
        if (puVar14 != puVar8) {
          if (*(int *)(*unaff_r11 + (int)puVar14 * 4) != 0) goto code_r0x0c8b9416;
          *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar12;
        }
        piVar21 = (int *)*piVar25;
        puVar8 = puVar14;
        piVar12 = piVar25;
        piVar25 = piVar21;
        if (piVar21 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8b9452;
  }
LAB_0c8b9dae:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)pbVar16) * 4) = 0x2013d2fc;
  uVar22 = (uint)puVar8 & (uint)pbVar16;
  piVar25 = (int *)*piVar12;
  while (piVar21 = piVar25, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar16;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        uVar23 = uVar22;
        piVar21 = piVar12;
      }
    }
    uVar22 = uVar23;
    piVar12 = piVar21;
    piVar25 = (int *)*piVar21;
  }
  goto LAB_0c8b9452;
code_r0x0c8b9416:
  *piVar12 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar25;
  piVar25 = (int *)*piVar12;
  goto joined_r0x0c8b9404;
code_r0x0c8b88da:
  *piVar12 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
  puVar14 = (uint *)*unaff_r11;
  *(int **)puVar14[(int)puVar7] = piVar25;
  piVar25 = (int *)*piVar12;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar12 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  puVar14 = *(uint **)(*unaff_r11 + (int)puVar14 * 4);
  *puVar14 = (uint)piVar25;
  piVar25 = (int *)*piVar12;
  goto joined_r0x0c8b8bb0;
LAB_0c8b91f8:
  puVar14 = (uint *)unaff_r7[5];
  puVar18 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  puVar8 = (uint *)((int)puVar24 * 2);
  if (puVar24 < (uint *)0x3) {
LAB_0c8b991a:
    puVar7 = (uint *)((int)puVar8 + 1);
LAB_0c8b94be:
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    puVar8 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if (puVar8 < puVar7) {
      puVar8 = puVar7;
    }
    if (puVar8 == (uint *)0x1) {
      if (puVar24 < (uint *)0x2) {
        unaff_r7[6] = puVar18;
        unaff_r7[7] = puVar14;
        puVar20 = (undefined4 *)FUN_0c689664(8);
        puVar18 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar5 == 0) {
          puVar8 = (uint *)0x2;
          *puVar20 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c8b7ea4;
        }
        puVar8 = (uint *)0x2;
        goto LAB_0c8b7e80;
      }
      puVar8 = (uint *)0x2;
    }
    else {
LAB_0c8b7e50:
      if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
        unaff_r7[6] = puVar18;
        unaff_r7[7] = puVar14;
        puVar8 = (uint *)FUN_0c14b6ec(puVar8);
        puVar18 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        puVar24 = (uint *)unaff_r11[1];
      }
      if (puVar24 < puVar8) goto code_r0x0c8b7e5e;
    }
    if (puVar24 <= puVar8) goto LAB_0c8b7f60;
  }
  else {
    fVar29 = (float)FPRoundInt(fVar31 / fVar29,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
    if ((unaff_r7[6] & (uint)puVar24) != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    if (puVar8 < puVar7) {
      puVar8 = puVar7;
    }
    if (puVar8 != (uint *)0x1) goto LAB_0c8b7e50;
    puVar8 = (uint *)0x2;
  }
  fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
  unaff_r5 = puVar8;
  if ((puVar24 < (uint *)0x3) || (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0)) {
    unaff_r7[6] = puVar18;
    unaff_r7[7] = puVar14;
    puVar7 = (uint *)FUN_0c14b6ec(puVar7);
    puVar18 = (uint *)unaff_r7[6];
    puVar14 = (uint *)unaff_r7[7];
    if (puVar7 <= puVar8) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar7;
    if (puVar24 <= puVar7) goto LAB_0c8b7f5c;
  }
  else if (puVar7 < (uint *)0x2) {
    if (puVar8 < puVar7) {
      unaff_r5 = (uint *)0x1;
      goto LAB_0c8b9a3c;
    }
LAB_0c8b9552:
    if (puVar8 == (uint *)0x0) {
      iVar5 = *unaff_r11;
      *unaff_r11 = 0;
      if (iVar5 == 0) {
        unaff_r11[1] = 0;
        iVar5 = 0;
      }
      else {
        iVar17 = unaff_r11[1];
        unaff_r7[6] = puVar18;
        unaff_r7[7] = puVar14;
        FUN_0c688864(iVar5,iVar17 << 2);
        puVar18 = (uint *)unaff_r7[6];
        puVar14 = (uint *)unaff_r7[7];
        iVar5 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      puVar24 = (uint *)0x0;
      pbVar16 = (byte *)0xffffffff;
      puVar8 = (uint *)puVar14[1];
LAB_0c8b9588:
      puVar8 = (uint *)((uint)puVar8 & (uint)pbVar16);
      puVar7 = *(uint **)(iVar5 + (int)puVar8 * 4);
      uVar22 = 0;
      if (puVar7 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *puVar14 = *puVar7;
      *puVar7 = (uint)puVar14;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar7 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar7 + -1)) & 0xff));
    if (puVar8 < puVar7) goto LAB_0c8b9a2e;
  }
  cVar28 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar28) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = puVar18;
  unaff_r7[7] = puVar14;
  puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  puVar18 = (uint *)unaff_r7[6];
  puVar14 = (uint *)unaff_r7[7];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar17 = unaff_r11[1];
    unaff_r7[6] = puVar18;
    unaff_r7[7] = puVar14;
    FUN_0c688864(iVar5,iVar17 << 2);
    puVar18 = (uint *)unaff_r7[6];
    puVar14 = (uint *)unaff_r7[7];
    puVar20 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar16 = (byte *)0x0;
  *puVar20 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar25 = (int *)unaff_r11[2];
    if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar24 = (uint *)piVar25[1];
    goto LAB_0c8ba440;
  }
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)unaff_r5 * 4 - iVar5 != 0);
  piVar25 = (int *)unaff_r11[2];
  if (piVar25 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar16 = (byte *)((int)unaff_r5 + -1);
  puVar24 = (uint *)piVar25[1];
  if (((uint)pbVar16 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= puVar24) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar28 = (uint *)0x3fffffff < puVar8;
  unaff_r7[6] = puVar18;
  unaff_r7[7] = puVar14;
  if ((bool)cVar28) goto LAB_0c8ba4d6;
  puVar20 = (undefined4 *)FUN_0c689664((int)puVar8 << 2);
  puVar18 = (uint *)unaff_r7[6];
  puVar14 = (uint *)unaff_r7[7];
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar20;
  if (iVar5 != 0) {
LAB_0c8b7e80:
    iVar17 = unaff_r11[1];
    unaff_r7[6] = puVar18;
    unaff_r7[7] = puVar14;
    FUN_0c688864(iVar5,iVar17 << 2);
    puVar18 = (uint *)unaff_r7[6];
    puVar14 = (uint *)unaff_r7[7];
    puVar20 = (undefined4 *)*unaff_r11;
  }
  pbVar16 = (byte *)0x0;
  unaff_r11[1] = (int)puVar8;
  *puVar20 = 0;
  if (puVar8 == (uint *)0x1) {
    piVar12 = (int *)unaff_r11[2];
    if (piVar12 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar7 = (uint *)piVar12[1];
    goto LAB_0c8b9cce;
  }
LAB_0c8b7ea4:
  iVar5 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar5) = 0;
    iVar5 = iVar5 + 4;
  } while ((int)puVar8 * 4 - iVar5 != 0);
  piVar12 = (int *)unaff_r11[2];
  if (piVar12 != (int *)0x0) {
    pbVar16 = (byte *)((int)puVar8 + -1);
    puVar7 = (uint *)piVar12[1];
    if (((uint)pbVar16 & (uint)puVar8) != 0) {
      if (puVar8 <= puVar7) {
        puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
      piVar25 = (int *)*piVar12;
joined_r0x0c8b7ee6:
      if (piVar25 != (int *)0x0) {
        do {
          puVar15 = (uint *)piVar25[1];
          if (puVar8 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)puVar8 * ((uint)puVar15 / (uint)puVar8));
          }
          if (puVar15 != puVar7) {
            if (*(int *)(*unaff_r11 + (int)puVar15 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar15 * 4) = piVar12;
          }
          piVar21 = (int *)*piVar25;
          piVar12 = piVar25;
          piVar25 = piVar21;
          puVar7 = puVar15;
          if (piVar21 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar16) * 4) = 0x2013d2e8;
    uVar22 = (uint)puVar7 & (uint)pbVar16;
    piVar25 = (int *)*piVar12;
    while (piVar21 = piVar25, piVar21 != (int *)0x0) {
      uVar23 = piVar21[1] & (uint)pbVar16;
      if (uVar23 != uVar22) {
        if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar21;
          *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
          **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
          piVar21 = piVar12;
          uVar23 = uVar22;
        }
      }
      uVar22 = uVar23;
      piVar12 = piVar21;
      piVar25 = (int *)*piVar21;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar12 = *piVar25;
  *piVar25 = **(int **)(*unaff_r11 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar15 * 4) = piVar25;
  piVar25 = (int *)*piVar12;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)puVar24 & (uint)pbVar16) * 4) = 0x2013d2e8;
  uVar22 = (uint)puVar24 & (uint)pbVar16;
  piVar12 = (int *)*piVar25;
  while (piVar21 = piVar12, piVar21 != (int *)0x0) {
    uVar23 = piVar21[1] & (uint)pbVar16;
    if (uVar23 != uVar22) {
      if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
      }
      else {
        *piVar25 = *piVar21;
        *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
        **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
        piVar21 = piVar25;
        uVar23 = uVar22;
      }
    }
    uVar22 = uVar23;
    piVar25 = piVar21;
    piVar12 = (int *)*piVar21;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar25;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,uVar22 << 2);
      }
      return;
    }
    piVar25 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar25;
  } while( true );
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    puVar8 = (uint *)unaff_r11[1];
    unaff_r10 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    puVar14 = puVar15;
    do {
      unaff_r9 = puVar8;
      if (puVar8 != (uint *)0x0) {
        pbVar16 = (byte *)((int)puVar8 + -1);
        puVar14 = (uint *)((uint)puVar8 & (uint)pbVar16);
        if (puVar14 == (uint *)0x0) {
          puVar7 = (uint *)((uint)unaff_r5 & (uint)pbVar16);
        }
        else {
          puVar7 = unaff_r5;
          if (puVar8 <= unaff_r5) {
            puVar7 = (uint *)((int)unaff_r5 - (int)puVar8 * ((uint)unaff_r5 / (uint)puVar8));
          }
        }
        puVar19 = (uint *)((int)puVar7 << 2);
        piVar12 = *(int **)(*unaff_r11 + (int)puVar7 * 4);
        unaff_r9 = puVar19;
        if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
          if (puVar14 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar12[1]) {
                puVar14 = (uint *)piVar12[2];
                if (unaff_r5 == puVar14) goto joined_r0x0c8b8282;
              }
              else {
                puVar14 = (uint *)((uint)piVar12[1] & (uint)pbVar16);
                if (puVar7 != puVar14) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
          else {
            do {
              puVar14 = (uint *)piVar12[1];
              if (unaff_r5 == puVar14) {
                puVar14 = (uint *)piVar12[2];
                if (unaff_r5 == puVar14) goto joined_r0x0c8b8282;
              }
              else {
                if (puVar8 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
                }
                if (puVar7 != puVar14) break;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
          }
        }
      }
      puVar24 = (uint *)FUN_0c689664(0x24);
      puVar18 = puVar24 + 2;
      if (puVar18 != (uint *)0x0) {
        uVar22 = unaff_r10[-5];
        puVar24[2] = unaff_r10[-7];
        puVar24[4] = uVar22;
        uVar22 = unaff_r10[-4];
        puVar24[3] = unaff_r10[-6];
        if ((int)((uint)(byte)uVar22 << 0x1f) < 0) {
          puVar14 = (uint *)unaff_r10[-3];
          unaff_r7[7] = unaff_r10[-2];
          if (puVar14 < (uint *)0xb) {
            *(byte *)(puVar24 + 5) = (byte)((int)puVar14 << 1);
            pbVar16 = (byte *)((int)puVar24 + 0x15);
          }
          else {
            cVar28 = (uint *)0xffffffee < puVar14;
            unaff_r7[4] = puVar18;
            if ((uint *)0xffffffef < puVar14) goto LAB_0c8ba4d6;
            unaff_r7[5] = puVar14;
            unaff_r7[6] = (uint)(puVar14 + 4) & 0xfffffff0;
            pbVar16 = (byte *)FUN_0c689664((uint)(puVar14 + 4) & 0xfffffff0);
            uVar22 = unaff_r7[6];
            puVar18 = (uint *)unaff_r7[4];
            puVar14 = (uint *)unaff_r7[5];
            puVar18[4] = (uint)puVar14;
            puVar18[5] = (uint)pbVar16;
            puVar18[3] = uVar22 | 1;
          }
          unaff_r7[6] = puVar18;
          func_0x0c4c7d80(pbVar16,unaff_r7[7],(byte *)((int)puVar14 + 1));
          puVar18 = (uint *)unaff_r7[6];
        }
        else {
          uVar22 = unaff_r10[-3];
          uVar23 = unaff_r10[-2];
          puVar24[5] = unaff_r10[-4];
          puVar24[6] = uVar22;
          puVar24[7] = uVar23;
        }
        puVar14 = (uint *)(uint)(byte)unaff_r10[-1];
        *(byte *)(puVar18 + 6) = (byte)unaff_r10[-1];
      }
      fVar29 = (float)unaff_r11[4];
      fVar30 = (float)(unaff_r11[3] + 1);
      fVar31 = (float)puVar8 * fVar29;
      puVar24[1] = (uint)unaff_r5;
      *puVar24 = 0;
      if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
        if (puVar8 == (uint *)0x0) {
          puVar7 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar5 = *unaff_r11;
LAB_0c8b8238:
        puVar20 = *(undefined4 **)(iVar5 + (int)unaff_r9);
        if (puVar20 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar22 = unaff_r11[2];
        unaff_r11[2] = (int)puVar24;
        *puVar24 = uVar22;
        pbVar16 = (byte *)(iVar5 + (int)unaff_r9);
        pbVar16[0] = 0xfc;
        pbVar16[1] = 0xd2;
        pbVar16[2] = 0x13;
        pbVar16[3] = 0x20;
        if (*puVar24 != 0) {
          puVar7 = *(uint **)(*puVar24 + 4);
          if (((uint)puVar8 & (uint)((int)puVar8 + -1)) == 0) {
            puVar7 = (uint *)((uint)puVar7 & (uint)((int)puVar8 + -1));
          }
          else if (puVar8 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
          }
          puVar14 = (uint *)*unaff_r11;
          puVar14[(int)puVar7] = (uint)puVar24;
        }
      }
      else {
        puVar7 = (uint *)((int)puVar8 * 2);
        if (puVar8 < (uint *)0x3) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
        else if (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
LAB_0c8b881e:
        fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
        if (unaff_r9 < puVar7) {
          unaff_r9 = puVar7;
        }
        if (unaff_r9 == (uint *)0x1) {
          puVar8 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < puVar8) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar20 = (undefined4 *)FUN_0c689664(8);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar5 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar20 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar5 = 4;
          do {
            puVar14 = (uint *)*unaff_r11;
            pbVar16 = (byte *)((int)puVar14 + iVar5);
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            iVar5 = iVar5 + 4;
          } while (iVar5 != (int)unaff_r9 * 4);
          piVar12 = (int *)unaff_r11[2];
          if (piVar12 != (int *)0x0) {
            puVar14 = (uint *)((int)unaff_r9 + -1);
            puVar8 = (uint *)piVar12[1];
            if (((uint)puVar14 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
              }
              puVar14 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2fc;
              piVar25 = (int *)*piVar12;
joined_r0x0c8b88c8:
              if (piVar25 != (int *)0x0) {
                do {
                  puVar7 = (uint *)piVar25[1];
                  if (unaff_r9 <= puVar7) {
                    puVar14 = (uint *)((uint)puVar7 / (uint)unaff_r9);
                    puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * (int)puVar14);
                  }
                  if (puVar7 != puVar8) {
                    puVar14 = (uint *)*unaff_r11;
                    if (puVar14[(int)puVar7] != 0) goto code_r0x0c8b88da;
                    puVar14[(int)puVar7] = (uint)piVar12;
                  }
                  piVar21 = (int *)*piVar25;
                  puVar8 = puVar7;
                  piVar12 = piVar25;
                  piVar25 = piVar21;
                  if (piVar21 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar8 & (uint)puVar14) * 4) = 0x2013d2fc;
            uVar22 = (uint)puVar8 & (uint)puVar14;
            piVar25 = (int *)*piVar12;
            while (piVar21 = piVar25, piVar21 != (int *)0x0) {
              uVar23 = piVar21[1] & (uint)puVar14;
              if (uVar23 != uVar22) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
                }
                else {
                  *piVar12 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar21;
                  uVar23 = uVar22;
                  piVar21 = piVar12;
                }
              }
              uVar22 = uVar23;
              piVar12 = piVar21;
              piVar25 = (int *)*piVar21;
            }
          }
LAB_0c8b8916:
          puVar8 = (uint *)unaff_r11[1];
        }
        else {
          puVar18 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar18 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          puVar8 = (uint *)unaff_r11[1];
          if (puVar8 < unaff_r9) {
            cVar28 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar28) goto LAB_0c8ba4d6;
            puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar20;
            if (iVar5 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar20 = (undefined4 *)*unaff_r11;
            }
            puVar14 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar20 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
            piVar12 = (int *)unaff_r11[2];
            if (piVar12 != (int *)0x0) {
              puVar14 = (uint *)0x0;
              puVar8 = (uint *)piVar12[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < puVar8) {
            fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar7 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
            puVar18 = unaff_r9;
            if ((puVar8 < (uint *)0x3) || (((uint)((int)puVar8 + -1) & (uint)puVar8) != 0)) {
              puVar7 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar7) {
LAB_0c8b8c14:
                puVar18 = puVar7;
                if (puVar8 <= puVar7) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
                  iVar5 = *unaff_r11;
                  *unaff_r11 = 0;
                  if (iVar5 == 0) {
                    unaff_r11[1] = 0;
                    iVar5 = 0;
                  }
                  else {
                    FUN_0c688864(iVar5,unaff_r11[1] << 2);
                    iVar5 = *unaff_r11;
                    unaff_r11[1] = 0;
                  }
                  puVar8 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar28 = (uint *)0x3fffffff < puVar18;
              if ((bool)cVar28) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar7) {
                puVar14 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar7 + -1)));
                puVar7 = (uint *)(1 << ((uint)puVar14 & 0xff));
                if (unaff_r9 < puVar7) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar7 <= unaff_r9) goto LAB_0c8b9116;
              puVar18 = (uint *)0x1;
            }
            unaff_r7[7] = puVar18;
            puVar20 = (undefined4 *)FUN_0c689664((int)puVar18 * 4);
            iVar5 = *unaff_r11;
            puVar8 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar20;
            if (iVar5 == 0) {
              unaff_r11[1] = (int)puVar8;
            }
            else {
              iVar17 = unaff_r11[1];
              unaff_r7[7] = puVar8;
              FUN_0c688864(iVar5,iVar17 << 2);
              puVar8 = (uint *)unaff_r7[7];
              puVar20 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar8;
            }
            puVar14 = (uint *)0x0;
            *puVar20 = 0;
            if (puVar8 == (uint *)0x1) {
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                puVar7 = (uint *)piVar12[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar5 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                iVar5 = iVar5 + 4;
              } while ((int)puVar18 * 4 - iVar5 != 0);
              piVar12 = (int *)unaff_r11[2];
              if (piVar12 != (int *)0x0) {
                puVar14 = (uint *)((int)puVar8 + -1);
                puVar7 = (uint *)piVar12[1];
                if (((uint)puVar14 & (uint)puVar8) != 0) {
                  if (puVar8 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar8 * ((uint)puVar7 / (uint)puVar8));
                  }
                  puVar14 = (uint *)*unaff_r11;
                  puVar14[(int)puVar7] = 0x2013d2fc;
                  piVar25 = (int *)*piVar12;
joined_r0x0c8b8bb0:
                  if (piVar25 != (int *)0x0) {
                    do {
                      puVar14 = (uint *)piVar25[1];
                      if (puVar8 <= puVar14) {
                        puVar14 = (uint *)((int)puVar14 -
                                          (int)puVar8 * ((uint)puVar14 / (uint)puVar8));
                      }
                      if (puVar14 != puVar7) {
                        if (*(int *)(*unaff_r11 + (int)puVar14 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar12;
                      }
                      piVar21 = (int *)*piVar25;
                      piVar12 = piVar25;
                      piVar25 = piVar21;
                      puVar7 = puVar14;
                      if (piVar21 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)puVar14) * 4) = 0x2013d2fc;
                uVar22 = (uint)puVar7 & (uint)puVar14;
                piVar25 = (int *)*piVar12;
                while (piVar21 = piVar25, piVar21 != (int *)0x0) {
                  uVar23 = piVar21[1] & (uint)puVar14;
                  if (uVar23 != uVar22) {
                    if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar23 * 4) = piVar12;
                    }
                    else {
                      *piVar12 = *piVar21;
                      *piVar21 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                      **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar21;
                      piVar21 = piVar12;
                      uVar23 = uVar22;
                    }
                  }
                  uVar22 = uVar23;
                  piVar12 = piVar21;
                  piVar25 = (int *)*piVar21;
                }
              }
            }
            goto LAB_0c8b8916;
          }
        }
        iVar5 = *unaff_r11;
        if (((uint)((int)puVar8 + -1) & (uint)puVar8) == 0) {
          unaff_r5 = (uint *)((uint)unaff_r5 & (uint)((int)puVar8 + -1));
LAB_0c8b8990:
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < puVar8) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)puVar8 * ((uint)unaff_r5 / (uint)puVar8)) * 4);
        puVar20 = *(undefined4 **)(iVar5 + (int)unaff_r9);
        if (puVar20 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        puVar14 = (uint *)*puVar20;
        *puVar24 = (uint)puVar14;
        *puVar20 = puVar24;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      puVar19 = unaff_r9;
joined_r0x0c8b8282:
      if (unaff_r10 == unaff_r7 + 0x29) break;
      unaff_r10 = unaff_r10 + 7;
      puVar8 = (uint *)unaff_r11[1];
      unaff_r5 = (uint *)unaff_r10[-7];
    } while( true );
  }
  puVar24 = unaff_r7 + 0x29;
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
  puVar20 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar20 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar20;
  uVar2 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar20[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar20 = uVar6;
  puVar20[1] = uVar2;
  *(undefined2 *)(puVar20 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar20 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar20 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar20;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar5 = iRam2013d2e4;
  puVar20[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar20 = uVar6;
  puVar20[1] = uVar2;
  *(undefined1 *)(puVar20 + 3) = uVar4;
  if (iVar5 != 0) {
    iVar17 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar17 * 4) = 0;
      puVar14 = puRam2013d2e8;
      iVar17 = iVar17 + 1;
    } while (iVar5 != iVar17);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (puVar14 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar18 = unaff_r7 + 0x11;
      *unaff_r7 = puVar24;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  unaff_r10 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = puVar24;
  unaff_r9 = puVar19;
  do {
    pbVar16 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar16[-1] << 0x1f) < 0) {
      uVar22 = *(uint *)(pbVar16 + 3);
      pbVar16 = *(byte **)(pbVar16 + 7);
    }
    else {
      uVar22 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar26 = pbVar16;
    uVar23 = uVar22;
    uVar10 = uVar22;
    if (3 < uVar22) {
      do {
        pbVar13 = pbVar26 + 4;
        uVar10 = uVar10 * 0x5bd1e995 ^
                 (*(int *)pbVar26 * 0x5bd1e995 ^ (uint)(*(int *)pbVar26 * 0x5bd1e995) >> 0x18) *
                 0x5bd1e995;
        pbVar26 = pbVar13;
      } while (pbVar16 + (uVar22 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar26 = pbVar16 + (uVar22 - 4 & 0xfffffffc) + 4;
      uVar23 = uVar22 & 3;
    }
    if (uVar23 == 2) {
LAB_0c8b8518:
      uVar10 = uVar10 ^ (uint)pbVar26[1] << 8;
LAB_0c8b82f4:
      uVar10 = (*pbVar26 ^ uVar10) * 0x5bd1e995;
    }
    else {
      if (uVar23 == 3) {
        uVar10 = uVar10 ^ (uint)pbVar26[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar23 == 1) goto LAB_0c8b82f4;
    }
    uVar23 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    puVar24 = (uint *)unaff_r11[1];
    puVar8 = (uint *)(uVar23 ^ uVar23 >> 0xf);
    if (puVar24 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar26 = (byte *)((int)puVar24 + -1);
      unaff_r7[4] = (uint)puVar24 & (uint)pbVar26;
      if (((uint)puVar24 & (uint)pbVar26) == 0) {
        puVar7 = (uint *)((uint)puVar8 & (uint)pbVar26);
      }
      else {
        puVar7 = puVar8;
        if (puVar24 <= puVar8) {
          puVar7 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
        }
      }
      piVar12 = *(int **)(*unaff_r11 + (int)puVar7 * 4);
      unaff_r7[6] = (int)puVar7 << 2;
      unaff_r9 = puVar7;
      if ((piVar12 != (int *)0x0) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0)) {
        unaff_r7[2] = pbVar26;
        unaff_r7[3] = pbVar16;
        do {
          puVar14 = (uint *)piVar12[1];
          if (puVar8 != puVar14) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar7 != (uint *)((uint)puVar14 & unaff_r7[2])) ||
                   (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0)) goto LAB_0c8b838e;
                puVar14 = (uint *)piVar12[1];
              } while (puVar8 != puVar14);
            }
            else {
              do {
                if (puVar24 <= puVar14) {
                  puVar14 = (uint *)((int)puVar14 - (int)puVar24 * ((uint)puVar14 / (uint)puVar24));
                }
                if ((puVar7 != puVar14) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar14 = (uint *)piVar12[1];
              } while (puVar8 != puVar14);
            }
          }
          bVar1 = *(byte *)(piVar12 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar12[3] == uVar22) &&
               (iVar5 = FUN_0c130b48(piVar12[4],unaff_r7[3],uVar22), iVar5 == 0)) goto LAB_0c8b841c;
          }
          else if (uVar22 == bVar1 >> 1) {
            if (uVar22 == 0) goto LAB_0c8b841c;
            pcVar11 = (char *)(unaff_r7[3] + -1);
            piVar25 = piVar12 + 2;
            while( true ) {
              piVar25 = (int *)((int)piVar25 + 1);
              pcVar11 = pcVar11 + 1;
              if (*(char *)piVar25 != *pcVar11) break;
              if ((char *)((int)(piVar12 + 2) + ((uint)(bVar1 >> 1) - (int)piVar25)) == (char *)0x0)
              goto LAB_0c8b841c;
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
LAB_0c8b838e:
    piVar12 = (int *)FUN_0c689664(0x1c);
    unaff_r5 = (uint *)(piVar12 + 2);
    if (unaff_r5 != (uint *)0x0) {
      puVar14 = (uint *)unaff_r7[7];
      puVar18 = (uint *)(uint)*(byte *)((int)puVar14 + -1);
      if ((int)puVar18 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)puVar14 + 3);
        uVar6 = *(undefined4 *)((int)puVar14 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar12 + 2) = (char)((int)unaff_r9 << 1);
          iVar5 = (int)piVar12 + 9;
        }
        else {
          cVar28 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar5 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar22 = unaff_r7[4];
          piVar12[4] = iVar5;
          piVar12[2] = uVar22 | 1;
          uVar6 = unaff_r7[3];
          piVar12[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar5,uVar6,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar5 = *(int *)((int)puVar14 + 3);
        iVar17 = *(int *)((int)puVar14 + 7);
        *unaff_r5 = *(uint *)((int)puVar14 + -1);
        piVar12[3] = iVar5;
        piVar12[4] = iVar17;
      }
      iVar5 = *(int *)(unaff_r7[7] + 0xf);
      piVar12[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar12[6] = iVar5;
    }
    fVar29 = (float)unaff_r11[4];
    fVar30 = (float)(unaff_r11[3] + 1);
    fVar31 = (float)puVar24 * fVar29;
    puVar14 = (uint *)0x0;
    piVar12[1] = (int)puVar8;
    *piVar12 = 0;
    puVar7 = unaff_r9;
    if (fVar30 == fVar31 || fVar30 < fVar31 != (NAN(fVar30) || NAN(fVar31))) {
      if (puVar24 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar5 = *unaff_r11;
      iVar17 = unaff_r7[6];
LAB_0c8b8400:
      piVar25 = *(int **)(iVar5 + iVar17);
      if (piVar25 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar12 = unaff_r11[2];
      iVar17 = unaff_r7[6];
      unaff_r11[2] = (int)piVar12;
      *(undefined4 *)(iVar5 + iVar17) = 0x2013d2e8;
      if (*piVar12 != 0) {
        puVar8 = *(uint **)(*piVar12 + 4);
        if (((uint)puVar24 & (uint)((int)puVar24 + -1)) == 0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar24 + -1));
        }
        else if (puVar24 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
        }
        *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar12;
      }
    }
    else {
      puVar15 = (uint *)((int)puVar24 * 2);
      if (puVar24 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((uint)((int)puVar24 + -1) & (uint)puVar24) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c8b8548:
      fVar29 = (float)FPRoundInt(fVar30 / fVar29,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
      if (unaff_r5 < puVar15) {
        unaff_r5 = puVar15;
      }
      if (unaff_r5 == (uint *)0x1) {
        puVar24 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < puVar24) {
          unaff_r5 = (uint *)0x2;
          puVar18 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar20 = (undefined4 *)FUN_0c689664(8);
        iVar5 = *unaff_r11;
        *unaff_r11 = (int)puVar20;
        if (iVar5 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar20 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar5 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar5) = 0;
          iVar5 = iVar5 + 4;
        } while (iVar5 != (int)unaff_r5 * 4);
        piVar25 = (int *)unaff_r11[2];
        if (piVar25 != (int *)0x0) {
          pbVar16 = (byte *)((int)unaff_r5 + -1);
          puVar14 = (uint *)piVar25[1];
          if (((uint)pbVar16 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
          for (piVar21 = (int *)*piVar25; piVar21 != (int *)0x0; piVar21 = (int *)*piVar21) {
            while( true ) {
              puVar7 = (uint *)piVar21[1];
              if (unaff_r5 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
              }
              if (puVar7 == puVar14) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
              *piVar25 = *piVar21;
              *piVar21 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar21;
              piVar21 = (int *)*piVar25;
              if (piVar21 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar25;
LAB_0c8b8632:
            piVar25 = piVar21;
            puVar14 = puVar7;
          }
        }
LAB_0c8b863a:
        puVar24 = (uint *)unaff_r11[1];
        puVar7 = unaff_r9;
      }
      else {
        puVar18 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar18 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        puVar24 = (uint *)unaff_r11[1];
        if (puVar24 < unaff_r5) {
          cVar28 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar28) goto LAB_0c8ba4d6;
          puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar5 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar5,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
          }
          pbVar16 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar20 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar25 = (int *)unaff_r11[2];
          if (piVar25 != (int *)0x0) {
            puVar14 = (uint *)piVar25[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar16) * 4) = 0x2013d2e8;
            uVar22 = (uint)puVar14 & (uint)pbVar16;
            piVar21 = (int *)*piVar25;
            while (piVar9 = piVar21, piVar9 != (int *)0x0) {
              uVar23 = piVar9[1] & (uint)pbVar16;
              if (uVar23 != uVar22) {
                if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar9;
                  *piVar9 = **(int **)(*unaff_r11 + uVar23 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar23 * 4) = piVar9;
                  piVar9 = piVar25;
                  uVar23 = uVar22;
                }
              }
              uVar22 = uVar23;
              piVar25 = piVar9;
              piVar21 = (int *)*piVar9;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < puVar24) {
          fVar29 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar29) * (int)fVar29);
          if ((puVar24 < (uint *)0x3) ||
             (puVar18 = (uint *)((int)puVar24 + -1), ((uint)puVar18 & (uint)puVar24) != 0)) {
            puVar7 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar7) {
LAB_0c8b8ad2:
              unaff_r9 = puVar7;
              if (puVar24 <= puVar7) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
              if (unaff_r5 == (uint *)0x0) {
                iVar5 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar5 == 0) {
                  unaff_r11[1] = 0;
                  iVar5 = 0;
                }
                else {
                  FUN_0c688864(iVar5,unaff_r11[1] << 2);
                  iVar5 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                iVar17 = (int)puVar8 << 2;
                puVar24 = (uint *)0x0;
                unaff_r7[6] = iVar17;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar28 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar28) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar15) {
              puVar18 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar15 + -1)));
              puVar7 = (uint *)(1 << ((uint)puVar18 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar7) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar15 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar20 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar5 = *unaff_r11;
          *unaff_r11 = (int)puVar20;
          if (iVar5 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar5,unaff_r11[1] << 2);
            puVar20 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar16 = (byte *)0x0;
          *puVar20 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 != (int *)0x0) {
              puVar14 = (uint *)piVar25[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar16) * 4) = 0x2013d2e8;
              uVar22 = (uint)puVar14 & (uint)pbVar16;
              piVar21 = (int *)*piVar25;
              while (piVar9 = piVar21, piVar9 != (int *)0x0) {
                uVar23 = piVar9[1] & (uint)pbVar16;
                if (uVar23 != uVar22) {
                  if (*(int *)(*unaff_r11 + uVar23 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar23 * 4) = piVar25;
                  }
                  else {
                    *piVar25 = *piVar9;
                    *piVar9 = **(undefined4 **)(*unaff_r11 + uVar23 * 4);
                    **(int **)(*unaff_r11 + uVar23 * 4) = (int)piVar9;
                    piVar9 = piVar25;
                    uVar23 = uVar22;
                  }
                }
                uVar22 = uVar23;
                piVar25 = piVar9;
                piVar21 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)unaff_r9 * 4 != iVar5);
            piVar25 = (int *)unaff_r11[2];
            if (piVar25 != (int *)0x0) {
              pbVar16 = (byte *)((int)unaff_r9 + -1);
              puVar14 = (uint *)piVar25[1];
              if (((uint)pbVar16 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)unaff_r9 * ((uint)puVar14 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar7 = puVar14;
              piVar21 = piVar25;
              piVar25 = (int *)*piVar21;
              if (piVar25 != (int *)0x0) {
                while( true ) {
                  puVar14 = (uint *)piVar25[1];
                  if (unaff_r9 <= puVar14) {
                    puVar14 = (uint *)((int)puVar14 -
                                      (int)unaff_r9 * ((uint)puVar14 / (uint)unaff_r9));
                  }
                  if (puVar14 == puVar7) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) break;
                  *piVar21 = *piVar25;
                  *piVar25 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar25;
                  piVar25 = (int *)*piVar21;
                  if (piVar25 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar21;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar5 = *unaff_r11;
      if (((uint)((int)puVar24 + -1) & (uint)puVar24) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (uint)((int)puVar24 + -1));
LAB_0c8b896e:
        iVar17 = (int)puVar8 << 2;
        unaff_r7[6] = iVar17;
        goto LAB_0c8b8400;
      }
      if (puVar8 < puVar24) goto LAB_0c8b896e;
      iVar17 = ((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24)) * 4;
      unaff_r7[6] = iVar17;
      piVar25 = *(int **)(iVar5 + iVar17);
      if (piVar25 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar12 = *piVar25;
      *piVar25 = (int)piVar12;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar5 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar5 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar7;
  } while ((undefined4 *)(iVar5 + 0x14) != unaff_r7 + 0x1b);
  puVar24 = (uint *)unaff_r7[1];
LAB_0c8b8434:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x16) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x18],unaff_r7[0x16] & 0xfffffffe);
  }
  puVar14 = (uint *)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f);
  unaff_r5 = puRam2013d2d8;
  unaff_r9 = puRam2013d2dc;
  if ((int)puVar14 < 0) {
    FUN_0c688864(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
    unaff_r5 = puRam2013d2d8;
    unaff_r9 = puRam2013d2dc;
  }
  puVar18 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)puVar18 < 0) {
    puVar8 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar28 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar5 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *puVar24 = uRam2013d2d4;
    puVar24[1] = (uint)unaff_r5;
    puVar24[2] = (uint)unaff_r9;
    unaff_r9 = puVar7;
  }
  puVar8 = (uint *)0x2013d2d4;
  puVar14 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(puVar24,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar15 = puRam2013d2dc;
  puVar7 = puRam2013d2d8;
  puVar18 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar18 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar28 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar14 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar14 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar14 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar7;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar15,(byte *)((int)puVar7 + 1));
  }
  else {
    *puVar24 = uRam2013d2d4;
    puVar24[1] = (uint)puVar7;
    puVar24[2] = (uint)puVar15;
    puVar15 = unaff_r9;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(puVar24,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar19 = puRam2013d2dc;
  puVar7 = puRam2013d2d8;
  puVar18 = (uint *)(uRam2013d2d4 & 0xff);
  puVar14 = (uint *)((int)puVar18 << 0x1f);
  if ((int)puVar14 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar5 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar28 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puVar15;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar32 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar12 = piRam0000001b;
        uVar22 = uRam00000017;
        iVar5 = iRam00000013;
        piVar25 = (int *)uVar32;
        if (cVar28 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar32 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar32 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            puVar24 = (uint *)((int)puVar24 - (int)unaff_r5 * ((uint)puVar24 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)puVar24 * 4) = 0x2013d2e8;
            piVar12 = (int *)*piVar25;
            while (piVar21 = piVar12, piVar21 != (int *)0x0) {
              puVar8 = (uint *)piVar21[1];
              if (unaff_r5 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5));
              }
              if (puVar8 != puVar24) {
                if (*(int *)(*unaff_r11 + (int)puVar8 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar8 * 4) = piVar25;
                }
                else {
                  *piVar25 = *piVar21;
                  *piVar21 = **(int **)(*unaff_r11 + (int)puVar8 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar8 * 4) = piVar21;
                  piVar21 = piVar25;
                  puVar8 = puVar24;
                }
              }
              piVar25 = piVar21;
              puVar24 = puVar8;
              piVar12 = (int *)*piVar21;
            }
LAB_0c8b7f5c:
            puVar24 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar16 = (byte *)((int)puVar24 + -1);
            puVar8 = (uint *)puVar14[1];
            iVar5 = *unaff_r11;
            uVar22 = (uint)puVar24 & (uint)pbVar16;
LAB_0c8b7f6e:
            if (uVar22 == 0) goto LAB_0c8b9588;
            if (puVar24 <= puVar8) {
              puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
            }
            puVar7 = *(uint **)(iVar5 + (int)puVar8 * 4);
            if (puVar7 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *puVar14 = unaff_r11[2];
            unaff_r11[2] = (int)puVar14;
            *(undefined4 *)(*unaff_r11 + (int)puVar8 * 4) = 0x2013d2e8;
            if (*puVar14 != 0) {
              puVar8 = *(uint **)(*puVar14 + 4);
              if (uVar22 == 0) {
                puVar8 = (uint *)((uint)puVar8 & (uint)pbVar16);
              }
              else if (puVar24 <= puVar8) {
                puVar8 = (uint *)((int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24));
              }
              *(uint **)(*unaff_r11 + (int)puVar8 * 4) = puVar14;
            }
LAB_0c8b7f92:
            puVar18 = puVar18 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            puVar14 = unaff_r10;
joined_r0x0c8b7fa2:
            puVar7 = unaff_r9;
            if (puVar14 == (uint *)0x0) {
              unaff_r7[5] = puVar18;
              puVar24 = (uint *)*unaff_r7;
              puVar19 = unaff_r9;
              unaff_r10 = puVar14;
              if (puVar18 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (puVar18 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar7 = puVar14 + 2;
              unaff_r7[7] = puVar18;
              FUN_0c15daf8(puVar7,puVar18);
              puVar18 = (uint *)unaff_r7[7];
              puVar14[5] = puVar18[3];
              *(byte *)(puVar14 + 6) = (byte)puVar18[4];
              unaff_r10 = (uint *)*puVar14;
              if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
                uVar22 = puVar14[3];
                unaff_r5 = (uint *)puVar14[4];
              }
              else {
                uVar22 = (uint)(byte)((byte)*puVar7 >> 1);
                unaff_r5 = (uint *)((int)puVar14 + 9);
              }
              uVar23 = uVar22;
              if (3 < uVar22) {
                puVar8 = (uint *)((uVar22 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar10 = uVar22;
                do {
                  puVar15 = unaff_r5 + 1;
                  uVar10 = (int)unaff_r9 * uVar10 ^
                           (int)unaff_r9 *
                           ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar15;
                } while (puVar15 != puVar8);
                uVar23 = uVar22 & 3;
                uVar22 = uVar10;
                unaff_r5 = puVar8;
              }
              if (uVar23 == 2) {
LAB_0c8b950a:
                uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar22 = (int)unaff_r9 * (uVar22 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar23 == 3) {
                  uVar22 = uVar22 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar23 == 1) goto LAB_0c8b7d2e;
              }
              uVar22 = (int)unaff_r9 * (uVar22 ^ uVar22 >> 0xd);
              puVar8 = (uint *)(uVar22 ^ uVar22 >> 0xf);
              puVar14[1] = (uint)puVar8;
              puVar24 = (uint *)unaff_r11[1];
              if (puVar24 != (uint *)0x0) {
                pbVar16 = (byte *)((int)puVar24 + -1);
                uVar22 = (uint)puVar24 & (uint)pbVar16;
                unaff_r7[6] = pbVar16;
                if (uVar22 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar16 & (uint)puVar8);
                  puVar15 = (uint *)((uint)pbVar16 & (uint)puVar8);
LAB_0c8b7d60:
                  iVar5 = *unaff_r11;
                  puVar20 = *(undefined4 **)(iVar5 + (int)puVar15 * 4);
                }
                else {
                  if (puVar8 < puVar24) {
                    unaff_r7[7] = puVar8;
                    puVar15 = puVar8;
                    goto LAB_0c8b7d60;
                  }
                  iVar17 = (int)puVar8 - (int)puVar24 * ((uint)puVar8 / (uint)puVar24);
                  iVar5 = *unaff_r11;
                  unaff_r7[7] = iVar17;
                  puVar20 = *(undefined4 **)(iVar5 + iVar17 * 4);
                }
                if ((puVar20 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar20, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar16;
                  unaff_r7[4] = puVar18;
                  unaff_r7[5] = unaff_r10;
                  unaff_r7[2] = puVar14;
                  puVar15 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar5;
                  unaff_r7[7] = uVar22;
                  do {
                    puVar19 = (uint *)unaff_r5[1];
                    if (puVar8 != puVar19) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar15 != (uint *)((uint)puVar19 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar19 = (uint *)unaff_r5[1];
                        } while (puVar8 != puVar19);
                      }
                      else {
                        do {
                          if (puVar24 <= puVar19) {
                            puVar19 = (uint *)((int)puVar19 -
                                              (int)puVar24 * ((uint)puVar19 / (uint)puVar24));
                          }
                          if ((puVar15 != puVar19) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar19 = (uint *)unaff_r5[1];
                        } while (puVar8 != puVar19);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar22 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar22 != (byte)((byte)*puVar7 >> 1)) goto LAB_0c8b7de2;
                      pbVar16 = (byte *)((int)puVar14 + 9);
LAB_0c8b91d6:
                      if (uVar22 == 0) goto LAB_0c8b91f8;
                      pbVar16 = pbVar16 + -1;
                      puVar19 = unaff_r5 + 2;
                      while( true ) {
                        puVar19 = (uint *)((int)puVar19 + 1);
                        pbVar16 = pbVar16 + 1;
                        if (*(byte *)puVar19 != *pbVar16) break;
                        if ((byte *)((int)unaff_r5 + (uVar22 - (int)puVar19) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar22 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar7 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (puVar14[3] == uVar22) {
                          pbVar16 = (byte *)puVar14[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar22 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar22 == (byte)((byte)*puVar7 >> 1)) {
                        uVar22 = unaff_r5[4];
                        pbVar16 = (byte *)((int)puVar14 + 9);
LAB_0c8b7dd8:
                        iVar5 = FUN_0c130b48(uVar22,pbVar16);
                        if (iVar5 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      puVar18 = (uint *)unaff_r7[4];
                      unaff_r10 = (uint *)unaff_r7[5];
                      puVar14 = (uint *)unaff_r7[2];
                      pbVar16 = (byte *)unaff_r7[3];
                      fVar29 = (float)unaff_r11[4];
                      fVar31 = (float)(unaff_r11[3] + 1);
                      fVar30 = (float)puVar24 * fVar29;
                      uVar22 = unaff_r7[7];
                      iVar5 = unaff_r7[1];
                      if (fVar31 == fVar30 || fVar31 < fVar30 != (NAN(fVar31) || NAN(fVar30)))
                      goto LAB_0c8b7f6e;
                      goto LAB_0c8b7e20;
                    }
                  } while( true );
                }
                fVar29 = (float)unaff_r11[4];
                fVar31 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)puVar24 * fVar29 < fVar31) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar29 = (float)unaff_r11[4];
              fVar31 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar29 * unaff_s16 < fVar31) << 0x1f) < 0) {
                puVar8 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar7 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            bVar1 = (byte)puVar14[2];
            puVar24 = (uint *)*unaff_r7;
            puVar8 = (uint *)*puVar14;
            while( true ) {
              puVar15 = puVar8;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(puVar14[4],puVar14[2] & 0xfffffffe);
                FUN_0c688864(puVar14,0x1c);
              }
              else {
                FUN_0c688864(puVar14,0x1c);
              }
              unaff_r10 = puVar14;
              if (puVar15 == (uint *)0x0) break;
              bVar1 = (byte)puVar15[2];
              puVar8 = (uint *)*puVar15;
              puVar14 = puVar15;
            }
            goto LAB_0c8b8434;
          }
          puVar8 = (uint *)0x1;
        }
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        uRam00000017 = 0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        if (iStack_18 != 0) {
          uVar23 = piVar12[1];
          if ((uVar22 & uVar22 - 1) == 0) {
            uVar23 = uVar23 & uVar22 - 1;
          }
          else if (uVar22 <= uVar23) {
            uVar23 = uVar23 - uVar22 * (uVar23 / uVar22);
          }
          *(int ***)(iVar5 + uVar23 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar23 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar23 = uVar23 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar23) {
              uVar23 = uVar23 - uRam00000017 * (uVar23 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar23 * 4) = 0x1b;
          }
        }
        puStack_10 = puVar8;
        puStack_c = unaff_r5;
        if (piVar12 == (int *)0x0) goto LAB_0c8ba58c;
        piVar25 = (int *)*piVar12;
        if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar8 = puRam2013d2d8 + 4;
      iVar5 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar8 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar7;
      unaff_r7[0x2b] = iVar5;
    }
    func_0x0c4c7d80(iVar5,puVar19,(byte *)((int)puVar7 + 1));
  }
  else {
    *puVar24 = uRam2013d2d4;
    puVar24[1] = (uint)puVar7;
    puVar24[2] = (uint)puVar19;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8b6af8(puVar24,0x2013d2e0,uVar6);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


