// FUN_0c8650c8 @ 0xc8650c8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8650c8(undefined4 param_1,uint *param_2,uint *param_3,int *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint *unaff_r4;
  uint *puVar13;
  uint unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint *unaff_r10;
  int *unaff_r11;
  uint in_r12;
  uint *in_lr;
  char cVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint *puVar18;
  uint *puVar19;
  int iStack_28;
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
code_r0x0c8650c8:
  if (in_lr == param_2) goto LAB_0c864044;
LAB_0c864a22:
  fVar15 = (float)unaff_r9[4];
  fVar17 = (float)(unaff_r9[3] + 1);
  fVar16 = (float)unaff_r4 * fVar15;
  if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
    iVar3 = *unaff_r9;
    unaff_r5 = (uint)unaff_r4 & in_r12;
    goto LAB_0c864b92;
  }
LAB_0c864a4c:
  puVar11 = (uint *)((int)unaff_r4 * 2);
  if (unaff_r4 < (uint *)0x3) {
    fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
    puVar18 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
    if (puVar18 < (uint *)((int)puVar11 + 1U)) {
      puVar18 = (uint *)((int)puVar11 + 1U);
    }
    uVar6 = (int)puVar18 - 1U & (uint)puVar18;
    goto joined_r0x0c8651b4;
  }
  fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
  puVar18 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
  if (unaff_r5 != 0) {
    puVar11 = (uint *)((int)puVar11 + 1);
  }
  if (puVar18 < puVar11) {
    puVar18 = puVar11;
  }
  if (puVar18 == (uint *)0x1) {
    puVar18 = (uint *)0x2;
    goto LAB_0c864a88;
  }
  if (((int)puVar18 - 1U & (uint)puVar18) != 0) goto LAB_0c8651b8;
LAB_0c864a80:
  if (unaff_r4 < puVar18) goto LAB_0c864df6;
  if (unaff_r4 <= puVar18) goto LAB_0c864b82;
LAB_0c864a88:
  fVar15 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
  puVar19 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
  puVar11 = puVar18;
  if ((unaff_r4 < (uint *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
    puVar19 = (uint *)FUN_0c14b6ec();
    if (puVar18 < puVar19) {
LAB_0c8651d2:
      puVar11 = puVar19;
      if (unaff_r4 <= puVar19) goto LAB_0c864b7e;
    }
    else {
LAB_0c865030:
      if (puVar18 == (uint *)0x0) {
        iVar3 = *unaff_r9;
        *unaff_r9 = 0;
        if (iVar3 == 0) {
          unaff_r9[1] = 0;
          iVar3 = 0;
        }
        else {
          FUN_0c688864(iVar3,unaff_r9[1] << 2);
          iVar3 = *unaff_r9;
          unaff_r9[1] = 0;
        }
        unaff_r4 = (uint *)0x0;
        in_r12 = 0xffffffff;
        unaff_r7[1] = unaff_r8[1];
        goto LAB_0c865062;
      }
    }
LAB_0c864ace:
    cVar14 = puVar11 == (uint *)0x40000000;
    if ((uint *)0x3fffffff < puVar11) goto LAB_0c8655a6;
  }
  else {
    if ((uint *)0x1 < puVar19) {
      puVar19 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar19 + -1) & 0xff));
      if (puVar18 < puVar19) goto LAB_0c8651d2;
      goto LAB_0c864ace;
    }
    if (puVar19 <= puVar18) goto LAB_0c865030;
    puVar11 = (uint *)0x1;
  }
  puVar2 = (undefined4 *)FUN_0c689664((int)puVar11 * 4);
  iVar3 = *unaff_r9;
  *unaff_r9 = (int)puVar2;
  if (iVar3 == 0) {
    unaff_r9[1] = (int)puVar11;
  }
  else {
    FUN_0c688864(iVar3,unaff_r9[1] << 2);
    puVar2 = (undefined4 *)*unaff_r9;
    unaff_r9[1] = (int)puVar11;
  }
  uVar6 = 0;
  *puVar2 = 0;
  if (puVar11 == (uint *)0x1) {
    piVar5 = (int *)unaff_r9[2];
    if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
    puVar18 = (uint *)piVar5[1];
  }
  else {
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar11 * 4 - iVar3 != 0);
    piVar5 = (int *)unaff_r9[2];
    if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
    uVar6 = (int)puVar11 - 1;
    puVar18 = (uint *)piVar5[1];
    if ((uVar6 & (uint)puVar11) != 0) {
      if (puVar11 <= puVar18) {
        puVar18 = (uint *)((int)puVar18 - (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
      }
      *(undefined4 *)(*unaff_r9 + (int)puVar18 * 4) = 0x2013d020;
LAB_0c864b38:
      piVar8 = piVar5;
      puVar19 = puVar18;
      piVar5 = (int *)*piVar8;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          puVar18 = (uint *)piVar5[1];
          if (puVar11 <= puVar18) {
            puVar18 = (uint *)((int)puVar18 - (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
          }
          if (puVar18 == puVar19) goto LAB_0c864b38;
          if (*(int *)(*unaff_r9 + (int)puVar18 * 4) == 0) break;
          *piVar8 = *piVar5;
          *piVar5 = **(int **)(*unaff_r9 + (int)puVar18 * 4);
          **(undefined4 **)(*unaff_r9 + (int)puVar18 * 4) = piVar5;
          piVar5 = (int *)*piVar8;
          if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
        }
        *(int **)(*unaff_r9 + (int)puVar18 * 4) = piVar8;
        goto LAB_0c864b38;
      }
      goto LAB_0c864b7e;
    }
  }
  *(undefined4 *)(*unaff_r9 + ((uint)puVar18 & uVar6) * 4) = 0x2013d020;
  uVar12 = (uint)puVar18 & uVar6;
  piVar8 = (int *)*piVar5;
  while (piVar1 = piVar8, piVar1 != (int *)0x0) {
    uVar10 = piVar1[1] & uVar6;
    if (uVar10 != uVar12) {
      if (*(int *)(*unaff_r9 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar10 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar1;
        *piVar1 = **(undefined4 **)(*unaff_r9 + uVar10 * 4);
        **(int **)(*unaff_r9 + uVar10 * 4) = (int)piVar1;
        uVar10 = uVar12;
        piVar1 = piVar5;
      }
    }
    uVar12 = uVar10;
    piVar5 = piVar1;
    piVar8 = (int *)*piVar1;
  }
LAB_0c864b7e:
  unaff_r4 = (uint *)unaff_r9[1];
LAB_0c864b82:
  in_r12 = (int)unaff_r4 - 1;
  iVar3 = *unaff_r9;
  unaff_r7[1] = unaff_r8[1];
  unaff_r5 = (uint)unaff_r4 & in_r12;
LAB_0c864b92:
  do {
    if (unaff_r5 == 0) {
LAB_0c865062:
      unaff_r5 = 0;
      unaff_r7[1] = unaff_r7[1] & in_r12;
      piVar5 = *(int **)(iVar3 + unaff_r7[1] * 4);
      if (piVar5 != (int *)0x0) goto LAB_0c864bb4;
LAB_0c865076:
      iVar3 = unaff_r7[1];
      *unaff_r8 = unaff_r9[2];
      unaff_r9[2] = (int)unaff_r8;
      *(undefined4 *)(*unaff_r9 + iVar3 * 4) = 0x2013d020;
      if (*unaff_r8 != 0) {
        puVar11 = *(uint **)(*unaff_r8 + 4);
        if (unaff_r5 == 0) {
          puVar11 = (uint *)((uint)puVar11 & in_r12);
        }
        else if (unaff_r4 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
        }
        *(int **)(*unaff_r9 + (int)puVar11 * 4) = unaff_r8;
      }
    }
    else {
      puVar11 = (uint *)unaff_r7[1];
      if (unaff_r4 <= puVar11) {
        unaff_r7[1] = (int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4);
      }
      piVar5 = *(int **)(iVar3 + unaff_r7[1] * 4);
      if (piVar5 == (int *)0x0) goto LAB_0c865076;
LAB_0c864bb4:
      *unaff_r8 = *piVar5;
      *piVar5 = (int)unaff_r8;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
    puVar11 = unaff_r10;
LAB_0c86405a:
    unaff_r8 = unaff_r11;
    if (unaff_r8 == (int *)0x0) goto LAB_0c86407c;
    unaff_r10 = puVar11 + 2;
    if ((uint *)(unaff_r7 + 0xce) == unaff_r10) break;
    param_3 = (uint *)*puVar11;
    uVar6 = puVar11[1];
    unaff_r6 = unaff_r8 + 2;
    unaff_r8[2] = (int)param_3;
    unaff_r8[3] = uVar6;
    unaff_r11 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    unaff_r4 = (uint *)unaff_r9[1];
    *unaff_r7 = (int)unaff_r10;
    unaff_r7[1] = (int)param_3;
    if (unaff_r4 == (uint *)0x0) goto LAB_0c864dc0;
    in_r12 = (int)unaff_r4 - 1;
    unaff_r5 = (uint)unaff_r4 & in_r12;
    if (unaff_r5 == 0) {
      iVar3 = *unaff_r9;
      in_lr = (uint *)((uint)param_3 & in_r12);
      puVar2 = *(undefined4 **)(iVar3 + (int)in_lr * 4);
    }
    else {
      in_lr = param_3;
      if (unaff_r4 <= param_3) {
        in_lr = (uint *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
      }
      iVar3 = *unaff_r9;
      puVar2 = *(undefined4 **)(iVar3 + (int)in_lr * 4);
    }
    if ((puVar2 != (undefined4 *)0x0) && (param_4 = (int *)*puVar2, param_4 != (int *)0x0)) {
      if (unaff_r5 != 0) {
        do {
          param_2 = (uint *)param_4[1];
          if (param_3 == param_2) {
            puVar11 = unaff_r10;
            if (*unaff_r6 == param_4[2]) goto LAB_0c86405a;
          }
          else {
            if (param_2 < unaff_r4) goto code_r0x0c8650c8;
            if (in_lr != (uint *)((int)param_2 - (int)unaff_r4 * ((uint)param_2 / (uint)unaff_r4)))
            goto LAB_0c864a22;
          }
LAB_0c864044:
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto LAB_0c864a22;
        } while( true );
      }
      do {
        if (param_3 == (uint *)param_4[1]) {
          puVar11 = unaff_r10;
          if (param_4[2] == *unaff_r6) goto LAB_0c86405a;
          param_4 = (int *)*param_4;
        }
        else {
          if (in_lr != (uint *)(in_r12 & (uint)param_4[1])) goto LAB_0c864a22;
          param_4 = (int *)*param_4;
        }
        if (param_4 == (int *)0x0) goto LAB_0c864a22;
      } while( true );
    }
    fVar15 = (float)unaff_r9[4];
    fVar17 = (float)(unaff_r9[3] + 1);
    fVar16 = (float)unaff_r4 * fVar15;
    if (fVar17 != fVar16 && fVar17 < fVar16 == (NAN(fVar17) || NAN(fVar16))) goto LAB_0c864a4c;
  } while( true );
  do {
    piVar5 = (int *)*unaff_r8;
    FUN_0c688864(unaff_r8,0x10);
    unaff_r8 = piVar5;
  } while (piVar5 != (int *)0x0);
LAB_0c86407c:
  if ((undefined4 *)*unaff_r7 == unaff_r7 + 0xcc) {
    return;
  }
  puVar11 = (uint *)unaff_r9[1];
  puVar19 = (uint *)*unaff_r7 + 2;
  unaff_r4 = *(uint **)*unaff_r7;
  do {
    puVar18 = puVar11;
    if (puVar11 != (uint *)0x0) {
      uVar6 = (int)puVar11 - 1;
      if (((uint)puVar11 & uVar6) == 0) {
        puVar13 = (uint *)((uint)unaff_r4 & uVar6);
      }
      else {
        puVar13 = unaff_r4;
        if (puVar11 <= unaff_r4) {
          puVar13 = (uint *)((int)unaff_r4 - (int)puVar11 * ((uint)unaff_r4 / (uint)puVar11));
        }
      }
      puVar18 = (uint *)((int)puVar13 << 2);
      piVar5 = *(int **)(*unaff_r9 + (int)puVar13 * 4);
      if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
        if (((uint)puVar11 & uVar6) == 0) {
          do {
            if (unaff_r4 == (uint *)piVar5[1]) {
              if (unaff_r4 == (uint *)piVar5[2]) goto joined_r0x0c8642dc;
            }
            else if (puVar13 != (uint *)((uint)piVar5[1] & uVar6)) break;
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
        else {
          do {
            puVar4 = (uint *)piVar5[1];
            if (unaff_r4 == puVar4) {
              if (unaff_r4 == (uint *)piVar5[2]) goto joined_r0x0c8642dc;
            }
            else {
              if (puVar11 <= puVar4) {
                puVar4 = (uint *)((int)puVar4 - (int)puVar11 * ((uint)puVar4 / (uint)puVar11));
              }
              if (puVar13 != puVar4) break;
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x0);
        }
      }
    }
    unaff_r7[1] = (int)puVar11;
    piVar5 = (int *)FUN_0c689664(0x10);
    puVar11 = (uint *)unaff_r7[1];
    if ((uint *)(piVar5 + 2) != (uint *)0x0) {
      uVar6 = puVar19[-1];
      piVar5[2] = puVar19[-2];
      piVar5[3] = uVar6;
    }
    fVar15 = (float)unaff_r9[4];
    fVar17 = (float)(unaff_r9[3] + 1);
    fVar16 = (float)puVar11 * fVar15;
    piVar5[1] = (int)unaff_r4;
    *piVar5 = 0;
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      if (puVar11 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c864448;
      }
      iVar3 = *unaff_r9;
LAB_0c864294:
      piVar8 = *(int **)(iVar3 + (int)puVar18);
    }
    else {
      puVar13 = (uint *)((int)puVar11 * 2);
      if (puVar11 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((int)puVar11 - 1U & (uint)puVar11) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c864448:
      fVar15 = (float)FPRoundInt(fVar17 / fVar15,0x20,1,0);
      puVar18 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
      if (puVar18 < puVar13) {
        puVar18 = puVar13;
      }
      if (puVar18 == (uint *)0x1) {
        puVar11 = (uint *)unaff_r9[1];
        if ((uint *)0x1 < puVar11) {
          puVar18 = (uint *)0x2;
          goto LAB_0c8646e2;
        }
        puVar2 = (undefined4 *)FUN_0c689664(8);
        iVar3 = *unaff_r9;
        *unaff_r9 = (int)puVar2;
        if (iVar3 != 0) {
          puVar18 = (uint *)0x2;
          goto LAB_0c864492;
        }
        puVar18 = (uint *)0x2;
        *puVar2 = 0;
        unaff_r9[1] = 2;
LAB_0c8644ae:
        iVar3 = 4;
        do {
          *(undefined4 *)(*unaff_r9 + iVar3) = 0;
          iVar3 = iVar3 + 4;
        } while ((int)puVar18 * 4 - iVar3 != 0);
        piVar8 = (int *)unaff_r9[2];
        if (piVar8 != (int *)0x0) {
          uVar6 = (int)puVar18 - 1;
          puVar11 = (uint *)piVar8[1];
          if ((uVar6 & (uint)puVar18) == 0) goto LAB_0c864874;
          if (puVar18 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
          }
          *(undefined4 *)(*unaff_r9 + (int)puVar11 * 4) = 0x2013d020;
          piVar1 = (int *)*piVar8;
          while (piVar1 != (int *)0x0) {
            puVar13 = (uint *)piVar1[1];
            if (puVar18 <= puVar13) {
              puVar13 = (uint *)((int)puVar13 - (int)puVar18 * ((uint)puVar13 / (uint)puVar18));
            }
            if (puVar13 == puVar11) {
LAB_0c86452e:
              piVar8 = piVar1;
              piVar1 = (int *)*piVar1;
              puVar11 = puVar13;
            }
            else {
              if (*(int *)(*unaff_r9 + (int)puVar13 * 4) == 0) {
                *(int **)(*unaff_r9 + (int)puVar13 * 4) = piVar8;
                goto LAB_0c86452e;
              }
              *piVar8 = *piVar1;
              *piVar1 = **(undefined4 **)(*unaff_r9 + (int)puVar13 * 4);
              **(int **)(*unaff_r9 + (int)puVar13 * 4) = (int)piVar1;
              piVar1 = (int *)*piVar8;
            }
          }
        }
LAB_0c864536:
        puVar11 = (uint *)unaff_r9[1];
      }
      else {
        if (((int)puVar18 - 1U & (uint)puVar18) != 0) {
          puVar18 = (uint *)FUN_0c14b6ec(puVar18);
        }
        puVar11 = (uint *)unaff_r9[1];
        if (puVar11 < puVar18) {
          cVar14 = puVar18 == (uint *)0x40000000;
          if (puVar18 < (uint *)0x40000000) {
            puVar2 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
            iVar3 = *unaff_r9;
            *unaff_r9 = (int)puVar2;
            if (iVar3 != 0) {
LAB_0c864492:
              FUN_0c688864(iVar3,unaff_r9[1] << 2);
              puVar2 = (undefined4 *)*unaff_r9;
            }
            unaff_r9[1] = (int)puVar18;
            *puVar2 = 0;
            if (puVar18 != (uint *)0x1) goto LAB_0c8644ae;
            piVar8 = (int *)unaff_r9[2];
            if (piVar8 != (int *)0x0) {
              uVar6 = 0;
              puVar11 = (uint *)piVar8[1];
LAB_0c864874:
              *(undefined4 *)(*unaff_r9 + (uVar6 & (uint)puVar11) * 4) = 0x2013d020;
              uVar12 = uVar6 & (uint)puVar11;
              piVar1 = (int *)*piVar8;
              while (piVar7 = piVar1, piVar7 != (int *)0x0) {
                uVar10 = piVar7[1] & uVar6;
                if (uVar10 != uVar12) {
                  if (*(int *)(*unaff_r9 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar10 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r9 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r9 + uVar10 * 4) = piVar7;
                    piVar7 = piVar8;
                    uVar10 = uVar12;
                  }
                }
                uVar12 = uVar10;
                piVar8 = piVar7;
                piVar1 = (int *)*piVar7;
              }
            }
            goto LAB_0c864536;
          }
          goto LAB_0c8655a6;
        }
LAB_0c8646e2:
        if (puVar18 < puVar11) {
          fVar15 = (float)FPRoundInt((float)(uint)unaff_r9[3] / (float)unaff_r9[4],0x20,1,0);
          puVar4 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
          puVar13 = puVar18;
          if ((puVar11 < (uint *)0x3) || (((int)puVar11 - 1U & (uint)puVar11) != 0)) {
            unaff_r7[1] = (int)puVar11;
            puVar4 = (uint *)FUN_0c14b6ec();
            if (puVar18 < puVar4) {
              puVar11 = (uint *)unaff_r7[1];
LAB_0c864720:
              puVar13 = puVar4;
              if (puVar11 <= puVar4) goto LAB_0c864536;
            }
            else {
LAB_0c864988:
              if (puVar18 == (uint *)0x0) {
                iVar3 = *unaff_r9;
                *unaff_r9 = 0;
                if (iVar3 == 0) {
                  unaff_r9[1] = 0;
                  iVar3 = 0;
                }
                else {
                  FUN_0c688864(iVar3,unaff_r9[1] << 2);
                  iVar3 = *unaff_r9;
                  unaff_r9[1] = 0;
                }
                puVar11 = (uint *)0x0;
                puVar18 = (uint *)((int)unaff_r4 << 2);
                goto LAB_0c864294;
              }
            }
LAB_0c864726:
            cVar14 = puVar13 == (uint *)0x40000000;
            if ((uint *)0x3fffffff < puVar13) goto LAB_0c8655a6;
          }
          else {
            if ((uint *)0x1 < puVar4) {
              puVar4 = (uint *)(1 << (0x20U - LZCOUNT((int)puVar4 + -1) & 0xff));
              if (puVar18 < puVar4) goto LAB_0c864720;
              goto LAB_0c864726;
            }
            if (puVar4 <= puVar18) goto LAB_0c864988;
            puVar13 = (uint *)0x1;
          }
          unaff_r7[1] = (int)puVar13;
          puVar2 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
          iVar3 = *unaff_r9;
          uVar6 = unaff_r7[1];
          *unaff_r9 = (int)puVar2;
          if (iVar3 == 0) {
            unaff_r9[1] = uVar6;
          }
          else {
            iVar9 = unaff_r9[1];
            unaff_r7[1] = uVar6;
            FUN_0c688864(iVar3,iVar9 << 2);
            uVar6 = unaff_r7[1];
            puVar2 = (undefined4 *)*unaff_r9;
            unaff_r9[1] = uVar6;
          }
          *puVar2 = 0;
          if (uVar6 == 1) {
            piVar8 = (int *)unaff_r9[2];
            if (piVar8 != (int *)0x0) {
              uVar10 = 0;
              uVar12 = piVar8[1];
LAB_0c865442:
              *(undefined4 *)(*unaff_r9 + (uVar10 & uVar12) * 4) = 0x2013d020;
              uVar6 = uVar10 & uVar12;
              piVar1 = (int *)*piVar8;
              while (piVar7 = piVar1, piVar7 != (int *)0x0) {
                while (uVar12 = uVar10 & piVar7[1], uVar12 != uVar6) {
                  if (*(int *)(*unaff_r9 + uVar12 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar12 * 4) = piVar8;
                    break;
                  }
                  *piVar8 = *piVar7;
                  *piVar7 = **(int **)(*unaff_r9 + uVar12 * 4);
                  **(undefined4 **)(*unaff_r9 + uVar12 * 4) = piVar7;
                  piVar7 = (int *)*piVar8;
                  if (piVar7 == (int *)0x0) goto LAB_0c864536;
                }
                uVar6 = uVar12;
                piVar8 = piVar7;
                piVar1 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar3 = 4;
            do {
              *(undefined4 *)(*unaff_r9 + iVar3) = 0;
              iVar3 = iVar3 + 4;
            } while ((int)puVar13 * 4 - iVar3 != 0);
            piVar8 = (int *)unaff_r9[2];
            if (piVar8 != (int *)0x0) {
              uVar10 = uVar6 - 1;
              uVar12 = piVar8[1];
              if ((uVar10 & uVar6) == 0) goto LAB_0c865442;
              if (uVar6 <= uVar12) {
                uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
              }
              *(undefined4 *)(*unaff_r9 + uVar12 * 4) = 0x2013d020;
              for (piVar1 = (int *)*piVar8; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
                uVar10 = piVar1[1];
                if (uVar6 <= uVar10) {
                  uVar10 = uVar10 - uVar6 * (uVar10 / uVar6);
                }
                if (uVar10 != uVar12) {
                  if (*(int *)(*unaff_r9 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r9 + uVar10 * 4) = piVar8;
                  }
                  else {
                    *piVar8 = *piVar1;
                    *piVar1 = **(undefined4 **)(*unaff_r9 + uVar10 * 4);
                    **(int **)(*unaff_r9 + uVar10 * 4) = (int)piVar1;
                    piVar1 = piVar8;
                    uVar10 = uVar12;
                  }
                }
                piVar8 = piVar1;
                uVar12 = uVar10;
              }
            }
          }
          goto LAB_0c864536;
        }
      }
      iVar3 = *unaff_r9;
      if (((int)puVar11 - 1U & (uint)puVar11) == 0) {
        unaff_r4 = (uint *)((uint)unaff_r4 & (int)puVar11 - 1U);
LAB_0c864588:
        puVar18 = (uint *)((int)unaff_r4 << 2);
        goto LAB_0c864294;
      }
      if (unaff_r4 < puVar11) goto LAB_0c864588;
      puVar18 = (uint *)(((int)unaff_r4 - (int)puVar11 * ((uint)unaff_r4 / (uint)puVar11)) * 4);
      piVar8 = *(int **)(iVar3 + (int)puVar18);
    }
    if (piVar8 == (int *)0x0) {
      iVar9 = unaff_r9[2];
      unaff_r9[2] = (int)piVar5;
      *piVar5 = iVar9;
      *(undefined4 *)(iVar3 + (int)puVar18) = 0x2013d020;
      if (*piVar5 != 0) {
        puVar18 = *(uint **)(*piVar5 + 4);
        if (((uint)puVar11 & (int)puVar11 - 1U) == 0) {
          puVar18 = (uint *)((uint)puVar18 & (int)puVar11 - 1U);
        }
        else if (puVar11 <= puVar18) {
          puVar18 = (uint *)((int)puVar18 - (int)puVar11 * ((uint)puVar18 / (uint)puVar11));
        }
        *(int **)(*unaff_r9 + (int)puVar18 * 4) = piVar5;
      }
    }
    else {
      *piVar5 = *piVar8;
      *piVar8 = (int)piVar5;
    }
    unaff_r9[3] = unaff_r9[3] + 1;
joined_r0x0c8642dc:
    if (puVar19 == (uint *)(unaff_r7 + 0xcc)) {
      return;
    }
    puVar19 = puVar19 + 2;
    puVar11 = (uint *)unaff_r9[1];
    unaff_r4 = (uint *)puVar19[-2];
  } while( true );
LAB_0c864dc0:
  fVar15 = (float)FPRoundInt((float)(unaff_r9[3] + 1) / (float)unaff_r9[4],0x20,1,0);
  puVar18 = (uint *)((uint)(0.0 < fVar15) * (int)fVar15);
  if (puVar18 < (uint *)0x2) {
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r9;
    *unaff_r9 = (int)puVar2;
    if (iVar3 == 0) {
      puVar18 = (uint *)0x2;
      *puVar2 = 0;
      unaff_r9[1] = 2;
      goto LAB_0c864e2c;
    }
    puVar18 = (uint *)0x2;
    goto LAB_0c864e10;
  }
  if (puVar18 == (uint *)0x0) {
    puVar18 = (uint *)0x1;
  }
  uVar6 = (int)puVar18 - 1U & (uint)puVar18;
joined_r0x0c8651b4:
  if (uVar6 != 0) goto LAB_0c8651b8;
LAB_0c864df6:
  cVar14 = puVar18 == (uint *)0x40000000;
  if ((uint *)0x3fffffff < puVar18) goto LAB_0c8655a6;
  puVar2 = (undefined4 *)FUN_0c689664((int)puVar18 << 2);
  iVar3 = *unaff_r9;
  *unaff_r9 = (int)puVar2;
  if (iVar3 != 0) {
LAB_0c864e10:
    FUN_0c688864(iVar3,unaff_r9[1] << 2);
    puVar2 = (undefined4 *)*unaff_r9;
  }
  unaff_r9[1] = (int)puVar18;
  *puVar2 = 0;
  if (puVar18 == (uint *)0x1) {
    piVar5 = (int *)unaff_r9[2];
    if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
    uVar6 = 0;
    puVar11 = (uint *)piVar5[1];
  }
  else {
LAB_0c864e2c:
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r9 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)puVar18 * 4 - iVar3 != 0);
    piVar5 = (int *)unaff_r9[2];
    if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
    uVar6 = (int)puVar18 - 1;
    puVar11 = (uint *)piVar5[1];
    if ((uVar6 & (uint)puVar18) != 0) {
      if (puVar18 <= puVar11) {
        puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
      }
      *(undefined4 *)(*unaff_r9 + (int)puVar11 * 4) = 0x2013d020;
LAB_0c864e68:
      piVar8 = piVar5;
      puVar19 = puVar11;
      piVar5 = (int *)*piVar8;
      if (piVar5 != (int *)0x0) {
        while( true ) {
          puVar11 = (uint *)piVar5[1];
          if (puVar18 <= puVar11) {
            puVar11 = (uint *)((int)puVar11 - (int)puVar18 * ((uint)puVar11 / (uint)puVar18));
          }
          if (puVar11 == puVar19) goto LAB_0c864e68;
          if (*(int *)(*unaff_r9 + (int)puVar11 * 4) == 0) break;
          *piVar8 = *piVar5;
          *piVar5 = **(int **)(*unaff_r9 + (int)puVar11 * 4);
          **(undefined4 **)(*unaff_r9 + (int)puVar11 * 4) = piVar5;
          piVar5 = (int *)*piVar8;
          if (piVar5 == (int *)0x0) goto LAB_0c864b7e;
        }
        *(int **)(*unaff_r9 + (int)puVar11 * 4) = piVar8;
        goto LAB_0c864e68;
      }
      goto LAB_0c864b7e;
    }
  }
  *(undefined4 *)(*unaff_r9 + ((uint)puVar11 & uVar6) * 4) = 0x2013d020;
  uVar12 = (uint)puVar11 & uVar6;
  piVar8 = (int *)*piVar5;
  while (piVar1 = piVar8, piVar1 != (int *)0x0) {
    uVar10 = piVar1[1] & uVar6;
    if (uVar10 != uVar12) {
      if (*(int *)(*unaff_r9 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r9 + uVar10 * 4) = piVar5;
      }
      else {
        *piVar5 = *piVar1;
        *piVar1 = **(undefined4 **)(*unaff_r9 + uVar10 * 4);
        **(int **)(*unaff_r9 + uVar10 * 4) = (int)piVar1;
        uVar10 = uVar12;
        piVar1 = piVar5;
      }
    }
    uVar12 = uVar10;
    piVar5 = piVar1;
    piVar8 = (int *)*piVar1;
  }
  goto LAB_0c864b7e;
LAB_0c8651b8:
  puVar18 = (uint *)FUN_0c14b6ec(puVar18);
  unaff_r4 = (uint *)unaff_r9[1];
  goto LAB_0c864a80;
LAB_0c8655a6:
  heapcheck();
  iVar9 = iRam0000001f;
  puVar11 = puRam0000001b;
  uVar6 = uRam00000017;
  iVar3 = iRam00000013;
  if (cVar14 == '\0') {
    puStack_c = puVar18;
    puStack_10 = unaff_r4;
    unaff_r7 = &iStack_28;
    uStack_14 = uRam00000023;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    iStack_24 = iVar3;
    uStack_20 = uRam00000017;
    uRam00000017 = 0;
    puStack_1c = puRam0000001b;
    puRam0000001b = (uint *)0x0;
    iStack_18 = iVar9;
    if (iVar9 != 0) {
      uVar12 = puVar11[1];
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar12 = uVar12 & uVar6 - 1;
      }
      else if (uVar6 <= uVar12) {
        uVar12 = uVar12 - uVar6 * (uVar12 / uVar6);
      }
      *(uint ***)(iVar3 + uVar12 * 4) = &puStack_1c;
      if (iRam0000001f != 0) {
        uVar6 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar6 = uVar6 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar6) {
          uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
      }
    }
    unaff_r4 = puVar11;
    piVar5 = &iStack_28;
    if (puVar11 == (uint *)0x0) goto LAB_0c865626;
  }
  do {
    puVar11 = (uint *)*unaff_r4;
    FUN_0c688864(unaff_r4,0x10);
    unaff_r4 = puVar11;
    piVar5 = unaff_r7;
  } while (puVar11 != (uint *)0x0);
LAB_0c865626:
  iVar3 = piVar5[1];
  piVar5[1] = 0;
  if (iVar3 != 0) {
    FUN_0c688864(iVar3,piVar5[2] << 2);
  }
  return;
}


