// FUN_0c949478 @ 0xc949478  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949478(undefined4 param_1,uint param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  int *piVar12;
  uint *unaff_r6;
  undefined4 *unaff_r7;
  uint uVar13;
  uint unaff_r8;
  uint *unaff_r9;
  undefined4 uVar14;
  uint *unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  uint *puVar15;
  uint *in_lr;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  float fVar21;
  uint *puVar22;
  uint *puVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c949478:
  puVar10 = unaff_r9;
  if (param_4[2] == param_2) goto joined_r0x0c948fda;
  param_4 = (int *)*param_4;
  do {
    if (param_4 != (int *)0x0) goto LAB_0c949470;
LAB_0c949254:
    do {
      fVar18 = (float)unaff_r5[4];
      fVar21 = (float)(unaff_r5[3] + 1);
      fVar19 = (float)unaff_r6 * fVar18;
      if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) {
        uVar13 = *unaff_r5;
        unaff_r8 = (uint)unaff_r6 & in_r12;
        goto LAB_0c948faa;
      }
LAB_0c94927c:
      puVar10 = (uint *)((int)unaff_r6 * 2);
      if (unaff_r6 < (uint *)0x3) {
        fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
        puVar9 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
        if (puVar9 < (uint *)((int)puVar10 + 1)) {
          puVar9 = (uint *)((int)puVar10 + 1);
        }
        puVar22 = (uint *)((int)puVar9 + -1);
        uVar13 = (uint)puVar22 & (uint)puVar9;
        goto joined_r0x0c949420;
      }
      fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
      puVar22 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (unaff_r8 != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      puVar9 = puVar10;
      if (puVar10 < puVar22) {
        puVar9 = puVar22;
      }
      if (puVar9 == (uint *)0x1) {
        puVar9 = (uint *)0x2;
        goto LAB_0c9492ba;
      }
      puVar22 = (uint *)((int)puVar9 + -1);
      if (((uint)puVar22 & (uint)puVar9) != 0) goto FUN_0c949424;
LAB_0c9492b0:
      if (unaff_r6 < puVar9) goto LAB_0c948ee8;
      if (unaff_r6 <= puVar9) goto LAB_0c948f9c;
LAB_0c9492ba:
      fVar18 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
      puVar10 = puVar9;
      if ((unaff_r6 < (uint *)0x3) ||
         (puVar22 = (uint *)((int)unaff_r6 + -1), ((uint)puVar22 & (uint)unaff_r6) != 0)) {
        puVar23 = (uint *)FUN_0c14b6ec();
        if (puVar23 <= puVar9) {
LAB_0c9492f0:
          if (puVar9 == (uint *)0x0) {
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
            in_r12 = 0xffffffff;
            param_3 = (uint *)unaff_r10[1];
            goto LAB_0c94931e;
          }
LAB_0c94958a:
          bVar17 = (uint *)0x3fffffff < puVar10;
          bVar16 = puVar10 == (uint *)0x40000000;
          if (!bVar17) goto LAB_0c949592;
          goto LAB_0c949a84;
        }
LAB_0c949584:
        puVar10 = puVar23;
        if (puVar23 < unaff_r6) goto LAB_0c94958a;
      }
      else {
        if ((uint *)0x1 < puVar23) {
          puVar22 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
          puVar23 = (uint *)(1 << ((uint)puVar22 & 0xff));
          if (puVar9 < puVar23) goto LAB_0c949584;
          goto LAB_0c94958a;
        }
        if (puVar23 <= puVar9) goto LAB_0c9492f0;
        puVar10 = (uint *)0x1;
LAB_0c949592:
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
        uVar13 = *unaff_r5;
        *unaff_r5 = (uint)puVar7;
        if (uVar13 == 0) {
          unaff_r5[1] = (uint)puVar10;
        }
        else {
          FUN_0c688864(uVar13,unaff_r5[1] << 2);
          puVar7 = (undefined4 *)*unaff_r5;
          unaff_r5[1] = (uint)puVar10;
        }
        uVar13 = 0;
        *puVar7 = 0;
        if (puVar10 == (uint *)0x1) {
          piVar5 = (int *)unaff_r5[2];
          if (piVar5 != (int *)0x0) {
            puVar9 = (uint *)piVar5[1];
LAB_0c949a0a:
            *(undefined4 *)(*unaff_r5 + ((uint)puVar9 & uVar13) * 4) = 0x2013d98c;
            uVar3 = (uint)puVar9 & uVar13;
            piVar11 = (int *)*piVar5;
            while (piVar12 = piVar11, piVar12 != (int *)0x0) {
              uVar8 = piVar12[1] & uVar13;
              if (uVar8 != uVar3) {
                if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                  *(int **)(*unaff_r5 + uVar8 * 4) = piVar5;
                }
                else {
                  *piVar5 = *piVar12;
                  *piVar12 = **(undefined4 **)(*unaff_r5 + uVar8 * 4);
                  **(int **)(*unaff_r5 + uVar8 * 4) = (int)piVar12;
                  piVar12 = piVar5;
                  uVar8 = uVar3;
                }
              }
              uVar3 = uVar8;
              piVar5 = piVar12;
              piVar11 = (int *)*piVar12;
            }
          }
        }
        else {
          iVar2 = 4;
          do {
            *(undefined4 *)(*unaff_r5 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)puVar10 * 4 != iVar2);
          piVar5 = (int *)unaff_r5[2];
          if (piVar5 != (int *)0x0) {
            uVar13 = (int)puVar10 - 1;
            puVar9 = (uint *)piVar5[1];
            if ((uVar13 & (uint)puVar10) == 0) goto LAB_0c949a0a;
            if (puVar10 <= puVar9) {
              puVar9 = (uint *)((int)puVar9 - (int)puVar10 * ((uint)puVar9 / (uint)puVar10));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar9 * 4) = 0x2013d98c;
LAB_0c9495f2:
            puVar22 = puVar9;
            piVar11 = piVar5;
            piVar5 = (int *)*piVar11;
            if (piVar5 != (int *)0x0) {
              while( true ) {
                puVar9 = (uint *)piVar5[1];
                if (puVar10 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)puVar10 * ((uint)puVar9 / (uint)puVar10));
                }
                if (puVar9 == puVar22) goto LAB_0c9495f2;
                if (*(int *)(*unaff_r5 + (int)puVar9 * 4) == 0) break;
                *piVar11 = *piVar5;
                *piVar5 = **(int **)(*unaff_r5 + (int)puVar9 * 4);
                **(undefined4 **)(*unaff_r5 + (int)puVar9 * 4) = piVar5;
                piVar5 = (int *)*piVar11;
                if (piVar5 == (int *)0x0) goto LAB_0c948f9a;
              }
              *(int **)(*unaff_r5 + (int)puVar9 * 4) = piVar11;
              goto LAB_0c9495f2;
            }
          }
        }
      }
LAB_0c948f9a:
      unaff_r6 = (uint *)unaff_r5[1];
LAB_0c948f9c:
      in_r12 = (int)unaff_r6 - 1;
      param_3 = (uint *)unaff_r10[1];
      uVar13 = *unaff_r5;
      unaff_r8 = (uint)unaff_r6 & in_r12;
LAB_0c948faa:
      if (unaff_r8 == 0) {
LAB_0c94931e:
        param_3 = (uint *)((uint)param_3 & in_r12);
        puVar7 = *(undefined4 **)(uVar13 + (int)param_3 * 4);
        unaff_r8 = 0;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c94932c;
LAB_0c948fc6:
        param_3 = (uint *)*puVar7;
        *unaff_r10 = (uint)param_3;
        *puVar7 = unaff_r10;
      }
      else {
        if (unaff_r6 <= param_3) {
          param_3 = (uint *)((int)param_3 - (int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
        }
        puVar7 = *(undefined4 **)(uVar13 + (int)param_3 * 4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c948fc6;
LAB_0c94932c:
        *unaff_r10 = unaff_r5[2];
        unaff_r5[2] = (uint)unaff_r10;
        *(undefined4 *)(*unaff_r5 + (int)param_3 * 4) = 0x2013d98c;
        if (*unaff_r10 != 0) {
          puVar10 = *(uint **)(*unaff_r10 + 4);
          if (unaff_r8 == 0) {
            puVar10 = (uint *)((uint)puVar10 & in_r12);
          }
          else if (unaff_r6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
          }
          param_3 = (uint *)*unaff_r5;
          param_3[(int)puVar10] = (uint)unaff_r10;
        }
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
      unaff_r4 = unaff_r10 + 2;
      unaff_r10[2] = *puVar10;
      unaff_r10[3] = puVar10[1];
      unaff_r10[4] = puVar10[2];
      unaff_r7[5] = unaff_r9;
      FUN_0c15daf8(unaff_r10 + 5,puVar10 + 3);
      param_3 = (uint *)*unaff_r4;
      *(char *)(unaff_r10 + 8) = (char)puVar10[6];
      unaff_r11 = (uint *)*unaff_r10;
      unaff_r10[1] = (uint)param_3;
      unaff_r6 = (uint *)unaff_r5[1];
      if (unaff_r6 == (uint *)0x0) goto LAB_0c948eb4;
      in_r12 = (int)unaff_r6 - 1;
      unaff_r8 = (uint)unaff_r6 & in_r12;
      if (unaff_r8 == 0) {
        uVar13 = *unaff_r5;
        in_lr = (uint *)((uint)param_3 & in_r12);
        puVar7 = *(undefined4 **)(uVar13 + (int)in_lr * 4);
      }
      else {
        in_lr = param_3;
        if (unaff_r6 <= param_3) {
          in_lr = (uint *)((int)param_3 - (int)unaff_r6 * ((uint)param_3 / (uint)unaff_r6));
        }
        uVar13 = *unaff_r5;
        puVar7 = *(undefined4 **)(uVar13 + (int)in_lr * 4);
      }
      if ((puVar7 == (undefined4 *)0x0) || (param_4 = (int *)*puVar7, param_4 == (int *)0x0))
      goto LAB_0c949376;
      if (unaff_r8 != 0) {
        unaff_r7[4] = unaff_r8;
LAB_0c947ff8:
        puVar10 = (uint *)param_4[1];
        if (param_3 != puVar10) {
          if (unaff_r6 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
          }
          if (in_lr == puVar10) goto LAB_0c947ff0;
          goto LAB_0c949252;
        }
        puVar10 = unaff_r9;
        if (*unaff_r4 != param_4[2]) goto LAB_0c947ff0;
        goto joined_r0x0c948fda;
      }
LAB_0c949470:
      if (param_3 == (uint *)param_4[1]) {
        param_2 = *unaff_r4;
        goto code_r0x0c949478;
      }
    } while (in_lr != (uint *)(in_r12 & (uint)param_4[1]));
    param_4 = (int *)*param_4;
  } while( true );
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
    puVar9 = (uint *)unaff_r5[1];
    unaff_r6 = (uint *)unaff_r11[-7];
    if (puVar9 == (uint *)0x0) {
      iVar2 = 0;
    }
    else {
      uVar13 = (int)puVar9 - 1;
      param_3 = (uint *)((uint)puVar9 & uVar13);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)unaff_r6 & uVar13);
      }
      else {
        puVar10 = unaff_r6;
        if (puVar9 <= unaff_r6) {
          puVar10 = (uint *)((int)unaff_r6 - (int)puVar9 * ((uint)unaff_r6 / (uint)puVar9));
        }
      }
      iVar2 = (int)puVar10 << 2;
      piVar5 = *(int **)(*unaff_r5 + (int)puVar10 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar5[1]) {
              param_3 = (uint *)((uint)piVar5[1] & uVar13);
              if ((puVar10 != param_3) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
              goto LAB_0c948466;
            }
            param_3 = (uint *)piVar5[2];
            if (unaff_r6 == param_3) goto LAB_0c948190;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar5[1];
            if (unaff_r6 == param_3) {
              param_3 = (uint *)piVar5[2];
              if (unaff_r6 == param_3) goto LAB_0c948190;
            }
            else {
              if (puVar9 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)puVar9 * ((uint)param_3 / (uint)puVar9));
              }
              if (puVar10 != param_3) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
LAB_0c948466:
    unaff_r9 = (uint *)FUN_0c689664(0x24);
    puVar22 = unaff_r9 + 2;
    if (puVar22 != (uint *)0x0) {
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
          *unaff_r7 = puVar22;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          unaff_r7[1] = param_3;
          unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
          uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar3 = unaff_r7[4];
          puVar22 = (uint *)*unaff_r7;
          param_3 = (uint *)unaff_r7[1];
          puVar22[4] = (uint)param_3;
          puVar22[5] = uVar13;
          puVar22[3] = uVar3 | 1;
        }
        unaff_r7[4] = puVar22;
        func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
        puVar22 = (uint *)unaff_r7[4];
      }
      else {
        uVar13 = unaff_r11[-3];
        uVar3 = unaff_r11[-2];
        unaff_r9[5] = unaff_r11[-4];
        unaff_r9[6] = uVar13;
        unaff_r9[7] = uVar3;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar22 + 6) = (byte)unaff_r11[-1];
    }
    fVar18 = (float)unaff_r5[4];
    fVar21 = (float)(unaff_r5[3] + 1);
    fVar19 = (float)puVar9 * fVar18;
    unaff_r9[1] = (uint)unaff_r6;
    *unaff_r9 = 0;
    if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) {
      if (puVar9 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c94886a;
      }
      uVar13 = *unaff_r5;
LAB_0c9484de:
      puVar7 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c9484e8;
LAB_0c948970:
      uVar3 = unaff_r5[2];
      unaff_r5[2] = (uint)unaff_r9;
      *unaff_r9 = uVar3;
      *(undefined4 *)(uVar13 + iVar2) = 0x2013d98c;
      if (*unaff_r9 != 0) {
        puVar10 = *(uint **)(*unaff_r9 + 4);
        if (((uint)puVar9 & (int)puVar9 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)puVar9 - 1U);
        }
        else if (puVar9 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9));
        }
        param_3 = (uint *)*unaff_r5;
        param_3[(int)puVar10] = (uint)unaff_r9;
      }
    }
    else {
      puVar10 = (uint *)((int)puVar9 * 2);
      if (puVar9 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((int)puVar9 - 1U & (uint)puVar9) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c94886a:
      fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
      puVar23 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (puVar23 < puVar10) {
        puVar23 = puVar10;
      }
      if (puVar23 == (uint *)0x1) {
        puVar9 = (uint *)unaff_r5[1];
        if ((uint *)0x1 < puVar9) {
          puVar23 = (uint *)0x2;
          goto LAB_0c948ae6;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        uVar13 = *unaff_r5;
        *unaff_r5 = (uint)puVar7;
        if (uVar13 != 0) {
          puVar23 = (uint *)0x2;
          goto LAB_0c9488b2;
        }
        *puVar7 = 0;
        puVar23 = (uint *)0x2;
        unaff_r5[1] = 2;
LAB_0c9488cc:
        iVar2 = 4;
        do {
          *(undefined4 *)(*unaff_r5 + iVar2) = 0;
          iVar2 = iVar2 + 4;
        } while ((int)puVar23 * 4 != iVar2);
        param_3 = (uint *)unaff_r5[2];
        if (param_3 != (uint *)0x0) {
          uVar13 = (int)puVar23 - 1;
          puVar10 = (uint *)param_3[1];
          if ((uVar13 & (uint)puVar23) != 0) {
            if (puVar23 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar23 * ((uint)puVar10 / (uint)puVar23));
            }
            *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013d98c;
            puVar9 = (uint *)*param_3;
joined_r0x0c948904:
            puVar22 = param_3;
            if (puVar9 != (uint *)0x0) {
              do {
                param_3 = puVar9;
                puVar20 = (uint *)param_3[1];
                if (puVar23 <= puVar20) {
                  puVar20 = (uint *)((int)puVar20 - (int)puVar23 * ((uint)puVar20 / (uint)puVar23));
                }
                if (puVar20 != puVar10) {
                  if (*(int *)(*unaff_r5 + (int)puVar20 * 4) != 0) goto code_r0x0c948914;
                  *(uint **)(*unaff_r5 + (int)puVar20 * 4) = puVar22;
                }
                puVar9 = (uint *)*param_3;
                puVar22 = param_3;
                puVar10 = puVar20;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c94894c;
          }
LAB_0c948cda:
          *(undefined4 *)(*unaff_r5 + ((uint)puVar10 & uVar13) * 4) = 0x2013d98c;
          uVar3 = (uint)puVar10 & uVar13;
          puVar10 = (uint *)*param_3;
          while (puVar9 = puVar10, puVar9 != (uint *)0x0) {
            uVar8 = puVar9[1] & uVar13;
            if (uVar8 != uVar3) {
              if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                *(uint **)(*unaff_r5 + uVar8 * 4) = param_3;
              }
              else {
                *param_3 = *puVar9;
                *puVar9 = **(uint **)(*unaff_r5 + uVar8 * 4);
                **(undefined4 **)(*unaff_r5 + uVar8 * 4) = puVar9;
                puVar9 = param_3;
                uVar8 = uVar3;
              }
            }
            uVar3 = uVar8;
            param_3 = puVar9;
            puVar10 = (uint *)*puVar9;
          }
        }
LAB_0c94894c:
        puVar9 = (uint *)unaff_r5[1];
      }
      else {
        puVar22 = (uint *)((int)puVar23 + -1);
        if (((uint)puVar22 & (uint)puVar23) != 0) {
          puVar23 = (uint *)FUN_0c14b6ec(puVar23);
        }
        puVar9 = (uint *)unaff_r5[1];
        if (puVar9 < puVar23) {
          bVar17 = (uint *)0x3fffffff < puVar23;
          bVar16 = puVar23 == (uint *)0x40000000;
          if (!bVar17) {
            puVar7 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
            uVar13 = *unaff_r5;
            *unaff_r5 = (uint)puVar7;
            if (uVar13 != 0) {
LAB_0c9488b2:
              FUN_0c688864(uVar13,unaff_r5[1] << 2);
              puVar7 = (undefined4 *)*unaff_r5;
            }
            unaff_r5[1] = (uint)puVar23;
            *puVar7 = 0;
            if (puVar23 != (uint *)0x1) goto LAB_0c9488cc;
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
        puVar22 = puVar23;
        if (puVar22 < puVar9) {
          fVar18 = (float)FPRoundInt((float)unaff_r5[3] / (float)unaff_r5[4],0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
          if ((puVar9 < (uint *)0x3) || (((int)puVar9 - 1U & (uint)puVar9) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (puVar22 < puVar10) {
LAB_0c948c0a:
              puVar22 = puVar10;
              if (puVar9 <= puVar10) goto LAB_0c94894c;
            }
            else {
LAB_0c948e4a:
              if (puVar22 == (uint *)0x0) {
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
                puVar9 = (uint *)0x0;
                iVar2 = (int)unaff_r6 << 2;
                goto LAB_0c9484de;
              }
            }
LAB_0c948b2c:
            bVar17 = (uint *)0x3fffffff < puVar22;
            bVar16 = puVar22 == (uint *)0x40000000;
            if (bVar17) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar10) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar10 + -1));
              puVar10 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar22 < puVar10) goto LAB_0c948c0a;
              goto LAB_0c948b2c;
            }
            if (puVar10 <= puVar22) goto LAB_0c948e4a;
            puVar22 = (uint *)0x1;
          }
          unaff_r7[5] = puVar22;
          puVar7 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
          uVar13 = *unaff_r5;
          uVar3 = unaff_r7[5];
          *unaff_r5 = (uint)puVar7;
          if (uVar13 == 0) {
            unaff_r5[1] = uVar3;
          }
          else {
            uVar8 = unaff_r5[1];
            unaff_r7[5] = uVar3;
            FUN_0c688864(uVar13,uVar8 << 2);
            uVar3 = unaff_r7[5];
            puVar7 = (undefined4 *)*unaff_r5;
            unaff_r5[1] = uVar3;
          }
          uVar13 = 0;
          *puVar7 = 0;
          if (uVar3 == 1) {
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar8 = param_3[1];
              goto LAB_0c9498bc;
            }
          }
          else {
            iVar2 = 4;
            do {
              *(undefined4 *)(*unaff_r5 + iVar2) = 0;
              iVar2 = iVar2 + 4;
            } while ((int)puVar22 * 4 - iVar2 != 0);
            param_3 = (uint *)unaff_r5[2];
            if (param_3 != (uint *)0x0) {
              uVar13 = uVar3 - 1;
              uVar8 = param_3[1];
              if ((uVar13 & uVar3) != 0) {
                if (uVar3 <= uVar8) {
                  uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
                }
                *(undefined4 *)(*unaff_r5 + uVar8 * 4) = 0x2013d98c;
                puVar9 = (uint *)*param_3;
                puVar10 = param_3;
joined_r0x0c948ba0:
                param_3 = puVar10;
                if (puVar9 != (uint *)0x0) {
                  do {
                    param_3 = puVar9;
                    uVar13 = param_3[1];
                    if (uVar3 <= uVar13) {
                      uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
                    }
                    if (uVar13 != uVar8) {
                      if (*(int *)(*unaff_r5 + uVar13 * 4) != 0) goto code_r0x0c948bc2;
                      *(uint **)(*unaff_r5 + uVar13 * 4) = puVar10;
                    }
                    puVar9 = (uint *)*param_3;
                    puVar10 = param_3;
                    uVar8 = uVar13;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c94894c;
              }
LAB_0c9498bc:
              *(undefined4 *)(*unaff_r5 + (uVar8 & uVar13) * 4) = 0x2013d98c;
              uVar3 = uVar8 & uVar13;
              puVar10 = (uint *)*param_3;
              while (puVar9 = puVar10, puVar9 != (uint *)0x0) {
                uVar8 = puVar9[1] & uVar13;
                if (uVar3 != uVar8) {
                  if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
                    *(uint **)(*unaff_r5 + uVar8 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar9;
                    *puVar9 = **(uint **)(*unaff_r5 + uVar8 * 4);
                    **(undefined4 **)(*unaff_r5 + uVar8 * 4) = puVar9;
                    puVar9 = param_3;
                    uVar8 = uVar3;
                  }
                }
                uVar3 = uVar8;
                param_3 = puVar9;
                puVar10 = (uint *)*puVar9;
              }
            }
          }
          goto LAB_0c94894c;
        }
      }
      uVar13 = *unaff_r5;
      if (((int)puVar9 - 1U & (uint)puVar9) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)puVar9 - 1U);
LAB_0c9489a0:
        iVar2 = (int)unaff_r6 << 2;
        goto LAB_0c9484de;
      }
      if (unaff_r6 < puVar9) goto LAB_0c9489a0;
      iVar2 = ((int)unaff_r6 - (int)puVar9 * ((uint)unaff_r6 / (uint)puVar9)) * 4;
      puVar7 = *(undefined4 **)(uVar13 + iVar2);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c948970;
LAB_0c9484e8:
      param_3 = (uint *)*puVar7;
      *unaff_r9 = (uint)param_3;
      *puVar7 = unaff_r9;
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
  *puVar22 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + (int)puVar20 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar20 * 4) = param_3;
  puVar9 = (uint *)*puVar22;
  param_3 = puVar22;
  goto joined_r0x0c948904;
code_r0x0c948bc2:
  *puVar10 = *param_3;
  *param_3 = **(uint **)(*unaff_r5 + uVar13 * 4);
  **(undefined4 **)(*unaff_r5 + uVar13 * 4) = param_3;
  puVar9 = (uint *)*puVar10;
  goto joined_r0x0c948ba0;
LAB_0c94819c:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
  uVar14 = unaff_r7[2];
  goto joined_r0x0c94806a;
LAB_0c948064:
  bVar1 = *(byte *)(unaff_r7 + 0x37);
joined_r0x0c94806a:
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
  iVar4 = 0;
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
  puVar9 = (uint *)0x2013d970;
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
      puRam2013d970[iVar4] = 0;
      unaff_r11 = puRam2013d978;
      iVar4 = iVar4 + 1;
    } while (iVar2 != iVar4);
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
LAB_0c948eb4:
  fVar18 = (float)FPRoundInt((float)(unaff_r5[3] + 1) / (float)unaff_r5[4],0x20,1,0);
  puVar9 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (puVar9 < (uint *)0x2) {
    puVar7 = (undefined4 *)FUN_0c689664(8);
    uVar13 = *unaff_r5;
    *unaff_r5 = (uint)puVar7;
    if (uVar13 != 0) {
      puVar9 = (uint *)0x2;
      goto LAB_0c948efe;
    }
    puVar9 = (uint *)0x2;
    *puVar7 = 0;
    unaff_r5[1] = 2;
    goto LAB_0c948f14;
  }
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)0x1;
  }
  puVar22 = (uint *)((int)puVar9 + -1);
  uVar13 = (uint)puVar22 & (uint)puVar9;
joined_r0x0c949420:
  if (uVar13 != 0) goto FUN_0c949424;
LAB_0c948ee8:
  bVar17 = (uint *)0x3fffffff < puVar9;
  bVar16 = puVar9 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar9 << 2);
  uVar13 = *unaff_r5;
  *unaff_r5 = (uint)puVar7;
  if (uVar13 != 0) {
LAB_0c948efe:
    FUN_0c688864(uVar13,unaff_r5[1] << 2);
    puVar7 = (undefined4 *)*unaff_r5;
  }
  unaff_r5[1] = (uint)puVar9;
  *puVar7 = 0;
  if (puVar9 == (uint *)0x1) {
    piVar5 = (int *)unaff_r5[2];
    if (piVar5 == (int *)0x0) goto LAB_0c948f9a;
    uVar13 = 0;
    puVar10 = (uint *)piVar5[1];
  }
  else {
LAB_0c948f14:
    iVar2 = 4;
    do {
      *(undefined4 *)(*unaff_r5 + iVar2) = 0;
      iVar2 = iVar2 + 4;
    } while (iVar2 != (int)puVar9 * 4);
    piVar5 = (int *)unaff_r5[2];
    if (piVar5 == (int *)0x0) goto LAB_0c948f9a;
    uVar13 = (int)puVar9 - 1;
    puVar10 = (uint *)piVar5[1];
    if ((uVar13 & (uint)puVar9) != 0) {
      if (puVar9 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)puVar9 * ((uint)puVar10 / (uint)puVar9));
      }
      *(undefined4 *)(*unaff_r5 + (int)puVar10 * 4) = 0x2013d98c;
      piVar11 = (int *)*piVar5;
joined_r0x0c948f4c:
      if (piVar11 != (int *)0x0) {
        do {
          puVar22 = (uint *)piVar11[1];
          if (puVar9 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)puVar9 * ((uint)puVar22 / (uint)puVar9));
          }
          if (puVar22 != puVar10) {
            if (*(int *)(*unaff_r5 + (int)puVar22 * 4) != 0) goto code_r0x0c948f64;
            *(int **)(*unaff_r5 + (int)puVar22 * 4) = piVar5;
          }
          piVar12 = (int *)*piVar11;
          piVar5 = piVar11;
          piVar11 = piVar12;
          puVar10 = puVar22;
          if (piVar12 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c948f9a;
    }
  }
  *(undefined4 *)(*unaff_r5 + (uVar13 & (uint)puVar10) * 4) = 0x2013d98c;
  uVar3 = uVar13 & (uint)puVar10;
  piVar11 = (int *)*piVar5;
  while (piVar12 = piVar11, piVar12 != (int *)0x0) {
    uVar8 = piVar12[1] & uVar13;
    if (uVar8 != uVar3) {
      if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar8 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar12;
        *piVar12 = **(int **)(*unaff_r5 + uVar8 * 4);
        **(undefined4 **)(*unaff_r5 + uVar8 * 4) = piVar12;
        piVar12 = piVar5;
        uVar8 = uVar3;
      }
    }
    uVar3 = uVar8;
    piVar5 = piVar12;
    piVar11 = (int *)*piVar12;
  }
  goto LAB_0c948f9a;
FUN_0c949424:
  puVar9 = (uint *)FUN_0c14b6ec(puVar9);
  unaff_r6 = (uint *)unaff_r5[1];
  goto LAB_0c9492b0;
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar5 = (int *)puRam0000001b;
  uVar13 = uRam00000017;
  iVar2 = iRam00000013;
  iVar4 = (int)((ulonglong)uVar24 >> 0x20);
  uVar3 = (uint)uVar24;
  if (bVar17 && !bVar16) {
    if (!bVar17) {
      unaff_r7[3] = puVar9;
      puRam0000001b = puVar22;
      unaff_r7[4] = iVar4;
      if (iVar4 != 0) {
        puVar10 = (uint *)puVar9[1];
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
        puVar9 = (uint *)unaff_r7[3];
      }
      if (puVar9 != (uint *)0x0) {
        puVar10 = (uint *)*puVar9;
        if ((int)((uint)(byte)puVar9[5] << 0x1f) < 0) goto LAB_0c949be8;
        do {
          FUN_0c688864(puVar9,0x24);
          puVar9 = puVar10;
          while( true ) {
            if (puVar9 == (uint *)0x0) goto LAB_0c949c00;
            puVar10 = (uint *)*puVar9;
            if (-1 < (int)((uint)(byte)puVar9[5] << 0x1f)) break;
LAB_0c949be8:
            FUN_0c688864(puVar9[7],puVar9[5] & 0xfffffffe);
            FUN_0c688864(puVar9,0x24);
            puVar9 = puVar10;
          }
        } while( true );
      }
LAB_0c949c00:
      iVar2 = unaff_r7[1];
      unaff_r7[1] = 0;
      if (iVar2 != 0) {
        FUN_0c688864(iVar2,unaff_r7[2] << 2);
      }
      return;
    }
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piStack_1c = (int *)puRam0000001b;
    puRam0000001b = (uint *)0x0;
    if (iStack_18 != 0) {
      uVar3 = piVar5[1];
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar3 = uVar3 & uVar13 - 1;
      }
      else if (uVar13 <= uVar3) {
        uVar3 = uVar3 - uVar13 * (uVar3 / uVar13);
      }
      *(int ***)(iVar2 + uVar3 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar3 = *(uint *)((int)puRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar3 = uVar3 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar3) {
          uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
      }
    }
    puStack_10 = puVar9;
    puStack_c = unaff_r5;
    if (piVar5 != (int *)0x0) {
      piVar11 = (int *)*piVar5;
      if ((int)((uint)*(byte *)(piVar5 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      do {
        FUN_0c688864(piVar5,0x24);
        piVar5 = piVar11;
        while( true ) {
          if (piVar5 == (int *)0x0) goto LAB_0c949b34;
          piVar11 = (int *)*piVar5;
          if (-1 < (int)((uint)*(byte *)(piVar5 + 5) << 0x1f)) break;
LAB_0c949b1c:
          FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
          FUN_0c688864(piVar5,0x24);
          piVar5 = piVar11;
        }
      } while( true );
    }
LAB_0c949b34:
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,uVar13 << 2);
    }
    return;
  }
LAB_0c9499a4:
  puVar22[(uint)unaff_r6 & uVar3] = 0x2013d978;
  uVar13 = (uint)unaff_r6 & uVar3;
  puVar10 = (uint *)*param_3;
  while (puVar22 = puVar10, puVar22 != (uint *)0x0) {
    uVar8 = puVar22[1] & uVar3;
    if (uVar8 != uVar13) {
      if (*(int *)(*puVar9 + uVar8 * 4) == 0) {
        *(uint **)(*puVar9 + uVar8 * 4) = param_3;
      }
      else {
        *param_3 = *puVar22;
        *puVar22 = **(uint **)(*puVar9 + uVar8 * 4);
        **(undefined4 **)(*puVar9 + uVar8 * 4) = puVar22;
        puVar22 = param_3;
        uVar8 = uVar13;
      }
    }
    uVar13 = uVar8;
    param_3 = puVar22;
    puVar10 = (uint *)*puVar22;
  }
LAB_0c9490de:
  puVar10 = (uint *)puVar9[1];
LAB_0c9490e2:
  puVar23 = (uint *)((int)puVar10 + -1);
  puVar22 = (uint *)unaff_r11[1];
  uVar13 = *puVar9;
  uVar3 = (uint)puVar10 & (uint)puVar23;
LAB_0c9490f2:
  if (uVar3 == 0) goto LAB_0c949210;
  if (puVar10 <= puVar22) {
    puVar22 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
  }
  puVar7 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
  param_3 = puVar23;
joined_r0x0c94910a:
  if (puVar7 == (undefined4 *)0x0) {
    *unaff_r11 = puVar9[2];
    puVar9[2] = (uint)unaff_r11;
    *(undefined4 *)(*puVar9 + (int)puVar22 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar22 = *(uint **)(*unaff_r11 + 4);
      if (uVar3 == 0) {
        puVar22 = (uint *)((uint)puVar22 & (uint)param_3);
      }
      else if (puVar10 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
      }
      param_3 = (uint *)*puVar9;
      param_3[(int)puVar22] = (uint)unaff_r11;
    }
  }
  else {
    param_3 = (uint *)*puVar7;
    *unaff_r11 = (uint)param_3;
    *puVar7 = unaff_r11;
  }
  puVar9[3] = puVar9[3] + 1;
  puVar20 = unaff_r11;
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
    puVar6 = unaff_r11 + 2;
    unaff_r11[2] = unaff_r9[-7];
    unaff_r11[3] = unaff_r9[-6];
    unaff_r11[4] = unaff_r9[-5];
    unaff_r7[5] = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,unaff_r9 + -4);
    puVar22 = (uint *)*puVar6;
    *(char *)(unaff_r11 + 8) = (char)unaff_r9[-1];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)puVar22;
    puVar10 = (uint *)puVar9[1];
    if (puVar10 != (uint *)0x0) {
      puVar23 = (uint *)((int)puVar10 + -1);
      uVar3 = (uint)puVar10 & (uint)puVar23;
      if (uVar3 == 0) {
        uVar13 = *puVar9;
        puVar15 = (uint *)((uint)puVar22 & (uint)puVar23);
        puVar7 = *(undefined4 **)(uVar13 + (int)puVar15 * 4);
      }
      else {
        puVar15 = puVar22;
        if (puVar10 <= puVar22) {
          puVar15 = (uint *)((int)puVar22 - (int)puVar10 * ((uint)puVar22 / (uint)puVar10));
        }
        uVar13 = *puVar9;
        puVar7 = *(undefined4 **)(uVar13 + (int)puVar15 * 4);
      }
      if ((puVar7 != (undefined4 *)0x0) && (piVar5 = (int *)*puVar7, piVar5 != (int *)0x0)) {
        puVar20 = unaff_r11;
        if (uVar3 != 0) {
          unaff_r7[4] = uVar3;
LAB_0c94831a:
          param_3 = (uint *)piVar5[1];
          if (puVar22 != param_3) {
            if (puVar10 <= param_3) {
              param_3 = (uint *)((int)param_3 - (int)puVar10 * ((uint)param_3 / (uint)puVar10));
            }
            if (puVar15 == param_3) goto LAB_0c948312;
            goto LAB_0c94913c;
          }
          param_3 = (uint *)piVar5[2];
          if ((uint *)*puVar6 != param_3) goto LAB_0c948312;
          goto joined_r0x0c949120;
        }
        do {
          if (puVar22 == (uint *)piVar5[1]) {
            param_3 = (uint *)*puVar6;
            if ((uint *)piVar5[2] == param_3) goto joined_r0x0c949120;
            piVar5 = (int *)*piVar5;
          }
          else {
            param_3 = (uint *)((uint)puVar23 & (uint)piVar5[1]);
            if (puVar15 != param_3) goto LAB_0c94913e;
            piVar5 = (int *)*piVar5;
          }
          if (piVar5 == (int *)0x0) goto LAB_0c94913e;
        } while( true );
      }
      fVar18 = (float)puVar9[4];
      fVar21 = (float)(puVar9[3] + 1);
      fVar19 = (float)puVar10 * fVar18;
      param_3 = puVar23;
      if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) goto LAB_0c9490f2;
      goto LAB_0c949166;
    }
    fVar18 = (float)FPRoundInt((float)(puVar9[3] + 1) / (float)puVar9[4],0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (unaff_r6 < (uint *)0x2) {
      puVar7 = (undefined4 *)FUN_0c689664(8);
      uVar13 = *puVar9;
      *puVar9 = (uint)puVar7;
      if (uVar13 == 0) {
        unaff_r6 = (uint *)0x2;
        *puVar7 = 0;
        puVar9[1] = 2;
        goto LAB_0c949052;
      }
      unaff_r6 = (uint *)0x2;
      goto LAB_0c94903c;
    }
    if (unaff_r6 == (uint *)0x0) {
      unaff_r6 = (uint *)0x1;
    }
    puVar22 = (uint *)((int)unaff_r6 + -1);
    uVar13 = (uint)puVar22 & (uint)unaff_r6;
    goto joined_r0x0c949022;
  }
  unaff_r6 = (uint *)unaff_r7[3];
  bVar1 = (byte)unaff_r11[5];
  puVar10 = (uint *)*unaff_r11;
  puVar20 = unaff_r11;
  while( true ) {
    puVar22 = puVar10;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar20[7],puVar20[5] & 0xfffffffe);
      FUN_0c688864(puVar20,0x24);
    }
    else {
      FUN_0c688864(puVar20,0x24);
    }
    if (puVar22 == (uint *)0x0) break;
    bVar1 = (byte)puVar22[5];
    puVar10 = (uint *)*puVar22;
    puVar20 = puVar22;
  }
  param_3 = unaff_r7 + 0x5e;
  if ((uint *)unaff_r7[5] == param_3) goto LAB_0c948386;
LAB_0c94853a:
  unaff_r7[3] = unaff_r6;
  puVar10 = (uint *)(unaff_r7[5] + 0x1c);
  do {
    while( true ) {
      unaff_r11 = puVar10;
      unaff_r5 = (uint *)puVar9[1];
      unaff_r6 = (uint *)unaff_r11[-7];
      if (unaff_r5 != (uint *)0x0) break;
      unaff_r9 = (uint *)0x0;
LAB_0c948654:
      puVar10 = (uint *)FUN_0c689664(0x24);
      puVar22 = puVar10 + 2;
      if (puVar22 != (uint *)0x0) {
        uVar13 = unaff_r11[-6];
        puVar10[2] = unaff_r11[-7];
        uVar3 = unaff_r11[-5];
        puVar10[3] = uVar13;
        puVar10[4] = uVar3;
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
            unaff_r7[1] = puVar22;
            if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
            unaff_r7[2] = param_3;
            unaff_r7[4] = (uint)(param_3 + 4) & 0xfffffff0;
            uVar13 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar3 = unaff_r7[4];
            puVar22 = (uint *)unaff_r7[1];
            param_3 = (uint *)unaff_r7[2];
            puVar22[4] = (uint)param_3;
            puVar22[5] = uVar13;
            puVar22[3] = uVar3 | 1;
          }
          unaff_r7[4] = puVar22;
          func_0x0ca00680(uVar13,unaff_r7[5],(int)param_3 + 1);
          puVar22 = (uint *)unaff_r7[4];
        }
        else {
          uVar13 = unaff_r11[-3];
          uVar3 = unaff_r11[-2];
          puVar10[5] = unaff_r11[-4];
          puVar10[6] = uVar13;
          puVar10[7] = uVar3;
        }
        param_3 = (uint *)(uint)(byte)unaff_r11[-1];
        *(byte *)(puVar22 + 6) = (byte)unaff_r11[-1];
      }
      fVar18 = (float)puVar9[4];
      fVar21 = (float)(puVar9[3] + 1);
      fVar19 = (float)unaff_r5 * fVar18;
      puVar10[1] = (uint)unaff_r6;
      *puVar10 = 0;
      if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) {
        if (unaff_r5 == (uint *)0x0) {
          puVar22 = (uint *)0x1;
          goto LAB_0c948712;
        }
        uVar13 = *puVar9;
LAB_0c9486ca:
        puVar7 = *(undefined4 **)(uVar13 + (int)unaff_r9);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
        uVar3 = puVar9[2];
        puVar9[2] = (uint)puVar10;
        *puVar10 = uVar3;
        *(undefined4 *)(uVar13 + (int)unaff_r9) = 0x2013d978;
        if (*puVar10 != 0) {
          puVar22 = *(uint **)(*puVar10 + 4);
          if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
            puVar22 = (uint *)((uint)puVar22 & (int)unaff_r5 - 1U);
          }
          else if (unaff_r5 <= puVar22) {
            puVar22 = (uint *)((int)puVar22 - (int)unaff_r5 * ((uint)puVar22 / (uint)unaff_r5));
          }
          param_3 = (uint *)*puVar9;
          param_3[(int)puVar22] = (uint)puVar10;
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
        fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
        unaff_r9 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
        if (unaff_r9 < puVar22) {
          unaff_r9 = puVar22;
        }
        if (unaff_r9 == (uint *)0x1) {
          unaff_r5 = (uint *)puVar9[1];
          if ((uint *)0x1 < unaff_r5) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c9489ba;
          }
          puVar7 = (undefined4 *)FUN_0c689664(8);
          uVar13 = *puVar9;
          *puVar9 = (uint)puVar7;
          if (uVar13 != 0) {
            unaff_r9 = (uint *)0x2;
            goto LAB_0c94875a;
          }
          *puVar7 = 0;
          unaff_r9 = (uint *)0x2;
          puVar9[1] = 2;
LAB_0c948774:
          iVar2 = 4;
          do {
            *(undefined4 *)(*puVar9 + iVar2) = 0;
            iVar2 = iVar2 + 4;
          } while ((int)unaff_r9 * 4 != iVar2);
          param_3 = (uint *)puVar9[2];
          if (param_3 != (uint *)0x0) {
            uVar13 = (int)unaff_r9 - 1;
            puVar22 = (uint *)param_3[1];
            if (((uint)unaff_r9 & uVar13) == 0) goto LAB_0c948d44;
            if (unaff_r9 <= puVar22) {
              puVar22 = (uint *)((int)puVar22 - (int)unaff_r9 * ((uint)puVar22 / (uint)unaff_r9));
            }
            *(undefined4 *)(*puVar9 + (int)puVar22 * 4) = 0x2013d978;
            puVar23 = (uint *)*param_3;
joined_r0x0c9487ac:
            puVar20 = param_3;
            if (puVar23 != (uint *)0x0) {
              do {
                param_3 = puVar23;
                puVar6 = (uint *)param_3[1];
                if (unaff_r9 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
                }
                if (puVar6 != puVar22) {
                  if (*(int *)(*puVar9 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*puVar9 + (int)puVar6 * 4) = puVar20;
                }
                puVar23 = (uint *)*param_3;
                puVar20 = param_3;
                puVar22 = puVar6;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
          }
LAB_0c9487f4:
          unaff_r5 = (uint *)puVar9[1];
        }
        else {
          puVar22 = (uint *)((int)unaff_r9 + -1);
          if (((uint)puVar22 & (uint)unaff_r9) != 0) {
            unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
          }
          unaff_r5 = (uint *)puVar9[1];
          if (unaff_r5 < unaff_r9) {
            bVar17 = (uint *)0x3fffffff < unaff_r9;
            bVar16 = unaff_r9 == (uint *)0x40000000;
            if (!bVar17) {
              puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
              uVar13 = *puVar9;
              *puVar9 = (uint)puVar7;
              if (uVar13 != 0) {
LAB_0c94875a:
                FUN_0c688864(uVar13,puVar9[1] << 2);
                puVar7 = (undefined4 *)*puVar9;
              }
              puVar9[1] = (uint)unaff_r9;
              *puVar7 = 0;
              if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
              param_3 = (uint *)puVar9[2];
              if (param_3 != (uint *)0x0) {
                uVar13 = 0;
                puVar22 = (uint *)param_3[1];
LAB_0c948d44:
                *(undefined4 *)(*puVar9 + ((uint)puVar22 & uVar13) * 4) = 0x2013d978;
                uVar3 = (uint)puVar22 & uVar13;
                puVar22 = (uint *)*param_3;
                while (puVar23 = puVar22, puVar23 != (uint *)0x0) {
                  uVar8 = puVar23[1] & uVar13;
                  if (uVar8 != uVar3) {
                    if (*(int *)(*puVar9 + uVar8 * 4) == 0) {
                      *(uint **)(*puVar9 + uVar8 * 4) = param_3;
                    }
                    else {
                      *param_3 = *puVar23;
                      *puVar23 = **(uint **)(*puVar9 + uVar8 * 4);
                      **(undefined4 **)(*puVar9 + uVar8 * 4) = puVar23;
                      puVar23 = param_3;
                      uVar8 = uVar3;
                    }
                  }
                  uVar3 = uVar8;
                  param_3 = puVar23;
                  puVar22 = (uint *)*puVar23;
                }
              }
              goto LAB_0c9487f4;
            }
            goto LAB_0c949a84;
          }
LAB_0c9489ba:
          if (unaff_r9 < unaff_r5) {
            fVar18 = (float)FPRoundInt((float)puVar9[3] / (float)puVar9[4],0x20,1,0);
            puVar23 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
            puVar22 = unaff_r9;
            if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
              puVar23 = (uint *)FUN_0c14b6ec();
              if (unaff_r9 < puVar23) {
LAB_0c948ad4:
                puVar22 = puVar23;
                if (unaff_r5 <= puVar23) goto LAB_0c9487f4;
              }
              else {
LAB_0c948e76:
                if (unaff_r9 == (uint *)0x0) {
                  uVar13 = *puVar9;
                  *puVar9 = 0;
                  if (uVar13 == 0) {
                    puVar9[1] = 0;
                    uVar13 = 0;
                  }
                  else {
                    FUN_0c688864(uVar13,puVar9[1] << 2);
                    uVar13 = *puVar9;
                    puVar9[1] = 0;
                  }
                  unaff_r5 = (uint *)0x0;
                  unaff_r9 = (uint *)((int)unaff_r6 << 2);
                  goto LAB_0c9486ca;
                }
              }
LAB_0c948a00:
              bVar17 = (uint *)0x3fffffff < puVar22;
              bVar16 = puVar22 == (uint *)0x40000000;
              if (bVar17) goto LAB_0c949a84;
            }
            else {
              if ((uint *)0x1 < puVar23) {
                param_3 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
                puVar23 = (uint *)(1 << ((uint)param_3 & 0xff));
                if (unaff_r9 < puVar23) goto LAB_0c948ad4;
                goto LAB_0c948a00;
              }
              if (puVar23 <= unaff_r9) goto LAB_0c948e76;
              puVar22 = (uint *)0x1;
            }
            unaff_r7[5] = puVar22;
            puVar7 = (undefined4 *)FUN_0c689664((int)puVar22 * 4);
            uVar13 = *puVar9;
            uVar3 = unaff_r7[5];
            *puVar9 = (uint)puVar7;
            if (uVar13 == 0) {
              puVar9[1] = uVar3;
            }
            else {
              uVar8 = puVar9[1];
              unaff_r7[5] = uVar3;
              FUN_0c688864(uVar13,uVar8 << 2);
              uVar3 = unaff_r7[5];
              puVar7 = (undefined4 *)*puVar9;
              puVar9[1] = uVar3;
            }
            uVar13 = 0;
            *puVar7 = 0;
            if (uVar3 == 1) {
              param_3 = (uint *)puVar9[2];
              if (param_3 != (uint *)0x0) {
                uVar8 = param_3[1];
LAB_0c949924:
                *(undefined4 *)(*puVar9 + (uVar8 & uVar13) * 4) = 0x2013d978;
                uVar3 = uVar8 & uVar13;
                puVar22 = (uint *)*param_3;
                while (puVar23 = puVar22, puVar23 != (uint *)0x0) {
                  uVar8 = puVar23[1] & uVar13;
                  if (uVar8 != uVar3) {
                    if (*(int *)(*puVar9 + uVar8 * 4) == 0) {
                      *(uint **)(*puVar9 + uVar8 * 4) = param_3;
                    }
                    else {
                      *param_3 = *puVar23;
                      *puVar23 = **(uint **)(*puVar9 + uVar8 * 4);
                      **(undefined4 **)(*puVar9 + uVar8 * 4) = puVar23;
                      puVar23 = param_3;
                      uVar8 = uVar3;
                    }
                  }
                  uVar3 = uVar8;
                  param_3 = puVar23;
                  puVar22 = (uint *)*puVar23;
                }
              }
            }
            else {
              iVar2 = 4;
              do {
                *(undefined4 *)(*puVar9 + iVar2) = 0;
                iVar2 = iVar2 + 4;
              } while ((int)puVar22 * 4 - iVar2 != 0);
              param_3 = (uint *)puVar9[2];
              if (param_3 != (uint *)0x0) {
                uVar13 = uVar3 - 1;
                uVar8 = param_3[1];
                if ((uVar13 & uVar3) == 0) goto LAB_0c949924;
                if (uVar3 <= uVar8) {
                  uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
                }
                *(undefined4 *)(*puVar9 + uVar8 * 4) = 0x2013d978;
                puVar22 = (uint *)*param_3;
                if (puVar22 == (uint *)0x0) goto LAB_0c9487f4;
                do {
                  uVar13 = puVar22[1];
                  if (uVar3 <= uVar13) {
                    uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
                  }
                  if (uVar13 == uVar8) {
LAB_0c948abe:
                    puVar23 = (uint *)*puVar22;
                    param_3 = puVar22;
                    uVar8 = uVar13;
                  }
                  else {
                    if (*(int *)(*puVar9 + uVar13 * 4) == 0) {
                      *(uint **)(*puVar9 + uVar13 * 4) = param_3;
                      goto LAB_0c948abe;
                    }
                    *param_3 = *puVar22;
                    *puVar22 = **(uint **)(*puVar9 + uVar13 * 4);
                    **(undefined4 **)(*puVar9 + uVar13 * 4) = puVar22;
                    puVar23 = (uint *)*param_3;
                  }
                  puVar22 = puVar23;
                } while (puVar22 != (uint *)0x0);
              }
            }
            goto LAB_0c9487f4;
          }
        }
        uVar13 = *puVar9;
        if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
          unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
          unaff_r9 = (uint *)((int)unaff_r6 << 2);
          goto LAB_0c9486ca;
        }
        if (unaff_r6 < unaff_r5) goto LAB_0c9489a8;
        unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4)
        ;
        puVar7 = *(undefined4 **)(uVar13 + (int)unaff_r9);
        if (puVar7 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
        param_3 = (uint *)*puVar7;
        *puVar10 = (uint)param_3;
        *puVar7 = puVar10;
      }
      puVar9[3] = puVar9[3] + 1;
      puVar10 = unaff_r11 + 7;
      if (unaff_r11 == unaff_r7 + 0x5e) goto LAB_0c9485a8;
    }
    uVar13 = (int)unaff_r5 - 1;
    param_3 = (uint *)((uint)unaff_r5 & uVar13);
    if (param_3 == (uint *)0x0) {
      puVar10 = (uint *)((uint)unaff_r6 & uVar13);
    }
    else {
      puVar10 = unaff_r6;
      if (unaff_r5 <= unaff_r6) {
        puVar10 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (uint *)((int)puVar10 << 2);
    piVar5 = *(int **)(*puVar9 + (int)puVar10 * 4);
    if ((piVar5 == (int *)0x0) || (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0))
    goto LAB_0c948654;
    if (param_3 != (uint *)0x0) {
      do {
        param_3 = (uint *)piVar5[1];
        if (unaff_r6 == param_3) {
          param_3 = (uint *)piVar5[2];
          if (unaff_r6 == param_3) goto LAB_0c94859c;
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (puVar10 != param_3) break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      goto LAB_0c948654;
    }
    while( true ) {
      if (unaff_r6 != (uint *)piVar5[1]) {
        param_3 = (uint *)((uint)piVar5[1] & uVar13);
        if (puVar10 == param_3) {
          piVar5 = (int *)*piVar5;
          goto joined_r0x0c948652;
        }
        goto LAB_0c948654;
      }
      param_3 = (uint *)piVar5[2];
      if (unaff_r6 == param_3) break;
      piVar5 = (int *)*piVar5;
joined_r0x0c948652:
      if (piVar5 == (int *)0x0) goto LAB_0c948654;
    }
LAB_0c94859c:
    puVar10 = unaff_r11 + 7;
  } while (unaff_r11 != unaff_r7 + 0x5e);
LAB_0c9485a8:
  puVar20 = unaff_r11 + 7;
  unaff_r6 = (uint *)unaff_r7[3];
  if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f);
  if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x4c) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
  puVar22 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar20;
  if (-1 < (int)puVar22 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar10 = puRam2013d968;
  puVar9 = (uint *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x3b) = (char)((int)puRam2013d968 << 1);
    iVar2 = (int)unaff_r7 + 0xed;
  }
  else {
    bVar17 = (uint *)0xffffffee < puRam2013d968;
    bVar16 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar9 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar9 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar10;
    unaff_r7[0x3d] = iVar2;
  }
  func_0x0ca00680(iVar2,unaff_r9,(int)puVar10 + 1);
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) {
LAB_0c94913c:
    uVar3 = unaff_r7[4];
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar18 = (float)puVar9[4];
  fVar21 = (float)(puVar9[3] + 1);
  fVar19 = (float)puVar10 * fVar18;
  if (fVar21 == fVar19 || fVar21 < fVar19 != (NAN(fVar21) || NAN(fVar19))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar23 = (uint *)((int)puVar10 * 2);
  if (puVar10 < (uint *)0x3) {
    fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (unaff_r6 < (uint *)((int)puVar23 + 1)) {
      unaff_r6 = (uint *)((int)puVar23 + 1);
    }
    puVar22 = (uint *)((int)unaff_r6 + -1);
    uVar13 = (uint)puVar22 & (uint)unaff_r6;
joined_r0x0c949022:
    if (uVar13 == 0) goto LAB_0c949026;
LAB_0c949452:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    puVar10 = (uint *)puVar9[1];
LAB_0c94919c:
    if (puVar10 < unaff_r6) goto LAB_0c949026;
    if (puVar10 <= unaff_r6) goto LAB_0c9490e2;
  }
  else {
    fVar18 = (float)FPRoundInt(fVar21 / fVar18,0x20,1,0);
    puVar22 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (uVar3 != 0) {
      puVar23 = (uint *)((int)puVar23 + 1);
    }
    unaff_r6 = puVar23;
    if (puVar23 < puVar22) {
      unaff_r6 = puVar22;
    }
    if (unaff_r6 != (uint *)0x1) {
      puVar22 = (uint *)((int)unaff_r6 + -1);
      if (((uint)puVar22 & (uint)unaff_r6) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    unaff_r6 = (uint *)0x2;
  }
  fVar18 = (float)FPRoundInt((float)puVar9[3] / (float)puVar9[4],0x20,1,0);
  puVar20 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
  puVar23 = unaff_r6;
  if ((puVar10 < (uint *)0x3) ||
     (puVar22 = (uint *)((int)puVar10 + -1), ((uint)puVar22 & (uint)puVar10) != 0)) {
    puVar20 = (uint *)FUN_0c14b6ec();
    if (puVar20 <= unaff_r6) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar23 = puVar20;
    if (puVar10 <= puVar20) goto LAB_0c9490de;
  }
  else if (puVar20 < (uint *)0x2) {
    if (unaff_r6 < puVar20) {
      puVar23 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (unaff_r6 == (uint *)0x0) {
      uVar13 = *puVar9;
      *puVar9 = 0;
      if (uVar13 == 0) {
        puVar9[1] = 0;
        uVar13 = 0;
      }
      else {
        FUN_0c688864(uVar13,puVar9[1] << 2);
        uVar13 = *puVar9;
        puVar9[1] = 0;
      }
      puVar10 = (uint *)0x0;
      puVar23 = (uint *)0xffffffff;
      puVar22 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar22 = (uint *)((uint)puVar22 & (uint)puVar23);
      puVar7 = *(undefined4 **)(uVar13 + (int)puVar22 * 4);
      uVar3 = 0;
      param_3 = puVar23;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar22 = (uint *)(0x20 - LZCOUNT((int)puVar20 + -1));
    puVar20 = (uint *)(1 << ((uint)puVar22 & 0xff));
    if (unaff_r6 < puVar20) goto FUN_0c9494c0;
  }
  bVar17 = (uint *)0x3fffffff < puVar23;
  bVar16 = puVar23 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar23 * 4);
  uVar13 = *puVar9;
  *puVar9 = (uint)puVar7;
  if (uVar13 == 0) {
    puVar9[1] = (uint)puVar23;
  }
  else {
    FUN_0c688864(uVar13,puVar9[1] << 2);
    puVar7 = (undefined4 *)*puVar9;
    puVar9[1] = (uint)puVar23;
  }
  uVar3 = 0;
  *puVar7 = 0;
  if (puVar23 == (uint *)0x1) {
    param_3 = (uint *)puVar9[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    unaff_r6 = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar2 = 4;
  do {
    *(undefined4 *)(*puVar9 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)puVar23 * 4 != iVar2);
  param_3 = (uint *)puVar9[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar3 = (int)puVar23 - 1;
  unaff_r6 = (uint *)param_3[1];
  if ((uVar3 & (uint)puVar23) == 0) goto LAB_0c9499a2;
  if (puVar23 <= unaff_r6) {
    unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar23 * ((uint)unaff_r6 / (uint)puVar23));
  }
  *(undefined4 *)(*puVar9 + (int)unaff_r6 * 4) = 0x2013d978;
  for (puVar10 = (uint *)*param_3; puVar10 != (uint *)0x0; puVar10 = (uint *)*puVar10) {
    puVar22 = (uint *)puVar10[1];
    if (puVar23 <= puVar22) {
      puVar22 = (uint *)((int)puVar22 - (int)puVar23 * ((uint)puVar22 / (uint)puVar23));
    }
    if (puVar22 != unaff_r6) {
      if (*(int *)(*puVar9 + (int)puVar22 * 4) == 0) {
        *(uint **)(*puVar9 + (int)puVar22 * 4) = param_3;
      }
      else {
        *param_3 = *puVar10;
        *puVar10 = **(uint **)(*puVar9 + (int)puVar22 * 4);
        **(undefined4 **)(*puVar9 + (int)puVar22 * 4) = puVar10;
        puVar10 = param_3;
        puVar22 = unaff_r6;
      }
    }
    param_3 = puVar10;
    unaff_r6 = puVar22;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  uVar13 = *puVar9;
  uVar3 = (uint)puVar10 & (uint)puVar23;
  goto LAB_0c9490f2;
LAB_0c949026:
  bVar17 = (uint *)0x3fffffff < unaff_r6;
  bVar16 = unaff_r6 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
  puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  uVar13 = *puVar9;
  *puVar9 = (uint)puVar7;
  if (uVar13 != 0) {
LAB_0c94903c:
    FUN_0c688864(uVar13,puVar9[1] << 2);
    puVar7 = (undefined4 *)*puVar9;
  }
  puVar9[1] = (uint)unaff_r6;
  *puVar7 = 0;
  if (unaff_r6 == (uint *)0x1) {
    piVar5 = (int *)puVar9[2];
    if (piVar5 == (int *)0x0) goto LAB_0c9490de;
    uVar13 = 0;
    puVar10 = (uint *)piVar5[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar2 = 4;
  do {
    *(undefined4 *)(*puVar9 + iVar2) = 0;
    iVar2 = iVar2 + 4;
  } while ((int)unaff_r6 * 4 - iVar2 != 0);
  piVar5 = (int *)puVar9[2];
  if (piVar5 == (int *)0x0) goto LAB_0c9490de;
  uVar13 = (int)unaff_r6 - 1;
  puVar10 = (uint *)piVar5[1];
  if ((uVar13 & (uint)unaff_r6) == 0) {
LAB_0c949644:
    *(undefined4 *)(*puVar9 + ((uint)puVar10 & uVar13) * 4) = 0x2013d978;
    uVar3 = (uint)puVar10 & uVar13;
    piVar11 = (int *)*piVar5;
    while (piVar12 = piVar11, piVar12 != (int *)0x0) {
      uVar8 = piVar12[1] & uVar13;
      if (uVar8 != uVar3) {
        if (*(int *)(*puVar9 + uVar8 * 4) == 0) {
          *(int **)(*puVar9 + uVar8 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar12;
          *piVar12 = **(undefined4 **)(*puVar9 + uVar8 * 4);
          **(int **)(*puVar9 + uVar8 * 4) = (int)piVar12;
          piVar12 = piVar5;
          uVar8 = uVar3;
        }
      }
      uVar3 = uVar8;
      piVar5 = piVar12;
      piVar11 = (int *)*piVar12;
    }
  }
  else {
    if (unaff_r6 <= puVar10) {
      puVar10 = (uint *)((int)puVar10 - (int)unaff_r6 * ((uint)puVar10 / (uint)unaff_r6));
    }
    *(undefined4 *)(*puVar9 + (int)puVar10 * 4) = 0x2013d978;
    piVar11 = (int *)*piVar5;
    while (piVar11 != (int *)0x0) {
      puVar22 = (uint *)piVar11[1];
      if (unaff_r6 <= puVar22) {
        puVar22 = (uint *)((int)puVar22 - (int)unaff_r6 * ((uint)puVar22 / (uint)unaff_r6));
      }
      if (puVar22 == puVar10) {
LAB_0c9490d6:
        piVar5 = piVar11;
        piVar11 = (int *)*piVar11;
        puVar10 = puVar22;
      }
      else {
        if (*(int *)(*puVar9 + (int)puVar22 * 4) == 0) {
          *(int **)(*puVar9 + (int)puVar22 * 4) = piVar5;
          goto LAB_0c9490d6;
        }
        *piVar5 = *piVar11;
        *piVar11 = **(int **)(*puVar9 + (int)puVar22 * 4);
        **(undefined4 **)(*puVar9 + (int)puVar22 * 4) = piVar11;
        piVar11 = (int *)*piVar5;
      }
    }
  }
  goto LAB_0c9490de;
LAB_0c9499a2:
  puVar22 = (uint *)*puVar9;
  goto LAB_0c9499a4;
code_r0x0c9487bc:
  *puVar20 = *param_3;
  *param_3 = **(uint **)(*puVar9 + (int)puVar6 * 4);
  **(undefined4 **)(*puVar9 + (int)puVar6 * 4) = param_3;
  puVar23 = (uint *)*puVar20;
  param_3 = puVar20;
  goto joined_r0x0c9487ac;
LAB_0c948386:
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
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  puVar22 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar20;
  if ((int)puVar22 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar9 = puRam2013d96c;
  puVar10 = puRam2013d968;
  *unaff_r6 = uRam2013d964;
  unaff_r6[1] = (uint)puVar10;
  unaff_r6[2] = (uint)puVar9;
  unaff_r11 = puVar20;
LAB_0c9485ee:
  puVar9 = (uint *)0x2013d964;
  uVar14 = FUN_0c8cb898();
  FUN_0c946674(unaff_r6,0x2013d984,uVar14);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x3b) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x3d],unaff_r7[0x3b] & 0xfffffffe);
  }
  puVar23 = puRam2013d96c;
  puVar10 = puRam2013d968;
  puVar22 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)puVar22 << 0x1f);
  if (-1 < (int)param_3) {
    *unaff_r6 = uRam2013d964;
    unaff_r6[1] = (uint)puVar10;
    unaff_r6[2] = (uint)puVar23;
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
    puVar9 = puRam2013d968 + 4;
    iVar2 = FUN_0c689664((uint)puVar9 & 0xfffffff0);
    unaff_r7[0x3b] = (uint)puVar9 & 0xfffffff0 | 1;
    unaff_r7[0x3c] = puVar10;
    unaff_r7[0x3d] = iVar2;
LAB_0c9497ae:
    func_0x0ca00680(iVar2,puVar23,(int)puVar10 + 1);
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
  *piVar5 = *piVar11;
  *piVar11 = **(int **)(*unaff_r5 + (int)puVar22 * 4);
  **(undefined4 **)(*unaff_r5 + (int)puVar22 * 4) = piVar11;
  piVar11 = (int *)*piVar5;
  goto joined_r0x0c948f4c;
LAB_0c949376:
  fVar18 = (float)unaff_r5[4];
  fVar21 = (float)(unaff_r5[3] + 1);
  if ((int)((uint)((float)unaff_r6 * fVar18 < fVar21) << 0x1f) < 0) goto LAB_0c94927c;
  goto LAB_0c948faa;
LAB_0c947ff0:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) {
LAB_0c949252:
    unaff_r8 = unaff_r7[4];
    goto LAB_0c949254;
  }
  goto LAB_0c947ff8;
}


