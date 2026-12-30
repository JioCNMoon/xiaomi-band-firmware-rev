// FUN_0c94950c @ 0xc94950c  (thumb)

void FUN_0c94950c(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  int unaff_r7;
  uint *puVar15;
  uint *unaff_r9;
  int iVar16;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c94950c:
  if (param_3 != (uint *)0x0) {
    uVar2 = (int)unaff_r10 - 1;
    puVar14 = (uint *)param_3[1];
    if ((uVar2 & (uint)unaff_r10) == 0) goto LAB_0c9499a2;
    if (unaff_r10 <= puVar14) {
      puVar14 = (uint *)((int)puVar14 - (int)unaff_r10 * ((uint)puVar14 / (uint)unaff_r10));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
    puVar15 = (uint *)*param_3;
    while (puVar4 = puVar15, puVar4 != (uint *)0x0) {
      puVar13 = (uint *)puVar4[1];
      if (unaff_r10 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)unaff_r10 * ((uint)puVar13 / (uint)unaff_r10));
      }
      if (puVar13 != puVar14) {
        if (*(int *)(*unaff_r4 + (int)puVar13 * 4) == 0) {
          *(uint **)(*unaff_r4 + (int)puVar13 * 4) = param_3;
        }
        else {
          *param_3 = *puVar4;
          *puVar4 = **(uint **)(*unaff_r4 + (int)puVar13 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = puVar4;
          puVar4 = param_3;
          puVar13 = puVar14;
        }
      }
      param_3 = puVar4;
      puVar14 = puVar13;
      puVar15 = (uint *)*puVar4;
    }
  }
LAB_0c9490de:
  puVar15 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar4 = (uint *)((int)puVar15 + -1);
  puVar14 = (uint *)unaff_r11[1];
  iVar16 = *unaff_r4;
  uVar2 = (uint)puVar15 & (uint)puVar4;
LAB_0c9490f2:
  if (uVar2 == 0) goto LAB_0c949210;
  if (puVar15 <= puVar14) {
    puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
  }
  puVar8 = *(undefined4 **)(iVar16 + (int)puVar14 * 4);
joined_r0x0c94910a:
  if (puVar8 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar14 = *(uint **)(*unaff_r11 + 4);
      if (uVar2 == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)puVar4);
      }
      else if (puVar15 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
      }
      puVar4 = (uint *)*unaff_r4;
      puVar4[(int)puVar14] = (uint)unaff_r11;
    }
  }
  else {
    puVar4 = (uint *)*puVar8;
    *unaff_r11 = (uint)puVar4;
    *puVar8 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  param_3 = puVar4;
  puVar13 = unaff_r9;
  puVar6 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar13;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar13 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar15 = (uint *)*unaff_r11;
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar12 = unaff_r11 + 2;
  unaff_r11[2] = *puVar13;
  unaff_r11[3] = puVar13[1];
  unaff_r11[4] = puVar13[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar13 + 3);
  puVar14 = (uint *)*puVar12;
  *(char *)(unaff_r11 + 8) = (char)puVar13[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)puVar14;
  puVar15 = (uint *)unaff_r4[1];
  if (puVar15 != (uint *)0x0) {
    puVar4 = (uint *)((int)puVar15 + -1);
    uVar2 = (uint)puVar15 & (uint)puVar4;
    if (uVar2 == 0) {
      iVar16 = *unaff_r4;
      puVar17 = (uint *)((uint)puVar14 & (uint)puVar4);
      puVar8 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
    }
    else {
      puVar17 = puVar14;
      if (puVar15 <= puVar14) {
        puVar17 = (uint *)((int)puVar14 - (int)puVar15 * ((uint)puVar14 / (uint)puVar15));
      }
      iVar16 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
    }
    if ((puVar8 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar8, piVar11 != (int *)0x0)) {
      puVar13 = unaff_r9;
      puVar6 = unaff_r11;
      if (uVar2 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar2;
LAB_0c94831a:
        param_3 = (uint *)piVar11[1];
        if (puVar14 != param_3) {
          if (puVar15 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)puVar15 * ((uint)param_3 / (uint)puVar15));
          }
          if (puVar17 == param_3) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        param_3 = (uint *)piVar11[2];
        if ((uint *)*puVar12 != param_3) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (puVar14 == (uint *)piVar11[1]) {
          param_3 = (uint *)*puVar12;
          if ((uint *)piVar11[2] == param_3) goto joined_r0x0c949120;
          piVar11 = (int *)*piVar11;
        }
        else {
          param_3 = (uint *)((uint)puVar4 & (uint)piVar11[1]);
          if (puVar17 != param_3) goto LAB_0c94913e;
          piVar11 = (int *)*piVar11;
        }
        if (piVar11 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)puVar15 * fVar20;
    param_3 = puVar4;
    if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  fVar20 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar14 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  if ((uint *)0x1 < puVar14) {
    if (puVar14 == (uint *)0x0) {
      puVar14 = (uint *)0x1;
    }
    puVar4 = (uint *)((int)puVar14 + -1);
    if (((uint)puVar4 & (uint)puVar14) != 0) goto LAB_0c949452;
    goto LAB_0c949026;
  }
  puVar8 = (undefined4 *)FUN_0c689664(8);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 != 0) {
    puVar14 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  puVar14 = (uint *)0x2;
  *puVar8 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar6 = unaff_r11;
  while (unaff_r11 = puVar15, unaff_r11 != (uint *)0x0) {
    puVar15 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar6 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar14;
  puVar14 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar14;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar14 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar2 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar2);
      if (param_3 == (uint *)0x0) {
        puVar15 = (uint *)((uint)puVar14 & uVar2);
      }
      else {
        puVar15 = puVar14;
        if (unaff_r5 <= puVar14) {
          puVar15 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar15 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)puVar15 * 4);
      if ((piVar11 != (int *)0x0) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (puVar14 != (uint *)piVar11[1]) {
              param_3 = (uint *)((uint)piVar11[1] & uVar2);
              if ((puVar15 != param_3) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
              goto LAB_0c948654;
            }
            param_3 = (uint *)piVar11[2];
            if (puVar14 == param_3) goto LAB_0c94859c;
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar11[1];
            if (puVar14 == param_3) {
              param_3 = (uint *)piVar11[2];
              if (puVar14 == param_3) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (puVar15 != param_3) break;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar11 = (int *)FUN_0c689664(0x24);
    puVar4 = (uint *)(piVar11 + 2);
    if (puVar4 != (uint *)0x0) {
      uVar2 = unaff_r11[-6];
      piVar11[2] = unaff_r11[-7];
      uVar3 = unaff_r11[-5];
      piVar11[3] = uVar2;
      piVar11[4] = uVar3;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(piVar11 + 5) = (char)((int)param_3 << 1);
          uVar2 = (int)piVar11 + 0x15;
        }
        else {
          bVar19 = (uint *)0xffffffee < param_3;
          bVar18 = param_3 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar4;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
          uVar2 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          puVar4 = *(uint **)(unaff_r7 + 4);
          param_3 = *(uint **)(unaff_r7 + 8);
          puVar4[4] = (uint)param_3;
          puVar4[5] = uVar2;
          puVar4[3] = uVar3 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar4;
        func_0x0ca00680(uVar2,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
        puVar4 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar2 = unaff_r11[-3];
        uVar3 = unaff_r11[-2];
        piVar11[5] = unaff_r11[-4];
        piVar11[6] = uVar2;
        piVar11[7] = uVar3;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar4 + 6) = (byte)unaff_r11[-1];
    }
    fVar20 = (float)unaff_r4[4];
    fVar22 = (float)(unaff_r4[3] + 1);
    fVar21 = (float)unaff_r5 * fVar20;
    piVar11[1] = (int)puVar14;
    *piVar11 = 0;
    if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar15 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar16 = *unaff_r4;
LAB_0c9486ca:
      puVar8 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar7 = unaff_r4[2];
      unaff_r4[2] = (int)piVar11;
      *piVar11 = iVar7;
      *(undefined4 *)(iVar16 + (int)unaff_r9) = 0x2013d978;
      if (*piVar11 != 0) {
        puVar14 = *(uint **)(*piVar11 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar14] = (uint)piVar11;
      }
    }
    else {
      puVar15 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar15 = (uint *)((int)puVar15 + 1);
      }
LAB_0c948712:
      fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
      if (unaff_r9 < puVar15) {
        unaff_r9 = puVar15;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar16 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar8 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)unaff_r9 * 4 != iVar16);
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar2 = (int)unaff_r9 - 1;
          puVar15 = (uint *)param_3[1];
          if (((uint)unaff_r9 & uVar2) != 0) {
            if (unaff_r9 <= puVar15) {
              puVar15 = (uint *)((int)puVar15 - (int)unaff_r9 * ((uint)puVar15 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d978;
            puVar4 = (uint *)*param_3;
joined_r0x0c9487ac:
            puVar13 = param_3;
            if (puVar4 != (uint *)0x0) {
              do {
                param_3 = puVar4;
                puVar6 = (uint *)param_3[1];
                if (unaff_r9 <= puVar6) {
                  puVar6 = (uint *)((int)puVar6 - (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
                }
                if (puVar6 != puVar15) {
                  if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar6 * 4) = puVar13;
                }
                puVar4 = (uint *)*param_3;
                puVar13 = param_3;
                puVar15 = puVar6;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar15 & uVar2) * 4) = 0x2013d978;
          uVar3 = (uint)puVar15 & uVar2;
          puVar15 = (uint *)*param_3;
          while (puVar4 = puVar15, puVar4 != (uint *)0x0) {
            uVar9 = puVar4[1] & uVar2;
            if (uVar9 != uVar3) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
              }
              else {
                *param_3 = *puVar4;
                *puVar4 = **(uint **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar4;
                puVar4 = param_3;
                uVar9 = uVar3;
              }
            }
            uVar3 = uVar9;
            param_3 = puVar4;
            puVar15 = (uint *)*puVar4;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar4 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar4 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar19 = (uint *)0x3fffffff < unaff_r9;
          bVar18 = unaff_r9 == (uint *)0x40000000;
          if (!bVar19) {
            puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar16 = *unaff_r4;
            *unaff_r4 = (int)puVar8;
            if (iVar16 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar16,unaff_r4[1] << 2);
              puVar8 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar8 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar2 = 0;
              puVar15 = (uint *)param_3[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar15 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
          puVar4 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar15 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar15) {
LAB_0c948ad4:
              puVar4 = puVar15;
              if (unaff_r5 <= puVar15) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar16 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar16 == 0) {
                  unaff_r4[1] = 0;
                  iVar16 = 0;
                }
                else {
                  FUN_0c688864(iVar16,unaff_r4[1] << 2);
                  iVar16 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar14 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar19 = (uint *)0x3fffffff < puVar4;
            bVar18 = puVar4 == (uint *)0x40000000;
            if (bVar19) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar15) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar15 + -1));
              puVar15 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < puVar15) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar15 <= unaff_r9) goto LAB_0c948e76;
            puVar4 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar4;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
          iVar16 = *unaff_r4;
          uVar2 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar8;
          if (iVar16 == 0) {
            unaff_r4[1] = uVar2;
          }
          else {
            iVar7 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar2;
            FUN_0c688864(iVar16,iVar7 << 2);
            uVar2 = *(uint *)(unaff_r7 + 0x14);
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar2;
          }
          uVar3 = 0;
          *puVar8 = 0;
          if (uVar2 == 1) {
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar9 = param_3[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)puVar4 * 4 - iVar16 != 0);
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar3 = uVar2 - 1;
              uVar9 = param_3[1];
              if ((uVar3 & uVar2) != 0) {
                if (uVar2 <= uVar9) {
                  uVar9 = uVar9 - uVar2 * (uVar9 / uVar2);
                }
                *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d978;
                puVar4 = (uint *)*param_3;
                puVar15 = param_3;
joined_r0x0c948a74:
                param_3 = puVar15;
                if (puVar4 != (uint *)0x0) {
                  do {
                    param_3 = puVar4;
                    uVar3 = param_3[1];
                    if (uVar2 <= uVar3) {
                      uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
                    }
                    if (uVar3 != uVar9) {
                      if (*(int *)(*unaff_r4 + uVar3 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar3 * 4) = puVar15;
                    }
                    puVar4 = (uint *)*param_3;
                    puVar15 = param_3;
                    uVar9 = uVar3;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar3) * 4) = 0x2013d978;
              uVar2 = uVar9 & uVar3;
              puVar15 = (uint *)*param_3;
              while (puVar4 = puVar15, puVar4 != (uint *)0x0) {
                uVar9 = puVar4[1] & uVar3;
                if (uVar9 != uVar2) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar4;
                    *puVar4 = **(uint **)(*unaff_r4 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar4;
                    puVar4 = param_3;
                    uVar9 = uVar2;
                  }
                }
                uVar2 = uVar9;
                param_3 = puVar4;
                puVar15 = (uint *)*puVar4;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar16 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar14 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar14 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5)) * 4);
      puVar8 = *(undefined4 **)(iVar16 + (int)unaff_r9);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      param_3 = (uint *)*puVar8;
      *piVar11 = (int)param_3;
      *puVar8 = piVar11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar14 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar14 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar13 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = param_3;
  puVar4 = (uint *)*puVar13;
  param_3 = puVar13;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar15 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + uVar3 * 4);
  **(undefined4 **)(*unaff_r4 + uVar3 * 4) = param_3;
  puVar4 = (uint *)*puVar15;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar6 = unaff_r11 + 7;
  puVar14 = *(uint **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if (-1 < (int)param_3) goto LAB_0c9485be;
LAB_0c9483aa:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
  puVar4 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar6;
  if (-1 < (int)puVar4 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar15 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar16 = unaff_r7 + 0xed;
LAB_0c94843e:
    func_0x0ca00680(iVar16,unaff_r9,(int)puVar15 + 1);
    goto LAB_0c9485ee;
  }
  bVar19 = (uint *)0xffffffee < puRam2013d968;
  bVar18 = puRam2013d968 == (uint *)0xffffffef;
  unaff_r5 = puRam2013d968;
  if (puRam2013d968 < (uint *)0xfffffff0) {
    puVar4 = puRam2013d968 + 4;
    iVar16 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar4 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar15;
    *(int *)(unaff_r7 + 0xf4) = iVar16;
    goto LAB_0c94843e;
  }
LAB_0c949a84:
  uVar23 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar11 = (int *)puRam0000001b;
  uVar3 = uRam00000017;
  iVar16 = iRam00000013;
  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
  uVar2 = (uint)uVar23;
  if (bVar19 && !bVar18) {
    if (bVar19) {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar2 = piVar11[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar2 = uVar2 & uVar3 - 1;
        }
        else if (uVar3 <= uVar2) {
          uVar2 = uVar2 - uVar3 * (uVar2 / uVar3);
        }
        *(int ***)(iVar16 + uVar2 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar2 = *(uint *)((int)puRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar2 = uVar2 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar2) {
            uVar2 = uVar2 - uRam00000017 * (uVar2 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar2 * 4) = 0x1b;
        }
      }
      piStack_10 = unaff_r4;
      puStack_c = unaff_r5;
      if (piVar11 == (int *)0x0) goto LAB_0c949b34;
      piVar10 = (int *)*piVar11;
      if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = puVar4;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar7 != 0) {
      puVar14 = (uint *)unaff_r4[1];
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)param_3 - 1U);
      }
      else if (param_3 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
      }
      unaff_r5[(int)puVar14] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar2 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar2 = uVar2 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar2) {
          uVar2 = uVar2 - uRam00000017 * (uVar2 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar2 * 4) = 0x1b;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
    }
    if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
    piVar11 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
LAB_0c9499a4:
  puVar4[(uint)puVar14 & uVar2] = 0x2013d978;
  uVar3 = (uint)puVar14 & uVar2;
  puVar14 = (uint *)*param_3;
  while (puVar15 = puVar14, puVar15 != (uint *)0x0) {
    uVar9 = puVar15[1] & uVar2;
    if (uVar9 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
      }
      else {
        *param_3 = *puVar15;
        *puVar15 = **(uint **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar15;
        puVar15 = param_3;
        uVar9 = uVar3;
      }
    }
    uVar3 = uVar9;
    param_3 = puVar15;
    puVar14 = (uint *)*puVar15;
  }
  goto LAB_0c9490de;
LAB_0c948312:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c94913c:
    uVar2 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar20 = (float)unaff_r4[4];
  fVar22 = (float)(unaff_r4[3] + 1);
  fVar21 = (float)puVar15 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar13 = (uint *)((int)puVar15 * 2);
  if (puVar15 < (uint *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar14 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (puVar14 < (uint *)((int)puVar13 + 1)) {
      puVar14 = (uint *)((int)puVar13 + 1);
    }
    puVar4 = (uint *)((int)puVar14 + -1);
    if (((uint)puVar4 & (uint)puVar14) == 0) goto LAB_0c949026;
LAB_0c949452:
    puVar14 = (uint *)FUN_0c14b6ec(puVar14);
    puVar15 = (uint *)unaff_r4[1];
LAB_0c94919c:
    if (puVar15 < puVar14) goto LAB_0c949026;
    if (puVar15 <= puVar14) goto LAB_0c9490e2;
  }
  else {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    puVar4 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (uVar2 != 0) {
      puVar13 = (uint *)((int)puVar13 + 1);
    }
    puVar14 = puVar13;
    if (puVar13 < puVar4) {
      puVar14 = puVar4;
    }
    if (puVar14 != (uint *)0x1) {
      puVar4 = (uint *)((int)puVar14 + -1);
      if (((uint)puVar4 & (uint)puVar14) != 0) goto LAB_0c949452;
      goto LAB_0c94919c;
    }
    puVar14 = (uint *)0x2;
  }
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar13 = (uint *)((uint)(0.0 < fVar20) * (int)fVar20);
  unaff_r10 = puVar14;
  if ((puVar15 < (uint *)0x3) ||
     (puVar4 = (uint *)((int)puVar15 + -1), ((uint)puVar4 & (uint)puVar15) != 0)) {
    puVar13 = (uint *)FUN_0c14b6ec();
    if (puVar14 < puVar13) {
FUN_0c9494c0:
      unaff_r10 = puVar13;
      if (puVar15 <= puVar13) goto LAB_0c9490de;
    }
    else {
LAB_0c9491e0:
      if (puVar14 == (uint *)0x0) {
        iVar16 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar16 == 0) {
          unaff_r4[1] = 0;
          iVar16 = 0;
        }
        else {
          FUN_0c688864(iVar16,unaff_r4[1] << 2);
          iVar16 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        puVar15 = (uint *)0x0;
        puVar4 = (uint *)0xffffffff;
        puVar14 = (uint *)unaff_r11[1];
LAB_0c949210:
        puVar14 = (uint *)((uint)puVar14 & (uint)puVar4);
        puVar8 = *(undefined4 **)(iVar16 + (int)puVar14 * 4);
        uVar2 = 0;
        goto joined_r0x0c94910a;
      }
    }
LAB_0c9494c6:
    bVar19 = (uint *)0x3fffffff < unaff_r10;
    bVar18 = unaff_r10 == (uint *)0x40000000;
    if (bVar19) goto LAB_0c949a84;
  }
  else {
    if ((uint *)0x1 < puVar13) {
      puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
      puVar13 = (uint *)(1 << ((uint)puVar4 & 0xff));
      if (puVar14 < puVar13) goto FUN_0c9494c0;
      goto LAB_0c9494c6;
    }
    if (puVar13 <= puVar14) goto LAB_0c9491e0;
    unaff_r10 = (uint *)0x1;
  }
  puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r10 * 4);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 == 0) {
    unaff_r4[1] = (int)unaff_r10;
  }
  else {
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)unaff_r10;
  }
  uVar2 = 0;
  *puVar8 = 0;
  if (unaff_r10 != (uint *)0x1) goto code_r0x0c9494fe;
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  puVar14 = (uint *)param_3[1];
LAB_0c9499a2:
  puVar4 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
LAB_0c9497e0:
  iVar16 = *unaff_r4;
  uVar2 = (uint)puVar15 & (uint)puVar4;
  goto LAB_0c9490f2;
code_r0x0c9494fe:
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)unaff_r10 * 4 != iVar16);
  param_3 = (uint *)unaff_r4[2];
  goto code_r0x0c94950c;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < puVar14;
  bVar18 = puVar14 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar16 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar14;
  *puVar8 = 0;
  if (puVar14 == (uint *)0x1) {
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c9490de;
    uVar2 = 0;
    puVar15 = (uint *)piVar11[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar14 * 4 - iVar16 != 0);
  piVar11 = (int *)unaff_r4[2];
  if (piVar11 == (int *)0x0) goto LAB_0c9490de;
  uVar2 = (int)puVar14 - 1;
  puVar15 = (uint *)piVar11[1];
  if ((uVar2 & (uint)puVar14) != 0) {
    if (puVar14 <= puVar15) {
      puVar15 = (uint *)((int)puVar15 - (int)puVar14 * ((uint)puVar15 / (uint)puVar14));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar15 * 4) = 0x2013d978;
    piVar10 = (int *)*piVar11;
joined_r0x0c94908e:
    if (piVar10 != (int *)0x0) {
      do {
        piVar5 = piVar10;
        puVar4 = (uint *)piVar5[1];
        if (puVar14 <= puVar4) {
          puVar4 = (uint *)((int)puVar4 - (int)puVar14 * ((uint)puVar4 / (uint)puVar14));
        }
        if (puVar4 != puVar15) {
          if (*(int *)(*unaff_r4 + (int)puVar4 * 4) != 0) goto code_r0x0c9490a4;
          *(int **)(*unaff_r4 + (int)puVar4 * 4) = piVar11;
        }
        piVar10 = (int *)*piVar5;
        puVar15 = puVar4;
        piVar11 = piVar5;
        if ((int *)*piVar5 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9490de;
  }
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar15 & uVar2) * 4) = 0x2013d978;
  uVar3 = (uint)puVar15 & uVar2;
  piVar10 = (int *)*piVar11;
  while (piVar5 = piVar10, piVar5 != (int *)0x0) {
    uVar9 = piVar5[1] & uVar2;
    if (uVar9 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar11;
      }
      else {
        *piVar11 = *piVar5;
        *piVar5 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
        **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar5;
        piVar5 = piVar11;
        uVar9 = uVar3;
      }
    }
    uVar3 = uVar9;
    piVar11 = piVar5;
    piVar10 = (int *)*piVar5;
  }
  goto LAB_0c9490de;
LAB_0c949b04:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar10;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c949b34:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar3 << 2);
      }
      return;
    }
    piVar10 = (int *)*piVar11;
    if (-1 < (int)((uint)*(byte *)(piVar11 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar11[7],piVar11[5] & 0xfffffffe);
    FUN_0c688864(piVar11,0x24);
    piVar11 = piVar10;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar11;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar16 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar11 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar11;
  } while( true );
code_r0x0c9490a4:
  *piVar11 = *piVar5;
  *piVar5 = **(int **)(*unaff_r4 + (int)puVar4 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar4 * 4) = piVar5;
  piVar10 = (int *)*piVar11;
  goto joined_r0x0c94908e;
LAB_0c948386:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
  param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
  if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
  puVar4 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar6;
  if ((int)puVar4 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar4 = puRam2013d96c;
  puVar15 = puRam2013d968;
  *puVar14 = uRam2013d964;
  puVar14[1] = (uint)puVar15;
  puVar14[2] = (uint)puVar4;
  unaff_r11 = puVar6;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(puVar14,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar13 = puRam2013d96c;
  puVar15 = puRam2013d968;
  puVar4 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)puVar4 << 0x1f);
  if (-1 < (int)param_3) {
    *puVar14 = uRam2013d964;
    puVar14[1] = (uint)puVar15;
    puVar14[2] = (uint)puVar13;
    goto LAB_0c948616;
  }
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar16 = unaff_r7 + 0xed;
  }
  else {
    bVar19 = (uint *)0xffffffee < puRam2013d968;
    bVar18 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar4 = puRam2013d968 + 4;
    iVar16 = FUN_0c689664((uint)puVar4 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar4 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar15;
    *(int *)(unaff_r7 + 0xf4) = iVar16;
  }
  func_0x0ca00680(iVar16,puVar13,(int)puVar15 + 1);
LAB_0c948616:
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(puVar14,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


