// FUN_0c8b979c @ 0xc8b979c  (thumb)

/* WARNING: Instruction at (ram,0x0c8ba508) overlaps instruction at (ram,0x0c8ba506)
    */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c8b979c(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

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
  uint *puVar11;
  char *pcVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  undefined4 *puVar16;
  uint *unaff_r4;
  int *piVar17;
  uint *unaff_r5;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar21;
  uint *puVar22;
  int *unaff_r11;
  int *piVar23;
  byte *pbVar24;
  uint *puVar25;
  byte *pbVar26;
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
  
code_r0x0c8b979c:
  puVar7 = param_4;
  if (unaff_r6 < param_4) {
    puVar22 = (uint *)0x1;
    goto LAB_0c8b9c06;
  }
LAB_0c8b97a2:
  puVar22 = unaff_r6;
  if (unaff_r6 != (uint *)0x0) goto LAB_0c8b9bfe;
  iVar21 = *unaff_r11;
  *unaff_r11 = 0;
  if (iVar21 == 0) {
    unaff_r11[1] = 0;
    puVar22 = (uint *)0x0;
  }
  else {
    FUN_0c688864(iVar21,unaff_r11[1] << 2);
    puVar22 = (uint *)*unaff_r11;
    unaff_r11[1] = 0;
  }
  unaff_r4 = (uint *)0x0;
  pbVar26 = (byte *)0xffffffff;
  puVar7 = (uint *)unaff_r9[1];
LAB_0c8b97d6:
  puVar7 = (uint *)((uint)puVar7 & (uint)pbVar26);
  puVar16 = (undefined4 *)puVar22[(int)puVar7];
  puVar14 = (uint *)0x0;
  if (puVar16 != (undefined4 *)0x0) goto LAB_0c8b9482;
LAB_0c8b97e6:
  *unaff_r9 = unaff_r11[2];
  unaff_r11[2] = (int)unaff_r9;
  *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
  if (*unaff_r9 != 0) {
    puVar7 = *(uint **)(*unaff_r9 + 4);
    if (puVar14 == (uint *)0x0) {
      puVar7 = (uint *)((uint)puVar7 & (uint)pbVar26);
    }
    else if (unaff_r4 <= puVar7) {
      puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
    }
    puVar14 = (uint *)*unaff_r11;
    puVar14[(int)puVar7] = (uint)unaff_r9;
  }
LAB_0c8b948c:
  unaff_r11[3] = unaff_r11[3] + 1;
  puVar10 = unaff_r8;
  puVar11 = unaff_r9;
  param_3 = puVar22;
LAB_0c8b7bae:
  unaff_r9 = unaff_r5;
  if (unaff_r9 != (uint *)0x0) {
    unaff_r8 = puVar10 + 7;
    if (unaff_r7 + 0x30 == unaff_r8) {
      puVar7 = (uint *)*unaff_r9;
      puVar14 = (uint *)(uint)(byte)unaff_r9[5];
      if ((int)puVar14 << 0x1f < 0) goto LAB_0c8b7be2;
      goto LAB_0c8b7bca;
    }
    puVar18 = unaff_r9 + 2;
    unaff_r9[2] = *puVar10;
    unaff_r9[3] = puVar10[1];
    unaff_r9[4] = puVar10[2];
    unaff_r7[7] = unaff_r8;
    FUN_0c15daf8(unaff_r9 + 5,puVar10 + 3);
    puVar7 = (uint *)*puVar18;
    *(byte *)(unaff_r9 + 8) = (byte)puVar10[6];
    unaff_r5 = (uint *)*unaff_r9;
    unaff_r9[1] = (uint)puVar7;
    unaff_r4 = (uint *)unaff_r11[1];
    if (unaff_r4 != (uint *)0x0) {
      pbVar26 = (byte *)((int)unaff_r4 + -1);
      param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar26);
      if (param_3 == (uint *)0x0) {
        unaff_r7[6] = (uint *)((uint)puVar7 & (uint)pbVar26);
        puVar14 = (uint *)((uint)puVar7 & (uint)pbVar26);
LAB_0c8b7b4a:
        puVar22 = (uint *)*unaff_r11;
        puVar16 = (undefined4 *)puVar22[(int)puVar14];
      }
      else {
        if (puVar7 < unaff_r4) {
          unaff_r7[6] = puVar7;
          puVar14 = puVar7;
          goto LAB_0c8b7b4a;
        }
        iVar21 = (int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4);
        puVar22 = (uint *)*unaff_r11;
        unaff_r7[6] = iVar21;
        puVar16 = (undefined4 *)puVar22[iVar21];
      }
      if ((puVar16 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar16, piVar5 != (int *)0x0)) {
        puVar25 = (uint *)unaff_r7[6];
        puVar10 = unaff_r8;
        puVar11 = unaff_r9;
        if (param_3 != (uint *)0x0) {
          unaff_r7[6] = param_3;
LAB_0c8b7ba0:
          puVar14 = (uint *)piVar5[1];
          if (puVar7 != puVar14) {
            if (unaff_r4 <= puVar14) {
              puVar22 = (uint *)((uint)puVar14 / (uint)unaff_r4);
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r4 * (int)puVar22);
            }
            if (puVar25 == puVar14) goto LAB_0c8b7b98;
            goto LAB_0c8b9702;
          }
          puVar14 = (uint *)*puVar18;
          param_3 = puVar22;
          if (puVar14 != (uint *)piVar5[2]) goto LAB_0c8b7b98;
          goto LAB_0c8b7bae;
        }
        do {
          puVar22 = param_3;
          if (puVar7 == (uint *)piVar5[1]) {
            puVar14 = (uint *)piVar5[2];
            if (puVar14 == (uint *)*puVar18) goto LAB_0c8b7bae;
            piVar5 = (int *)*piVar5;
          }
          else {
            if (puVar25 != (uint *)((uint)pbVar26 & (uint)piVar5[1])) goto LAB_0c8b9704;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c8b9704;
        } while( true );
      }
      fVar28 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      if ((int)((uint)((float)unaff_r4 * fVar28 < fVar29) << 0x1f) < 0) goto LAB_0c8b972e;
      goto LAB_0c8b9466;
    }
    fVar28 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r6 < (uint *)0x2) {
      puVar16 = (undefined4 *)FUN_0c689664(8);
      iVar21 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar21 != 0) {
        unaff_r6 = (uint *)0x2;
        goto LAB_0c8b93aa;
      }
      unaff_r6 = (uint *)0x2;
      *puVar16 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8b93c6;
    }
    if (unaff_r6 == (uint *)0x0) {
      unaff_r6 = (uint *)0x1;
    }
    puVar7 = (uint *)((int)unaff_r6 + -1);
    uVar19 = (uint)puVar7 & (uint)unaff_r6;
    puVar22 = param_3;
    goto joined_r0x0c8b938c;
  }
  goto LAB_0c8b7bfa;
LAB_0c8b7bca:
  FUN_0c688864(unaff_r9,0x24);
  unaff_r9 = puVar7;
  while( true ) {
    if (unaff_r9 == (uint *)0x0) goto LAB_0c8b7bfa;
    puVar7 = (uint *)*unaff_r9;
    puVar14 = (uint *)(uint)(byte)unaff_r9[5];
    if (-1 < (int)puVar14 << 0x1f) break;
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
  fVar29 = (float)(unaff_r11[3] + 1);
  fVar30 = (float)unaff_r4 * fVar28;
  if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
    puVar22 = (uint *)*unaff_r11;
    param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar26);
    goto LAB_0c8b9466;
  }
LAB_0c8b972e:
  puVar14 = (uint *)((int)unaff_r4 * 2);
  if (unaff_r4 < (uint *)0x3) {
    fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r6 < (uint *)((int)puVar14 + 1)) {
      unaff_r6 = (uint *)((int)puVar14 + 1);
    }
    puVar7 = (uint *)((int)unaff_r6 + -1);
    uVar19 = (uint)puVar7 & (uint)unaff_r6;
    puVar14 = param_3;
joined_r0x0c8b938c:
    param_3 = puVar14;
    if (uVar19 != 0) {
LAB_0c8b99ac:
      unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
      unaff_r4 = (uint *)unaff_r11[1];
      goto LAB_0c8b9762;
    }
LAB_0c8b9390:
    cVar27 = (uint *)0x3fffffff < unaff_r6;
    if ((bool)cVar27) goto LAB_0c8ba4d6;
    puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
    iVar21 = *unaff_r11;
    *unaff_r11 = (int)puVar16;
    if (iVar21 != 0) {
LAB_0c8b93aa:
      FUN_0c688864(iVar21,unaff_r11[1] << 2);
      puVar16 = (undefined4 *)*unaff_r11;
    }
    unaff_r11[1] = (int)unaff_r6;
    *puVar16 = 0;
    if (unaff_r6 == (uint *)0x1) {
      piVar5 = (int *)unaff_r11[2];
      if (piVar5 != (int *)0x0) {
        pbVar26 = (byte *)0x0;
        puVar7 = (uint *)piVar5[1];
LAB_0c8b9dae:
        *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar26) * 4) = 0x2013d2fc;
        uVar19 = (uint)puVar7 & (uint)pbVar26;
        piVar23 = (int *)*piVar5;
        while (piVar17 = piVar23, piVar17 != (int *)0x0) {
          uVar20 = piVar17[1] & (uint)pbVar26;
          if (uVar20 != uVar19) {
            if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar20 * 4) = piVar5;
            }
            else {
              *piVar5 = *piVar17;
              *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
              **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
              uVar20 = uVar19;
              piVar17 = piVar5;
            }
          }
          uVar19 = uVar20;
          piVar5 = piVar17;
          piVar23 = (int *)*piVar17;
        }
      }
    }
    else {
LAB_0c8b93c6:
      iVar21 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar21) = 0;
        iVar21 = iVar21 + 4;
      } while (iVar21 != (int)unaff_r6 * 4);
      piVar5 = (int *)unaff_r11[2];
      if (piVar5 != (int *)0x0) {
        pbVar26 = (byte *)((int)unaff_r6 + -1);
        puVar7 = (uint *)piVar5[1];
        if (((uint)pbVar26 & (uint)unaff_r6) == 0) goto LAB_0c8b9dae;
        if (unaff_r6 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
        }
        *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
        piVar23 = (int *)*piVar5;
        while (piVar23 != (int *)0x0) {
          puVar22 = (uint *)piVar23[1];
          if (unaff_r6 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
          }
          if (puVar22 == puVar7) {
LAB_0c8b944a:
            piVar5 = piVar23;
            piVar23 = (int *)*piVar23;
            puVar7 = puVar22;
          }
          else {
            if (*(int *)(*unaff_r11 + (int)puVar22 * 4) == 0) {
              *(int **)(*unaff_r11 + (int)puVar22 * 4) = piVar5;
              goto LAB_0c8b944a;
            }
            *piVar5 = *piVar23;
            *piVar23 = **(int **)(*unaff_r11 + (int)puVar22 * 4);
            **(undefined4 **)(*unaff_r11 + (int)puVar22 * 4) = piVar23;
            piVar23 = (int *)*piVar5;
          }
        }
      }
    }
LAB_0c8b9452:
    unaff_r4 = (uint *)unaff_r11[1];
  }
  else {
    fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
    puVar7 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (param_3 != (uint *)0x0) {
      puVar14 = (uint *)((int)puVar14 + 1);
    }
    unaff_r6 = puVar14;
    if (puVar14 < puVar7) {
      unaff_r6 = puVar7;
    }
    if (unaff_r6 == (uint *)0x1) {
      unaff_r6 = (uint *)0x2;
LAB_0c8b976c:
      fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
      param_4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if ((unaff_r4 < (uint *)0x3) ||
         (puVar7 = (uint *)((int)unaff_r4 + -1), ((uint)puVar7 & (uint)unaff_r4) != 0)) {
        puVar14 = (uint *)FUN_0c14b6ec(param_4);
        if (puVar14 <= unaff_r6) goto LAB_0c8b97a2;
LAB_0c8b9bf8:
        puVar22 = puVar14;
        if (unaff_r4 <= puVar14) goto LAB_0c8b9452;
      }
      else {
        if (param_4 < (uint *)0x2) goto code_r0x0c8b979c;
        puVar7 = (uint *)(0x20 - LZCOUNT((byte *)((int)param_4 + -1)));
        puVar14 = (uint *)(1 << ((uint)puVar7 & 0xff));
        puVar22 = unaff_r6;
        if (unaff_r6 < puVar14) goto LAB_0c8b9bf8;
      }
LAB_0c8b9bfe:
      cVar27 = (uint *)0x3fffffff < puVar22;
      if ((bool)cVar27) goto LAB_0c8ba4d6;
LAB_0c8b9c06:
      puVar16 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
      iVar21 = *unaff_r11;
      *unaff_r11 = (int)puVar16;
      if (iVar21 == 0) {
        unaff_r11[1] = (int)puVar22;
      }
      else {
        FUN_0c688864(iVar21,unaff_r11[1] << 2);
        puVar16 = (undefined4 *)*unaff_r11;
        unaff_r11[1] = (int)puVar22;
      }
      pbVar26 = (byte *)0x0;
      *puVar16 = 0;
      if (puVar22 == (uint *)0x1) {
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 != (int *)0x0) {
          puVar7 = (uint *)piVar5[1];
LAB_0c8ba374:
          *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar26) * 4) = 0x2013d2fc;
          uVar19 = (uint)puVar7 & (uint)pbVar26;
          piVar23 = (int *)*piVar5;
          while (piVar17 = piVar23, piVar17 != (int *)0x0) {
            uVar20 = piVar17[1] & (uint)pbVar26;
            if (uVar20 != uVar19) {
              if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar20 * 4) = piVar5;
              }
              else {
                *piVar5 = *piVar17;
                *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
                uVar20 = uVar19;
                piVar17 = piVar5;
              }
            }
            uVar19 = uVar20;
            piVar5 = piVar17;
            piVar23 = (int *)*piVar17;
          }
        }
      }
      else {
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while ((int)puVar22 * 4 != iVar21);
        piVar5 = (int *)unaff_r11[2];
        if (piVar5 != (int *)0x0) {
          pbVar26 = (byte *)((int)puVar22 + -1);
          puVar7 = (uint *)piVar5[1];
          if (((uint)pbVar26 & (uint)puVar22) == 0) goto LAB_0c8ba374;
          if (puVar22 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)puVar22 * ((uint)puVar7 / (uint)puVar22));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
LAB_0c8b9c74:
          piVar23 = piVar5;
          puVar14 = puVar7;
          piVar5 = (int *)*piVar23;
          if (piVar5 != (int *)0x0) {
            while( true ) {
              puVar7 = (uint *)piVar5[1];
              if (puVar22 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)puVar22 * ((uint)puVar7 / (uint)puVar22));
              }
              if (puVar7 == puVar14) goto LAB_0c8b9c74;
              if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
              *piVar23 = *piVar5;
              *piVar5 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar5;
              piVar5 = (int *)*piVar23;
              if (piVar5 == (int *)0x0) goto LAB_0c8b9452;
            }
            *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar23;
            goto LAB_0c8b9c74;
          }
        }
      }
      goto LAB_0c8b9452;
    }
    puVar7 = (uint *)((int)unaff_r6 + -1);
    if (((uint)puVar7 & (uint)unaff_r6) != 0) goto LAB_0c8b99ac;
LAB_0c8b9762:
    if (unaff_r4 < unaff_r6) goto LAB_0c8b9390;
    if (unaff_r6 < unaff_r4) goto LAB_0c8b976c;
  }
  pbVar26 = (byte *)((int)unaff_r4 + -1);
  puVar7 = (uint *)unaff_r9[1];
  puVar22 = (uint *)*unaff_r11;
  param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar26);
LAB_0c8b9466:
  if (param_3 == (uint *)0x0) goto LAB_0c8b97d6;
  if (unaff_r4 <= puVar7) {
    puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
  }
  puVar16 = (undefined4 *)puVar22[(int)puVar7];
  puVar14 = param_3;
  if (puVar16 == (undefined4 *)0x0) goto LAB_0c8b97e6;
LAB_0c8b9482:
  puVar14 = (uint *)*puVar16;
  *unaff_r9 = (uint)puVar14;
  *puVar16 = unaff_r9;
  goto LAB_0c8b948c;
code_r0x0c8b88da:
  *piVar5 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
  param_3 = (uint *)*unaff_r11;
  *(int **)param_3[(int)puVar14] = piVar23;
  piVar23 = (int *)*piVar5;
  goto joined_r0x0c8b88c8;
code_r0x0c8b8bc8:
  *piVar5 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)param_3 * 4);
  param_3 = *(uint **)(*unaff_r11 + (int)param_3 * 4);
  *param_3 = (uint)piVar23;
  piVar23 = (int *)*piVar5;
  goto joined_r0x0c8b8bb0;
LAB_0c8b91f8:
  param_3 = (uint *)unaff_r7[5];
  puVar7 = (uint *)(unaff_r7[4] + 0x14);
  goto joined_r0x0c8b7fa2;
LAB_0c8b7e20:
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if (unaff_r6 < (uint *)0x3) {
LAB_0c8b991a:
    puVar14 = (uint *)((int)unaff_r4 + 1);
LAB_0c8b94be:
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    unaff_r4 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if (unaff_r4 < puVar14) {
      unaff_r4 = puVar14;
    }
    if (unaff_r4 == (uint *)0x1) {
      if (unaff_r6 < (uint *)0x2) {
        unaff_r7[6] = puVar7;
        unaff_r7[7] = param_3;
        puVar16 = (undefined4 *)FUN_0c689664(8);
        puVar7 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar21 == 0) {
          unaff_r4 = (uint *)0x2;
          *puVar16 = 0;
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
        unaff_r7[6] = puVar7;
        unaff_r7[7] = param_3;
        unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
        puVar7 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        unaff_r6 = (uint *)unaff_r11[1];
      }
      if (unaff_r6 < unaff_r4) goto code_r0x0c8b7e5e;
    }
    if (unaff_r6 <= unaff_r4) goto LAB_0c8b7f60;
  }
  else {
    fVar28 = (float)FPRoundInt(fVar30 / fVar28,0x20,1,0);
    puVar14 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
    if ((unaff_r7[6] & (uint)unaff_r6) != 0) {
      unaff_r4 = (uint *)((int)unaff_r4 + 1);
    }
    if (unaff_r4 < puVar14) {
      unaff_r4 = puVar14;
    }
    if (unaff_r4 != (uint *)0x1) goto LAB_0c8b7e50;
    unaff_r4 = (uint *)0x2;
  }
  fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  puVar14 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
  unaff_r5 = unaff_r4;
  if ((unaff_r6 < (uint *)0x3) || (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0)) {
    unaff_r7[6] = puVar7;
    unaff_r7[7] = param_3;
    puVar14 = (uint *)FUN_0c14b6ec(puVar14);
    puVar7 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    if (puVar14 <= unaff_r4) goto LAB_0c8b9552;
LAB_0c8b9a2e:
    unaff_r5 = puVar14;
    if (unaff_r6 <= puVar14) goto LAB_0c8b7f5c;
  }
  else if (puVar14 < (uint *)0x2) {
    if (unaff_r4 < puVar14) {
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
        iVar15 = unaff_r11[1];
        unaff_r7[6] = puVar7;
        unaff_r7[7] = param_3;
        FUN_0c688864(iVar21,iVar15 << 2);
        puVar7 = (uint *)unaff_r7[6];
        param_3 = (uint *)unaff_r7[7];
        iVar21 = *unaff_r11;
        unaff_r11[1] = 0;
      }
      unaff_r6 = (uint *)0x0;
      pbVar26 = (byte *)0xffffffff;
      puVar14 = (uint *)param_3[1];
LAB_0c8b9588:
      puVar14 = (uint *)((uint)puVar14 & (uint)pbVar26);
      puVar11 = *(uint **)(iVar21 + (int)puVar14 * 4);
      uVar19 = 0;
      if (puVar11 == (uint *)0x0) goto LAB_0c8b959a;
LAB_0c8b7f8c:
      *param_3 = *puVar11;
      *puVar11 = (uint)param_3;
      goto LAB_0c8b7f92;
    }
  }
  else {
    puVar14 = (uint *)(1 << (0x20U - LZCOUNT((byte *)((int)puVar14 + -1)) & 0xff));
    if (unaff_r4 < puVar14) goto LAB_0c8b9a2e;
  }
  cVar27 = (uint *)0x3fffffff < unaff_r5;
  if ((bool)cVar27) goto LAB_0c8ba4d6;
LAB_0c8b9a3c:
  unaff_r7[6] = puVar7;
  unaff_r7[7] = param_3;
  puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
  puVar7 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar16;
  if (iVar21 == 0) {
    unaff_r11[1] = (int)unaff_r5;
  }
  else {
    iVar15 = unaff_r11[1];
    unaff_r7[6] = puVar7;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar21,iVar15 << 2);
    puVar7 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar16 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)unaff_r5;
  }
  pbVar26 = (byte *)0x0;
  *puVar16 = 0;
  if (unaff_r5 == (uint *)0x1) {
    piVar23 = (int *)unaff_r11[2];
    if (piVar23 == (int *)0x0) goto LAB_0c8b7f5c;
    unaff_r6 = (uint *)piVar23[1];
    goto LAB_0c8ba440;
  }
  iVar21 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar21) = 0;
    iVar21 = iVar21 + 4;
  } while ((int)unaff_r5 * 4 - iVar21 != 0);
  piVar23 = (int *)unaff_r11[2];
  if (piVar23 == (int *)0x0) goto LAB_0c8b7f5c;
  pbVar26 = (byte *)((int)unaff_r5 + -1);
  unaff_r6 = (uint *)piVar23[1];
  if (((uint)pbVar26 & (uint)unaff_r5) == 0) goto LAB_0c8ba440;
  if (unaff_r5 <= unaff_r6) goto LAB_0c8ba4b2;
  goto LAB_0c8b9aa8;
code_r0x0c8b7e5e:
  cVar27 = (uint *)0x3fffffff < unaff_r4;
  unaff_r7[6] = puVar7;
  unaff_r7[7] = param_3;
  if ((bool)cVar27) goto LAB_0c8ba4d6;
  puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  puVar7 = (uint *)unaff_r7[6];
  param_3 = (uint *)unaff_r7[7];
  iVar21 = *unaff_r11;
  *unaff_r11 = (int)puVar16;
  if (iVar21 != 0) {
LAB_0c8b7e80:
    iVar15 = unaff_r11[1];
    unaff_r7[6] = puVar7;
    unaff_r7[7] = param_3;
    FUN_0c688864(iVar21,iVar15 << 2);
    puVar7 = (uint *)unaff_r7[6];
    param_3 = (uint *)unaff_r7[7];
    puVar16 = (undefined4 *)*unaff_r11;
  }
  pbVar26 = (byte *)0x0;
  unaff_r11[1] = (int)unaff_r4;
  *puVar16 = 0;
  if (unaff_r4 == (uint *)0x1) {
    piVar5 = (int *)unaff_r11[2];
    if (piVar5 == (int *)0x0) goto LAB_0c8b7f5c;
    puVar14 = (uint *)piVar5[1];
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
    pbVar26 = (byte *)((int)unaff_r4 + -1);
    puVar14 = (uint *)piVar5[1];
    if (((uint)pbVar26 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)unaff_r4 * ((uint)puVar14 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
      piVar23 = (int *)*piVar5;
joined_r0x0c8b7ee6:
      if (piVar23 != (int *)0x0) {
        do {
          puVar11 = (uint *)piVar23[1];
          if (unaff_r4 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
          }
          if (puVar11 != puVar14) {
            if (*(int *)(*unaff_r11 + (int)puVar11 * 4) != 0) goto code_r0x0c8b7f1e;
            *(int **)(*unaff_r11 + (int)puVar11 * 4) = piVar5;
          }
          piVar17 = (int *)*piVar23;
          piVar5 = piVar23;
          piVar23 = piVar17;
          puVar14 = puVar11;
          if (piVar17 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c8b7f5c;
    }
LAB_0c8b9cce:
    *(undefined4 *)(*unaff_r11 + ((uint)puVar14 & (uint)pbVar26) * 4) = 0x2013d2e8;
    uVar19 = (uint)puVar14 & (uint)pbVar26;
    piVar23 = (int *)*piVar5;
    while (piVar17 = piVar23, piVar17 != (int *)0x0) {
      uVar20 = piVar17[1] & (uint)pbVar26;
      if (uVar20 != uVar19) {
        if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar20 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar17;
          *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
          **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
          piVar17 = piVar5;
          uVar20 = uVar19;
        }
      }
      uVar19 = uVar20;
      piVar5 = piVar17;
      piVar23 = (int *)*piVar17;
    }
  }
  goto LAB_0c8b7f5c;
code_r0x0c8b7f1e:
  *piVar5 = *piVar23;
  *piVar23 = **(int **)(*unaff_r11 + (int)puVar11 * 4);
  **(undefined4 **)(*unaff_r11 + (int)puVar11 * 4) = piVar23;
  piVar23 = (int *)*piVar5;
  goto joined_r0x0c8b7ee6;
LAB_0c8ba440:
  *(undefined4 *)(*unaff_r11 + ((uint)unaff_r6 & (uint)pbVar26) * 4) = 0x2013d2e8;
  uVar19 = (uint)unaff_r6 & (uint)pbVar26;
  piVar5 = (int *)*piVar23;
  while (piVar17 = piVar5, piVar17 != (int *)0x0) {
    uVar20 = piVar17[1] & (uint)pbVar26;
    if (uVar20 != uVar19) {
      if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar20 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar17;
        *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
        **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
        piVar17 = piVar23;
        uVar20 = uVar19;
      }
    }
    uVar19 = uVar20;
    piVar23 = piVar17;
    piVar5 = (int *)*piVar17;
  }
  goto LAB_0c8b7f5c;
LAB_0c8ba55c:
  FUN_0c688864(piVar5,0x24);
  piVar5 = piVar23;
  do {
    if (piVar5 == (int *)0x0) {
LAB_0c8ba58c:
      if (iVar21 != 0) {
        FUN_0c688864(iVar21,uVar19 << 2);
      }
      return;
    }
    piVar23 = (int *)*piVar5;
    if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) goto LAB_0c8ba55c;
LAB_0c8ba574:
    FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
    FUN_0c688864(piVar5,0x24);
    piVar5 = piVar23;
  } while( true );
LAB_0c8b7bfa:
  if ((undefined4 *)unaff_r7[7] != unaff_r7 + 0x29) {
    unaff_r4 = (uint *)unaff_r11[1];
    puVar22 = (undefined4 *)unaff_r7[7] + 7;
    unaff_r5 = *(uint **)unaff_r7[7];
    param_3 = puVar14;
    do {
      unaff_r9 = unaff_r4;
      if (unaff_r4 != (uint *)0x0) {
        pbVar26 = (byte *)((int)unaff_r4 + -1);
        param_3 = (uint *)((uint)unaff_r4 & (uint)pbVar26);
        if (param_3 == (uint *)0x0) {
          puVar7 = (uint *)((uint)unaff_r5 & (uint)pbVar26);
        }
        else {
          puVar7 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            puVar7 = (uint *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        puVar11 = (uint *)((int)puVar7 << 2);
        piVar5 = *(int **)(*unaff_r11 + (int)puVar7 * 4);
        unaff_r9 = puVar11;
        if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
          if (param_3 == (uint *)0x0) {
            do {
              if (unaff_r5 == (uint *)piVar5[1]) {
                param_3 = (uint *)piVar5[2];
                if (unaff_r5 == param_3) goto joined_r0x0c8b8282;
              }
              else {
                param_3 = (uint *)((uint)piVar5[1] & (uint)pbVar26);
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
      unaff_r6 = (uint *)FUN_0c689664(0x24);
      puVar7 = unaff_r6 + 2;
      if (puVar7 != (uint *)0x0) {
        uVar19 = puVar22[-5];
        unaff_r6[2] = puVar22[-7];
        unaff_r6[4] = uVar19;
        uVar19 = puVar22[-4];
        unaff_r6[3] = puVar22[-6];
        if ((int)((uint)(byte)uVar19 << 0x1f) < 0) {
          param_3 = (uint *)puVar22[-3];
          unaff_r7[7] = puVar22[-2];
          if (param_3 < (uint *)0xb) {
            *(byte *)(unaff_r6 + 5) = (byte)((int)param_3 << 1);
            pbVar26 = (byte *)((int)unaff_r6 + 0x15);
          }
          else {
            cVar27 = (uint *)0xffffffee < param_3;
            unaff_r7[4] = puVar7;
            if ((uint *)0xffffffef < param_3) goto LAB_0c8ba4d6;
            unaff_r7[5] = param_3;
            unaff_r7[6] = (uint)(param_3 + 4) & 0xfffffff0;
            pbVar26 = (byte *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar19 = unaff_r7[6];
            puVar7 = (uint *)unaff_r7[4];
            param_3 = (uint *)unaff_r7[5];
            puVar7[4] = (uint)param_3;
            puVar7[5] = (uint)pbVar26;
            puVar7[3] = uVar19 | 1;
          }
          unaff_r7[6] = puVar7;
          func_0x0c4c7d80(pbVar26,unaff_r7[7],(byte *)((int)param_3 + 1));
          puVar7 = (uint *)unaff_r7[6];
        }
        else {
          uVar19 = puVar22[-3];
          uVar20 = puVar22[-2];
          unaff_r6[5] = puVar22[-4];
          unaff_r6[6] = uVar19;
          unaff_r6[7] = uVar20;
        }
        param_3 = (uint *)(uint)(byte)puVar22[-1];
        *(byte *)(puVar7 + 6) = (byte)puVar22[-1];
      }
      fVar28 = (float)unaff_r11[4];
      fVar29 = (float)(unaff_r11[3] + 1);
      fVar30 = (float)unaff_r4 * fVar28;
      unaff_r6[1] = (uint)unaff_r5;
      *unaff_r6 = 0;
      if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
        if (unaff_r4 == (uint *)0x0) {
          puVar7 = (uint *)0x1;
          goto LAB_0c8b881e;
        }
        iVar21 = *unaff_r11;
LAB_0c8b8238:
        puVar16 = *(undefined4 **)(iVar21 + (int)unaff_r9);
        if (puVar16 != (undefined4 *)0x0) goto LAB_0c8b8242;
LAB_0c8b893e:
        uVar19 = unaff_r11[2];
        unaff_r11[2] = (int)unaff_r6;
        *unaff_r6 = uVar19;
        pbVar26 = (byte *)(iVar21 + (int)unaff_r9);
        pbVar26[0] = 0xfc;
        pbVar26[1] = 0xd2;
        pbVar26[2] = 0x13;
        pbVar26[3] = 0x20;
        if (*unaff_r6 != 0) {
          puVar7 = *(uint **)(*unaff_r6 + 4);
          if (((uint)unaff_r4 & (uint)((int)unaff_r4 + -1)) == 0) {
            puVar7 = (uint *)((uint)puVar7 & (uint)((int)unaff_r4 + -1));
          }
          else if (unaff_r4 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r4 * ((uint)puVar7 / (uint)unaff_r4));
          }
          param_3 = (uint *)*unaff_r11;
          param_3[(int)puVar7] = (uint)unaff_r6;
        }
      }
      else {
        puVar7 = (uint *)((int)unaff_r4 * 2);
        if (unaff_r4 < (uint *)0x3) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
        else if (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0) {
          puVar7 = (uint *)((int)puVar7 + 1);
        }
LAB_0c8b881e:
        fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
        if (unaff_r9 < puVar7) {
          unaff_r9 = puVar7;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r4 = (uint *)unaff_r11[1];
          if ((uint *)0x1 < unaff_r4) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b8ae6;
          }
          puVar16 = (undefined4 *)FUN_0c689664(8);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar16;
          if (iVar21 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c8b886c;
          }
          *puVar16 = 0;
          unaff_r9 = (uint *)0x2;
          unaff_r11[1] = 2;
LAB_0c8b888a:
          iVar21 = 4;
          do {
            param_3 = (uint *)*unaff_r11;
            pbVar26 = (byte *)((int)param_3 + iVar21);
            pbVar26[0] = 0;
            pbVar26[1] = 0;
            pbVar26[2] = 0;
            pbVar26[3] = 0;
            iVar21 = iVar21 + 4;
          } while (iVar21 != (int)unaff_r9 * 4);
          piVar5 = (int *)unaff_r11[2];
          if (piVar5 != (int *)0x0) {
            param_3 = (uint *)((int)unaff_r9 + -1);
            puVar7 = (uint *)piVar5[1];
            if (((uint)param_3 & (uint)unaff_r9) != 0) {
              if (unaff_r9 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
              }
              param_3 = (uint *)0x2013d2fc;
              *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2fc;
              piVar23 = (int *)*piVar5;
joined_r0x0c8b88c8:
              if (piVar23 != (int *)0x0) {
                do {
                  puVar14 = (uint *)piVar23[1];
                  if (unaff_r9 <= puVar14) {
                    param_3 = (uint *)((uint)puVar14 / (uint)unaff_r9);
                    puVar14 = (uint *)((int)puVar14 - (int)unaff_r9 * (int)param_3);
                  }
                  if (puVar14 != puVar7) {
                    param_3 = (uint *)*unaff_r11;
                    if (param_3[(int)puVar14] != 0) goto code_r0x0c8b88da;
                    param_3[(int)puVar14] = (uint)piVar5;
                  }
                  piVar17 = (int *)*piVar23;
                  puVar7 = puVar14;
                  piVar5 = piVar23;
                  piVar23 = piVar17;
                  if (piVar17 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8b8916;
            }
LAB_0c8b8f1e:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)param_3) * 4) = 0x2013d2fc;
            uVar19 = (uint)puVar7 & (uint)param_3;
            piVar23 = (int *)*piVar5;
            while (piVar17 = piVar23, piVar17 != (int *)0x0) {
              uVar20 = piVar17[1] & (uint)param_3;
              if (uVar20 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + uVar20 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar17;
                  uVar20 = uVar19;
                  piVar17 = piVar5;
                }
              }
              uVar19 = uVar20;
              piVar5 = piVar17;
              piVar23 = (int *)*piVar17;
            }
          }
LAB_0c8b8916:
          unaff_r4 = (uint *)unaff_r11[1];
        }
        else {
          puVar7 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar7 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r4 = (uint *)unaff_r11[1];
          if (unaff_r4 < unaff_r9) {
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar27) goto LAB_0c8ba4d6;
            puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar21 = *unaff_r11;
            *unaff_r11 = (int)puVar16;
            if (iVar21 != 0) {
LAB_0c8b886c:
              FUN_0c688864(iVar21,unaff_r11[1] << 2);
              puVar16 = (undefined4 *)*unaff_r11;
            }
            param_3 = (uint *)0x0;
            unaff_r11[1] = (int)unaff_r9;
            *puVar16 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c8b888a;
            piVar5 = (int *)unaff_r11[2];
            if (piVar5 != (int *)0x0) {
              param_3 = (uint *)0x0;
              puVar7 = (uint *)piVar5[1];
              goto LAB_0c8b8f1e;
            }
            goto LAB_0c8b8916;
          }
LAB_0c8b8ae6:
          if (unaff_r9 < unaff_r4) {
            fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            puVar14 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
            puVar7 = unaff_r9;
            if ((unaff_r4 < (uint *)0x3) || (((uint)((int)unaff_r4 + -1) & (uint)unaff_r4) != 0)) {
              puVar14 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar14) {
LAB_0c8b8c14:
                puVar7 = puVar14;
                if (unaff_r4 <= puVar14) goto LAB_0c8b8916;
              }
              else {
LAB_0c8b9116:
                if (unaff_r9 == (uint *)0x0) {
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
                  unaff_r9 = (uint *)((int)unaff_r5 << 2);
                  goto LAB_0c8b8238;
                }
              }
LAB_0c8b8b2c:
              cVar27 = (uint *)0x3fffffff < puVar7;
              if ((bool)cVar27) goto LAB_0c8ba4d6;
            }
            else {
              if ((uint *)0x1 < puVar14) {
                param_3 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar14 + -1)));
                puVar14 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar14) goto LAB_0c8b8c14;
                goto LAB_0c8b8b2c;
              }
              if (puVar14 <= unaff_r9) goto LAB_0c8b9116;
              puVar7 = (uint *)0x1;
            }
            unaff_r7[7] = puVar7;
            puVar16 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
            iVar21 = *unaff_r11;
            puVar14 = (uint *)unaff_r7[7];
            *unaff_r11 = (int)puVar16;
            if (iVar21 == 0) {
              unaff_r11[1] = (int)puVar14;
            }
            else {
              iVar15 = unaff_r11[1];
              unaff_r7[7] = puVar14;
              FUN_0c688864(iVar21,iVar15 << 2);
              puVar14 = (uint *)unaff_r7[7];
              puVar16 = (undefined4 *)*unaff_r11;
              unaff_r11[1] = (int)puVar14;
            }
            param_3 = (uint *)0x0;
            *puVar16 = 0;
            if (puVar14 == (uint *)0x1) {
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                puVar7 = (uint *)piVar5[1];
                goto LAB_0c8ba272;
              }
            }
            else {
              iVar21 = 4;
              do {
                *(undefined4 *)(*unaff_r11 + iVar21) = 0;
                iVar21 = iVar21 + 4;
              } while ((int)puVar7 * 4 - iVar21 != 0);
              piVar5 = (int *)unaff_r11[2];
              if (piVar5 != (int *)0x0) {
                param_3 = (uint *)((int)puVar14 + -1);
                puVar7 = (uint *)piVar5[1];
                if (((uint)param_3 & (uint)puVar14) != 0) {
                  if (puVar14 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)puVar14 * ((uint)puVar7 / (uint)puVar14));
                  }
                  param_3 = (uint *)*unaff_r11;
                  param_3[(int)puVar7] = 0x2013d2fc;
                  piVar23 = (int *)*piVar5;
joined_r0x0c8b8bb0:
                  if (piVar23 != (int *)0x0) {
                    do {
                      param_3 = (uint *)piVar23[1];
                      if (puVar14 <= param_3) {
                        param_3 = (uint *)((int)param_3 -
                                          (int)puVar14 * ((uint)param_3 / (uint)puVar14));
                      }
                      if (param_3 != puVar7) {
                        if (*(int *)(*unaff_r11 + (int)param_3 * 4) != 0) goto code_r0x0c8b8bc8;
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar5;
                      }
                      piVar17 = (int *)*piVar23;
                      piVar5 = piVar23;
                      piVar23 = piVar17;
                      puVar7 = param_3;
                      if (piVar17 == (int *)0x0) break;
                    } while( true );
                  }
                  goto LAB_0c8b8916;
                }
LAB_0c8ba272:
                *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)param_3) * 4) = 0x2013d2fc;
                uVar19 = (uint)puVar7 & (uint)param_3;
                piVar23 = (int *)*piVar5;
                while (piVar17 = piVar23, piVar17 != (int *)0x0) {
                  uVar20 = piVar17[1] & (uint)param_3;
                  if (uVar20 != uVar19) {
                    if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar20 * 4) = piVar5;
                    }
                    else {
                      *piVar5 = *piVar17;
                      *piVar17 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                      **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar17;
                      piVar17 = piVar5;
                      uVar20 = uVar19;
                    }
                  }
                  uVar19 = uVar20;
                  piVar5 = piVar17;
                  piVar23 = (int *)*piVar17;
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
          unaff_r9 = (uint *)((int)unaff_r5 << 2);
          goto LAB_0c8b8238;
        }
        if (unaff_r5 < unaff_r4) goto LAB_0c8b8990;
        unaff_r9 = (uint *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
        ;
        puVar16 = *(undefined4 **)(iVar21 + (int)unaff_r9);
        if (puVar16 == (undefined4 *)0x0) goto LAB_0c8b893e;
LAB_0c8b8242:
        param_3 = (uint *)*puVar16;
        *unaff_r6 = (uint)param_3;
        *puVar16 = unaff_r6;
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
  puVar16 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r7[0x12] = 0xe;
  *(undefined1 *)((int)puVar16 + 0xe) = 0;
  unaff_r7[0x14] = &UNK_0c971e09;
  unaff_r7[0x13] = puVar16;
  uVar2 = uRam2cca6e68;
  uVar6 = uRam2cca6e64;
  puVar16[2] = uRam2cca6e6c;
  uVar3 = uRam2cca6e70;
  *puVar16 = uVar6;
  puVar16[1] = uVar2;
  *(undefined2 *)(puVar16 + 3) = uVar3;
  unaff_r7[0x11] = 0x11;
  *(undefined1 *)(unaff_r7 + 0x15) = 2;
  puVar16 = (undefined4 *)FUN_0c689664(0x10);
  unaff_r11 = (int *)0x2013d2e0;
  unaff_r7[0x16] = 0x11;
  *(undefined1 *)((int)puVar16 + 0xd) = 0;
  unaff_r7[0x19] = &UNK_0c972509;
  unaff_r7[0x18] = puVar16;
  unaff_r7[0x17] = 0xd;
  uVar2 = uRam2cca6e78;
  uVar6 = uRam2cca6e74;
  iVar21 = iRam2013d2e4;
  puVar16[2] = uRam2cca6e7c;
  uVar4 = uRam2cca6e80;
  *(undefined1 *)(unaff_r7 + 0x1a) = 2;
  *puVar16 = uVar6;
  puVar16[1] = uVar2;
  *(undefined1 *)(puVar16 + 3) = uVar4;
  if (iVar21 != 0) {
    iVar15 = 0;
    do {
      *(undefined4 *)(iRam2013d2e0 + iVar15 * 4) = 0;
      param_3 = puRam2013d2e8;
      iVar15 = iVar15 + 1;
    } while (iVar21 != iVar15);
    puRam2013d2e8 = (uint *)0x0;
    uRam2013d2ec = 0;
    if (param_3 != (uint *)0x0) {
      unaff_s16 = 0.0;
      unaff_r9 = (uint *)0x5bd1e995;
      puVar7 = unaff_r7 + 0x11;
      *unaff_r7 = unaff_r6;
      goto LAB_0c8b7cb8;
    }
  }
  unaff_r7[5] = unaff_r7 + 0x11;
LAB_0c8b828c:
  puVar22 = (uint *)0x5bd1e995;
  unaff_r7[7] = unaff_r7[5] + 1;
  unaff_r7[1] = unaff_r6;
  unaff_r9 = puVar11;
  do {
    pbVar26 = (byte *)unaff_r7[7];
    if ((int)((uint)pbVar26[-1] << 0x1f) < 0) {
      uVar19 = *(uint *)(pbVar26 + 3);
      pbVar26 = *(byte **)(pbVar26 + 7);
    }
    else {
      uVar19 = (uint)(*(byte *)unaff_r7[5] >> 1);
    }
    pbVar24 = pbVar26;
    uVar20 = uVar19;
    uVar9 = uVar19;
    if (3 < uVar19) {
      do {
        pbVar13 = pbVar24 + 4;
        uVar9 = uVar9 * 0x5bd1e995 ^
                (*(int *)pbVar24 * 0x5bd1e995 ^ (uint)(*(int *)pbVar24 * 0x5bd1e995) >> 0x18) *
                0x5bd1e995;
        pbVar24 = pbVar13;
      } while (pbVar26 + (uVar19 - 4 & 0xfffffffc) + 4 != pbVar13);
      pbVar24 = pbVar26 + (uVar19 - 4 & 0xfffffffc) + 4;
      uVar20 = uVar19 & 3;
    }
    if (uVar20 == 2) {
LAB_0c8b8518:
      uVar9 = uVar9 ^ (uint)pbVar24[1] << 8;
LAB_0c8b82f4:
      uVar9 = (*pbVar24 ^ uVar9) * 0x5bd1e995;
    }
    else {
      if (uVar20 == 3) {
        uVar9 = uVar9 ^ (uint)pbVar24[2] << 0x10;
        goto LAB_0c8b8518;
      }
      if (uVar20 == 1) goto LAB_0c8b82f4;
    }
    uVar20 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    unaff_r6 = (uint *)unaff_r11[1];
    unaff_r4 = (uint *)(uVar20 ^ uVar20 >> 0xf);
    if (unaff_r6 == (uint *)0x0) {
      unaff_r7[6] = 0;
    }
    else {
      pbVar24 = (byte *)((int)unaff_r6 + -1);
      unaff_r7[4] = (uint)unaff_r6 & (uint)pbVar24;
      if (((uint)unaff_r6 & (uint)pbVar24) == 0) {
        puVar14 = (uint *)((uint)unaff_r4 & (uint)pbVar24);
      }
      else {
        puVar14 = unaff_r4;
        if (unaff_r6 <= unaff_r4) {
          puVar14 = (uint *)((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6));
        }
      }
      piVar5 = *(int **)(*unaff_r11 + (int)puVar14 * 4);
      unaff_r7[6] = (int)puVar14 << 2;
      unaff_r9 = puVar14;
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        unaff_r7[2] = pbVar24;
        unaff_r7[3] = pbVar26;
        do {
          puVar7 = (uint *)piVar5[1];
          if (unaff_r4 != puVar7) {
            if (unaff_r7[4] == 0) {
              do {
                if ((puVar14 != (uint *)((uint)puVar7 & unaff_r7[2])) ||
                   (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) goto LAB_0c8b838e;
                puVar7 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar7);
            }
            else {
              do {
                if (unaff_r6 <= puVar7) {
                  puVar7 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
                }
                if ((puVar14 != puVar7) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
                goto LAB_0c8b838e;
                puVar7 = (uint *)piVar5[1];
              } while (unaff_r4 != puVar7);
            }
          }
          bVar1 = *(byte *)(piVar5 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            if ((piVar5[3] == uVar19) &&
               (iVar21 = FUN_0c130b48(piVar5[4],unaff_r7[3],uVar19), iVar21 == 0))
            goto LAB_0c8b841c;
          }
          else if (uVar19 == bVar1 >> 1) {
            if (uVar19 == 0) goto LAB_0c8b841c;
            pcVar12 = (char *)(unaff_r7[3] + -1);
            piVar23 = piVar5 + 2;
            while( true ) {
              piVar23 = (int *)((int)piVar23 + 1);
              pcVar12 = pcVar12 + 1;
              if (*(char *)piVar23 != *pcVar12) break;
              if ((char *)((int)(piVar5 + 2) + ((uint)(bVar1 >> 1) - (int)piVar23)) == (char *)0x0)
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
      puVar7 = (uint *)(uint)*(byte *)((int)param_3 + -1);
      if ((int)puVar7 << 0x1f < 0) {
        unaff_r9 = *(uint **)((int)param_3 + 3);
        uVar6 = *(undefined4 *)((int)param_3 + 7);
        if (unaff_r9 < (uint *)0xb) {
          *(char *)(piVar5 + 2) = (char)((int)unaff_r9 << 1);
          iVar21 = (int)piVar5 + 9;
        }
        else {
          cVar27 = (uint *)0xffffffee < unaff_r9;
          unaff_r7[3] = uVar6;
          if ((uint *)0xffffffef < unaff_r9) goto LAB_0c8ba4d6;
          unaff_r7[4] = (uint)(unaff_r9 + 4) & 0xfffffff0;
          iVar21 = FUN_0c689664((uint)(unaff_r9 + 4) & 0xfffffff0);
          uVar19 = unaff_r7[4];
          piVar5[4] = iVar21;
          piVar5[2] = uVar19 | 1;
          uVar6 = unaff_r7[3];
          piVar5[3] = (int)unaff_r9;
        }
        func_0x0c4c7d80(iVar21,uVar6,(byte *)((int)unaff_r9 + 1));
      }
      else {
        iVar21 = *(int *)((int)param_3 + 3);
        iVar15 = *(int *)((int)param_3 + 7);
        *unaff_r5 = *(uint *)((int)param_3 + -1);
        piVar5[3] = iVar21;
        piVar5[4] = iVar15;
      }
      iVar21 = *(int *)(unaff_r7[7] + 0xf);
      piVar5[5] = *(int *)(unaff_r7[7] + 0xb);
      piVar5[6] = iVar21;
    }
    fVar28 = (float)unaff_r11[4];
    fVar29 = (float)(unaff_r11[3] + 1);
    fVar30 = (float)unaff_r6 * fVar28;
    param_3 = (uint *)0x0;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    puVar14 = unaff_r9;
    if (fVar29 == fVar30 || fVar29 < fVar30 != (NAN(fVar29) || NAN(fVar30))) {
      if (unaff_r6 == (uint *)0x0) {
        puVar7 = (uint *)0x1;
        goto LAB_0c8b8548;
      }
      iVar21 = *unaff_r11;
      iVar15 = unaff_r7[6];
LAB_0c8b8400:
      piVar23 = *(int **)(iVar21 + iVar15);
      if (piVar23 != (int *)0x0) goto LAB_0c8b8408;
LAB_0c8b8664:
      *piVar5 = unaff_r11[2];
      iVar15 = unaff_r7[6];
      unaff_r11[2] = (int)piVar5;
      *(undefined4 *)(iVar21 + iVar15) = 0x2013d2e8;
      if (*piVar5 != 0) {
        puVar7 = *(uint **)(*piVar5 + 4);
        if (((uint)unaff_r6 & (uint)((int)unaff_r6 + -1)) == 0) {
          puVar7 = (uint *)((uint)puVar7 & (uint)((int)unaff_r6 + -1));
        }
        else if (unaff_r6 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
        }
        *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar5;
      }
    }
    else {
      puVar7 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
      else if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) != 0) {
        puVar7 = (uint *)((int)puVar7 + 1);
      }
LAB_0c8b8548:
      fVar28 = (float)FPRoundInt(fVar29 / fVar28,0x20,1,0);
      unaff_r5 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
      if (unaff_r5 < puVar7) {
        unaff_r5 = puVar7;
      }
      if (unaff_r5 == (uint *)0x1) {
        unaff_r6 = (uint *)unaff_r11[1];
        if ((uint *)0x1 < unaff_r6) {
          unaff_r5 = (uint *)0x2;
          puVar7 = (uint *)0x1;
          goto LAB_0c8b89b4;
        }
        puVar16 = (undefined4 *)FUN_0c689664(8);
        iVar21 = *unaff_r11;
        *unaff_r11 = (int)puVar16;
        if (iVar21 != 0) {
          unaff_r5 = (uint *)0x2;
          goto LAB_0c8b8592;
        }
        unaff_r5 = (uint *)0x2;
        *puVar16 = 0;
        unaff_r11[1] = 2;
LAB_0c8b85ae:
        iVar21 = 4;
        do {
          *(undefined4 *)(*unaff_r11 + iVar21) = 0;
          iVar21 = iVar21 + 4;
        } while (iVar21 != (int)unaff_r5 * 4);
        piVar23 = (int *)unaff_r11[2];
        if (piVar23 != (int *)0x0) {
          pbVar26 = (byte *)((int)unaff_r5 + -1);
          puVar7 = (uint *)piVar23[1];
          if (((uint)pbVar26 & (uint)unaff_r5) == 0) goto LAB_0c8b8e9a;
          if (unaff_r5 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r5 * ((uint)puVar7 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
          for (piVar17 = (int *)*piVar23; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
            while( true ) {
              puVar14 = (uint *)piVar17[1];
              if (unaff_r5 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
              }
              if (puVar14 == puVar7) goto LAB_0c8b8632;
              if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) break;
              *piVar23 = *piVar17;
              *piVar17 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
              **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar17;
              piVar17 = (int *)*piVar23;
              if (piVar17 == (int *)0x0) goto LAB_0c8b863a;
            }
            *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar23;
LAB_0c8b8632:
            piVar23 = piVar17;
            puVar7 = puVar14;
          }
        }
LAB_0c8b863a:
        unaff_r6 = (uint *)unaff_r11[1];
        puVar14 = unaff_r9;
      }
      else {
        puVar7 = (uint *)((int)unaff_r5 + -1);
        if (((uint)puVar7 & (uint)unaff_r5) != 0) {
          unaff_r5 = (uint *)FUN_0c14b6ec(unaff_r5);
        }
        unaff_r6 = (uint *)unaff_r11[1];
        if (unaff_r6 < unaff_r5) {
          cVar27 = (uint *)0x3fffffff < unaff_r5;
          if ((bool)cVar27) goto LAB_0c8ba4d6;
          puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r5 << 2);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar16;
          if (iVar21 != 0) {
LAB_0c8b8592:
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar16 = (undefined4 *)*unaff_r11;
          }
          pbVar26 = (byte *)0x0;
          unaff_r11[1] = (int)unaff_r5;
          *puVar16 = 0;
          if (unaff_r5 != (uint *)0x1) goto LAB_0c8b85ae;
          piVar23 = (int *)unaff_r11[2];
          if (piVar23 != (int *)0x0) {
            puVar7 = (uint *)piVar23[1];
LAB_0c8b8e9a:
            *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar26) * 4) = 0x2013d2e8;
            uVar19 = (uint)puVar7 & (uint)pbVar26;
            piVar17 = (int *)*piVar23;
            while (piVar8 = piVar17, piVar8 != (int *)0x0) {
              uVar20 = piVar8[1] & (uint)pbVar26;
              if (uVar20 != uVar19) {
                if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar20 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar8;
                  *piVar8 = **(int **)(*unaff_r11 + uVar20 * 4);
                  **(undefined4 **)(*unaff_r11 + uVar20 * 4) = piVar8;
                  piVar8 = piVar23;
                  uVar20 = uVar19;
                }
              }
              uVar19 = uVar20;
              piVar23 = piVar8;
              piVar17 = (int *)*piVar8;
            }
          }
          goto LAB_0c8b863a;
        }
LAB_0c8b89b4:
        if (unaff_r5 < unaff_r6) {
          fVar28 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          puVar11 = (uint *)((uint)(0.0 < fVar28) * (int)fVar28);
          if ((unaff_r6 < (uint *)0x3) ||
             (puVar7 = (uint *)((int)unaff_r6 + -1), ((uint)puVar7 & (uint)unaff_r6) != 0)) {
            puVar14 = (uint *)FUN_0c14b6ec();
            if (unaff_r5 < puVar14) {
LAB_0c8b8ad2:
              unaff_r9 = puVar14;
              if (unaff_r6 <= puVar14) goto LAB_0c8b863a;
            }
            else {
LAB_0c8b90e6:
              unaff_r9 = unaff_r5;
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
                iVar15 = (int)unaff_r4 << 2;
                unaff_r6 = (uint *)0x0;
                unaff_r7[6] = iVar15;
                goto LAB_0c8b8400;
              }
            }
LAB_0c8b89fe:
            cVar27 = (uint *)0x3fffffff < unaff_r9;
            if ((bool)cVar27) goto LAB_0c8ba4d6;
          }
          else {
            if ((uint *)0x1 < puVar11) {
              puVar7 = (uint *)(0x20 - LZCOUNT((byte *)((int)puVar11 + -1)));
              puVar14 = (uint *)(1 << ((uint)puVar7 & 0xff));
              unaff_r9 = unaff_r5;
              if (unaff_r5 < puVar14) goto LAB_0c8b8ad2;
              goto LAB_0c8b89fe;
            }
            if (puVar11 <= unaff_r5) goto LAB_0c8b90e6;
            unaff_r9 = (uint *)0x1;
          }
          puVar16 = (undefined4 *)FUN_0c689664((int)unaff_r9 * 4);
          iVar21 = *unaff_r11;
          *unaff_r11 = (int)puVar16;
          if (iVar21 == 0) {
            unaff_r11[1] = (int)unaff_r9;
          }
          else {
            FUN_0c688864(iVar21,unaff_r11[1] << 2);
            puVar16 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)unaff_r9;
          }
          pbVar26 = (byte *)0x0;
          *puVar16 = 0;
          if (unaff_r9 == (uint *)0x1) {
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              puVar7 = (uint *)piVar23[1];
LAB_0c8ba20a:
              *(undefined4 *)(*unaff_r11 + ((uint)puVar7 & (uint)pbVar26) * 4) = 0x2013d2e8;
              uVar19 = (uint)puVar7 & (uint)pbVar26;
              piVar17 = (int *)*piVar23;
              while (piVar8 = piVar17, piVar8 != (int *)0x0) {
                uVar20 = piVar8[1] & (uint)pbVar26;
                if (uVar20 != uVar19) {
                  if (*(int *)(*unaff_r11 + uVar20 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar20 * 4) = piVar23;
                  }
                  else {
                    *piVar23 = *piVar8;
                    *piVar8 = **(undefined4 **)(*unaff_r11 + uVar20 * 4);
                    **(int **)(*unaff_r11 + uVar20 * 4) = (int)piVar8;
                    piVar8 = piVar23;
                    uVar20 = uVar19;
                  }
                }
                uVar19 = uVar20;
                piVar23 = piVar8;
                piVar17 = (int *)*piVar8;
              }
            }
          }
          else {
            iVar21 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar21) = 0;
              iVar21 = iVar21 + 4;
            } while ((int)unaff_r9 * 4 != iVar21);
            piVar23 = (int *)unaff_r11[2];
            if (piVar23 != (int *)0x0) {
              pbVar26 = (byte *)((int)unaff_r9 + -1);
              puVar7 = (uint *)piVar23[1];
              if (((uint)pbVar26 & (uint)unaff_r9) == 0) goto LAB_0c8ba20a;
              if (unaff_r9 <= puVar7) {
                puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r11 + (int)puVar7 * 4) = 0x2013d2e8;
LAB_0c8b8a7a:
              puVar14 = puVar7;
              piVar17 = piVar23;
              piVar23 = (int *)*piVar17;
              if (piVar23 != (int *)0x0) {
                while( true ) {
                  puVar7 = (uint *)piVar23[1];
                  if (unaff_r9 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9))
                    ;
                  }
                  if (puVar7 == puVar14) goto LAB_0c8b8a7a;
                  if (*(int *)(*unaff_r11 + (int)puVar7 * 4) == 0) break;
                  *piVar17 = *piVar23;
                  *piVar23 = **(int **)(*unaff_r11 + (int)puVar7 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar7 * 4) = piVar23;
                  piVar23 = (int *)*piVar17;
                  if (piVar23 == (int *)0x0) goto LAB_0c8b863a;
                }
                *(int **)(*unaff_r11 + (int)puVar7 * 4) = piVar17;
                goto LAB_0c8b8a7a;
              }
            }
          }
          goto LAB_0c8b863a;
        }
      }
      iVar21 = *unaff_r11;
      if (((uint)((int)unaff_r6 + -1) & (uint)unaff_r6) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (uint)((int)unaff_r6 + -1));
LAB_0c8b896e:
        iVar15 = (int)unaff_r4 << 2;
        unaff_r7[6] = iVar15;
        goto LAB_0c8b8400;
      }
      if (unaff_r4 < unaff_r6) goto LAB_0c8b896e;
      iVar15 = ((int)unaff_r4 - (int)unaff_r6 * ((uint)unaff_r4 / (uint)unaff_r6)) * 4;
      unaff_r7[6] = iVar15;
      piVar23 = *(int **)(iVar21 + iVar15);
      if (piVar23 == (int *)0x0) goto LAB_0c8b8664;
LAB_0c8b8408:
      *piVar5 = *piVar23;
      *piVar23 = (int)piVar5;
    }
    unaff_r11[3] = unaff_r11[3] + 1;
LAB_0c8b841c:
    iVar21 = unaff_r7[5];
    unaff_r7[5] = (undefined4 *)(iVar21 + 0x14);
    unaff_r7[7] = unaff_r7[7] + 0x14;
    unaff_r9 = puVar14;
  } while ((undefined4 *)(iVar21 + 0x14) != unaff_r7 + 0x1b);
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
  puVar7 = (uint *)(uRam2013d2d4 << 0x1f);
  puRam2013d2d8 = unaff_r5;
  puRam2013d2dc = unaff_r9;
  if ((int)puVar7 < 0) {
    unaff_r4 = (uint *)0x2013d2d4;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)unaff_r5 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < unaff_r5;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c8ba4d6;
      iVar21 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x29] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x2a] = unaff_r5;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,unaff_r9,(byte *)((int)unaff_r5 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar14;
  }
  unaff_r4 = (uint *)0x2013d2d4;
  param_3 = (uint *)FUN_0c8cb898();
  FUN_0c8b5370(unaff_r6,0x2013d308);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar11 = puRam2013d2dc;
  puVar14 = puRam2013d2d8;
  puVar7 = (uint *)(uRam2013d2d4 & 0xff);
  if ((int)puVar7 << 0x1f < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puRam2013d2dc;
      if ((uint *)0xffffffef < puRam2013d2d8) goto LAB_0c8ba4d6;
      puVar7 = puRam2013d2d8 + 4;
      iVar21 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar14;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar11,(byte *)((int)puVar14 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar14;
    unaff_r6[2] = (uint)puVar11;
    puVar11 = unaff_r9;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8b5f34(unaff_r6,0x2013d2f4,uVar6);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  }
  puVar10 = puRam2013d2dc;
  puVar14 = puRam2013d2d8;
  puVar7 = (uint *)(uRam2013d2d4 & 0xff);
  param_3 = (uint *)((int)puVar7 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d2d8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x29) = (char)((int)puRam2013d2d8 << 1);
      iVar21 = (int)unaff_r7 + 0xa5;
    }
    else {
      cVar27 = (uint *)0xffffffee < puRam2013d2d8;
      unaff_r5 = puRam2013d2d8;
      unaff_r9 = puVar11;
      if ((uint *)0xffffffef < puRam2013d2d8) {
LAB_0c8ba4d6:
        uVar31 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar5 = piRam0000001b;
        uVar19 = uRam00000017;
        iVar21 = iRam00000013;
        piVar23 = (int *)uVar31;
        if (cVar27 == '\0') {
          uRam00000023._3_1_ = (undefined1)((uint6)uVar31 >> 0x20);
          uRam00000027 = (undefined1)((uint6)uVar31 >> 0x28);
        }
        else {
          if (unaff_r5 == (uint *)0x0) {
LAB_0c8ba4b2:
            unaff_r6 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
LAB_0c8b9aa8:
            *(undefined4 *)(*unaff_r11 + (int)unaff_r6 * 4) = 0x2013d2e8;
            piVar5 = (int *)*piVar23;
            while (piVar17 = piVar5, piVar17 != (int *)0x0) {
              puVar14 = (uint *)piVar17[1];
              if (unaff_r5 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
              }
              if (puVar14 != unaff_r6) {
                if (*(int *)(*unaff_r11 + (int)puVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + (int)puVar14 * 4) = piVar23;
                }
                else {
                  *piVar23 = *piVar17;
                  *piVar17 = **(int **)(*unaff_r11 + (int)puVar14 * 4);
                  **(undefined4 **)(*unaff_r11 + (int)puVar14 * 4) = piVar17;
                  piVar17 = piVar23;
                  puVar14 = unaff_r6;
                }
              }
              piVar23 = piVar17;
              unaff_r6 = puVar14;
              piVar5 = (int *)*piVar17;
            }
LAB_0c8b7f5c:
            unaff_r6 = (uint *)unaff_r11[1];
LAB_0c8b7f60:
            pbVar26 = (byte *)((int)unaff_r6 + -1);
            puVar14 = (uint *)param_3[1];
            iVar21 = *unaff_r11;
            uVar19 = (uint)unaff_r6 & (uint)pbVar26;
LAB_0c8b7f6e:
            if (uVar19 == 0) goto LAB_0c8b9588;
            if (unaff_r6 <= puVar14) {
              puVar14 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
            }
            puVar11 = *(uint **)(iVar21 + (int)puVar14 * 4);
            if (puVar11 != (uint *)0x0) goto LAB_0c8b7f8c;
LAB_0c8b959a:
            *param_3 = unaff_r11[2];
            unaff_r11[2] = (int)param_3;
            *(undefined4 *)(*unaff_r11 + (int)puVar14 * 4) = 0x2013d2e8;
            if (*param_3 != 0) {
              puVar14 = *(uint **)(*param_3 + 4);
              if (uVar19 == 0) {
                puVar14 = (uint *)((uint)puVar14 & (uint)pbVar26);
              }
              else if (unaff_r6 <= puVar14) {
                puVar14 = (uint *)((int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6));
              }
              *(uint **)(*unaff_r11 + (int)puVar14 * 4) = param_3;
            }
LAB_0c8b7f92:
            puVar7 = puVar7 + 5;
            unaff_r11[3] = unaff_r11[3] + 1;
            param_3 = puVar22;
joined_r0x0c8b7fa2:
            puVar14 = unaff_r9;
            if (param_3 == (uint *)0x0) {
              unaff_r7[5] = puVar7;
              unaff_r6 = (uint *)*unaff_r7;
              puVar11 = unaff_r9;
              puVar22 = param_3;
              if (puVar7 != unaff_r7 + 0x1b) goto LAB_0c8b828c;
              goto LAB_0c8b8434;
            }
            if (puVar7 != unaff_r7 + 0x1b) {
LAB_0c8b7cb8:
              puVar11 = param_3 + 2;
              unaff_r7[7] = puVar7;
              FUN_0c15daf8(puVar11,puVar7);
              puVar7 = (uint *)unaff_r7[7];
              param_3[5] = puVar7[3];
              *(byte *)(param_3 + 6) = (byte)puVar7[4];
              puVar22 = (uint *)*param_3;
              if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
                uVar19 = param_3[3];
                unaff_r5 = (uint *)param_3[4];
              }
              else {
                uVar19 = (uint)(byte)((byte)*puVar11 >> 1);
                unaff_r5 = (uint *)((int)param_3 + 9);
              }
              uVar20 = uVar19;
              if (3 < uVar19) {
                puVar14 = (uint *)((uVar19 - 4 & 0xfffffffc) + 4 + (int)unaff_r5);
                uVar9 = uVar19;
                do {
                  puVar10 = unaff_r5 + 1;
                  uVar9 = (int)unaff_r9 * uVar9 ^
                          (int)unaff_r9 *
                          ((int)unaff_r9 * *unaff_r5 ^ (int)unaff_r9 * *unaff_r5 >> 0x18);
                  unaff_r5 = puVar10;
                } while (puVar10 != puVar14);
                uVar20 = uVar19 & 3;
                uVar19 = uVar9;
                unaff_r5 = puVar14;
              }
              if (uVar20 == 2) {
LAB_0c8b950a:
                uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 1) << 8;
LAB_0c8b7d2e:
                uVar19 = (int)unaff_r9 * (uVar19 ^ (byte)*unaff_r5);
              }
              else {
                if (uVar20 == 3) {
                  uVar19 = uVar19 ^ (uint)*(byte *)((int)unaff_r5 + 2) << 0x10;
                  goto LAB_0c8b950a;
                }
                if (uVar20 == 1) goto LAB_0c8b7d2e;
              }
              uVar19 = (int)unaff_r9 * (uVar19 ^ uVar19 >> 0xd);
              puVar14 = (uint *)(uVar19 ^ uVar19 >> 0xf);
              param_3[1] = (uint)puVar14;
              unaff_r6 = (uint *)unaff_r11[1];
              if (unaff_r6 != (uint *)0x0) {
                pbVar26 = (byte *)((int)unaff_r6 + -1);
                uVar19 = (uint)unaff_r6 & (uint)pbVar26;
                unaff_r7[6] = pbVar26;
                if (uVar19 == 0) {
                  unaff_r7[7] = (uint *)((uint)pbVar26 & (uint)puVar14);
                  puVar10 = (uint *)((uint)pbVar26 & (uint)puVar14);
LAB_0c8b7d60:
                  iVar21 = *unaff_r11;
                  puVar16 = *(undefined4 **)(iVar21 + (int)puVar10 * 4);
                }
                else {
                  if (puVar14 < unaff_r6) {
                    unaff_r7[7] = puVar14;
                    puVar10 = puVar14;
                    goto LAB_0c8b7d60;
                  }
                  iVar15 = (int)puVar14 - (int)unaff_r6 * ((uint)puVar14 / (uint)unaff_r6);
                  iVar21 = *unaff_r11;
                  unaff_r7[7] = iVar15;
                  puVar16 = *(undefined4 **)(iVar21 + iVar15 * 4);
                }
                if ((puVar16 != (undefined4 *)0x0) &&
                   (unaff_r5 = (uint *)*puVar16, unaff_r5 != (uint *)0x0)) {
                  unaff_r7[3] = pbVar26;
                  unaff_r7[4] = puVar7;
                  unaff_r7[5] = puVar22;
                  unaff_r7[2] = param_3;
                  puVar7 = (uint *)unaff_r7[7];
                  unaff_r7[1] = iVar21;
                  unaff_r7[7] = uVar19;
                  do {
                    puVar22 = (uint *)unaff_r5[1];
                    if (puVar14 != puVar22) {
                      if (unaff_r7[7] == 0) {
                        do {
                          if ((puVar7 != (uint *)((uint)puVar22 & unaff_r7[6])) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar22 = (uint *)unaff_r5[1];
                        } while (puVar14 != puVar22);
                      }
                      else {
                        do {
                          if (unaff_r6 <= puVar22) {
                            puVar22 = (uint *)((int)puVar22 -
                                              (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
                          }
                          if ((puVar7 != puVar22) ||
                             (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
                          goto LAB_0c8b7de8;
                          puVar22 = (uint *)unaff_r5[1];
                        } while (puVar14 != puVar22);
                      }
                    }
                    bVar1 = (byte)unaff_r5[2];
                    if ((bVar1 & 1) == 0) {
                      uVar19 = (uint)(bVar1 >> 1);
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) goto LAB_0c8b9192;
                      if (uVar19 != (byte)((byte)*puVar11 >> 1)) goto LAB_0c8b7de2;
                      pbVar26 = (byte *)((int)param_3 + 9);
LAB_0c8b91d6:
                      if (uVar19 == 0) goto LAB_0c8b91f8;
                      pbVar26 = pbVar26 + -1;
                      puVar22 = unaff_r5 + 2;
                      while( true ) {
                        puVar22 = (uint *)((int)puVar22 + 1);
                        pbVar26 = pbVar26 + 1;
                        if (*(byte *)puVar22 != *pbVar26) break;
                        if ((byte *)((int)unaff_r5 + (uVar19 - (int)puVar22) + 8) == (byte *)0x0)
                        goto LAB_0c8b91f8;
                      }
                    }
                    else {
                      uVar19 = unaff_r5[3];
                      if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
LAB_0c8b9192:
                        if (param_3[3] == uVar19) {
                          pbVar26 = (byte *)param_3[4];
                          if ((bVar1 & 1) == 0) goto LAB_0c8b91d6;
                          uVar19 = unaff_r5[4];
                          goto LAB_0c8b7dd8;
                        }
                      }
                      else if (uVar19 == (byte)((byte)*puVar11 >> 1)) {
                        uVar19 = unaff_r5[4];
                        pbVar26 = (byte *)((int)param_3 + 9);
LAB_0c8b7dd8:
                        iVar21 = FUN_0c130b48(uVar19,pbVar26);
                        if (iVar21 == 0) goto LAB_0c8b91f8;
                      }
                    }
LAB_0c8b7de2:
                    unaff_r5 = (uint *)*unaff_r5;
                    if (unaff_r5 == (uint *)0x0) {
LAB_0c8b7de8:
                      puVar7 = (uint *)unaff_r7[4];
                      puVar22 = (uint *)unaff_r7[5];
                      param_3 = (uint *)unaff_r7[2];
                      pbVar26 = (byte *)unaff_r7[3];
                      fVar28 = (float)unaff_r11[4];
                      fVar30 = (float)(unaff_r11[3] + 1);
                      fVar29 = (float)unaff_r6 * fVar28;
                      uVar19 = unaff_r7[7];
                      iVar21 = unaff_r7[1];
                      if (fVar30 == fVar29 || fVar30 < fVar29 != (NAN(fVar30) || NAN(fVar29)))
                      goto LAB_0c8b7f6e;
                      goto LAB_0c8b7e20;
                    }
                  } while( true );
                }
                fVar28 = (float)unaff_r11[4];
                fVar30 = (float)(unaff_r11[3] + 1);
                if ((int)((uint)((float)unaff_r6 * fVar28 < fVar30) << 0x1f) < 0) goto LAB_0c8b7e20;
                goto LAB_0c8b7f6e;
              }
              fVar28 = (float)unaff_r11[4];
              fVar30 = (float)(unaff_r11[3] + 1);
              if ((int)((uint)(fVar28 * unaff_s16 < fVar30) << 0x1f) < 0) {
                unaff_r4 = (uint *)0x0;
                goto LAB_0c8b991a;
              }
              puVar14 = (uint *)0x1;
              goto LAB_0c8b94be;
            }
            bVar1 = (byte)param_3[2];
            unaff_r6 = (uint *)*unaff_r7;
            puVar7 = (uint *)*param_3;
            while( true ) {
              puVar11 = puVar7;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(param_3[4],param_3[2] & 0xfffffffe);
                FUN_0c688864(param_3,0x1c);
              }
              else {
                FUN_0c688864(param_3,0x1c);
              }
              puVar22 = param_3;
              if (puVar11 == (uint *)0x0) break;
              bVar1 = (byte)puVar11[2];
              puVar7 = (uint *)*puVar11;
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
          uVar20 = piVar5[1];
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar20 = uVar20 & uVar19 - 1;
          }
          else if (uVar19 <= uVar20) {
            uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
          }
          *(int ***)(iVar21 + uVar20 * 4) = &piStack_1c;
          if (iRam0000001f != 0) {
            uVar20 = *(uint *)((int)piRam0000001b + 4);
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar20 = uVar20 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar20) {
              uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
          }
        }
        puStack_10 = unaff_r4;
        puStack_c = unaff_r5;
        if (piVar5 == (int *)0x0) goto LAB_0c8ba58c;
        piVar23 = (int *)*piVar5;
        if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c8ba574;
        goto LAB_0c8ba55c;
      }
      puVar7 = puRam2013d2d8 + 4;
      iVar21 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
      unaff_r7[0x29] = (uint)puVar7 & 0xfffffff0 | 1;
      unaff_r7[0x2a] = puVar14;
      unaff_r7[0x2b] = iVar21;
    }
    func_0x0c4c7d80(iVar21,puVar10,(byte *)((int)puVar14 + 1));
  }
  else {
    *unaff_r6 = uRam2013d2d4;
    unaff_r6[1] = (uint)puVar14;
    unaff_r6[2] = (uint)puVar10;
  }
  uVar6 = FUN_0c8cb8ac();
  FUN_0c8b6af8(unaff_r6,0x2013d2e0,uVar6);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x29) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
  return;
}


