// FUN_0c94f774 @ 0xc94f774  (thumb)

void FUN_0c94f774(uint *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar15;
  uint *unaff_r8;
  uint *unaff_r9;
  byte *unaff_r10;
  int unaff_r11;
  undefined4 *puVar16;
  uint uVar17;
  char in_ZR;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c94f774:
  if (in_ZR == '\0') {
    uVar6 = param_1[2];
    goto LAB_0c94f03c;
  }
  iVar7 = (int)param_1 + 1;
LAB_0c94f77a:
  if (param_3 != 0) {
    param_2 = param_2 + -1;
    pbVar10 = (byte *)(iVar7 + -1);
    while( true ) {
      pbVar10 = pbVar10 + 1;
      param_2 = param_2 + 1;
      if (*pbVar10 != *param_2) break;
      if (iVar7 + (param_3 - (int)pbVar10) + -1 == 0) goto LAB_0c94f79c;
    }
LAB_0c94f046:
    unaff_r5 = (uint *)*unaff_r5;
    if (unaff_r5 != (uint *)0x0) {
      puVar9 = (uint *)unaff_r5[1];
      if (unaff_r4 != puVar9) {
        if (unaff_r11 == 0) {
          param_3 = unaff_r7[3];
          do {
            if ((unaff_r9 != (uint *)((uint)puVar9 & param_3)) ||
               (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0)) goto LAB_0c94f04c;
            puVar9 = (uint *)unaff_r5[1];
          } while (unaff_r4 != puVar9);
        }
        else {
          do {
            if (unaff_r8 <= puVar9) {
              param_3 = (uint)puVar9 / (uint)unaff_r8;
              puVar9 = (uint *)((int)puVar9 - (int)unaff_r8 * param_3);
            }
            if ((unaff_r9 != puVar9) || (unaff_r5 = (uint *)*unaff_r5, unaff_r5 == (uint *)0x0))
            goto LAB_0c94f04c;
            puVar9 = (uint *)unaff_r5[1];
          } while (unaff_r4 != puVar9);
        }
      }
      bVar1 = (byte)unaff_r5[2];
      param_1 = unaff_r5 + 2;
      if ((bVar1 & 1) != 0) {
        param_3 = unaff_r5[3];
        if ((int)((uint)*unaff_r10 << 0x1f) < 0) {
LAB_0c94f762:
          if (*(uint *)(unaff_r10 + 4) == param_3) {
            param_2 = *(byte **)(unaff_r10 + 8);
            in_ZR = (bVar1 & 1) == 0;
            goto code_r0x0c94f774;
          }
        }
        else if (param_3 == *unaff_r10 >> 1) {
          uVar6 = unaff_r5[4];
          param_2 = unaff_r10 + 1;
LAB_0c94f03c:
          iVar7 = FUN_0c130b48(uVar6,param_2);
          if (iVar7 == 0) goto LAB_0c94f79c;
        }
        goto LAB_0c94f046;
      }
      param_3 = (uint)(bVar1 >> 1);
      if ((int)((uint)*unaff_r10 << 0x1f) < 0) goto LAB_0c94f762;
      if (param_3 != *unaff_r10 >> 1) goto LAB_0c94f046;
      iVar7 = (int)unaff_r5 + 9;
      param_2 = unaff_r10 + 1;
      goto LAB_0c94f77a;
    }
LAB_0c94f04c:
    fVar21 = (float)(unaff_r6[3] + 1);
    fVar20 = (float)unaff_r8 * (float)unaff_r6[4];
    unaff_r9 = (uint *)*unaff_r7;
    puVar16 = (undefined4 *)unaff_r7[2];
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      param_3 = unaff_r7[3];
      uVar6 = *unaff_r6;
      uVar17 = (uint)unaff_r8 & param_3;
      goto joined_r0x0c94f08a;
    }
    fVar21 = fVar21 / (float)unaff_r6[4];
    puVar9 = (uint *)((int)unaff_r8 * 2);
    if ((uint *)0x2 < unaff_r8) {
      fVar20 = (float)FPRoundInt(fVar21,0x20,1,0);
      puVar8 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (unaff_r11 != 0) {
        puVar9 = (uint *)((int)puVar9 + 1);
      }
      puVar14 = puVar9;
      if (puVar9 < puVar8) {
        puVar14 = puVar8;
      }
      if (puVar14 != (uint *)0x1) {
        puVar8 = (uint *)((int)puVar14 + -1);
        if (((uint)puVar8 & (uint)puVar14) != 0) goto LAB_0c94fac6;
        goto LAB_0c94f9a6;
      }
      puVar14 = (uint *)0x2;
LAB_0c94f9b0:
      fVar20 = (float)FPRoundInt((float)unaff_r6[3] / (float)unaff_r6[4],0x20,1,0);
      puVar9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      unaff_r5 = puVar14;
      if ((unaff_r8 < (uint *)0x3) ||
         (puVar8 = (uint *)((int)unaff_r8 + -1), ((uint)puVar8 & (uint)unaff_r8) != 0)) {
        puVar9 = (uint *)FUN_0c14b6ec(puVar9);
        if (puVar14 < puVar9) {
LAB_0c94fae2:
          unaff_r5 = puVar9;
          if (unaff_r8 <= puVar9) goto LAB_0c94f89c;
        }
        else {
LAB_0c94fb82:
          if (puVar14 == (uint *)0x0) {
            uVar6 = *unaff_r6;
            *unaff_r6 = 0;
            if (uVar6 != 0) {
              FUN_0c688864(uVar6,unaff_r6[1] << 2);
              uVar6 = *unaff_r6;
            }
            param_3 = 0xffffffff;
            unaff_r6[1] = 0;
            unaff_r4 = (uint *)unaff_r9[1];
            unaff_r8 = (uint *)0x0;
            goto LAB_0c94f8bc;
          }
        }
LAB_0c94f9f8:
        bVar19 = (uint *)0x3fffffff < unaff_r5;
        bVar18 = unaff_r5 == (uint *)0x40000000;
        if (bVar19) goto LAB_0c94fd6c;
      }
      else {
        if ((uint *)0x1 < puVar9) {
          puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar9 + -1));
          puVar9 = (uint *)(1 << ((uint)puVar8 & 0xff));
          if (puVar14 < puVar9) goto LAB_0c94fae2;
          goto LAB_0c94f9f8;
        }
        puVar8 = puVar9;
        if (puVar9 <= puVar14) goto LAB_0c94fb82;
        unaff_r5 = (uint *)0x1;
      }
      puVar13 = (undefined4 *)FUN_0c689664((int)unaff_r5 * 4);
      uVar6 = *unaff_r6;
      *unaff_r6 = (uint)puVar13;
      if (uVar6 == 0) {
        unaff_r6[1] = (uint)unaff_r5;
      }
      else {
        FUN_0c688864(uVar6,unaff_r6[1] << 2);
        puVar13 = (undefined4 *)*unaff_r6;
        unaff_r6[1] = (uint)unaff_r5;
      }
      uVar6 = 0;
      *puVar13 = 0;
      if (unaff_r5 == (uint *)0x1) {
        puVar9 = (uint *)unaff_r6[2];
        if (puVar9 == (uint *)0x0) goto LAB_0c94f89c;
        puVar8 = (uint *)puVar9[1];
        goto LAB_0c94fd0c;
      }
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)unaff_r5 * 4 - iVar7 != 0);
      puVar9 = (uint *)unaff_r6[2];
      if (puVar9 != (uint *)0x0) {
        uVar6 = (int)unaff_r5 - 1;
        puVar8 = (uint *)puVar9[1];
        if ((uVar6 & (uint)unaff_r5) == 0) {
LAB_0c94fd0c:
          *(undefined4 *)(*unaff_r6 + ((uint)puVar8 & uVar6) * 4) = 0x2013d9b8;
          uVar17 = (uint)puVar8 & uVar6;
          puVar8 = (uint *)*puVar9;
          while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
            uVar15 = puVar14[1] & uVar6;
            if (uVar15 != uVar17) {
              if (*(int *)(*unaff_r6 + uVar15 * 4) == 0) {
                *(uint **)(*unaff_r6 + uVar15 * 4) = puVar9;
              }
              else {
                *puVar9 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r6 + uVar15 * 4);
                **(uint **)(*unaff_r6 + uVar15 * 4) = (uint)puVar14;
                uVar15 = uVar17;
                puVar14 = puVar9;
              }
            }
            uVar17 = uVar15;
            puVar9 = puVar14;
            puVar8 = (uint *)*puVar14;
          }
        }
        else {
          if (unaff_r5 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5));
          }
          *(undefined4 *)(*unaff_r6 + (int)puVar8 * 4) = 0x2013d9b8;
          for (puVar14 = (uint *)*puVar9; puVar14 != (uint *)0x0; puVar14 = (uint *)*puVar14) {
            puVar12 = (uint *)puVar14[1];
            if (unaff_r5 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
            }
            if (puVar12 != puVar8) {
              if (*(int *)(*unaff_r6 + (int)puVar12 * 4) == 0) {
                *(uint **)(*unaff_r6 + (int)puVar12 * 4) = puVar9;
              }
              else {
                *puVar9 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r6 + (int)puVar12 * 4);
                **(uint **)(*unaff_r6 + (int)puVar12 * 4) = (uint)puVar14;
                puVar14 = puVar9;
                puVar12 = puVar8;
              }
            }
            puVar9 = puVar14;
            puVar8 = puVar12;
          }
        }
      }
      goto LAB_0c94f89c;
    }
    fVar20 = (float)FPRoundInt(fVar21,0x20,1,0);
    puVar8 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    puVar14 = (uint *)((int)puVar9 + 1);
    if ((uint *)((int)puVar9 + 1) < puVar8) {
      puVar14 = puVar8;
    }
    puVar8 = (uint *)((int)puVar14 + -1);
    if (((uint)puVar8 & (uint)puVar14) != 0) {
LAB_0c94fac6:
      puVar14 = (uint *)FUN_0c14b6ec(puVar14);
      unaff_r8 = (uint *)unaff_r6[1];
LAB_0c94f9a6:
      if (puVar14 <= unaff_r8) {
        if (puVar14 < unaff_r8) goto LAB_0c94f9b0;
        goto LAB_0c94f8a0;
      }
    }
    bVar19 = (uint *)0x3fffffff < puVar14;
    bVar18 = puVar14 == (uint *)0x40000000;
    if (bVar19) goto LAB_0c94fd6c;
    puVar13 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
    uVar6 = *unaff_r6;
    *unaff_r6 = (uint)puVar13;
    if (uVar6 != 0) {
      FUN_0c688864(uVar6,unaff_r6[1] << 2);
      puVar13 = (undefined4 *)*unaff_r6;
    }
    uVar6 = 0;
    unaff_r6[1] = (uint)puVar14;
    *puVar13 = 0;
    if (puVar14 == (uint *)0x1) {
      puVar9 = (uint *)unaff_r6[2];
      if (puVar9 == (uint *)0x0) goto LAB_0c94f89c;
      puVar8 = (uint *)puVar9[1];
      goto LAB_0c94faf2;
    }
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while (iVar7 != (int)puVar14 * 4);
    puVar9 = (uint *)unaff_r6[2];
    if (puVar9 == (uint *)0x0) goto LAB_0c94f89c;
    uVar6 = (int)puVar14 - 1;
    puVar8 = (uint *)puVar9[1];
    if ((uVar6 & (uint)puVar14) == 0) {
LAB_0c94faf2:
      *(undefined4 *)(*unaff_r6 + ((uint)puVar8 & uVar6) * 4) = 0x2013d9b8;
      uVar17 = (uint)puVar8 & uVar6;
      puVar8 = (uint *)*puVar9;
      while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
        uVar15 = puVar14[1] & uVar6;
        if (uVar15 != uVar17) {
          if (*(int *)(*unaff_r6 + uVar15 * 4) == 0) {
            *(uint **)(*unaff_r6 + uVar15 * 4) = puVar9;
          }
          else {
            *puVar9 = *puVar14;
            *puVar14 = **(uint **)(*unaff_r6 + uVar15 * 4);
            **(uint **)(*unaff_r6 + uVar15 * 4) = (uint)puVar14;
            uVar15 = uVar17;
            puVar14 = puVar9;
          }
        }
        uVar17 = uVar15;
        puVar9 = puVar14;
        puVar8 = (uint *)*puVar14;
      }
    }
    else {
      if (puVar14 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
      }
      *(undefined4 *)(*unaff_r6 + (int)puVar8 * 4) = 0x2013d9b8;
      for (puVar12 = (uint *)*puVar9; puVar12 != (uint *)0x0; puVar12 = (uint *)*puVar12) {
        while( true ) {
          puVar11 = (uint *)puVar12[1];
          if (puVar14 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar14 * ((uint)puVar11 / (uint)puVar14));
          }
          if (puVar11 == puVar8) goto LAB_0c94f896;
          if (*(int *)(*unaff_r6 + (int)puVar11 * 4) == 0) break;
          *puVar9 = *puVar12;
          *puVar12 = **(uint **)(*unaff_r6 + (int)puVar11 * 4);
          **(uint **)(*unaff_r6 + (int)puVar11 * 4) = (uint)puVar12;
          puVar12 = (uint *)*puVar9;
          if (puVar12 == (uint *)0x0) goto LAB_0c94f89c;
        }
        *(uint **)(*unaff_r6 + (int)puVar11 * 4) = puVar9;
LAB_0c94f896:
        puVar9 = puVar12;
        puVar8 = puVar11;
      }
    }
LAB_0c94f89c:
    unaff_r8 = (uint *)unaff_r6[1];
LAB_0c94f8a0:
    param_3 = (int)unaff_r8 - 1;
    uVar17 = (uint)unaff_r8 & param_3;
    unaff_r4 = (uint *)unaff_r9[1];
    uVar6 = *unaff_r6;
joined_r0x0c94f08a:
    if (uVar17 == 0) {
      unaff_r4 = (uint *)((uint)unaff_r4 & param_3);
LAB_0c94f8bc:
      uVar17 = 0;
      puVar9 = *(uint **)(uVar6 + (int)unaff_r4 * 4);
      if (puVar9 != (uint *)0x0) goto LAB_0c94f0a4;
LAB_0c94f8c6:
      *unaff_r9 = unaff_r6[2];
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(*unaff_r6 + (int)unaff_r4 * 4) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        puVar9 = *(uint **)(*unaff_r9 + 4);
        if (uVar17 == 0) {
          puVar9 = (uint *)((uint)puVar9 & param_3);
        }
        else if (unaff_r8 <= puVar9) {
          puVar9 = (uint *)((int)puVar9 - (int)unaff_r8 * ((uint)puVar9 / (uint)unaff_r8));
        }
        param_3 = *unaff_r6;
        *(uint **)(param_3 + (int)puVar9 * 4) = unaff_r9;
      }
    }
    else {
      if (unaff_r8 <= unaff_r4) {
        unaff_r4 = (uint *)((int)unaff_r4 - (int)unaff_r8 * ((uint)unaff_r4 / (uint)unaff_r8));
      }
      puVar9 = *(uint **)(uVar6 + (int)unaff_r4 * 4);
      if (puVar9 == (uint *)0x0) goto LAB_0c94f8c6;
LAB_0c94f0a4:
      param_3 = *puVar9;
      *unaff_r9 = param_3;
      *puVar9 = (uint)unaff_r9;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    goto LAB_0c94f0b4;
  }
LAB_0c94f79c:
  puVar16 = (undefined4 *)unaff_r7[2];
LAB_0c94f0b4:
  if (puVar16 != (undefined4 *)0x0) {
    param_3 = (uint)*(byte *)(puVar16 + 2);
    puVar13 = (undefined4 *)*puVar16;
    if ((int)(param_3 << 0x1f) < 0) goto LAB_0c94f0e8;
    while (FUN_0c688864(puVar16,0x1c), puVar16 = puVar13, puVar13 != (undefined4 *)0x0) {
      while( true ) {
        param_3 = (uint)*(byte *)(puVar16 + 2);
        puVar13 = (undefined4 *)*puVar16;
        if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c94f0e8:
        FUN_0c688864(puVar16[4],puVar16[2] & 0xfffffffe);
        FUN_0c688864(puVar16,0x1c);
        puVar16 = puVar13;
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c94f2a0;
      }
    }
  }
LAB_0c94f2a0:
  do {
    if ((int)((uint)*(byte *)(unaff_r7 + 7) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
    }
    puVar12 = puRam2013d9ac;
    puVar9 = puRam2013d9a8;
    puVar14 = (uint *)0x2013d9a4;
    puVar8 = (uint *)(uRam2013d9a4 & 0xff);
    if (-1 < (int)puVar8 << 0x1f) {
      unaff_r7[4] = uRam2013d9a4;
      unaff_r7[5] = puVar9;
      unaff_r7[6] = puVar12;
LAB_0c94f2be:
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0x3f800000;
      uVar5 = FUN_0c8cb898();
      FUN_0c94d5fc(unaff_r7 + 4,unaff_r7[1],uVar5);
      if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[6],unaff_r7[4] & 0xfffffffe);
      }
      puVar12 = puRam2013d9ac;
      puVar9 = puRam2013d9a8;
      puVar8 = (uint *)(uRam2013d9a4 & 0xff);
      param_3 = (int)puVar8 << 0x1f;
      if (-1 < (int)param_3) {
        puVar8 = (uint *)unaff_r7[1];
        *puVar8 = uRam2013d9a4;
        puVar8[1] = (uint)puVar9;
        puVar8[2] = (uint)puVar12;
        goto LAB_0c94f2f6;
      }
      if (puRam2013d9a8 < (uint *)0xb) {
        *(char *)(unaff_r7 + 7) = (char)((int)puRam2013d9a8 << 1);
        iVar7 = (int)unaff_r7 + 0x1d;
      }
      else {
        bVar19 = (uint *)0xffffffee < puRam2013d9a8;
        bVar18 = puRam2013d9a8 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d9a8;
        unaff_r6 = puRam2013d9ac;
        if ((uint *)0xffffffef < puRam2013d9a8) goto LAB_0c94fd6c;
        puVar8 = puRam2013d9a8 + 4;
        iVar7 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        unaff_r7[7] = (uint)puVar8 & 0xfffffff0 | 1;
        unaff_r7[8] = puVar9;
        unaff_r7[9] = iVar7;
      }
      func_0x0ca00680(iVar7,puVar12,(int)puVar9 + 1);
LAB_0c94f2f6:
      uVar5 = FUN_0c8cb8ac();
      FUN_0c94e1c0(unaff_r7[1],0x2013d9b0,uVar5);
      if ((int)((uint)*(byte *)(unaff_r7 + 7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[9],unaff_r7[7] & 0xfffffffe);
        return;
      }
      return;
    }
    if (puRam2013d9a8 < (uint *)0xb) {
      *(char *)(unaff_r7 + 4) = (char)((int)puRam2013d9a8 << 1);
      iVar7 = (int)unaff_r7 + 0x11;
LAB_0c94fc1e:
      func_0x0ca00680(iVar7,puVar12,(int)puVar9 + 1);
      goto LAB_0c94f2be;
    }
    bVar19 = (uint *)0xffffffee < puRam2013d9a8;
    bVar18 = puRam2013d9a8 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d9a8;
    if (puRam2013d9a8 < (uint *)0xfffffff0) {
      puVar8 = puRam2013d9a8 + 4;
      iVar7 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      unaff_r7[4] = (uint)puVar8 & 0xfffffff0 | 1;
      unaff_r7[5] = puVar9;
      unaff_r7[6] = iVar7;
      goto LAB_0c94fc1e;
    }
LAB_0c94fd6c:
    uVar17 = 0xc94fd71;
    heapcheck();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar6 = uRam00000017;
    iVar7 = iRam00000013;
    if (bVar19 && !bVar18) {
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piRam0000001b = (int *)0x0;
      if (iStack_18 != 0) {
        uVar17 = piStack_1c[1];
        if ((uVar6 & uVar6 - 1) == 0) {
          uVar17 = uVar17 & uVar6 - 1;
        }
        else if (uVar6 <= uVar17) {
          uVar17 = uVar17 - uVar6 * (uVar17 / uVar6);
        }
        *(int ***)(iVar7 + uVar17 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar17 = *(uint *)((int)piRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar17 = uVar17 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar17) {
            uVar17 = uVar17 - uRam00000017 * (uVar17 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar17 * 4) = 0x1b;
        }
      }
      puStack_10 = puVar14;
      puStack_c = unaff_r5;
      if (piStack_1c != (int *)0x0) {
        bVar1 = *(byte *)(piStack_1c + 2);
        piVar4 = (int *)*piStack_1c;
        piVar3 = piStack_1c;
        while( true ) {
          piVar2 = piVar4;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar3[4],piVar3[2] & 0xfffffffe);
            FUN_0c688864(piVar3,0x1c);
          }
          else {
            FUN_0c688864(piVar3,0x1c);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 2);
          piVar4 = (int *)*piVar2;
          piVar3 = piVar2;
        }
      }
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,uVar6 << 2);
      }
      return;
    }
    while (puVar14 = unaff_r5, puVar9 = puVar8, unaff_r5 = (uint *)*puVar14, unaff_r5 != (uint *)0x0
          ) {
      puVar8 = (uint *)(unaff_r5[1] & param_3);
      if (puVar8 != puVar9) {
        if (*(int *)(*unaff_r6 + (int)puVar8 * 4) == 0) {
          *(uint **)(*unaff_r6 + (int)puVar8 * 4) = puVar14;
        }
        else {
          *puVar14 = *unaff_r5;
          *unaff_r5 = **(uint **)(*unaff_r6 + (int)puVar8 * 4);
          **(undefined4 **)(*unaff_r6 + (int)puVar8 * 4) = unaff_r5;
          puVar8 = puVar9;
          unaff_r5 = puVar14;
        }
      }
    }
    uVar15 = unaff_r6[1];
    uVar6 = *unaff_r6;
    if ((uVar15 - 1 & uVar15) == 0) {
      uVar17 = uVar17 & uVar15 - 1;
LAB_0c94f4ea:
      unaff_r7[3] = uVar17 * 4;
      puVar9 = *(uint **)(uVar6 + uVar17 * 4);
      if (puVar9 == (uint *)0x0) goto LAB_0c94f4b6;
LAB_0c94f290:
      param_3 = *puVar9;
      *unaff_r9 = param_3;
      *puVar9 = (uint)unaff_r9;
    }
    else {
      if (uVar17 < uVar15) goto LAB_0c94f4ea;
      iVar7 = (uVar17 - uVar15 * (uVar17 / uVar15)) * 4;
      unaff_r7[3] = iVar7;
      puVar9 = *(uint **)(uVar6 + iVar7);
      if (puVar9 != (uint *)0x0) goto LAB_0c94f290;
LAB_0c94f4b6:
      *unaff_r9 = unaff_r6[2];
      param_3 = unaff_r7[3];
      unaff_r6[2] = (uint)unaff_r9;
      *(undefined4 *)(uVar6 + param_3) = 0x2013d9b8;
      if (*unaff_r9 != 0) {
        uVar6 = *(uint *)(*unaff_r9 + 4);
        if ((uVar15 & uVar15 - 1) == 0) {
          uVar6 = uVar6 & uVar15 - 1;
        }
        else if (uVar15 <= uVar6) {
          uVar6 = uVar6 - uVar15 * (uVar6 / uVar15);
        }
        param_3 = *unaff_r6;
        *(uint **)(param_3 + uVar6 * 4) = unaff_r9;
      }
    }
    unaff_r6[3] = unaff_r6[3] + 1;
  } while( true );
}


