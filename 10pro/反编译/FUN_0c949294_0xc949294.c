// FUN_0c949294 @ 0xc949294  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949294(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint *puVar12;
  uint uVar13;
  uint *unaff_r9;
  undefined4 uVar14;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar15;
  uint *puVar16;
  char in_ZR;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  uint *in_s15;
  float fVar21;
  uint *puVar22;
  undefined8 uVar23;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c949294:
  if (in_ZR == '\0') {
    unaff_r4 = (uint *)((int)unaff_r4 + 1);
  }
  puVar10 = unaff_r4;
  if (unaff_r4 < in_s15) {
    puVar10 = in_s15;
  }
  if (puVar10 == (uint *)0x1) {
    puVar10 = (uint *)0x2;
    goto LAB_0c9492ba;
  }
  in_s15 = (uint *)((int)puVar10 + -1);
  if (((uint)in_s15 & (uint)puVar10) != 0) goto FUN_0c949424;
LAB_0c9492b0:
  if (unaff_r6 < puVar10) goto LAB_0c948ee8;
  if (unaff_r6 <= puVar10) goto LAB_0c948f9c;
LAB_0c9492ba:
  fVar21 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
  puVar22 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar12 = puVar10;
  if ((unaff_r6 < (uint *)0x3) ||
     (in_s15 = (uint *)((int)unaff_r6 + -1), ((uint)in_s15 & (uint)unaff_r6) != 0)) {
    puVar22 = (uint *)FUN_0c14b6ec();
    if (puVar10 < puVar22) {
LAB_0c949584:
      puVar12 = puVar22;
      if (unaff_r6 <= puVar22) goto LAB_0c948f9a;
    }
    else {
LAB_0c9492f0:
      if (puVar10 == (uint *)0x0) {
        uVar13 = *unaff_r5;
        *unaff_r5 = 0;
        if (uVar13 == 0) {
          unaff_r5[1] = 0;
          uVar13 = 0;
        }
        else {
          FUN_0c688864(uVar13,unaff_r5[1] << 2);
          uVar13 = *unaff_r5;
          unaff_r5[1] = 0;
        }
        unaff_r6 = (uint *)0x0;
        uVar4 = 0xffffffff;
        param_3 = (uint *)unaff_r10[1];
        goto LAB_0c94931e;
      }
    }
LAB_0c94958a:
    bVar18 = (uint *)0x3fffffff < puVar12;
    bVar17 = puVar12 == (uint *)0x40000000;
    if (bVar18) goto LAB_0c949a84;
  }
  else {
    if ((uint *)0x1 < puVar22) {
      in_s15 = (uint *)(0x20 - LZCOUNT((int)puVar22 + -1));
      puVar22 = (uint *)(1 << ((uint)in_s15 & 0xff));
      if (puVar10 < puVar22) goto LAB_0c949584;
      goto LAB_0c94958a;
    }
    if (puVar22 <= puVar10) goto LAB_0c9492f0;
    puVar12 = (uint *)0x1;
  }
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar12 * 4);
  uVar13 = *unaff_r5;
  *unaff_r5 = (uint)puVar9;
  if (uVar13 == 0) {
    unaff_r5[1] = (uint)puVar12;
  }
  else {
    FUN_0c688864(uVar13,unaff_r5[1] << 2);
    puVar9 = (undefined4 *)*unaff_r5;
    unaff_r5[1] = (uint)puVar12;
  }
  uVar13 = 0;
  *puVar9 = 0;
  if (puVar12 == (uint *)0x1) {
    puVar10 = (uint *)unaff_r5[2];
    if (puVar10 == (uint *)0x0) goto LAB_0c948f9a;
    puVar22 = (uint *)puVar10[1];
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)puVar12 * 4 != iVar2);
    puVar10 = (uint *)unaff_r5[2];
    if (puVar10 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = (int)puVar12 - 1;
    puVar22 = (uint *)puVar10[1];
    if ((uVar13 & (uint)puVar12) != 0) {
      if (puVar12 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar12 * ((uint)puVar22 / (uint)puVar12));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar22 * 4) = 0x2013d98c;
LAB_0c9495f2:
      puVar8 = puVar22;
      puVar15 = puVar10;
      puVar10 = (uint *)*puVar15;
      if (puVar10 != (uint *)0x0) {
        while( true ) {
          puVar22 = (uint *)puVar10[1];
          if (puVar12 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar12 * ((uint)puVar22 / (uint)puVar12));
          }
          if (puVar22 == puVar8) goto LAB_0c9495f2;
          if (*(int *)(*unaff_r5 + (int)puVar22 * 4) == 0) break;
          *puVar15 = *puVar10;
          *puVar10 = **(uint **)(*unaff_r5 + (int)puVar22 * 4);
          **(uint **)(*unaff_r5 + (int)puVar22 * 4) = (uint)puVar10;
          puVar10 = (uint *)*puVar15;
          if (puVar10 == (uint *)0x0) goto LAB_0c948f9a;
        }
        *(uint **)(*unaff_r5 + (int)puVar22 * 4) = puVar15;
        goto LAB_0c9495f2;
      }
      goto LAB_0c948f9a;
    }
  }
  *(undefined4 *)(*unaff_r5 + ((uint)puVar22 & uVar13) * 4) = 0x2013d98c;
  uVar4 = (uint)puVar22 & uVar13;
  puVar12 = (uint *)*puVar10;
  while (puVar22 = puVar12, puVar22 != (uint *)0x0) {
    uVar3 = puVar22[1] & uVar13;
    if (uVar3 != uVar4) {
      if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar3 * 4) = puVar10;
      }
      else {
        *puVar10 = *puVar22;
        *puVar22 = **(uint **)(*unaff_r5 + uVar3 * 4);
        **(uint **)(*unaff_r5 + uVar3 * 4) = (uint)puVar22;
        puVar22 = puVar10;
        uVar3 = uVar4;
      }
    }
    uVar4 = uVar3;
    puVar10 = puVar22;
    puVar12 = (uint *)*puVar22;
  }
LAB_0c948f9a:
  unaff_r6 = (uint *)unaff_r5[1];
LAB_0c948f9c:
  uVar4 = (int)unaff_r6 - 1;
  param_3 = (uint *)unaff_r10[1];
  uVar13 = *unaff_r5;
  uVar3 = (uint)unaff_r6 & uVar4;
LAB_0c948faa:
  if (uVar3 == 0) {
LAB_0c94931e:
    param_3 = (uint *)((uint)param_3 & uVar4);
    puVar9 = *(undefined4 **)(uVar13 + (int)param_3 * 4);
    uVar3 = 0;
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c948fc6;
LAB_0c94932c:
    *unaff_r10 = unaff_r5[2];
    unaff_r5[2] = (uint)unaff_r10;
    *(undefined4 *)(*unaff_r5 + (int)param_3 * 4) = 0x2013d98c;
    if (*unaff_r10 != 0) {
      puVar10 = *(uint **)(*unaff_r10 + 4);
      if (uVar3 == 0) {
        puVar10 = (uint *)((uint)puVar10 & uVar4);
      }
      else if (unaff_r6 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
      }
      param_3 = (uint *)*unaff_r5;
      param_3[(int)puVar10] = (uint)unaff_r10;
    }
  }
  else {
    if (unaff_r6 <= param_3) {
      param_3 = (uint *)((int)param_3 - (int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
    }
    puVar9 = *(undefined4 **)(uVar13 + (int)param_3 * 4);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c94932c;
LAB_0c948fc6:
    param_3 = (uint *)*puVar9;
    *unaff_r10 = (uint)param_3;
    *puVar9 = unaff_r10;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  puVar10 = unaff_r9;
joined_r0x0c948fda:
  unaff_r10 = unaff_r11;
  if (unaff_r10 == (uint *)0x0) {
    uVar14 = unaff_r7[2];
    if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto LAB_0c948064;
    goto LAB_0c9480e8;
  }
  unaff_r9 = puVar10 + 7;
  if (unaff_r9 == unaff_r7 + 0x42) {
    puVar10 = (uint *)*unaff_r10;
    uVar14 = unaff_r7[2];
    param_3 = (uint *)(uint)(byte)unaff_r10[5];
    if ((int)param_3 << 0x1f < 0) goto LAB_0c948042;
    goto LAB_0c94802a;
  }
  puVar12 = unaff_r10 + 2;
  unaff_r10[2] = *puVar10;
  unaff_r10[3] = puVar10[1];
  unaff_r10[4] = puVar10[2];
  unaff_r7[5] = unaff_r9;
  FUN_0c15daf8(unaff_r10 + 5,puVar10 + 3);
  param_3 = (uint *)*puVar12;
  *(char *)(unaff_r10 + 8) = (char)puVar10[6];
  unaff_r11 = (uint *)*unaff_r10;
  unaff_r10[1] = (uint)param_3;
  unaff_r6 = (uint *)unaff_r5[1];
  if (unaff_r6 != (uint *)0x0) {
    uVar4 = (int)unaff_r6 - 1;
    uVar3 = (uint)unaff_r6 & uVar4;
    if (uVar3 == 0) {
      uVar13 = *unaff_r5;
      puVar22 = (uint *)((uint)param_3 & uVar4);
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
    }
    else {
      puVar22 = param_3;
      if (unaff_r6 <= param_3) {
        puVar22 = (uint *)((int)param_3 - (int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
      }
      uVar13 = *unaff_r5;
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
    }
    if ((puVar9 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar9, piVar6 != (int *)0x0)) {
      puVar10 = unaff_r9;
      if (uVar3 != 0) {
        unaff_r7[4] = uVar3;
LAB_0c947ff8:
        puVar15 = (uint *)piVar6[1];
        if (param_3 != puVar15) {
          if (unaff_r6 <= puVar15) {
            puVar15 = (uint *)((int)puVar15 - (int)unaff_r6 * ((uint)puVar15 / (uint)unaff_r6));
          }
          if (puVar22 == puVar15) goto LAB_0c947ff0;
          goto LAB_0c949252;
        }
        if (*puVar12 != piVar6[2]) goto LAB_0c947ff0;
        goto joined_r0x0c948fda;
      }
      do {
        if (param_3 == (uint *)piVar6[1]) {
          if (piVar6[2] == *puVar12) goto joined_r0x0c948fda;
          piVar6 = (int *)*piVar6;
        }
        else {
          if (puVar22 != (uint *)(uVar4 & (uint)piVar6[1])) goto LAB_0c949254;
          piVar6 = (int *)*piVar6;
        }
        if (piVar6 == (int *)0x0) goto LAB_0c949254;
      } while( true );
    }
    fVar21 = (float)unaff_r5[4];
    fVar20 = (float)(unaff_r5[3] + 1);
    if (-1 < (int)((uint)((float)unaff_r6 * fVar21 < fVar20) << 0x1f)) goto LAB_0c948faa;
    goto LAB_0c94927c;
  }
  fVar21 = (float)FPRoundInt((float)(unaff_r5[3] + 1) / (float)unaff_r5[4],0x20,1,0);
  puVar10 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (puVar10 < (uint *)0x2) {
    puVar9 = (undefined4 *)FUN_0c689664(8);
    uVar13 = *unaff_r5;
    *unaff_r5 = (uint)puVar9;
    if (uVar13 != 0) {
      puVar10 = (uint *)0x2;
      goto LAB_0c948efe;
    }
    puVar10 = (uint *)0x2;
    *puVar9 = 0;
    unaff_r5[1] = 2;
    goto LAB_0c948f14;
  }
  if (puVar10 == (uint *)0x0) {
    puVar10 = (uint *)0x1;
  }
  in_s15 = (uint *)((int)puVar10 + -1);
  uVar13 = (uint)in_s15 & (uint)puVar10;
  goto joined_r0x0c948ee4;
LAB_0c94802a:
  FUN_0c688864(unaff_r10,0x24);
  unaff_r10 = puVar10;
  while (unaff_r10 != (uint *)0x0) {
    puVar10 = (uint *)*unaff_r10;
    param_3 = (uint *)(uint)(byte)unaff_r10[5];
    if (-1 < (int)param_3 << 0x1f) goto LAB_0c94802a;
LAB_0c948042:
    FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    FUN_0c688864(unaff_r10,0x24);
    unaff_r10 = puVar10;
  }
  if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto LAB_0c948064;
LAB_0c9480e8:
  unaff_r7[2] = uVar14;
  unaff_r11 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c9480f2:
  do {
    puVar10 = (uint *)unaff_r5[1];
    unaff_r6 = (uint *)unaff_r11[-7];
    if (puVar10 == (uint *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar13 = (int)puVar10 - 1;
      param_3 = (uint *)((uint)puVar10 & uVar13);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)unaff_r6 & uVar13);
      }
      else {
        puVar12 = unaff_r6;
        if (puVar10 <= unaff_r6) {
          puVar12 = (uint *)((int)unaff_r6 - (int)puVar10 * ((uint)unaff_r6 / (uint)puVar10));
        }
      }
      iVar2 = (int)puVar12 << 2;
      piVar6 = *(int **)(*unaff_r5 + (int)puVar12 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar6[1]) {
              param_3 = (uint *)((uint)piVar6[1] & uVar13);
              if ((puVar12 != param_3) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
              goto LAB_0c948466;
            }
            param_3 = (uint *)piVar6[2];
            if (unaff_r6 == param_3) goto LAB_0c948190;
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar6[1];
            if (unaff_r6 == param_3) {
              param_3 = (uint *)piVar6[2];
              if (unaff_r6 == param_3) goto LAB_0c948190;
            }
            else {
              if (puVar10 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar10 * ((uint)param_3 / (uint)puVar10));
              }
              if (puVar12 != param_3) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
    }
LAB_0c948466:
    unaff_r9 = (uint *)FUN_0c689664(0x24);
    in_s15 = unaff_r9 + 2;
    if (in_s15 != (uint *)0x0) {
      unaff_r9[2] = unaff_r11[-7];
      unaff_r9[4] = unaff_r11[-5];
      unaff_r9[3] = unaff_r11[-6];
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r11[-3];
        unaff_r7[5] = unaff_r11[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(unaff_r9 + 5) = (char)((int)param_3 << 1);
          uVar13 = (int)unaff_r9 + 0x15;
        }
        else {
          bVar18 = (uint *)0xffffffee < param_3;
          bVar17 = param_3 == (uint *)0xffffffef;
          *unaff_r7 = in_s15;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[4];
          in_s15 = (uint *)*unaff_r7;
          param_3 = (uint *)unaff_r7[1];
          in_s15[4] = (uint)param_3;
          in_s15[5] = uVar13;
          in_s15[3] = uVar4 | 1;
        }
        unaff_r7[4] = in_s15;
        func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
        in_s15 = (uint *)unaff_r7[4];
      }
      else {
        uVar13 = unaff_r11[-3];
        uVar4 = unaff_r11[-2];
        unaff_r9[5] = unaff_r11[-4];
        unaff_r9[6] = uVar13;
        unaff_r9[7] = uVar4;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(in_s15 + 6) = (byte)unaff_r11[-1];
    }
    fVar21 = (float)unaff_r5[4];
    fVar20 = (float)(unaff_r5[3] + 1);
    fVar19 = (float)puVar10 * fVar21;
    unaff_r9[1] = (uint)unaff_r6;
    *unaff_r9 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (puVar10 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
        goto LAB_0c94886a;
      }
      uVar13 = *unaff_r5;
LAB_0c9484de:
      puVar9 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c9484e8;
LAB_0c948970:
      uVar4 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r9;
      *unaff_r9 = uVar4;
      *(undefined4 *)(uVar13 + iVar2) = 0x2013d98c;
      if (*unaff_r9 != 0) {
        puVar12 = *(uint **)(*unaff_r9 + 4);
        if (((uint)puVar10 & (int)puVar10 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)puVar10 - 1U);
        }
        else if (puVar10 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
        }
        param_3 = (uint *)*unaff_r5;
        param_3[(int)puVar12] = (uint)unaff_r9;
      }
    }
    else {
      puVar12 = (uint *)((int)puVar10 * 2);
      if (puVar10 < (uint *)0x3) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
      else if (((int)puVar10 - 1U & (uint)puVar10) != 0) {
        puVar12 = (uint *)((int)puVar12 + 1);
      }
LAB_0c94886a:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (puVar22 < puVar12) {
        puVar22 = puVar12;
      }
      if (puVar22 == (uint *)0x1) {
        puVar10 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < puVar10) {
          puVar22 = (uint *)0x2;
          goto LAB_0c948ae6;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        uVar13 = *unaff_r5;
        *unaff_r5 = (uint)puVar9;
        if (uVar13 != 0) {
          puVar22 = (uint *)0x2;
          goto LAB_0c9488b2;
        }
        *puVar9 = 0;
        puVar22 = (uint *)0x2;
        unaff_r5[1] = 2;
LAB_0c9488cc:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)puVar22 * 4 != iVar2);
        param_3 = (uint *)unaff_r5[2];
        if (param_3 != (uint *)0x0) {
          uVar13 = (int)puVar22 - 1;
          puVar10 = (uint *)param_3[1];
          if ((uVar13 & (uint)puVar22) != 0) {
            if (puVar22 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar22 * ((uint)puVar10 / (uint)puVar22));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013d98c;
            puVar12 = (uint *)*param_3;
joined_r0x0c948904:
            puVar15 = param_3;
            if (puVar12 != (uint *)0x0) {
              do {
                param_3 = puVar12;
                puVar8 = (uint *)param_3[1];
                if (puVar22 <= puVar8) {
                  puVar8 = (uint *)((int)puVar8 - (int)puVar22 * ((uint)puVar8 / (uint)puVar22));
                }
                if (puVar8 != puVar10) {
                  if (*(int *)(*unaff_r5 + (int)puVar8 * 4) != 0) goto code_r0x0c948914;
                  *(uint **)(*unaff_r5 + (int)puVar8 * 4) = puVar15;
                }
                puVar12 = (uint *)*param_3;
                puVar15 = param_3;
                puVar10 = puVar8;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c94894c;
          }
LAB_0c948cda:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar10 & uVar13) * 4) = 0x2013d98c;
          uVar4 = (uint)puVar10 & uVar13;
          puVar10 = (uint *)*param_3;
          while (puVar12 = puVar10, puVar12 != (uint *)0x0) {
            uVar3 = puVar12[1] & uVar13;
            if (uVar3 != uVar4) {
              if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
                *(uint **)(*unaff_r5 + uVar3 * 4) = param_3;
              }
              else {
                *param_3 = *puVar12;
                *puVar12 = **(uint **)(*unaff_r5 + uVar3 * 4);
                **(undefined4 **)(*unaff_r5 + uVar3 * 4) = puVar12;
                puVar12 = param_3;
                uVar3 = uVar4;
              }
            }
            uVar4 = uVar3;
            param_3 = puVar12;
            puVar10 = (uint *)*puVar12;
          }
        }
LAB_0c94894c:
        puVar10 = (uint *)unaff_r5[1];
      }
      else {
        in_s15 = (uint *)((int)puVar22 + -1);
        if (((uint)in_s15 & (uint)puVar22) != 0) {
          puVar22 = (uint *)FUN_0c14b6ec(puVar22);
        }
        puVar10 = (uint *)unaff_r5[1];
        if (puVar10 < puVar22) {
          bVar18 = (uint *)0x3fffffff < puVar22;
          bVar17 = puVar22 == (uint *)0x40000000;
          if (!bVar18) {
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar22 << 2);
            uVar13 = *unaff_r5;
            *unaff_r5 = (uint)puVar9;
            if (uVar13 != 0) {
LAB_0c9488b2:
              FUN_0c688864(uVar13,unaff_r5[1] << 2);
              puVar9 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (uint)puVar22;
            *puVar9 = 0;
            if (puVar22 != (uint *)0x1) goto LAB_0c9488cc;
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = 0;
              puVar10 = (uint *)param_3[1];
              goto LAB_0c948cda;
            }
            goto LAB_0c94894c;
          }
          goto LAB_0c949a84;
        }
LAB_0c948ae6:
        in_s15 = puVar22;
        if (in_s15 < puVar10) {
          fVar21 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar12 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((puVar10 < (uint *)0x3) || (((int)puVar10 - 1U & (uint)puVar10) != 0)) {
            puVar12 = (uint *)FUN_0c14b6ec();
            if (in_s15 < puVar12) {
LAB_0c948c0a:
              in_s15 = puVar12;
              if (puVar10 <= puVar12) goto LAB_0c94894c;
            }
            else {
LAB_0c948e4a:
              if (in_s15 == (uint *)0x0) {
                uVar13 = *unaff_r5;
                *unaff_r5 = 0;
                if (uVar13 == 0) {
                  unaff_r5[1] = 0;
                  uVar13 = 0;
                }
                else {
                  FUN_0c688864(uVar13,unaff_r5[1] << 2);
                  uVar13 = *unaff_r5;
                  unaff_r5[1] = 0;
                }
                puVar10 = (uint *)0x0;
                iVar2 = (int)unaff_r6 << 2;
                goto LAB_0c9484de;
              }
            }
LAB_0c948b2c:
            bVar18 = (uint *)0x3fffffff < in_s15;
            bVar17 = in_s15 == (uint *)0x40000000;
            if (bVar18) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar12) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar12 + -1));
              puVar12 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (in_s15 < puVar12) goto LAB_0c948c0a;
              goto LAB_0c948b2c;
            }
            if (puVar12 <= in_s15) goto LAB_0c948e4a;
            in_s15 = (uint *)0x1;
          }
          unaff_r7[5] = in_s15;
          puVar9 = (undefined4 *)FUN_0c689664((int)in_s15 * 4);
          uVar13 = *unaff_r5;
          uVar4 = unaff_r7[5];
          *unaff_r5 = (uint)puVar9;
          if (uVar13 == 0) {
            unaff_r5[1] = uVar4;
          }
          else {
            uVar3 = unaff_r5[1];
            unaff_r7[5] = uVar4;
            FUN_0c688864(uVar13,uVar3 << 2);
            uVar4 = unaff_r7[5];
            puVar9 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar4;
          }
          uVar13 = 0;
          *puVar9 = 0;
          if (uVar4 == 1) {
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar3 = param_3[1];
              goto LAB_0c9498bc;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)in_s15 * 4 - iVar2 != 0);
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = uVar4 - 1;
              uVar3 = param_3[1];
              if ((uVar13 & uVar4) != 0) {
                if (uVar4 <= uVar3) {
                  uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
                }
                *(undefined4 *)(*unaff_r5 + uVar3 * 4) = 0x2013d98c;
                puVar12 = (uint *)*param_3;
                puVar10 = param_3;
joined_r0x0c948ba0:
                param_3 = puVar10;
                if (puVar12 != (uint *)0x0) {
                  do {
                    param_3 = puVar12;
                    uVar13 = param_3[1];
                    if (uVar4 <= uVar13) {
                      uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
                    }
                    if (uVar13 != uVar3) {
                      if (*(int *)(*unaff_r5 + uVar13 * 4) != 0) goto code_r0x0c948bc2;
                      *(uint **)(*unaff_r5 + uVar13 * 4) = puVar10;
                    }
                    puVar12 = (uint *)*param_3;
                    puVar10 = param_3;
                    uVar3 = uVar13;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94894c;
              }
LAB_0c9498bc:
              *(undefined4 *)(*unaff_r5 + (uVar3 & uVar13) * 4) = 0x2013d98c;
              uVar4 = uVar3 & uVar13;
              puVar10 = (uint *)*param_3;
              while (puVar12 = puVar10, puVar12 != (uint *)0x0) {
                uVar3 = puVar12[1] & uVar13;
                if (uVar4 != uVar3) {
                  if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
                    *(uint **)(*unaff_r5 + uVar3 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar12;
                    *puVar12 = **(uint **)(*unaff_r5 + uVar3 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar3 * 4) = puVar12;
                    puVar12 = param_3;
                    uVar3 = uVar4;
                  }
                }
                uVar4 = uVar3;
                param_3 = puVar12;
                puVar10 = (uint *)*puVar12;
              }
            }
          }
          goto LAB_0c94894c;
        }
      }
      uVar13 = *unaff_r5;
      if (((int)puVar10 - 1U & (uint)puVar10) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)puVar10 - 1U);
LAB_0c9489a0:
        iVar2 = (int)unaff_r6 << 2;
        goto LAB_0c9484de;
      }
      if (unaff_r6 < puVar10) goto LAB_0c9489a0;
      iVar2 = ((int)unaff_r6 - (int)puVar10 * ((uint)unaff_r6 / (uint)puVar10)) * 4;
      puVar9 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c948970;
LAB_0c9484e8:
      param_3 = (uint *)*puVar9;
      *unaff_r9 = (uint)param_3;
      *puVar9 = unaff_r9;
    }
    bVar17 = unaff_r11 != unaff_r7 + 0x3b;
    unaff_r5[3] = unaff_r5[3] + 1;
    unaff_r11 = unaff_r11 + 7;
  } while (bVar17);
  goto LAB_0c94819c;
LAB_0c948190:
  bVar17 = unaff_r11 == unaff_r7 + 0x3b;
  unaff_r11 = unaff_r11 + 7;
  if (bVar17) goto LAB_0c94819c;
  goto LAB_0c9480f2;
code_r0x0c948914:
  *puVar15 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + (int)puVar8 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar8 * 4) = param_3;
  puVar12 = (uint *)*puVar15;
  param_3 = puVar15;
  goto joined_r0x0c948904;
code_r0x0c948bc2:
  *puVar10 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + uVar13 * 4);
  **(undefined4 **)(*unaff_r5 + uVar13 * 4) = param_3;
  puVar12 = (uint *)*puVar10;
  goto joined_r0x0c948ba0;
LAB_0c94819c:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
  uVar14 = unaff_r7[2];
  goto joined_r0x0c9481a6;
LAB_0c948064:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
joined_r0x0c9481a6:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x39],unaff_r7[0x37] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x30);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x32],unaff_r7[0x30] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x29);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2b],unaff_r7[0x29] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x22);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x24],unaff_r7[0x22] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  else {
    bVar1 = *(byte *)(unaff_r7 + 0x1b);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x1d],unaff_r7[0x1b] & 0xfffffffe);
  }
  FUN_0c688864(unaff_r7[3],0x10);
  FUN_0c688864(uVar14,0x10);
  iVar5 = 0;
  unaff_r6 = unaff_r7 + 0x3b;
  *unaff_r6 = 0xe2;
  unaff_r7[0x3c] = &UNK_0ca06131;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  *(undefined1 *)(unaff_r7 + 0x4f) = 2;
  unaff_r7[0x42] = 0xde;
  unaff_r7[0x51] = &UNK_0ca065f1;
  unaff_r7[0x52] = &UNK_0ca09c45;
  unaff_r7[0x53] = 0;
  unaff_r7[0x43] = &UNK_0ca06145;
  unaff_r7[0x58] = &UNK_0ca06209;
  unaff_r7[0x59] = &UNK_0ca061d1;
  unaff_r7[0x5a] = 0;
  unaff_r7[0x49] = 0x10a;
  puVar10 = (uint *)0x2013d970;
  unaff_r7[0x44] = &UNK_0ca0a251;
  unaff_r7[0x45] = 0;
  unaff_r7[0x57] = 0xc4;
  unaff_r7[0x3d] = &UNK_0ca0a151;
  iVar2 = iRam2013d974;
  param_3 = (uint *)&UNK_0ca0a051;
  unaff_r7[0x4a] = &UNK_0ca061dd;
  unaff_r7[0x4b] = &UNK_0ca0a051;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x4c] = 0;
  *(undefined1 *)(unaff_r7 + 0x56) = 0;
  *(undefined1 *)(unaff_r7 + 0x5d) = 0;
  unaff_r7[0x50] = 0x113;
  if (iVar2 != 0) {
    do {
      param_3 = puRam2013d970;
      puRam2013d970[iVar5] = 0;
      unaff_r11 = puRam2013d978;
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
    puRam2013d978 = (uint *)0x0;
    uRam2013d97c = 0;
    if (unaff_r11 != (uint *)0x0) {
      unaff_r9 = unaff_r7 + 0x42;
      unaff_r7[3] = unaff_r6;
      goto LAB_0c94828a;
    }
  }
  unaff_r7[5] = unaff_r6;
  goto LAB_0c94853a;
LAB_0c947ff0:
  piVar6 = (int *)*piVar6;
  if (piVar6 == (int *)0x0) {
LAB_0c949252:
    uVar3 = unaff_r7[4];
    goto LAB_0c949254;
  }
  goto LAB_0c947ff8;
LAB_0c949254:
  fVar21 = (float)unaff_r5[4];
  fVar20 = (float)(unaff_r5[3] + 1);
  fVar19 = (float)unaff_r6 * fVar21;
  if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) goto LAB_0c94927c;
  uVar13 = *unaff_r5;
  uVar3 = (uint)unaff_r6 & uVar4;
  goto LAB_0c948faa;
LAB_0c94927c:
  unaff_r4 = (uint *)((int)unaff_r6 * 2);
  if ((uint *)0x2 < unaff_r6) {
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    in_s15 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    in_ZR = uVar3 == 0;
    goto code_r0x0c949294;
  }
  fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
  puVar10 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (puVar10 < (uint *)((int)unaff_r4 + 1)) {
    puVar10 = (uint *)((int)unaff_r4 + 1);
  }
  in_s15 = (uint *)((int)puVar10 + -1);
  uVar13 = (uint)in_s15 & (uint)puVar10;
joined_r0x0c948ee4:
  if (uVar13 != 0) goto FUN_0c949424;
LAB_0c948ee8:
  bVar18 = (uint *)0x3fffffff < puVar10;
  bVar17 = puVar10 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar10 << 2);
  uVar13 = *unaff_r5;
  *unaff_r5 = (uint)puVar9;
  if (uVar13 != 0) {
LAB_0c948efe:
    FUN_0c688864(uVar13,unaff_r5[1] << 2);
    puVar9 = (undefined4 *)*unaff_r5;
  }
  unaff_r5[1] = (uint)puVar10;
  *puVar9 = 0;
  if (puVar10 == (uint *)0x1) {
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = 0;
    puVar22 = (uint *)puVar12[1];
  }
  else {
LAB_0c948f14:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != (int)puVar10 * 4);
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = (int)puVar10 - 1;
    puVar22 = (uint *)puVar12[1];
    if ((uVar13 & (uint)puVar10) != 0) {
      if (puVar10 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar22 * 4) = 0x2013d98c;
      puVar15 = (uint *)*puVar12;
joined_r0x0c948f4c:
      if (puVar15 != (uint *)0x0) {
        do {
          puVar8 = (uint *)puVar15[1];
          if (puVar10 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar10 * ((uint)puVar8 / (uint)puVar10));
          }
          if (puVar8 != puVar22) {
            if (*(int *)(*unaff_r5 + (int)puVar8 * 4) != 0) goto code_r0x0c948f64;
            *(uint **)(*unaff_r5 + (int)puVar8 * 4) = puVar12;
          }
          puVar7 = (uint *)*puVar15;
          puVar12 = puVar15;
          puVar15 = puVar7;
          puVar22 = puVar8;
          if (puVar7 == (uint *)0x0) break;
        } while( true );
      }
      goto LAB_0c948f9a;
    }
  }
  *(undefined4 *)(*unaff_r5 + (uVar13 & (uint)puVar22) * 4) = 0x2013d98c;
  uVar4 = uVar13 & (uint)puVar22;
  puVar10 = (uint *)*puVar12;
  while (puVar22 = puVar10, puVar22 != (uint *)0x0) {
    uVar3 = puVar22[1] & uVar13;
    if (uVar3 != uVar4) {
      if (*(int *)(*unaff_r5 + uVar3 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar3 * 4) = puVar12;
      }
      else {
        *puVar12 = *puVar22;
        *puVar22 = **(uint **)(*unaff_r5 + uVar3 * 4);
        **(uint **)(*unaff_r5 + uVar3 * 4) = (uint)puVar22;
        puVar22 = puVar12;
        uVar3 = uVar4;
      }
    }
    uVar4 = uVar3;
    puVar12 = puVar22;
    puVar10 = (uint *)*puVar22;
  }
  goto LAB_0c948f9a;
FUN_0c949424:
  puVar10 = (uint *)FUN_0c14b6ec(puVar10);
  unaff_r6 = (uint *)unaff_r5[1];
  goto LAB_0c9492b0;
LAB_0c949a84:
  uVar23 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar6 = (int *)puRam0000001b;
  uVar13 = uRam00000017;
  iVar2 = iRam00000013;
  iVar5 = (int)((ulonglong)uVar23 >> 0x20);
  uVar4 = (uint)uVar23;
  if (!bVar18 || bVar17) {
LAB_0c9499a4:
    in_s15[(uint)unaff_r6 & uVar4] = 0x2013d978;
    uVar13 = (uint)unaff_r6 & uVar4;
    puVar12 = (uint *)*param_3;
    while (puVar22 = puVar12, puVar22 != (uint *)0x0) {
      uVar3 = puVar22[1] & uVar4;
      if (uVar3 != uVar13) {
        if (*(int *)(*puVar10 + uVar3 * 4) == 0) {
          *(uint **)(*puVar10 + uVar3 * 4) = param_3;
        }
        else {
          *param_3 = *puVar22;
          *puVar22 = **(uint **)(*puVar10 + uVar3 * 4);
          **(undefined4 **)(*puVar10 + uVar3 * 4) = puVar22;
          puVar22 = param_3;
          uVar3 = uVar13;
        }
      }
      uVar13 = uVar3;
      param_3 = puVar22;
      puVar12 = (uint *)*puVar22;
    }
LAB_0c9490de:
    puVar12 = (uint *)puVar10[1];
LAB_0c9490e2:
    puVar15 = (uint *)((int)puVar12 + -1);
    puVar22 = (uint *)unaff_r11[1];
    uVar13 = *puVar10;
    uVar4 = (uint)puVar12 & (uint)puVar15;
LAB_0c9490f2:
    if (uVar4 == 0) goto LAB_0c949210;
    if (puVar12 <= puVar22) {
      puVar22 = (uint *)((int)puVar22 - (int)puVar12 * ((uint)puVar22 / (uint)puVar12));
    }
    puVar9 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
    *unaff_r11 = puVar10[2];
    puVar10[2] = (uint)unaff_r11;
    *(undefined4 *)(*puVar10 + (int)puVar22 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar22 = *(uint **)(*unaff_r11 + 4);
      if (uVar4 == 0) {
        puVar22 = (uint *)((uint)puVar22 & (uint)puVar15);
      }
      else if (puVar12 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar12 * ((uint)puVar22 / (uint)puVar12));
      }
      puVar15 = (uint *)*puVar10;
      puVar15[(int)puVar22] = (uint)unaff_r11;
    }
LAB_0c949118:
    puVar10[3] = puVar10[3] + 1;
    param_3 = puVar15;
    puVar8 = unaff_r11;
joined_r0x0c949120:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      param_3 = unaff_r7 + 0x5e;
      unaff_r6 = (uint *)unaff_r7[3];
      if ((uint *)unaff_r7[5] == param_3) goto LAB_0c948386;
      goto LAB_0c94853a;
    }
    unaff_r9 = unaff_r9 + 7;
    if (unaff_r7 + 0x65 != unaff_r9) {
LAB_0c94828a:
      puVar7 = unaff_r11 + 2;
      unaff_r11[2] = unaff_r9[-7];
      unaff_r11[3] = unaff_r9[-6];
      unaff_r11[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 5,unaff_r9 + -4);
      puVar22 = (uint *)*puVar7;
      *(char *)(unaff_r11 + 8) = (char)unaff_r9[-1];
      unaff_r5 = (uint *)*unaff_r11;
      unaff_r11[1] = (uint)puVar22;
      puVar12 = (uint *)puVar10[1];
      if (puVar12 != (uint *)0x0) {
        puVar15 = (uint *)((int)puVar12 + -1);
        uVar4 = (uint)puVar12 & (uint)puVar15;
        if (uVar4 == 0) {
          uVar13 = *puVar10;
          puVar16 = (uint *)((uint)puVar22 & (uint)puVar15);
          puVar9 = *(undefined4 **)(uVar13 + (int)puVar16 * 4);
        }
        else {
          puVar16 = puVar22;
          if (puVar12 <= puVar22) {
            puVar16 = (uint *)((int)puVar22 - (int)puVar12 * ((uint)puVar22 / (uint)puVar12));
          }
          uVar13 = *puVar10;
          puVar9 = *(undefined4 **)(uVar13 + (int)puVar16 * 4);
        }
        if ((puVar9 != (undefined4 *)0x0) && (piVar6 = (int *)*puVar9, piVar6 != (int *)0x0)) {
          puVar8 = unaff_r11;
          if (uVar4 != 0) {
            unaff_r7[4] = uVar4;
LAB_0c94831a:
            param_3 = (uint *)piVar6[1];
            if (puVar22 != param_3) {
              if (puVar12 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar12 * ((uint)param_3 / (uint)puVar12));
              }
              if (puVar16 == param_3) goto LAB_0c948312;
              goto LAB_0c94913c;
            }
            param_3 = (uint *)piVar6[2];
            if ((uint *)*puVar7 != param_3) goto LAB_0c948312;
            goto joined_r0x0c949120;
          }
          do {
            if (puVar22 == (uint *)piVar6[1]) {
              param_3 = (uint *)*puVar7;
              if ((uint *)piVar6[2] == param_3) goto joined_r0x0c949120;
              piVar6 = (int *)*piVar6;
            }
            else {
              param_3 = (uint *)((uint)puVar15 & (uint)piVar6[1]);
              if (puVar16 != param_3) goto LAB_0c94913e;
              piVar6 = (int *)*piVar6;
            }
            if (piVar6 == (int *)0x0) goto LAB_0c94913e;
          } while( true );
        }
        fVar21 = (float)puVar10[4];
        fVar20 = (float)(puVar10[3] + 1);
        fVar19 = (float)puVar12 * fVar21;
        param_3 = puVar15;
        if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) goto LAB_0c9490f2;
        goto LAB_0c949166;
      }
      fVar21 = (float)FPRoundInt((float)(puVar10[3] + 1) / (float)puVar10[4],0x20,1,0);
      unaff_r6 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (unaff_r6 < (uint *)0x2) {
        puVar9 = (undefined4 *)FUN_0c689664(8);
        uVar13 = *puVar10;
        *puVar10 = (uint)puVar9;
        if (uVar13 != 0) {
          unaff_r6 = (uint *)0x2;
          goto LAB_0c94903c;
        }
        unaff_r6 = (uint *)0x2;
        *puVar9 = 0;
        puVar10[1] = 2;
        goto LAB_0c949052;
      }
      if (unaff_r6 == (uint *)0x0) {
        unaff_r6 = (uint *)0x1;
      }
      in_s15 = (uint *)((int)unaff_r6 + -1);
      uVar13 = (uint)in_s15 & (uint)unaff_r6;
      goto joined_r0x0c949022;
    }
    unaff_r6 = (uint *)unaff_r7[3];
    bVar1 = (byte)unaff_r11[5];
    puVar12 = (uint *)*unaff_r11;
    puVar8 = unaff_r11;
    while( true ) {
      puVar22 = puVar12;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar8[7],puVar8[5] & 0xfffffffe);
        FUN_0c688864(puVar8,0x24);
      }
      else {
        FUN_0c688864(puVar8,0x24);
      }
      if (puVar22 == (uint *)0x0) break;
      bVar1 = (byte)puVar22[5];
      puVar12 = (uint *)*puVar22;
      puVar8 = puVar22;
    }
    param_3 = unaff_r7 + 0x5e;
    if ((uint *)unaff_r7[5] == param_3) goto LAB_0c948386;
LAB_0c94853a:
    unaff_r7[3] = unaff_r6;
    puVar12 = (uint *)(unaff_r7[5] + 0x1c);
    do {
      while( true ) {
        unaff_r11 = puVar12;
        unaff_r5 = (uint *)puVar10[1];
        unaff_r6 = (uint *)unaff_r11[-7];
        if (unaff_r5 != (uint *)0x0) break;
        unaff_r9 = (uint *)0x0;
LAB_0c948654:
        puVar12 = (uint *)FUN_0c689664(0x24);
        in_s15 = puVar12 + 2;
        if (in_s15 != (uint *)0x0) {
          uVar13 = unaff_r11[-6];
          puVar12[2] = unaff_r11[-7];
          uVar4 = unaff_r11[-5];
          puVar12[3] = uVar13;
          puVar12[4] = uVar4;
          if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
            param_3 = (uint *)unaff_r11[-3];
            unaff_r7[5] = unaff_r11[-2];
            if (param_3 < (uint *)0xb) {
              *(char *)(puVar12 + 5) = (char)((int)param_3 << 1);
              uVar13 = (int)puVar12 + 0x15;
            }
            else {
              bVar18 = (uint *)0xffffffee < param_3;
              bVar17 = param_3 == (uint *)0xffffffef;
              unaff_r7[1] = in_s15;
              if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
              unaff_r7[2] = param_3;
              unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
              uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar4 = unaff_r7[4];
              in_s15 = (uint *)unaff_r7[1];
              param_3 = (uint *)unaff_r7[2];
              in_s15[4] = (uint)param_3;
              in_s15[5] = uVar13;
              in_s15[3] = uVar4 | 1;
            }
            unaff_r7[4] = in_s15;
            func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
            in_s15 = (uint *)unaff_r7[4];
          }
          else {
            uVar13 = unaff_r11[-3];
            uVar4 = unaff_r11[-2];
            puVar12[5] = unaff_r11[-4];
            puVar12[6] = uVar13;
            puVar12[7] = uVar4;
          }
          param_3 = (uint *)(uint)(byte)unaff_r11[-1];
          *(byte *)(in_s15 + 6) = (byte)unaff_r11[-1];
        }
        fVar21 = (float)puVar10[4];
        fVar20 = (float)(puVar10[3] + 1);
        fVar19 = (float)unaff_r5 * fVar21;
        puVar12[1] = (uint)unaff_r6;
        *puVar12 = 0;
        if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
          if (unaff_r5 == (uint *)0x0) {
            puVar22 = (uint *)0x1;
            goto LAB_0c948712;
          }
          uVar13 = *puVar10;
LAB_0c9486ca:
          puVar9 = *(undefined4 **)(uVar13 + (int)unaff_r9);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
          uVar4 = puVar10[2];
          puVar10[2] = (uint)puVar12;
          *puVar12 = uVar4;
          *(undefined4 *)(uVar13 + (int)unaff_r9) = 0x2013d978;
          if (*puVar12 != 0) {
            puVar22 = *(uint **)(*puVar12 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              puVar22 = (uint *)((uint)puVar22 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)unaff_r5 * ((uint)puVar22 / (uint)unaff_r5));
            }
            param_3 = (uint *)*puVar10;
            param_3[(int)puVar22] = (uint)puVar12;
          }
        }
        else {
          puVar22 = (uint *)((int)unaff_r5 * 2);
          if (unaff_r5 < (uint *)0x3) {
            puVar22 = (uint *)((int)puVar22 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            puVar22 = (uint *)((int)puVar22 + 1);
          }
LAB_0c948712:
          fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (unaff_r9 < puVar22) {
            unaff_r9 = puVar22;
          }
          if (unaff_r9 == (uint *)0x1) {
            unaff_r5 = (uint *)puVar10[1];
            if ((uint *)0x1 < unaff_r5) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c9489ba;
            }
            puVar9 = (undefined4 *)FUN_0c689664(8);
            uVar13 = *puVar10;
            *puVar10 = (uint)puVar9;
            if (uVar13 != 0) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c94875a;
            }
            *puVar9 = 0;
            unaff_r9 = (uint *)0x2;
            puVar10[1] = 2;
LAB_0c948774:
            iVar2 = 4;
            do {
              *(undefined4 *)(*puVar10 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r9 * 4 != iVar2);
            param_3 = (uint *)puVar10[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = (int)unaff_r9 - 1;
              puVar22 = (uint *)param_3[1];
              if (((uint)unaff_r9 & uVar13) == 0) goto LAB_0c948d44;
              if (unaff_r9 <= puVar22) {
                puVar22 = (uint *)((int)puVar22 - (int)unaff_r9 * ((uint)puVar22 / (uint)unaff_r9));
              }
              *(undefined4 *)(*puVar10 + (int)puVar22 * 4) = 0x2013d978;
              puVar15 = (uint *)*param_3;
joined_r0x0c9487ac:
              puVar8 = param_3;
              if (puVar15 != (uint *)0x0) {
                do {
                  param_3 = puVar15;
                  puVar7 = (uint *)param_3[1];
                  if (unaff_r9 <= puVar7) {
                    puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9))
                    ;
                  }
                  if (puVar7 != puVar22) {
                    if (*(int *)(*puVar10 + (int)puVar7 * 4) != 0) goto code_r0x0c9487bc;
                    *(uint **)(*puVar10 + (int)puVar7 * 4) = puVar8;
                  }
                  puVar15 = (uint *)*param_3;
                  puVar8 = param_3;
                  puVar22 = puVar7;
                  if ((uint *)*param_3 == (uint *)0x0) break;
                } while( true );
              }
            }
LAB_0c9487f4:
            unaff_r5 = (uint *)puVar10[1];
          }
          else {
            in_s15 = (uint *)((int)unaff_r9 + -1);
            if (((uint)in_s15 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            unaff_r5 = (uint *)puVar10[1];
            if (unaff_r5 < unaff_r9) {
              bVar18 = (uint *)0x3fffffff < unaff_r9;
              bVar17 = unaff_r9 == (uint *)0x40000000;
              if (!bVar18) {
                puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                uVar13 = *puVar10;
                *puVar10 = (uint)puVar9;
                if (uVar13 != 0) {
LAB_0c94875a:
                  FUN_0c688864(uVar13,puVar10[1] << 2);
                  puVar9 = (undefined4 *)*puVar10;
                }
                puVar10[1] = (uint)unaff_r9;
                *puVar9 = 0;
                if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
                param_3 = (uint *)puVar10[2];
                if (param_3 != (uint *)0x0) {
                  uVar13 = 0;
                  puVar22 = (uint *)param_3[1];
LAB_0c948d44:
                  *(undefined4 *)(*puVar10 + ((uint)puVar22 & uVar13) * 4) = 0x2013d978;
                  uVar4 = (uint)puVar22 & uVar13;
                  puVar22 = (uint *)*param_3;
                  while (puVar15 = puVar22, puVar15 != (uint *)0x0) {
                    uVar3 = puVar15[1] & uVar13;
                    if (uVar3 != uVar4) {
                      if (*(int *)(*puVar10 + uVar3 * 4) == 0) {
                        *(uint **)(*puVar10 + uVar3 * 4) = param_3;
                      }
                      else {
                        *param_3 = *puVar15;
                        *puVar15 = **(uint **)(*puVar10 + uVar3 * 4);
                        **(undefined4 **)(*puVar10 + uVar3 * 4) = puVar15;
                        puVar15 = param_3;
                        uVar3 = uVar4;
                      }
                    }
                    uVar4 = uVar3;
                    param_3 = puVar15;
                    puVar22 = (uint *)*puVar15;
                  }
                }
                goto LAB_0c9487f4;
              }
              goto LAB_0c949a84;
            }
LAB_0c9489ba:
            if (unaff_r9 < unaff_r5) {
              fVar21 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
              puVar22 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
              in_s15 = unaff_r9;
              if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                puVar22 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar22) {
LAB_0c948ad4:
                  in_s15 = puVar22;
                  if (unaff_r5 <= puVar22) goto LAB_0c9487f4;
                }
                else {
LAB_0c948e76:
                  if (unaff_r9 == (uint *)0x0) {
                    uVar13 = *puVar10;
                    *puVar10 = 0;
                    if (uVar13 == 0) {
                      puVar10[1] = 0;
                      uVar13 = 0;
                    }
                    else {
                      FUN_0c688864(uVar13,puVar10[1] << 2);
                      uVar13 = *puVar10;
                      puVar10[1] = 0;
                    }
                    unaff_r5 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)unaff_r6 << 2);
                    goto LAB_0c9486ca;
                  }
                }
LAB_0c948a00:
                bVar18 = (uint *)0x3fffffff < in_s15;
                bVar17 = in_s15 == (uint *)0x40000000;
                if (bVar18) goto LAB_0c949a84;
              }
              else {
                if ((uint *)0x1 < puVar22) {
                  param_3 = (uint *)(0x20 - LZCOUNT((int)puVar22 + -1));
                  puVar22 = (uint *)(1 << ((uint)param_3 & 0xff));
                  if (unaff_r9 < puVar22) goto LAB_0c948ad4;
                  goto LAB_0c948a00;
                }
                if (puVar22 <= unaff_r9) goto LAB_0c948e76;
                in_s15 = (uint *)0x1;
              }
              unaff_r7[5] = in_s15;
              puVar9 = (undefined4 *)FUN_0c689664((int)in_s15 * 4);
              uVar13 = *puVar10;
              uVar4 = unaff_r7[5];
              *puVar10 = (uint)puVar9;
              if (uVar13 == 0) {
                puVar10[1] = uVar4;
              }
              else {
                uVar3 = puVar10[1];
                unaff_r7[5] = uVar4;
                FUN_0c688864(uVar13,uVar3 << 2);
                uVar4 = unaff_r7[5];
                puVar9 = (undefined4 *)*puVar10;
                puVar10[1] = uVar4;
              }
              uVar13 = 0;
              *puVar9 = 0;
              if (uVar4 == 1) {
                param_3 = (uint *)puVar10[2];
                if (param_3 != (uint *)0x0) {
                  uVar3 = param_3[1];
LAB_0c949924:
                  *(undefined4 *)(*puVar10 + (uVar3 & uVar13) * 4) = 0x2013d978;
                  uVar4 = uVar3 & uVar13;
                  puVar22 = (uint *)*param_3;
                  while (puVar15 = puVar22, puVar15 != (uint *)0x0) {
                    uVar3 = puVar15[1] & uVar13;
                    if (uVar3 != uVar4) {
                      if (*(int *)(*puVar10 + uVar3 * 4) == 0) {
                        *(uint **)(*puVar10 + uVar3 * 4) = param_3;
                      }
                      else {
                        *param_3 = *puVar15;
                        *puVar15 = **(uint **)(*puVar10 + uVar3 * 4);
                        **(undefined4 **)(*puVar10 + uVar3 * 4) = puVar15;
                        puVar15 = param_3;
                        uVar3 = uVar4;
                      }
                    }
                    uVar4 = uVar3;
                    param_3 = puVar15;
                    puVar22 = (uint *)*puVar15;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)(*puVar10 + iVar2) = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)in_s15 * 4 - iVar2 != 0);
                param_3 = (uint *)puVar10[2];
                if (param_3 != (uint *)0x0) {
                  uVar13 = uVar4 - 1;
                  uVar3 = param_3[1];
                  if ((uVar13 & uVar4) == 0) goto LAB_0c949924;
                  if (uVar4 <= uVar3) {
                    uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
                  }
                  *(undefined4 *)(*puVar10 + uVar3 * 4) = 0x2013d978;
                  puVar22 = (uint *)*param_3;
                  if (puVar22 == (uint *)0x0) goto LAB_0c9487f4;
                  do {
                    uVar13 = puVar22[1];
                    if (uVar4 <= uVar13) {
                      uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
                    }
                    if (uVar13 == uVar3) {
LAB_0c948abe:
                      puVar15 = (uint *)*puVar22;
                      param_3 = puVar22;
                      uVar3 = uVar13;
                    }
                    else {
                      if (*(int *)(*puVar10 + uVar13 * 4) == 0) {
                        *(uint **)(*puVar10 + uVar13 * 4) = param_3;
                        goto LAB_0c948abe;
                      }
                      *param_3 = *puVar22;
                      *puVar22 = **(uint **)(*puVar10 + uVar13 * 4);
                      **(undefined4 **)(*puVar10 + uVar13 * 4) = puVar22;
                      puVar15 = (uint *)*param_3;
                    }
                    puVar22 = puVar15;
                  } while (puVar22 != (uint *)0x0);
                }
              }
              goto LAB_0c9487f4;
            }
          }
          uVar13 = *puVar10;
          if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
            unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
            unaff_r9 = (uint *)((int)unaff_r6 << 2);
            goto LAB_0c9486ca;
          }
          if (unaff_r6 < unaff_r5) goto LAB_0c9489a8;
          unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) *
                             4);
          puVar9 = *(undefined4 **)(uVar13 + (int)unaff_r9);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
          param_3 = (uint *)*puVar9;
          *puVar12 = (uint)param_3;
          *puVar9 = puVar12;
        }
        puVar10[3] = puVar10[3] + 1;
        puVar12 = unaff_r11 + 7;
        if (unaff_r11 == unaff_r7 + 0x5e) goto LAB_0c9485a8;
      }
      uVar13 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar13);
      if (param_3 == (uint *)0x0) {
        puVar12 = (uint *)((uint)unaff_r6 & uVar13);
      }
      else {
        puVar12 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          puVar12 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar12 << 2);
      puVar9 = *(undefined4 **)(*puVar10 + (int)puVar12 * 4);
      if ((puVar9 == (undefined4 *)0x0) || (piVar6 = (int *)*puVar9, piVar6 == (int *)0x0))
      goto LAB_0c948654;
      if (param_3 != (uint *)0x0) {
        do {
          param_3 = (uint *)piVar6[1];
          if (unaff_r6 == param_3) {
            param_3 = (uint *)piVar6[2];
            if (unaff_r6 == param_3) goto LAB_0c94859c;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (puVar12 != param_3) break;
          }
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        goto LAB_0c948654;
      }
      while( true ) {
        if (unaff_r6 != (uint *)piVar6[1]) {
          param_3 = (uint *)((uint)piVar6[1] & uVar13);
          if (puVar12 == param_3) {
            piVar6 = (int *)*piVar6;
            goto joined_r0x0c948640;
          }
          goto LAB_0c948654;
        }
        param_3 = (uint *)piVar6[2];
        if (unaff_r6 == param_3) break;
        piVar6 = (int *)*piVar6;
joined_r0x0c948640:
        if (piVar6 == (int *)0x0) goto LAB_0c948654;
      }
LAB_0c94859c:
      puVar12 = unaff_r11 + 7;
    } while (unaff_r11 != unaff_r7 + 0x5e);
LAB_0c9485a8:
    puVar8 = unaff_r11 + 7;
    unaff_r6 = (uint *)unaff_r7[3];
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
    if (-1 < (int)param_3) goto LAB_0c9485be;
LAB_0c9483aa:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x3e);
    puVar10 = unaff_r9;
    unaff_r11 = puVar8;
    goto joined_r0x0c9483f4;
  }
  if (bVar18) {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = (int *)puRam0000001b;
    puRam0000001b = (uint *)0x0;
    if (iStack_18 != 0) {
      uVar4 = piVar6[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar4 = uVar4 & uVar13 - 1;
      }
      else if (uVar13 <= uVar4) {
        uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
      *(int ***)(iVar2 + uVar4 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar4 = *(uint *)((int)puRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar4 = uVar4 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar4) {
          uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
      }
    }
    puStack_10 = puVar10;
    puStack_c = unaff_r5;
    if (piVar6 == (int *)0x0) {
LAB_0c949b34:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar13 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar6;
    if ((int)((uint)*(byte *)(piVar6 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
    do {
      FUN_0c688864(piVar6,0x24);
      piVar6 = piVar11;
      while( true ) {
        if (piVar6 == (int *)0x0) goto LAB_0c949b34;
        piVar11 = (int *)*piVar6;
        if (-1 < (int)((uint)*(byte *)(piVar6 + 5) << 0x1f)) break;
LAB_0c949b1c:
        FUN_0c688864(piVar6[7],piVar6[5] & 0xfffffffe);
        FUN_0c688864(piVar6,0x24);
        piVar6 = piVar11;
      }
    } while( true );
  }
  unaff_r7[3] = puVar10;
  puRam0000001b = in_s15;
  unaff_r7[4] = iVar5;
  if (iVar5 != 0) {
    puVar10 = (uint *)puVar10[1];
    if (((uint)param_3 & (int)param_3 - 1U) == 0) {
      puVar10 = (uint *)((uint)puVar10 & (int)param_3 - 1U);
    }
    else if (param_3 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)param_3 * ((uint)puVar10 / (uint)param_3));
    }
    unaff_r5[(int)puVar10] = (uint)(unaff_r7 + 3);
    if (iRam0000001f != 0) {
      uVar13 = puRam0000001b[1];
      if ((uRam00000017 & uRam00000017 - 1) == 0) {
        uVar13 = uVar13 & uRam00000017 - 1;
      }
      else if (uRam00000017 <= uVar13) {
        uVar13 = uVar13 - uRam00000017 * (uVar13 / uRam00000017);
      }
      *(undefined4 *)(iRam00000013 + uVar13 * 4) = 0x1b;
    }
    puVar10 = (uint *)unaff_r7[3];
  }
  if (puVar10 == (uint *)0x0) {
LAB_0c949c00:
    iVar2 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,unaff_r7[2] << 2);
    }
    return;
  }
  puVar12 = (uint *)*puVar10;
  if ((int)((uint)(byte)puVar10[5] << 0x1f) < 0) goto LAB_0c949be8;
  do {
    FUN_0c688864(puVar10,0x24);
    puVar10 = puVar12;
    while( true ) {
      if (puVar10 == (uint *)0x0) goto LAB_0c949c00;
      puVar12 = (uint *)*puVar10;
      if (-1 < (int)((uint)(byte)puVar10[5] << 0x1f)) break;
LAB_0c949be8:
      FUN_0c688864(puVar10[7],puVar10[5] & 0xfffffffe);
      FUN_0c688864(puVar10,0x24);
      puVar10 = puVar12;
    }
  } while( true );
LAB_0c948312:
  piVar6 = (int *)*piVar6;
  if (piVar6 == (int *)0x0) {
LAB_0c94913c:
    uVar4 = unaff_r7[4];
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar21 = (float)puVar10[4];
  fVar20 = (float)(puVar10[3] + 1);
  fVar19 = (float)puVar12 * fVar21;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    uVar13 = *puVar10;
    uVar4 = (uint)puVar12 & (uint)puVar15;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar22 = (uint *)((int)puVar12 * 2);
  if (puVar12 < (uint *)0x3) {
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (unaff_r6 < (uint *)((int)puVar22 + 1)) {
      unaff_r6 = (uint *)((int)puVar22 + 1);
    }
    in_s15 = (uint *)((int)unaff_r6 + -1);
    uVar13 = (uint)in_s15 & (uint)unaff_r6;
joined_r0x0c949022:
    if (uVar13 == 0) goto LAB_0c949026;
LAB_0c949452:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    puVar12 = (uint *)puVar10[1];
LAB_0c94919c:
    if (puVar12 < unaff_r6) goto LAB_0c949026;
    if (puVar12 <= unaff_r6) goto LAB_0c9490e2;
  }
  else {
    fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
    in_s15 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (uVar4 != 0) {
      puVar22 = (uint *)((int)puVar22 + 1);
    }
    unaff_r6 = puVar22;
    if (puVar22 < in_s15) {
      unaff_r6 = in_s15;
    }
    if (unaff_r6 != (uint *)0x1) {
      in_s15 = (uint *)((int)unaff_r6 + -1);
      if (((uint)in_s15 & (uint)unaff_r6) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    unaff_r6 = (uint *)0x2;
  }
  fVar21 = (float)FPRoundInt((float)puVar10[3] / (float)puVar10[4],0x20,1,0);
  puVar15 = (uint *)((uint)(0.0 < fVar21) * (int)fVar21);
  puVar22 = unaff_r6;
  if ((puVar12 < (uint *)0x3) ||
     (in_s15 = (uint *)((int)puVar12 + -1), ((uint)in_s15 & (uint)puVar12) != 0)) {
    puVar15 = (uint *)FUN_0c14b6ec();
    if (puVar15 <= unaff_r6) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar22 = puVar15;
    if (puVar12 <= puVar15) goto LAB_0c9490de;
  }
  else if (puVar15 < (uint *)0x2) {
    if (unaff_r6 < puVar15) {
      puVar22 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (unaff_r6 == (uint *)0x0) {
      uVar13 = *puVar10;
      *puVar10 = 0;
      if (uVar13 == 0) {
        puVar10[1] = 0;
        uVar13 = 0;
      }
      else {
        FUN_0c688864(uVar13,puVar10[1] << 2);
        uVar13 = *puVar10;
        puVar10[1] = 0;
      }
      puVar12 = (uint *)0x0;
      puVar15 = (uint *)0xffffffff;
      puVar22 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar22 = (uint *)((uint)puVar22 & (uint)puVar15);
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
      uVar4 = 0;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
      puVar15 = (uint *)*puVar9;
      *unaff_r11 = (uint)puVar15;
      *puVar9 = unaff_r11;
      goto LAB_0c949118;
    }
  }
  else {
    in_s15 = (uint *)(0x20 - LZCOUNT((int)puVar15 + -1));
    puVar15 = (uint *)(1 << ((uint)in_s15 & 0xff));
    if (unaff_r6 < puVar15) goto FUN_0c9494c0;
  }
  bVar18 = (uint *)0x3fffffff < puVar22;
  bVar17 = puVar22 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
  uVar13 = *puVar10;
  *puVar10 = (uint)puVar9;
  if (uVar13 == 0) {
    puVar10[1] = (uint)puVar22;
  }
  else {
    FUN_0c688864(uVar13,puVar10[1] << 2);
    puVar9 = (undefined4 *)*puVar10;
    puVar10[1] = (uint)puVar22;
  }
  uVar4 = 0;
  *puVar9 = 0;
  if (puVar22 == (uint *)0x1) {
    param_3 = (uint *)puVar10[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    unaff_r6 = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*puVar10 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar22 * 4 != iVar2);
  param_3 = (uint *)puVar10[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar4 = (int)puVar22 - 1;
  unaff_r6 = (uint *)param_3[1];
  if ((uVar4 & (uint)puVar22) == 0) goto LAB_0c9499a2;
  if (puVar22 <= unaff_r6) {
    unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar22 * ((uint)unaff_r6 / (uint)puVar22));
  }
  *(undefined4 *)(*puVar10 + (int)unaff_r6 * 4) = 0x2013d978;
  for (puVar12 = (uint *)*param_3; puVar12 != (uint *)0x0; puVar12 = (uint *)*puVar12) {
    puVar15 = (uint *)puVar12[1];
    if (puVar22 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puVar22 * ((uint)puVar15 / (uint)puVar22));
    }
    if (puVar15 != unaff_r6) {
      if (*(int *)(*puVar10 + (int)puVar15 * 4) == 0) {
        *(uint **)(*puVar10 + (int)puVar15 * 4) = param_3;
      }
      else {
        *param_3 = *puVar12;
        *puVar12 = **(uint **)(*puVar10 + (int)puVar15 * 4);
        **(undefined4 **)(*puVar10 + (int)puVar15 * 4) = puVar12;
        puVar12 = param_3;
        puVar15 = unaff_r6;
      }
    }
    param_3 = puVar12;
    unaff_r6 = puVar15;
  }
  goto LAB_0c9490de;
LAB_0c949026:
  bVar18 = (uint *)0x3fffffff < unaff_r6;
  bVar17 = unaff_r6 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  uVar13 = *puVar10;
  *puVar10 = (uint)puVar9;
  if (uVar13 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar13,puVar10[1] << 2);
    puVar9 = (undefined4 *)*puVar10;
  }
  puVar10[1] = (uint)unaff_r6;
  *puVar9 = 0;
  if (unaff_r6 == (uint *)0x1) {
    puVar12 = (uint *)puVar10[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c9490de;
    uVar13 = 0;
    puVar22 = (uint *)puVar12[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar2 = 4;
  do {
    *(undefined4 *)(*puVar10 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)unaff_r6 * 4 - iVar2 != 0);
  puVar12 = (uint *)puVar10[2];
  if (puVar12 == (uint *)0x0) goto LAB_0c9490de;
  uVar13 = (int)unaff_r6 - 1;
  puVar22 = (uint *)puVar12[1];
  if ((uVar13 & (uint)unaff_r6) == 0) goto LAB_0c949644;
  if (unaff_r6 <= puVar22) {
    puVar22 = (uint *)((int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
  }
  *(undefined4 *)(*puVar10 + (int)puVar22 * 4) = 0x2013d978;
  puVar15 = (uint *)*puVar12;
  while (puVar15 != (uint *)0x0) {
    puVar8 = (uint *)puVar15[1];
    if (unaff_r6 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)unaff_r6 * ((uint)puVar8 / (uint)unaff_r6));
    }
    if (puVar8 == puVar22) {
LAB_0c9490d6:
      puVar12 = puVar15;
      puVar15 = (uint *)*puVar15;
      puVar22 = puVar8;
    }
    else {
      if (*(int *)(*puVar10 + (int)puVar8 * 4) == 0) {
        *(uint **)(*puVar10 + (int)puVar8 * 4) = puVar12;
        goto LAB_0c9490d6;
      }
      *puVar12 = *puVar15;
      *puVar15 = **(uint **)(*puVar10 + (int)puVar8 * 4);
      **(uint **)(*puVar10 + (int)puVar8 * 4) = (uint)puVar15;
      puVar15 = (uint *)*puVar12;
    }
  }
  goto LAB_0c9490de;
LAB_0c949644:
  *(undefined4 *)(*puVar10 + ((uint)puVar22 & uVar13) * 4) = 0x2013d978;
  uVar4 = (uint)puVar22 & uVar13;
  puVar22 = (uint *)*puVar12;
  while (puVar15 = puVar22, puVar15 != (uint *)0x0) {
    uVar3 = puVar15[1] & uVar13;
    if (uVar3 != uVar4) {
      if (*(int *)(*puVar10 + uVar3 * 4) == 0) {
        *(uint **)(*puVar10 + uVar3 * 4) = puVar12;
      }
      else {
        *puVar12 = *puVar15;
        *puVar15 = **(uint **)(*puVar10 + uVar3 * 4);
        **(uint **)(*puVar10 + uVar3 * 4) = (uint)puVar15;
        puVar15 = puVar12;
        uVar3 = uVar4;
      }
    }
    uVar4 = uVar3;
    puVar12 = puVar15;
    puVar22 = (uint *)*puVar15;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  in_s15 = (uint *)*puVar10;
  goto LAB_0c9499a4;
code_r0x0c9487bc:
  *puVar8 = *param_3;
  *param_3 = **(uint **)(*puVar10 + (int)puVar7 * 4);
  **(undefined4 **)(*puVar10 + (int)puVar7 * 4) = param_3;
  puVar15 = (uint *)*puVar8;
  param_3 = puVar8;
  goto joined_r0x0c9487ac;
LAB_0c948386:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
  if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  bVar1 = *(byte *)(unaff_r7 + 0x3e);
  puVar10 = unaff_r9;
  unaff_r11 = puVar8;
joined_r0x0c9483f4:
  unaff_r5 = puRam2013d968;
  unaff_r9 = puRam2013d96c;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    unaff_r5 = puRam2013d968;
    unaff_r9 = puRam2013d96c;
  }
  in_s15 = (uint *)(uRam2013d964 & 0xff);
  puRam2013d968 = unaff_r5;
  puRam2013d96c = unaff_r9;
  if ((int)in_s15 << 0x1f < 0) {
    puVar10 = (uint *)0x2013d964;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
      iVar2 = (int)unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < unaff_r5;
      bVar17 = unaff_r5 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c949a84;
      iVar2 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x3b] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x3c] = unaff_r5;
      unaff_r7[0x3d] = iVar2;
    }
    func_0x0ca00680(iVar2,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *unaff_r6 = uRam2013d964;
    unaff_r6[1] = (uint)unaff_r5;
    unaff_r6[2] = (uint)unaff_r9;
    unaff_r9 = puVar10;
  }
  puVar10 = (uint *)0x2013d964;
  uVar14 = FUN_0c8cb898();
  FUN_0c946674(unaff_r6,0x2013d984,uVar14);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  puVar22 = puRam2013d96c;
  puVar12 = puRam2013d968;
  in_s15 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)in_s15 << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d964;
    unaff_r6[1] = (uint)puVar12;
    unaff_r6[2] = (uint)puVar22;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)puRam2013d968 << 1);
    iVar2 = (int)unaff_r7 + 0xed;
    goto LAB_0c9497ae;
  }
  bVar18 = (uint *)0xffffffee < puRam2013d968;
  bVar17 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar10 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar10 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar10 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar12;
    unaff_r7[0x3d] = iVar2;
LAB_0c9497ae:
    func_0x0ca00680(iVar2,puVar22,(int)puVar12 + 1);
LAB_0c948616:
    uVar14 = FUN_0c8cb898();
    FUN_0c947238(unaff_r6,0x2013d970,uVar14);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
    return;
  }
  goto LAB_0c949a84;
code_r0x0c948f64:
  *puVar12 = *puVar15;
  *puVar15 = **(uint **)(*unaff_r5 + (int)puVar8 * 4);
  **(uint **)(*unaff_r5 + (int)puVar8 * 4) = (uint)puVar15;
  puVar15 = (uint *)*puVar12;
  goto joined_r0x0c948f4c;
}


