// FUN_0c949424 @ 0xc949424  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949424(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  uint *puVar12;
  undefined4 *unaff_r7;
  uint uVar13;
  uint *unaff_r9;
  undefined4 uVar14;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint *puVar21;
  undefined8 uVar22;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c949424:
  unaff_r4 = (uint *)FUN_0c14b6ec(unaff_r4);
  puVar12 = (uint *)unaff_r5[1];
LAB_0c9492b0:
  if (puVar12 < unaff_r4) goto LAB_0c948ee8;
  if (puVar12 <= unaff_r4) goto LAB_0c948f9c;
LAB_0c9492ba:
  fVar20 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar10 = unaff_r4;
  if ((puVar12 < (uint *)0x3) ||
     (param_4 = (uint *)((int)puVar12 + -1), ((uint)param_4 & (uint)puVar12) != 0)) {
    puVar21 = (uint *)FUN_0c14b6ec();
    if (unaff_r4 < puVar21) {
LAB_0c949584:
      puVar10 = puVar21;
      if (puVar12 <= puVar21) goto LAB_0c948f9a;
    }
    else {
LAB_0c9492f0:
      if (unaff_r4 == (uint *)0x0) {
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
        puVar12 = (uint *)0x0;
        uVar5 = 0xffffffff;
        param_3 = (uint *)unaff_r10[1];
        goto LAB_0c94931e;
      }
    }
LAB_0c94958a:
    bVar17 = (uint *)0x3fffffff < puVar10;
    bVar16 = puVar10 == (uint *)0x40000000;
    if (bVar17) goto LAB_0c949a84;
  }
  else {
    if ((uint *)0x1 < puVar21) {
      param_4 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
      puVar21 = (uint *)(1 << ((uint)param_4 & 0xff));
      if (unaff_r4 < puVar21) goto LAB_0c949584;
      goto LAB_0c94958a;
    }
    if (puVar21 <= unaff_r4) goto LAB_0c9492f0;
    puVar10 = (uint *)0x1;
  }
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
  uVar13 = *unaff_r5;
  *unaff_r5 = (uint)puVar9;
  if (uVar13 == 0) {
    unaff_r5[1] = (uint)puVar10;
  }
  else {
    FUN_0c688864(uVar13,unaff_r5[1] << 2);
    puVar9 = (undefined4 *)*unaff_r5;
    unaff_r5[1] = (uint)puVar10;
  }
  uVar13 = 0;
  *puVar9 = 0;
  if (puVar10 == (uint *)0x1) {
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    puVar21 = (uint *)puVar12[1];
  }
  else {
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while ((int)puVar10 * 4 != iVar2);
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = (int)puVar10 - 1;
    puVar21 = (uint *)puVar12[1];
    if ((uVar13 & (uint)puVar10) != 0) {
      if (puVar10 <= puVar21) {
        puVar21 = (uint *)((int)puVar21 - (int)puVar10 * ((uint)puVar21 / (uint)puVar10));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar21 * 4) = 0x2013d98c;
LAB_0c9495f2:
      puVar8 = puVar21;
      puVar3 = puVar12;
      puVar12 = (uint *)*puVar3;
      if (puVar12 != (uint *)0x0) {
        while( true ) {
          puVar21 = (uint *)puVar12[1];
          if (puVar10 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar10 * ((uint)puVar21 / (uint)puVar10));
          }
          if (puVar21 == puVar8) goto LAB_0c9495f2;
          if (*(int *)(*unaff_r5 + (int)puVar21 * 4) == 0) break;
          *puVar3 = *puVar12;
          *puVar12 = **(uint **)(*unaff_r5 + (int)puVar21 * 4);
          **(uint **)(*unaff_r5 + (int)puVar21 * 4) = (uint)puVar12;
          puVar12 = (uint *)*puVar3;
          if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
        }
        *(uint **)(*unaff_r5 + (int)puVar21 * 4) = puVar3;
        goto LAB_0c9495f2;
      }
      goto LAB_0c948f9a;
    }
  }
  *(undefined4 *)(*unaff_r5 + ((uint)puVar21 & uVar13) * 4) = 0x2013d98c;
  uVar5 = (uint)puVar21 & uVar13;
  puVar10 = (uint *)*puVar12;
  while (puVar21 = puVar10, puVar21 != (uint *)0x0) {
    uVar4 = puVar21[1] & uVar13;
    if (uVar4 != uVar5) {
      if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar4 * 4) = puVar12;
      }
      else {
        *puVar12 = *puVar21;
        *puVar21 = **(uint **)(*unaff_r5 + uVar4 * 4);
        **(uint **)(*unaff_r5 + uVar4 * 4) = (uint)puVar21;
        puVar21 = puVar12;
        uVar4 = uVar5;
      }
    }
    uVar5 = uVar4;
    puVar12 = puVar21;
    puVar10 = (uint *)*puVar21;
  }
LAB_0c948f9a:
  puVar12 = (uint *)unaff_r5[1];
LAB_0c948f9c:
  uVar5 = (int)puVar12 - 1;
  param_3 = (uint *)unaff_r10[1];
  uVar13 = *unaff_r5;
  uVar4 = (uint)puVar12 & uVar5;
LAB_0c948faa:
  if (uVar4 == 0) {
LAB_0c94931e:
    param_3 = (uint *)((uint)param_3 & uVar5);
    puVar9 = *(undefined4 **)(uVar13 + (int)param_3 * 4);
    uVar4 = 0;
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c948fc6;
LAB_0c94932c:
    *unaff_r10 = unaff_r5[2];
    unaff_r5[2] = (uint)unaff_r10;
    *(undefined4 *)(*unaff_r5 + (int)param_3 * 4) = 0x2013d98c;
    if (*unaff_r10 != 0) {
      puVar10 = *(uint **)(*unaff_r10 + 4);
      if (uVar4 == 0) {
        puVar10 = (uint *)((uint)puVar10 & uVar5);
      }
      else if (puVar12 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar12 * ((uint)puVar10 / (uint)puVar12));
      }
      param_3 = (uint *)*unaff_r5;
      param_3[(int)puVar10] = (uint)unaff_r10;
    }
  }
  else {
    if (puVar12 <= param_3) {
      param_3 = (uint *)((int)param_3 - (int)puVar12 * ((uint)param_3 / (uint)puVar12));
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
    puVar12 = (uint *)*unaff_r10;
    uVar14 = unaff_r7[2];
    param_3 = (uint *)(uint)(byte)unaff_r10[5];
    if ((int)param_3 << 0x1f < 0) goto LAB_0c948042;
    goto LAB_0c94802a;
  }
  puVar21 = unaff_r10 + 2;
  unaff_r10[2] = *puVar10;
  unaff_r10[3] = puVar10[1];
  unaff_r10[4] = puVar10[2];
  unaff_r7[5] = unaff_r9;
  FUN_0c15daf8(unaff_r10 + 5,puVar10 + 3);
  param_3 = (uint *)*puVar21;
  *(char *)(unaff_r10 + 8) = (char)puVar10[6];
  unaff_r11 = (uint *)*unaff_r10;
  unaff_r10[1] = (uint)param_3;
  puVar12 = (uint *)unaff_r5[1];
  if (puVar12 != (uint *)0x0) {
    uVar5 = (int)puVar12 - 1;
    uVar4 = (uint)puVar12 & uVar5;
    if (uVar4 == 0) {
      uVar13 = *unaff_r5;
      puVar3 = (uint *)((uint)param_3 & uVar5);
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar3 * 4);
    }
    else {
      puVar3 = param_3;
      if (puVar12 <= param_3) {
        puVar3 = (uint *)((int)param_3 - (int)puVar12 * ((uint)param_3 / (uint)puVar12));
      }
      uVar13 = *unaff_r5;
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar3 * 4);
    }
    if ((puVar9 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar9, piVar7 != (int *)0x0)) {
      puVar10 = unaff_r9;
      if (uVar4 != 0) {
        unaff_r7[4] = uVar4;
LAB_0c947ff8:
        puVar8 = (uint *)piVar7[1];
        if (param_3 != puVar8) {
          if (puVar12 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)puVar12 * ((uint)puVar8 / (uint)puVar12));
          }
          if (puVar3 == puVar8) goto LAB_0c947ff0;
          goto LAB_0c949252;
        }
        if (*puVar21 != piVar7[2]) goto LAB_0c947ff0;
        goto joined_r0x0c948fda;
      }
      do {
        if (param_3 == (uint *)piVar7[1]) {
          if (piVar7[2] == *puVar21) goto joined_r0x0c948fda;
          piVar7 = (int *)*piVar7;
        }
        else {
          if (puVar3 != (uint *)(uVar5 & (uint)piVar7[1])) goto LAB_0c949254;
          piVar7 = (int *)*piVar7;
        }
        if (piVar7 == (int *)0x0) goto LAB_0c949254;
      } while( true );
    }
    fVar20 = (float)unaff_r5[4];
    fVar19 = (float)(unaff_r5[3] + 1);
    if (-1 < (int)((uint)((float)puVar12 * fVar20 < fVar19) << 0x1f)) goto LAB_0c948faa;
    goto LAB_0c94927c;
  }
  fVar20 = (float)FPRoundInt((float)(unaff_r5[3] + 1) / (float)unaff_r5[4],0x20,1,0);
  unaff_r4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (unaff_r4 < (uint *)0x2) {
    puVar9 = (undefined4 *)FUN_0c689664(8);
    uVar13 = *unaff_r5;
    *unaff_r5 = (uint)puVar9;
    if (uVar13 != 0) {
      unaff_r4 = (uint *)0x2;
      goto LAB_0c948efe;
    }
    unaff_r4 = (uint *)0x2;
    *puVar9 = 0;
    unaff_r5[1] = 2;
    goto LAB_0c948f14;
  }
  if (unaff_r4 == (uint *)0x0) {
    unaff_r4 = (uint *)0x1;
  }
  param_4 = (uint *)((int)unaff_r4 + -1);
  uVar13 = (uint)param_4 & (uint)unaff_r4;
  goto joined_r0x0c948ee4;
LAB_0c94802a:
  FUN_0c688864(unaff_r10,0x24);
  unaff_r10 = puVar12;
  while (unaff_r10 != (uint *)0x0) {
    puVar12 = (uint *)*unaff_r10;
    param_3 = (uint *)(uint)(byte)unaff_r10[5];
    if (-1 < (int)param_3 << 0x1f) goto LAB_0c94802a;
LAB_0c948042:
    FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
    FUN_0c688864(unaff_r10,0x24);
    unaff_r10 = puVar12;
  }
  if ((undefined4 *)unaff_r7[5] == unaff_r7 + 0x3b) goto LAB_0c948064;
LAB_0c9480e8:
  unaff_r7[2] = uVar14;
  unaff_r11 = (uint *)(unaff_r7[5] + 0x1c);
LAB_0c9480f2:
  do {
    unaff_r4 = (uint *)unaff_r5[1];
    puVar12 = (uint *)unaff_r11[-7];
    if (unaff_r4 == (uint *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar13 = (int)unaff_r4 - 1;
      param_3 = (uint *)((uint)unaff_r4 & uVar13);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)puVar12 & uVar13);
      }
      else {
        puVar10 = puVar12;
        if (unaff_r4 <= puVar12) {
          puVar10 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
      }
      iVar2 = (int)puVar10 << 2;
      piVar7 = *(int **)(*unaff_r5 + (int)puVar10 * 4);
      if ((piVar7 != (int *)0x0) && (piVar7 = (int *)*piVar7, piVar7 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (puVar12 != (uint *)piVar7[1]) {
              param_3 = (uint *)((uint)piVar7[1] & uVar13);
              if ((puVar10 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
              goto LAB_0c948466;
            }
            param_3 = (uint *)piVar7[2];
            if (puVar12 == param_3) goto LAB_0c948190;
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar7[1];
            if (puVar12 == param_3) {
              param_3 = (uint *)piVar7[2];
              if (puVar12 == param_3) goto LAB_0c948190;
            }
            else {
              if (unaff_r4 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
              }
              if (puVar10 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
        }
      }
    }
LAB_0c948466:
    unaff_r9 = (uint *)FUN_0c689664(0x24);
    param_4 = unaff_r9 + 2;
    if (param_4 != (uint *)0x0) {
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
          bVar17 = (uint *)0xffffffee < param_3;
          bVar16 = param_3 == (uint *)0xffffffef;
          *unaff_r7 = param_4;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar5 = unaff_r7[4];
          param_4 = (uint *)*unaff_r7;
          param_3 = (uint *)unaff_r7[1];
          param_4[4] = (uint)param_3;
          param_4[5] = uVar13;
          param_4[3] = uVar5 | 1;
        }
        unaff_r7[4] = param_4;
        func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
        param_4 = (uint *)unaff_r7[4];
      }
      else {
        uVar13 = unaff_r11[-3];
        uVar5 = unaff_r11[-2];
        unaff_r9[5] = unaff_r11[-4];
        unaff_r9[6] = uVar13;
        unaff_r9[7] = uVar5;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(param_4 + 6) = (byte)unaff_r11[-1];
    }
    fVar20 = (float)unaff_r5[4];
    fVar19 = (float)(unaff_r5[3] + 1);
    fVar18 = (float)unaff_r4 * fVar20;
    unaff_r9[1] = (uint)puVar12;
    *unaff_r9 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (unaff_r4 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c94886a;
      }
      uVar13 = *unaff_r5;
LAB_0c9484de:
      puVar9 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c9484e8;
LAB_0c948970:
      uVar5 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r9;
      *unaff_r9 = uVar5;
      *(undefined4 *)(uVar13 + iVar2) = 0x2013d98c;
      if (*unaff_r9 != 0) {
        puVar12 = *(uint **)(*unaff_r9 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          puVar12 = (uint *)((uint)puVar12 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= puVar12) {
          puVar12 = (uint *)((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4));
        }
        param_3 = (uint *)*unaff_r5;
        param_3[(int)puVar12] = (uint)unaff_r9;
      }
    }
    else {
      puVar10 = (uint *)((int)unaff_r4 * 2);
      if (unaff_r4 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c94886a:
      fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
      puVar21 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar21 < puVar10) {
        puVar21 = puVar10;
      }
      if (puVar21 == (uint *)0x1) {
        unaff_r4 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < unaff_r4) {
          puVar21 = (uint *)0x2;
          goto LAB_0c948ae6;
        }
        puVar9 = (undefined4 *)FUN_0c689664(8);
        uVar13 = *unaff_r5;
        *unaff_r5 = (uint)puVar9;
        if (uVar13 != 0) {
          puVar21 = (uint *)0x2;
          goto LAB_0c9488b2;
        }
        *puVar9 = 0;
        puVar21 = (uint *)0x2;
        unaff_r5[1] = 2;
LAB_0c9488cc:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)puVar21 * 4 != iVar2);
        param_3 = (uint *)unaff_r5[2];
        if (param_3 != (uint *)0x0) {
          uVar13 = (int)puVar21 - 1;
          puVar10 = (uint *)param_3[1];
          if ((uVar13 & (uint)puVar21) != 0) {
            if (puVar21 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar21 * ((uint)puVar10 / (uint)puVar21));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013d98c;
            puVar3 = (uint *)*param_3;
joined_r0x0c948904:
            puVar8 = param_3;
            if (puVar3 != (uint *)0x0) {
              do {
                param_3 = puVar3;
                puVar15 = (uint *)param_3[1];
                if (puVar21 <= puVar15) {
                  puVar15 = (uint *)((int)puVar15 - (int)puVar21 * ((uint)puVar15 / (uint)puVar21));
                }
                if (puVar15 != puVar10) {
                  if (*(int *)(*unaff_r5 + (int)puVar15 * 4) != 0) goto code_r0x0c948914;
                  *(uint **)(*unaff_r5 + (int)puVar15 * 4) = puVar8;
                }
                puVar3 = (uint *)*param_3;
                puVar8 = param_3;
                puVar10 = puVar15;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c94894c;
          }
LAB_0c948cda:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar10 & uVar13) * 4) = 0x2013d98c;
          uVar5 = (uint)puVar10 & uVar13;
          puVar10 = (uint *)*param_3;
          while (puVar21 = puVar10, puVar21 != (uint *)0x0) {
            uVar4 = puVar21[1] & uVar13;
            if (uVar4 != uVar5) {
              if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
                *(uint **)(*unaff_r5 + uVar4 * 4) = param_3;
              }
              else {
                *param_3 = *puVar21;
                *puVar21 = **(uint **)(*unaff_r5 + uVar4 * 4);
                **(undefined4 **)(*unaff_r5 + uVar4 * 4) = puVar21;
                puVar21 = param_3;
                uVar4 = uVar5;
              }
            }
            uVar5 = uVar4;
            param_3 = puVar21;
            puVar10 = (uint *)*puVar21;
          }
        }
LAB_0c94894c:
        unaff_r4 = (uint *)unaff_r5[1];
      }
      else {
        param_4 = (uint *)((int)puVar21 + -1);
        if (((uint)param_4 & (uint)puVar21) != 0) {
          puVar21 = (uint *)FUN_0c14b6ec(puVar21);
        }
        unaff_r4 = (uint *)unaff_r5[1];
        if (unaff_r4 < puVar21) {
          bVar17 = (uint *)0x3fffffff < puVar21;
          bVar16 = puVar21 == (uint *)0x40000000;
          if (!bVar17) {
            puVar9 = (undefined4 *)FUN_0c689664((int)puVar21 << 2);
            uVar13 = *unaff_r5;
            *unaff_r5 = (uint)puVar9;
            if (uVar13 != 0) {
LAB_0c9488b2:
              FUN_0c688864(uVar13,unaff_r5[1] << 2);
              puVar9 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (uint)puVar21;
            *puVar9 = 0;
            if (puVar21 != (uint *)0x1) goto LAB_0c9488cc;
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
        param_4 = puVar21;
        if (param_4 < unaff_r4) {
          fVar20 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          if ((unaff_r4 < (uint *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (param_4 < puVar10) {
LAB_0c948c0a:
              param_4 = puVar10;
              if (unaff_r4 <= puVar10) goto LAB_0c94894c;
            }
            else {
LAB_0c948e4a:
              if (param_4 == (uint *)0x0) {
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
                unaff_r4 = (uint *)0x0;
                iVar2 = (int)puVar12 << 2;
                goto LAB_0c9484de;
              }
            }
LAB_0c948b2c:
            bVar17 = (uint *)0x3fffffff < param_4;
            bVar16 = param_4 == (uint *)0x40000000;
            if (bVar17) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar10) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar10 + -1));
              puVar10 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (param_4 < puVar10) goto LAB_0c948c0a;
              goto LAB_0c948b2c;
            }
            if (puVar10 <= param_4) goto LAB_0c948e4a;
            param_4 = (uint *)0x1;
          }
          unaff_r7[5] = param_4;
          puVar9 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
          uVar13 = *unaff_r5;
          uVar5 = unaff_r7[5];
          *unaff_r5 = (uint)puVar9;
          if (uVar13 == 0) {
            unaff_r5[1] = uVar5;
          }
          else {
            uVar4 = unaff_r5[1];
            unaff_r7[5] = uVar5;
            FUN_0c688864(uVar13,uVar4 << 2);
            uVar5 = unaff_r7[5];
            puVar9 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar5;
          }
          uVar13 = 0;
          *puVar9 = 0;
          if (uVar5 == 1) {
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar4 = param_3[1];
              goto LAB_0c9498bc;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)param_4 * 4 - iVar2 != 0);
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = uVar5 - 1;
              uVar4 = param_3[1];
              if ((uVar13 & uVar5) != 0) {
                if (uVar5 <= uVar4) {
                  uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
                }
                *(undefined4 *)(*unaff_r5 + uVar4 * 4) = 0x2013d98c;
                puVar21 = (uint *)*param_3;
                puVar10 = param_3;
joined_r0x0c948ba0:
                param_3 = puVar10;
                if (puVar21 != (uint *)0x0) {
                  do {
                    param_3 = puVar21;
                    uVar13 = param_3[1];
                    if (uVar5 <= uVar13) {
                      uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
                    }
                    if (uVar13 != uVar4) {
                      if (*(int *)(*unaff_r5 + uVar13 * 4) != 0) goto code_r0x0c948bc2;
                      *(uint **)(*unaff_r5 + uVar13 * 4) = puVar10;
                    }
                    puVar21 = (uint *)*param_3;
                    puVar10 = param_3;
                    uVar4 = uVar13;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94894c;
              }
LAB_0c9498bc:
              *(undefined4 *)(*unaff_r5 + (uVar4 & uVar13) * 4) = 0x2013d98c;
              uVar5 = uVar4 & uVar13;
              puVar10 = (uint *)*param_3;
              while (puVar21 = puVar10, puVar21 != (uint *)0x0) {
                uVar4 = puVar21[1] & uVar13;
                if (uVar5 != uVar4) {
                  if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
                    *(uint **)(*unaff_r5 + uVar4 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar21;
                    *puVar21 = **(uint **)(*unaff_r5 + uVar4 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar4 * 4) = puVar21;
                    puVar21 = param_3;
                    uVar4 = uVar5;
                  }
                }
                uVar5 = uVar4;
                param_3 = puVar21;
                puVar10 = (uint *)*puVar21;
              }
            }
          }
          goto LAB_0c94894c;
        }
      }
      uVar13 = *unaff_r5;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (int)unaff_r4 - 1U);
LAB_0c9489a0:
        iVar2 = (int)puVar12 << 2;
        goto LAB_0c9484de;
      }
      if (puVar12 < unaff_r4) goto LAB_0c9489a0;
      iVar2 = ((int)puVar12 - (int)unaff_r4 * ((uint)puVar12 / (uint)unaff_r4)) * 4;
      puVar9 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c948970;
LAB_0c9484e8:
      param_3 = (uint *)*puVar9;
      *unaff_r9 = (uint)param_3;
      *puVar9 = unaff_r9;
    }
    bVar16 = unaff_r11 != unaff_r7 + 0x3b;
    unaff_r5[3] = unaff_r5[3] + 1;
    unaff_r11 = unaff_r11 + 7;
  } while (bVar16);
  goto LAB_0c94819c;
LAB_0c948190:
  bVar16 = unaff_r11 == unaff_r7 + 0x3b;
  unaff_r11 = unaff_r11 + 7;
  if (bVar16) goto LAB_0c94819c;
  goto LAB_0c9480f2;
code_r0x0c948914:
  *puVar8 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar15 * 4) = param_3;
  puVar3 = (uint *)*puVar8;
  param_3 = puVar8;
  goto joined_r0x0c948904;
code_r0x0c948bc2:
  *puVar10 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + uVar13 * 4);
  **(undefined4 **)(*unaff_r5 + uVar13 * 4) = param_3;
  puVar21 = (uint *)*puVar10;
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
  iVar6 = 0;
  puVar12 = unaff_r7 + 0x3b;
  *puVar12 = 0xe2;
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
  unaff_r4 = (uint *)0x2013d970;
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
      puRam2013d970[iVar6] = 0;
      unaff_r11 = puRam2013d978;
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
    puRam2013d978 = (uint *)0x0;
    uRam2013d97c = 0;
    if (unaff_r11 != (uint *)0x0) {
      unaff_r9 = unaff_r7 + 0x42;
      unaff_r7[3] = puVar12;
      goto LAB_0c94828a;
    }
  }
  unaff_r7[5] = puVar12;
  goto LAB_0c94853a;
LAB_0c947ff0:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c949252:
    uVar4 = unaff_r7[4];
    goto LAB_0c949254;
  }
  goto LAB_0c947ff8;
LAB_0c949254:
  fVar20 = (float)unaff_r5[4];
  fVar19 = (float)(unaff_r5[3] + 1);
  fVar18 = (float)puVar12 * fVar20;
  if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) goto LAB_0c94927c;
  uVar13 = *unaff_r5;
  uVar4 = (uint)puVar12 & uVar5;
  goto LAB_0c948faa;
LAB_0c94927c:
  puVar10 = (uint *)((int)puVar12 * 2);
  if ((uint *)0x2 < puVar12) goto code_r0x0c949286;
  fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
  unaff_r4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (unaff_r4 < (uint *)((int)puVar10 + 1)) {
    unaff_r4 = (uint *)((int)puVar10 + 1);
  }
  param_4 = (uint *)((int)unaff_r4 + -1);
  uVar13 = (uint)param_4 & (uint)unaff_r4;
joined_r0x0c948ee4:
  if (uVar13 != 0) goto code_r0x0c949424;
LAB_0c948ee8:
  bVar17 = (uint *)0x3fffffff < unaff_r4;
  bVar16 = unaff_r4 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r4 << 2);
  uVar13 = *unaff_r5;
  *unaff_r5 = (uint)puVar9;
  if (uVar13 != 0) {
LAB_0c948efe:
    FUN_0c688864(uVar13,unaff_r5[1] << 2);
    puVar9 = (undefined4 *)*unaff_r5;
  }
  unaff_r5[1] = (uint)unaff_r4;
  *puVar9 = 0;
  if (unaff_r4 == (uint *)0x1) {
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = 0;
    puVar10 = (uint *)puVar12[1];
  }
  else {
LAB_0c948f14:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != (int)unaff_r4 * 4);
    puVar12 = (uint *)unaff_r5[2];
    if (puVar12 == (uint *)0x0) goto LAB_0c948f9a;
    uVar13 = (int)unaff_r4 - 1;
    puVar10 = (uint *)puVar12[1];
    if ((uVar13 & (uint)unaff_r4) != 0) {
      if (unaff_r4 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013d98c;
      puVar21 = (uint *)*puVar12;
joined_r0x0c948f4c:
      if (puVar21 != (uint *)0x0) {
        do {
          puVar3 = (uint *)puVar21[1];
          if (unaff_r4 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)unaff_r4 * ((uint)puVar3 / (uint)unaff_r4));
          }
          if (puVar3 != puVar10) {
            if (*(int *)(*unaff_r5 + (int)puVar3 * 4) != 0) goto code_r0x0c948f64;
            *(uint **)(*unaff_r5 + (int)puVar3 * 4) = puVar12;
          }
          puVar8 = (uint *)*puVar21;
          puVar12 = puVar21;
          puVar21 = puVar8;
          puVar10 = puVar3;
          if (puVar8 == (uint *)0x0) break;
        } while( true );
      }
      goto LAB_0c948f9a;
    }
  }
  *(undefined4 *)(*unaff_r5 + (uVar13 & (uint)puVar10) * 4) = 0x2013d98c;
  uVar5 = uVar13 & (uint)puVar10;
  puVar10 = (uint *)*puVar12;
  while (puVar21 = puVar10, puVar21 != (uint *)0x0) {
    uVar4 = puVar21[1] & uVar13;
    if (uVar4 != uVar5) {
      if (*(int *)(*unaff_r5 + uVar4 * 4) == 0) {
        *(uint **)(*unaff_r5 + uVar4 * 4) = puVar12;
      }
      else {
        *puVar12 = *puVar21;
        *puVar21 = **(uint **)(*unaff_r5 + uVar4 * 4);
        **(uint **)(*unaff_r5 + uVar4 * 4) = (uint)puVar21;
        puVar21 = puVar12;
        uVar4 = uVar5;
      }
    }
    uVar5 = uVar4;
    puVar12 = puVar21;
    puVar10 = (uint *)*puVar21;
  }
  goto LAB_0c948f9a;
code_r0x0c949286:
  fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
  param_4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (uVar4 != 0) {
    puVar10 = (uint *)((int)puVar10 + 1);
  }
  unaff_r4 = puVar10;
  if (puVar10 < param_4) {
    unaff_r4 = param_4;
  }
  if (unaff_r4 != (uint *)0x1) goto code_r0x0c9492a8;
  unaff_r4 = (uint *)0x2;
  goto LAB_0c9492ba;
code_r0x0c9492a8:
  param_4 = (uint *)((int)unaff_r4 + -1);
  if (((uint)param_4 & (uint)unaff_r4) != 0) goto code_r0x0c949424;
  goto LAB_0c9492b0;
LAB_0c949a84:
  uVar22 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar7 = (int *)puRam0000001b;
  uVar13 = uRam00000017;
  iVar2 = iRam00000013;
  iVar6 = (int)((ulonglong)uVar22 >> 0x20);
  uVar5 = (uint)uVar22;
  if (!bVar17 || bVar16) {
LAB_0c9499a4:
    param_4[(uint)puVar12 & uVar5] = 0x2013d978;
    uVar13 = (uint)puVar12 & uVar5;
    puVar12 = (uint *)*param_3;
    while (puVar10 = puVar12, puVar10 != (uint *)0x0) {
      uVar4 = puVar10[1] & uVar5;
      if (uVar4 != uVar13) {
        if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
          *(uint **)(*unaff_r4 + uVar4 * 4) = param_3;
        }
        else {
          *param_3 = *puVar10;
          *puVar10 = **(uint **)(*unaff_r4 + uVar4 * 4);
          **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar10;
          puVar10 = param_3;
          uVar4 = uVar13;
        }
      }
      uVar13 = uVar4;
      param_3 = puVar10;
      puVar12 = (uint *)*puVar10;
    }
LAB_0c9490de:
    puVar10 = (uint *)unaff_r4[1];
LAB_0c9490e2:
    puVar21 = (uint *)((int)puVar10 + -1);
    puVar12 = (uint *)unaff_r11[1];
    uVar13 = *unaff_r4;
    uVar5 = (uint)puVar10 & (uint)puVar21;
LAB_0c9490f2:
    if (uVar5 == 0) goto LAB_0c949210;
    if (puVar10 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
    }
    puVar9 = *(undefined4 **)(uVar13 + (int)puVar12 * 4);
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (uint)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar12 = *(uint **)(*unaff_r11 + 4);
      if (uVar5 == 0) {
        puVar12 = (uint *)((uint)puVar12 & (uint)puVar21);
      }
      else if (puVar10 <= puVar12) {
        puVar12 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
      }
      puVar21 = (uint *)*unaff_r4;
      puVar21[(int)puVar12] = (uint)unaff_r11;
    }
LAB_0c949118:
    unaff_r4[3] = unaff_r4[3] + 1;
    param_3 = puVar21;
    puVar3 = unaff_r11;
joined_r0x0c949120:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      param_3 = unaff_r7 + 0x5e;
      puVar12 = (uint *)unaff_r7[3];
      if ((uint *)unaff_r7[5] == param_3) goto LAB_0c948386;
      goto LAB_0c94853a;
    }
    unaff_r9 = unaff_r9 + 7;
    if (unaff_r7 + 0x65 != unaff_r9) {
LAB_0c94828a:
      puVar8 = unaff_r11 + 2;
      unaff_r11[2] = unaff_r9[-7];
      unaff_r11[3] = unaff_r9[-6];
      unaff_r11[4] = unaff_r9[-5];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 5,unaff_r9 + -4);
      puVar12 = (uint *)*puVar8;
      *(char *)(unaff_r11 + 8) = (char)unaff_r9[-1];
      unaff_r5 = (uint *)*unaff_r11;
      unaff_r11[1] = (uint)puVar12;
      puVar10 = (uint *)unaff_r4[1];
      if (puVar10 != (uint *)0x0) {
        puVar21 = (uint *)((int)puVar10 + -1);
        uVar5 = (uint)puVar10 & (uint)puVar21;
        if (uVar5 == 0) {
          uVar13 = *unaff_r4;
          puVar15 = (uint *)((uint)puVar12 & (uint)puVar21);
          puVar9 = *(undefined4 **)(uVar13 + (int)puVar15 * 4);
        }
        else {
          puVar15 = puVar12;
          if (puVar10 <= puVar12) {
            puVar15 = (uint *)((int)puVar12 - (int)puVar10 * ((uint)puVar12 / (uint)puVar10));
          }
          uVar13 = *unaff_r4;
          puVar9 = *(undefined4 **)(uVar13 + (int)puVar15 * 4);
        }
        if ((puVar9 != (undefined4 *)0x0) && (piVar7 = (int *)*puVar9, piVar7 != (int *)0x0)) {
          puVar3 = unaff_r11;
          if (uVar5 != 0) {
            unaff_r7[4] = uVar5;
LAB_0c94831a:
            param_3 = (uint *)piVar7[1];
            if (puVar12 != param_3) {
              if (puVar10 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar10 * ((uint)param_3 / (uint)puVar10));
              }
              if (puVar15 == param_3) goto LAB_0c948312;
              goto LAB_0c94913c;
            }
            param_3 = (uint *)piVar7[2];
            if ((uint *)*puVar8 != param_3) goto LAB_0c948312;
            goto joined_r0x0c949120;
          }
          do {
            if (puVar12 == (uint *)piVar7[1]) {
              param_3 = (uint *)*puVar8;
              if ((uint *)piVar7[2] == param_3) goto joined_r0x0c949120;
              piVar7 = (int *)*piVar7;
            }
            else {
              param_3 = (uint *)((uint)puVar21 & (uint)piVar7[1]);
              if (puVar15 != param_3) goto LAB_0c94913e;
              piVar7 = (int *)*piVar7;
            }
            if (piVar7 == (int *)0x0) goto LAB_0c94913e;
          } while( true );
        }
        fVar20 = (float)unaff_r4[4];
        fVar19 = (float)(unaff_r4[3] + 1);
        fVar18 = (float)puVar10 * fVar20;
        param_3 = puVar21;
        if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) goto LAB_0c9490f2;
        goto LAB_0c949166;
      }
      fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      puVar12 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (puVar12 < (uint *)0x2) {
        puVar9 = (undefined4 *)FUN_0c689664(8);
        uVar13 = *unaff_r4;
        *unaff_r4 = (uint)puVar9;
        if (uVar13 != 0) {
          puVar12 = (uint *)0x2;
          goto LAB_0c94903c;
        }
        puVar12 = (uint *)0x2;
        *puVar9 = 0;
        unaff_r4[1] = 2;
        goto LAB_0c949052;
      }
      if (puVar12 == (uint *)0x0) {
        puVar12 = (uint *)0x1;
      }
      param_4 = (uint *)((int)puVar12 + -1);
      uVar13 = (uint)param_4 & (uint)puVar12;
      goto joined_r0x0c949022;
    }
    puVar12 = (uint *)unaff_r7[3];
    bVar1 = (byte)unaff_r11[5];
    puVar10 = (uint *)*unaff_r11;
    puVar3 = unaff_r11;
    while( true ) {
      puVar21 = puVar10;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar3[7],puVar3[5] & 0xfffffffe);
        FUN_0c688864(puVar3,0x24);
      }
      else {
        FUN_0c688864(puVar3,0x24);
      }
      if (puVar21 == (uint *)0x0) break;
      bVar1 = (byte)puVar21[5];
      puVar10 = (uint *)*puVar21;
      puVar3 = puVar21;
    }
    param_3 = unaff_r7 + 0x5e;
    if ((uint *)unaff_r7[5] == param_3) goto LAB_0c948386;
LAB_0c94853a:
    unaff_r7[3] = puVar12;
    puVar12 = (uint *)(unaff_r7[5] + 0x1c);
    do {
      while( true ) {
        unaff_r11 = puVar12;
        unaff_r5 = (uint *)unaff_r4[1];
        puVar12 = (uint *)unaff_r11[-7];
        if (unaff_r5 != (uint *)0x0) break;
        unaff_r9 = (uint *)0x0;
LAB_0c948654:
        puVar10 = (uint *)FUN_0c689664(0x24);
        param_4 = puVar10 + 2;
        if (param_4 != (uint *)0x0) {
          uVar13 = unaff_r11[-6];
          puVar10[2] = unaff_r11[-7];
          uVar5 = unaff_r11[-5];
          puVar10[3] = uVar13;
          puVar10[4] = uVar5;
          if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
            param_3 = (uint *)unaff_r11[-3];
            unaff_r7[5] = unaff_r11[-2];
            if (param_3 < (uint *)0xb) {
              *(char *)(puVar10 + 5) = (char)((int)param_3 << 1);
              uVar13 = (int)puVar10 + 0x15;
            }
            else {
              bVar17 = (uint *)0xffffffee < param_3;
              bVar16 = param_3 == (uint *)0xffffffef;
              unaff_r7[1] = param_4;
              if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
              unaff_r7[2] = param_3;
              unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
              uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar5 = unaff_r7[4];
              param_4 = (uint *)unaff_r7[1];
              param_3 = (uint *)unaff_r7[2];
              param_4[4] = (uint)param_3;
              param_4[5] = uVar13;
              param_4[3] = uVar5 | 1;
            }
            unaff_r7[4] = param_4;
            func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
            param_4 = (uint *)unaff_r7[4];
          }
          else {
            uVar13 = unaff_r11[-3];
            uVar5 = unaff_r11[-2];
            puVar10[5] = unaff_r11[-4];
            puVar10[6] = uVar13;
            puVar10[7] = uVar5;
          }
          param_3 = (uint *)(uint)(byte)unaff_r11[-1];
          *(byte *)(param_4 + 6) = (byte)unaff_r11[-1];
        }
        fVar20 = (float)unaff_r4[4];
        fVar19 = (float)(unaff_r4[3] + 1);
        fVar18 = (float)unaff_r5 * fVar20;
        puVar10[1] = (uint)puVar12;
        *puVar10 = 0;
        if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
          if (unaff_r5 == (uint *)0x0) {
            puVar21 = (uint *)0x1;
            goto LAB_0c948712;
          }
          uVar13 = *unaff_r4;
LAB_0c9486ca:
          puVar9 = *(undefined4 **)(uVar13 + (int)unaff_r9);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
          uVar5 = unaff_r4[2];
          unaff_r4[2] = (uint)puVar10;
          *puVar10 = uVar5;
          *(undefined4 *)(uVar13 + (int)unaff_r9) = 0x2013d978;
          if (*puVar10 != 0) {
            puVar12 = *(uint **)(*puVar10 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= puVar12) {
              puVar12 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
            }
            param_3 = (uint *)*unaff_r4;
            param_3[(int)puVar12] = (uint)puVar10;
          }
        }
        else {
          puVar21 = (uint *)((int)unaff_r5 * 2);
          if (unaff_r5 < (uint *)0x3) {
            puVar21 = (uint *)((int)puVar21 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            puVar21 = (uint *)((int)puVar21 + 1);
          }
LAB_0c948712:
          fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
          unaff_r9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (unaff_r9 < puVar21) {
            unaff_r9 = puVar21;
          }
          if (unaff_r9 == (uint *)0x1) {
            unaff_r5 = (uint *)unaff_r4[1];
            if ((uint *)0x1 < unaff_r5) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c9489ba;
            }
            puVar9 = (undefined4 *)FUN_0c689664(8);
            uVar13 = *unaff_r4;
            *unaff_r4 = (uint)puVar9;
            if (uVar13 != 0) {
              unaff_r9 = (uint *)0x2;
              goto LAB_0c94875a;
            }
            *puVar9 = 0;
            unaff_r9 = (uint *)0x2;
            unaff_r4[1] = 2;
LAB_0c948774:
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)unaff_r9 * 4 != iVar2);
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = (int)unaff_r9 - 1;
              puVar21 = (uint *)param_3[1];
              if (((uint)unaff_r9 & uVar13) == 0) goto LAB_0c948d44;
              if (unaff_r9 <= puVar21) {
                puVar21 = (uint *)((int)puVar21 - (int)unaff_r9 * ((uint)puVar21 / (uint)unaff_r9));
              }
              *(undefined4 *)(*unaff_r4 + (int)puVar21 * 4) = 0x2013d978;
              puVar3 = (uint *)*param_3;
joined_r0x0c9487ac:
              puVar8 = param_3;
              if (puVar3 != (uint *)0x0) {
                do {
                  param_3 = puVar3;
                  puVar15 = (uint *)param_3[1];
                  if (unaff_r9 <= puVar15) {
                    puVar15 = (uint *)((int)puVar15 -
                                      (int)unaff_r9 * ((uint)puVar15 / (uint)unaff_r9));
                  }
                  if (puVar15 != puVar21) {
                    if (*(int *)(*unaff_r4 + (int)puVar15 * 4) != 0) goto code_r0x0c9487bc;
                    *(uint **)(*unaff_r4 + (int)puVar15 * 4) = puVar8;
                  }
                  puVar3 = (uint *)*param_3;
                  puVar8 = param_3;
                  puVar21 = puVar15;
                  if ((uint *)*param_3 == (uint *)0x0) break;
                } while( true );
              }
            }
LAB_0c9487f4:
            unaff_r5 = (uint *)unaff_r4[1];
          }
          else {
            param_4 = (uint *)((int)unaff_r9 + -1);
            if (((uint)param_4 & (uint)unaff_r9) != 0) {
              unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
            }
            unaff_r5 = (uint *)unaff_r4[1];
            if (unaff_r5 < unaff_r9) {
              bVar17 = (uint *)0x3fffffff < unaff_r9;
              bVar16 = unaff_r9 == (uint *)0x40000000;
              if (!bVar17) {
                puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
                uVar13 = *unaff_r4;
                *unaff_r4 = (uint)puVar9;
                if (uVar13 != 0) {
LAB_0c94875a:
                  FUN_0c688864(uVar13,unaff_r4[1] << 2);
                  puVar9 = (undefined4 *)*unaff_r4;
                }
                unaff_r4[1] = (uint)unaff_r9;
                *puVar9 = 0;
                if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
                param_3 = (uint *)unaff_r4[2];
                if (param_3 != (uint *)0x0) {
                  uVar13 = 0;
                  puVar21 = (uint *)param_3[1];
LAB_0c948d44:
                  *(undefined4 *)(*unaff_r4 + ((uint)puVar21 & uVar13) * 4) = 0x2013d978;
                  uVar5 = (uint)puVar21 & uVar13;
                  puVar21 = (uint *)*param_3;
                  while (puVar3 = puVar21, puVar3 != (uint *)0x0) {
                    uVar4 = puVar3[1] & uVar13;
                    if (uVar4 != uVar5) {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar4 * 4) = param_3;
                      }
                      else {
                        *param_3 = *puVar3;
                        *puVar3 = **(uint **)(*unaff_r4 + uVar4 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar3;
                        puVar3 = param_3;
                        uVar4 = uVar5;
                      }
                    }
                    uVar5 = uVar4;
                    param_3 = puVar3;
                    puVar21 = (uint *)*puVar3;
                  }
                }
                goto LAB_0c9487f4;
              }
              goto LAB_0c949a84;
            }
LAB_0c9489ba:
            if (unaff_r9 < unaff_r5) {
              fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
              puVar21 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
              param_4 = unaff_r9;
              if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
                puVar21 = (uint *)FUN_0c14b6ec();
                if (unaff_r9 < puVar21) {
LAB_0c948ad4:
                  param_4 = puVar21;
                  if (unaff_r5 <= puVar21) goto LAB_0c9487f4;
                }
                else {
LAB_0c948e76:
                  if (unaff_r9 == (uint *)0x0) {
                    uVar13 = *unaff_r4;
                    *unaff_r4 = 0;
                    if (uVar13 == 0) {
                      unaff_r4[1] = 0;
                      uVar13 = 0;
                    }
                    else {
                      FUN_0c688864(uVar13,unaff_r4[1] << 2);
                      uVar13 = *unaff_r4;
                      unaff_r4[1] = 0;
                    }
                    unaff_r5 = (uint *)0x0;
                    unaff_r9 = (uint *)((int)puVar12 << 2);
                    goto LAB_0c9486ca;
                  }
                }
LAB_0c948a00:
                bVar17 = (uint *)0x3fffffff < param_4;
                bVar16 = param_4 == (uint *)0x40000000;
                if (bVar17) goto LAB_0c949a84;
              }
              else {
                if ((uint *)0x1 < puVar21) {
                  param_3 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
                  puVar21 = (uint *)(1 << ((uint)param_3 & 0xff));
                  if (unaff_r9 < puVar21) goto LAB_0c948ad4;
                  goto LAB_0c948a00;
                }
                if (puVar21 <= unaff_r9) goto LAB_0c948e76;
                param_4 = (uint *)0x1;
              }
              unaff_r7[5] = param_4;
              puVar9 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
              uVar13 = *unaff_r4;
              uVar5 = unaff_r7[5];
              *unaff_r4 = (uint)puVar9;
              if (uVar13 == 0) {
                unaff_r4[1] = uVar5;
              }
              else {
                uVar4 = unaff_r4[1];
                unaff_r7[5] = uVar5;
                FUN_0c688864(uVar13,uVar4 << 2);
                uVar5 = unaff_r7[5];
                puVar9 = (undefined4 *)*unaff_r4;
                unaff_r4[1] = uVar5;
              }
              uVar13 = 0;
              *puVar9 = 0;
              if (uVar5 == 1) {
                param_3 = (uint *)unaff_r4[2];
                if (param_3 != (uint *)0x0) {
                  uVar4 = param_3[1];
LAB_0c949924:
                  *(undefined4 *)(*unaff_r4 + (uVar4 & uVar13) * 4) = 0x2013d978;
                  uVar5 = uVar4 & uVar13;
                  puVar21 = (uint *)*param_3;
                  while (puVar3 = puVar21, puVar3 != (uint *)0x0) {
                    uVar4 = puVar3[1] & uVar13;
                    if (uVar4 != uVar5) {
                      if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar4 * 4) = param_3;
                      }
                      else {
                        *param_3 = *puVar3;
                        *puVar3 = **(uint **)(*unaff_r4 + uVar4 * 4);
                        **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar3;
                        puVar3 = param_3;
                        uVar4 = uVar5;
                      }
                    }
                    uVar5 = uVar4;
                    param_3 = puVar3;
                    puVar21 = (uint *)*puVar3;
                  }
                }
              }
              else {
                iVar2 = 4;
                do {
                  *(undefined4 *)(*unaff_r4 + iVar2) = 0;
                  iVar2 = iVar2 + 4;
                } while ((int)param_4 * 4 - iVar2 != 0);
                param_3 = (uint *)unaff_r4[2];
                if (param_3 != (uint *)0x0) {
                  uVar13 = uVar5 - 1;
                  uVar4 = param_3[1];
                  if ((uVar13 & uVar5) == 0) goto LAB_0c949924;
                  if (uVar5 <= uVar4) {
                    uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
                  }
                  *(undefined4 *)(*unaff_r4 + uVar4 * 4) = 0x2013d978;
                  puVar21 = (uint *)*param_3;
                  if (puVar21 == (uint *)0x0) goto LAB_0c9487f4;
                  do {
                    uVar13 = puVar21[1];
                    if (uVar5 <= uVar13) {
                      uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
                    }
                    if (uVar13 == uVar4) {
LAB_0c948abe:
                      puVar3 = (uint *)*puVar21;
                      param_3 = puVar21;
                      uVar4 = uVar13;
                    }
                    else {
                      if (*(int *)(*unaff_r4 + uVar13 * 4) == 0) {
                        *(uint **)(*unaff_r4 + uVar13 * 4) = param_3;
                        goto LAB_0c948abe;
                      }
                      *param_3 = *puVar21;
                      *puVar21 = **(uint **)(*unaff_r4 + uVar13 * 4);
                      **(undefined4 **)(*unaff_r4 + uVar13 * 4) = puVar21;
                      puVar3 = (uint *)*param_3;
                    }
                    puVar21 = puVar3;
                  } while (puVar21 != (uint *)0x0);
                }
              }
              goto LAB_0c9487f4;
            }
          }
          uVar13 = *unaff_r4;
          if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
            puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
            unaff_r9 = (uint *)((int)puVar12 << 2);
            goto LAB_0c9486ca;
          }
          if (puVar12 < unaff_r5) goto LAB_0c9489a8;
          unaff_r9 = (uint *)(((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5)) * 4)
          ;
          puVar9 = *(undefined4 **)(uVar13 + (int)unaff_r9);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
          param_3 = (uint *)*puVar9;
          *puVar10 = (uint)param_3;
          *puVar9 = puVar10;
        }
        unaff_r4[3] = unaff_r4[3] + 1;
        puVar12 = unaff_r11 + 7;
        if (unaff_r11 == unaff_r7 + 0x5e) goto LAB_0c9485a8;
      }
      uVar13 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar13);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)puVar12 & uVar13);
      }
      else {
        puVar10 = puVar12;
        if (unaff_r5 <= puVar12) {
          puVar10 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar10 << 2);
      puVar9 = *(undefined4 **)(*unaff_r4 + (int)puVar10 * 4);
      if ((puVar9 == (undefined4 *)0x0) || (piVar7 = (int *)*puVar9, piVar7 == (int *)0x0))
      goto LAB_0c948654;
      if (param_3 != (uint *)0x0) {
        do {
          param_3 = (uint *)piVar7[1];
          if (puVar12 == param_3) {
            param_3 = (uint *)piVar7[2];
            if (puVar12 == param_3) goto LAB_0c94859c;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (puVar10 != param_3) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
        goto LAB_0c948654;
      }
      while( true ) {
        if (puVar12 != (uint *)piVar7[1]) {
          param_3 = (uint *)((uint)piVar7[1] & uVar13);
          if (puVar10 == param_3) {
            piVar7 = (int *)*piVar7;
            goto joined_r0x0c948640;
          }
          goto LAB_0c948654;
        }
        param_3 = (uint *)piVar7[2];
        if (puVar12 == param_3) break;
        piVar7 = (int *)*piVar7;
joined_r0x0c948640:
        if (piVar7 == (int *)0x0) goto LAB_0c948654;
      }
LAB_0c94859c:
      puVar12 = unaff_r11 + 7;
    } while (unaff_r11 != unaff_r7 + 0x5e);
LAB_0c9485a8:
    puVar3 = unaff_r11 + 7;
    puVar12 = (uint *)unaff_r7[3];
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
    unaff_r11 = puVar3;
    goto joined_r0x0c9483f4;
  }
  if (bVar17) {
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = (int *)puRam0000001b;
    puRam0000001b = (uint *)0x0;
    if (iStack_18 != 0) {
      uVar5 = piVar7[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar5 = uVar5 & uVar13 - 1;
      }
      else if (uVar13 <= uVar5) {
        uVar5 = uVar5 - uVar13 * (uVar5 / uVar13);
      }
      *(int ***)(iVar2 + uVar5 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar5 = *(uint *)((int)puRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar5 = uVar5 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar5) {
          uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
      }
    }
    puStack_10 = unaff_r4;
    puStack_c = unaff_r5;
    if (piVar7 == (int *)0x0) {
LAB_0c949b34:
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,uVar13 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar7;
    if ((int)((uint)*(byte *)(piVar7 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
    do {
      FUN_0c688864(piVar7,0x24);
      piVar7 = piVar11;
      while( true ) {
        if (piVar7 == (int *)0x0) goto LAB_0c949b34;
        piVar11 = (int *)*piVar7;
        if (-1 < (int)((uint)*(byte *)(piVar7 + 5) << 0x1f)) break;
LAB_0c949b1c:
        FUN_0c688864(piVar7[7],piVar7[5] & 0xfffffffe);
        FUN_0c688864(piVar7,0x24);
        piVar7 = piVar11;
      }
    } while( true );
  }
  unaff_r7[3] = unaff_r4;
  puRam0000001b = param_4;
  unaff_r7[4] = iVar6;
  if (iVar6 != 0) {
    puVar12 = (uint *)unaff_r4[1];
    if (((uint)param_3 & (int)param_3 - 1U) == 0) {
      puVar12 = (uint *)((uint)puVar12 & (int)param_3 - 1U);
    }
    else if (param_3 <= puVar12) {
      puVar12 = (uint *)((int)puVar12 - (int)param_3 * ((uint)puVar12 / (uint)param_3));
    }
    unaff_r5[(int)puVar12] = (uint)(unaff_r7 + 3);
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
    unaff_r4 = (uint *)unaff_r7[3];
  }
  if (unaff_r4 == (uint *)0x0) {
LAB_0c949c00:
    iVar2 = unaff_r7[1];
    unaff_r7[1] = 0;
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,unaff_r7[2] << 2);
    }
    return;
  }
  puVar12 = (uint *)*unaff_r4;
  if ((int)((uint)(byte)unaff_r4[5] << 0x1f) < 0) goto LAB_0c949be8;
  do {
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = puVar12;
    while( true ) {
      if (unaff_r4 == (uint *)0x0) goto LAB_0c949c00;
      puVar12 = (uint *)*unaff_r4;
      if (-1 < (int)((uint)(byte)unaff_r4[5] << 0x1f)) break;
LAB_0c949be8:
      FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = puVar12;
    }
  } while( true );
LAB_0c948312:
  piVar7 = (int *)*piVar7;
  if (piVar7 == (int *)0x0) {
LAB_0c94913c:
    uVar5 = unaff_r7[4];
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar20 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)puVar10 * fVar20;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    uVar13 = *unaff_r4;
    uVar5 = (uint)puVar10 & (uint)puVar21;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar21 = (uint *)((int)puVar10 * 2);
  if (puVar10 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (puVar12 < (uint *)((int)puVar21 + 1)) {
      puVar12 = (uint *)((int)puVar21 + 1);
    }
    param_4 = (uint *)((int)puVar12 + -1);
    uVar13 = (uint)param_4 & (uint)puVar12;
joined_r0x0c949022:
    if (uVar13 == 0) goto LAB_0c949026;
LAB_0c949452:
    puVar12 = (uint *)FUN_0c14b6ec(puVar12);
    puVar10 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar10 < puVar12) goto LAB_0c949026;
    if (puVar10 <= puVar12) goto LAB_0c9490e2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar19 / fVar20,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar5 != 0) {
      puVar21 = (uint *)((int)puVar21 + 1);
    }
    puVar12 = puVar21;
    if (puVar21 < param_4) {
      puVar12 = param_4;
    }
    if (puVar12 != (uint *)0x1) {
      param_4 = (uint *)((int)puVar12 + -1);
      if (((uint)param_4 & (uint)puVar12) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    puVar12 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar3 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  puVar21 = puVar12;
  if ((puVar10 < (uint *)0x3) ||
     (param_4 = (uint *)((int)puVar10 + -1), ((uint)param_4 & (uint)puVar10) != 0)) {
    puVar3 = (uint *)FUN_0c14b6ec();
    if (puVar3 <= puVar12) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar21 = puVar3;
    if (puVar10 <= puVar3) goto LAB_0c9490de;
  }
  else if (puVar3 < (uint *)0x2) {
    if (puVar12 < puVar3) {
      puVar21 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar12 == (uint *)0x0) {
      uVar13 = *unaff_r4;
      *unaff_r4 = 0;
      if (uVar13 == 0) {
        unaff_r4[1] = 0;
        uVar13 = 0;
      }
      else {
        FUN_0c688864(uVar13,unaff_r4[1] << 2);
        uVar13 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar10 = (uint *)0x0;
      puVar21 = (uint *)0xffffffff;
      puVar12 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar12 = (uint *)((uint)puVar12 & (uint)puVar21);
      puVar9 = *(undefined4 **)(uVar13 + (int)puVar12 * 4);
      uVar5 = 0;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
      puVar21 = (uint *)*puVar9;
      *unaff_r11 = (uint)puVar21;
      *puVar9 = unaff_r11;
      goto LAB_0c949118;
    }
  }
  else {
    param_4 = (uint *)(0x20 - LZCOUNT((int)puVar3 + -1));
    puVar3 = (uint *)(1 << ((uint)param_4 & 0xff));
    if (puVar12 < puVar3) goto FUN_0c9494c0;
  }
  bVar17 = (uint *)0x3fffffff < puVar21;
  bVar16 = puVar21 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar21 * 4);
  uVar13 = *unaff_r4;
  *unaff_r4 = (uint)puVar9;
  if (uVar13 == 0) {
    unaff_r4[1] = (uint)puVar21;
  }
  else {
    FUN_0c688864(uVar13,unaff_r4[1] << 2);
    puVar9 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (uint)puVar21;
  }
  uVar5 = 0;
  *puVar9 = 0;
  if (puVar21 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    puVar12 = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar21 * 4 != iVar2);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar5 = (int)puVar21 - 1;
  puVar12 = (uint *)param_3[1];
  if ((uVar5 & (uint)puVar21) == 0) goto LAB_0c9499a2;
  if (puVar21 <= puVar12) {
    puVar12 = (uint *)((int)puVar12 - (int)puVar21 * ((uint)puVar12 / (uint)puVar21));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
  for (puVar10 = (uint *)*param_3; puVar10 != (uint *)0x0; puVar10 = (uint *)*puVar10) {
    puVar3 = (uint *)puVar10[1];
    if (puVar21 <= puVar3) {
      puVar3 = (uint *)((int)puVar3 - (int)puVar21 * ((uint)puVar3 / (uint)puVar21));
    }
    if (puVar3 != puVar12) {
      if (*(int *)(*unaff_r4 + (int)puVar3 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar3 * 4) = param_3;
      }
      else {
        *param_3 = *puVar10;
        *puVar10 = **(uint **)(*unaff_r4 + (int)puVar3 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar3 * 4) = puVar10;
        puVar10 = param_3;
        puVar3 = puVar12;
      }
    }
    param_3 = puVar10;
    puVar12 = puVar3;
  }
  goto LAB_0c9490de;
LAB_0c949026:
  bVar17 = (uint *)0x3fffffff < puVar12;
  bVar16 = puVar12 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
  uVar13 = *unaff_r4;
  *unaff_r4 = (uint)puVar9;
  if (uVar13 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar13,unaff_r4[1] << 2);
    puVar9 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (uint)puVar12;
  *puVar9 = 0;
  if (puVar12 == (uint *)0x1) {
    puVar10 = (uint *)unaff_r4[2];
    if (puVar10 == (uint *)0x0) goto LAB_0c9490de;
    uVar13 = 0;
    puVar21 = (uint *)puVar10[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar2 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar12 * 4 - iVar2 != 0);
  puVar10 = (uint *)unaff_r4[2];
  if (puVar10 == (uint *)0x0) goto LAB_0c9490de;
  uVar13 = (int)puVar12 - 1;
  puVar21 = (uint *)puVar10[1];
  if ((uVar13 & (uint)puVar12) == 0) goto LAB_0c949644;
  if (puVar12 <= puVar21) {
    puVar21 = (uint *)((int)puVar21 - (int)puVar12 * ((uint)puVar21 / (uint)puVar12));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar21 * 4) = 0x2013d978;
  puVar3 = (uint *)*puVar10;
  while (puVar3 != (uint *)0x0) {
    puVar8 = (uint *)puVar3[1];
    if (puVar12 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar12 * ((uint)puVar8 / (uint)puVar12));
    }
    if (puVar8 == puVar21) {
LAB_0c9490d6:
      puVar10 = puVar3;
      puVar3 = (uint *)*puVar3;
      puVar21 = puVar8;
    }
    else {
      if (*(int *)(*unaff_r4 + (int)puVar8 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar8 * 4) = puVar10;
        goto LAB_0c9490d6;
      }
      *puVar10 = *puVar3;
      *puVar3 = **(uint **)(*unaff_r4 + (int)puVar8 * 4);
      **(uint **)(*unaff_r4 + (int)puVar8 * 4) = (uint)puVar3;
      puVar3 = (uint *)*puVar10;
    }
  }
  goto LAB_0c9490de;
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar21 & uVar13) * 4) = 0x2013d978;
  uVar5 = (uint)puVar21 & uVar13;
  puVar12 = (uint *)*puVar10;
  while (puVar21 = puVar12, puVar21 != (uint *)0x0) {
    uVar4 = puVar21[1] & uVar13;
    if (uVar4 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar4 * 4) = puVar10;
      }
      else {
        *puVar10 = *puVar21;
        *puVar21 = **(uint **)(*unaff_r4 + uVar4 * 4);
        **(uint **)(*unaff_r4 + uVar4 * 4) = (uint)puVar21;
        puVar21 = puVar10;
        uVar4 = uVar5;
      }
    }
    uVar5 = uVar4;
    puVar10 = puVar21;
    puVar12 = (uint *)*puVar21;
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  param_4 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
code_r0x0c9487bc:
  *puVar8 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar15 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar15 * 4) = param_3;
  puVar3 = (uint *)*puVar8;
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
  unaff_r11 = puVar3;
joined_r0x0c9483f4:
  unaff_r5 = puRam2013d968;
  unaff_r9 = puRam2013d96c;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    unaff_r5 = puRam2013d968;
    unaff_r9 = puRam2013d96c;
  }
  param_4 = (uint *)(uRam2013d964 & 0xff);
  puRam2013d968 = unaff_r5;
  puRam2013d96c = unaff_r9;
  if ((int)param_4 << 0x1f < 0) {
    unaff_r4 = (uint *)0x2013d964;
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x3b) = (char)((int)unaff_r5 << 1);
      iVar2 = (int)unaff_r7 + 0xed;
    }
    else {
      bVar17 = (uint *)0xffffffee < unaff_r5;
      bVar16 = unaff_r5 == (uint *)0xffffffef;
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c949a84;
      iVar2 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      unaff_r7[0x3b] = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      unaff_r7[0x3c] = unaff_r5;
      unaff_r7[0x3d] = iVar2;
    }
    func_0x0ca00680(iVar2,unaff_r9,(int)unaff_r5 + 1);
  }
  else {
    *puVar12 = uRam2013d964;
    puVar12[1] = (uint)unaff_r5;
    puVar12[2] = (uint)unaff_r9;
    unaff_r9 = puVar10;
  }
  unaff_r4 = (uint *)0x2013d964;
  uVar14 = FUN_0c8cb898();
  FUN_0c946674(puVar12,0x2013d984,uVar14);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  puVar21 = puRam2013d96c;
  puVar10 = puRam2013d968;
  param_4 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)param_4 << 0x1f);
  if (-1 < (int)param_3) {
    *puVar12 = uRam2013d964;
    puVar12[1] = (uint)puVar10;
    puVar12[2] = (uint)puVar21;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)puRam2013d968 << 1);
    iVar2 = (int)unaff_r7 + 0xed;
    goto LAB_0c9497ae;
  }
  bVar17 = (uint *)0xffffffee < puRam2013d968;
  bVar16 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar3 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar3 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar3 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar10;
    unaff_r7[0x3d] = iVar2;
LAB_0c9497ae:
    func_0x0ca00680(iVar2,puVar21,(int)puVar10 + 1);
LAB_0c948616:
    uVar14 = FUN_0c8cb898();
    FUN_0c947238(puVar12,0x2013d970,uVar14);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f)) {
      return;
    }
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
    return;
  }
  goto LAB_0c949a84;
code_r0x0c948f64:
  *puVar12 = *puVar21;
  *puVar21 = **(uint **)(*unaff_r5 + (int)puVar3 * 4);
  **(uint **)(*unaff_r5 + (int)puVar3 * 4) = (uint)puVar21;
  puVar21 = (uint *)*puVar12;
  goto joined_r0x0c948f4c;
}


