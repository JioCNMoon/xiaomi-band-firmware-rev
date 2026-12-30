// FUN_0c9494c0 @ 0xc9494c0  (thumb)

void FUN_0c9494c0(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  uint *puVar16;
  bool bVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c9494c0:
  puVar2 = unaff_r10;
  if (unaff_r8 <= unaff_r10) goto LAB_0c9490de;
LAB_0c9494c6:
  bVar18 = (uint *)0x3fffffff < puVar2;
  bVar17 = puVar2 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar3 = (undefined4 *)FUN_0c689664((int)puVar2 * 4);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 == 0) {
    unaff_r4[1] = (int)puVar2;
  }
  else {
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar2;
  }
  uVar5 = 0;
  *puVar3 = 0;
  if (puVar2 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 != (uint *)0x0) {
      unaff_r6 = (uint *)param_3[1];
LAB_0c9499a2:
      param_4 = (uint *)*unaff_r4;
      goto LAB_0c9499a4;
    }
  }
  else {
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)puVar2 * 4 != iVar4);
    param_3 = (uint *)unaff_r4[2];
    if (param_3 != (uint *)0x0) {
      uVar5 = (int)puVar2 - 1;
      unaff_r6 = (uint *)param_3[1];
      if ((uVar5 & (uint)puVar2) == 0) goto LAB_0c9499a2;
      if (puVar2 <= unaff_r6) {
        unaff_r6 = (uint *)((int)unaff_r6 - (int)puVar2 * ((uint)unaff_r6 / (uint)puVar2));
      }
      *(undefined4 *)(*unaff_r4 + (int)unaff_r6 * 4) = 0x2013d978;
      for (puVar7 = (uint *)*param_3; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
        puVar11 = (uint *)puVar7[1];
        if (puVar2 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)puVar2 * ((uint)puVar11 / (uint)puVar2));
        }
        if (puVar11 != unaff_r6) {
          if (*(int *)(*unaff_r4 + (int)puVar11 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar11 * 4) = param_3;
          }
          else {
            *param_3 = *puVar7;
            *puVar7 = **(uint **)(*unaff_r4 + (int)puVar11 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar11 * 4) = puVar7;
            puVar7 = param_3;
            puVar11 = unaff_r6;
          }
        }
        param_3 = puVar7;
        unaff_r6 = puVar11;
      }
    }
  }
LAB_0c9490de:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar7 = (uint *)((int)unaff_r8 + -1);
  puVar2 = (uint *)unaff_r11[1];
  iVar4 = *unaff_r4;
  uVar5 = (uint)unaff_r8 & (uint)puVar7;
LAB_0c9490f2:
  if (uVar5 == 0) goto LAB_0c949210;
  if (unaff_r8 <= puVar2) {
    puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
  }
  puVar3 = *(undefined4 **)(iVar4 + (int)puVar2 * 4);
joined_r0x0c94910a:
  if (puVar3 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar2 = *(uint **)(*unaff_r11 + 4);
      if (uVar5 == 0) {
        puVar2 = (uint *)((uint)puVar2 & (uint)puVar7);
      }
      else if (unaff_r8 <= puVar2) {
        puVar2 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
      }
      puVar7 = (uint *)*unaff_r4;
      puVar7[(int)puVar2] = (uint)unaff_r11;
    }
  }
  else {
    puVar7 = (uint *)*puVar3;
    *unaff_r11 = (uint)puVar7;
    *puVar3 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  param_3 = puVar7;
  puVar11 = unaff_r9;
  puVar9 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    unaff_r6 = *(uint **)(unaff_r7 + 0xc);
    unaff_r9 = puVar11;
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar11 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar2 = (uint *)*unaff_r11;
    unaff_r6 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    goto LAB_0c94834a;
  }
  puVar15 = unaff_r11 + 2;
  unaff_r11[2] = *puVar11;
  unaff_r11[3] = puVar11[1];
  unaff_r11[4] = puVar11[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar11 + 3);
  puVar2 = (uint *)*puVar15;
  *(char *)(unaff_r11 + 8) = (char)puVar11[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)puVar2;
  unaff_r8 = (uint *)unaff_r4[1];
  if (unaff_r8 != (uint *)0x0) {
    puVar7 = (uint *)((int)unaff_r8 + -1);
    uVar5 = (uint)unaff_r8 & (uint)puVar7;
    if (uVar5 == 0) {
      iVar4 = *unaff_r4;
      puVar16 = (uint *)((uint)puVar2 & (uint)puVar7);
      puVar3 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
    }
    else {
      puVar16 = puVar2;
      if (unaff_r8 <= puVar2) {
        puVar16 = (uint *)((int)puVar2 - (int)unaff_r8 * ((uint)puVar2 / (uint)unaff_r8));
      }
      iVar4 = *unaff_r4;
      puVar3 = *(undefined4 **)(iVar4 + (int)puVar16 * 4);
    }
    if ((puVar3 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar3, piVar14 != (int *)0x0)) {
      puVar11 = unaff_r9;
      puVar9 = unaff_r11;
      if (uVar5 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar5;
LAB_0c94831a:
        param_3 = (uint *)piVar14[1];
        if (puVar2 != param_3) {
          if (unaff_r8 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
          }
          if (puVar16 == param_3) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        param_3 = (uint *)piVar14[2];
        if ((uint *)*puVar15 != param_3) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      do {
        if (puVar2 == (uint *)piVar14[1]) {
          param_3 = (uint *)*puVar15;
          if ((uint *)piVar14[2] == param_3) goto joined_r0x0c949120;
          piVar14 = (int *)*piVar14;
        }
        else {
          param_3 = (uint *)((uint)puVar7 & (uint)piVar14[1]);
          if (puVar16 != param_3) goto LAB_0c94913e;
          piVar14 = (int *)*piVar14;
        }
        if (piVar14 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r8 * fVar19;
    param_3 = puVar7;
    if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  fVar19 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  unaff_r6 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  if ((uint *)0x1 < unaff_r6) {
    if (unaff_r6 == (uint *)0x0) {
      unaff_r6 = (uint *)0x1;
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    if (((uint)param_4 & (uint)unaff_r6) != 0) goto LAB_0c949452;
    goto LAB_0c949026;
  }
  puVar3 = (undefined4 *)FUN_0c689664(8);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
    unaff_r6 = (uint *)0x2;
    goto LAB_0c94903c;
  }
  unaff_r6 = (uint *)0x2;
  *puVar3 = 0;
  unaff_r4[1] = 2;
  goto LAB_0c949052;
LAB_0c94834a:
  FUN_0c688864(unaff_r11,0x24);
  puVar9 = unaff_r11;
  while (unaff_r11 = puVar2, unaff_r11 != (uint *)0x0) {
    puVar2 = (uint *)*unaff_r11;
    if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) goto LAB_0c94834a;
LAB_0c948362:
    FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x24);
    puVar9 = unaff_r11;
  }
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = unaff_r6;
  puVar2 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar2;
    unaff_r5 = (uint *)unaff_r4[1];
    unaff_r6 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar5 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar5);
      if (param_3 == (uint *)0x0) {
        puVar2 = (uint *)((uint)unaff_r6 & uVar5);
      }
      else {
        puVar2 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          puVar2 = (uint *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar2 << 2);
      piVar14 = *(int **)(*unaff_r4 + (int)puVar2 * 4);
      if ((piVar14 != (int *)0x0) && (piVar14 = (int *)*piVar14, piVar14 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (unaff_r6 != (uint *)piVar14[1]) {
              param_3 = (uint *)((uint)piVar14[1] & uVar5);
              if ((puVar2 != param_3) || (piVar14 = (int *)*piVar14, piVar14 == (int *)0x0))
              goto LAB_0c948654;
            }
            param_3 = (uint *)piVar14[2];
            if (unaff_r6 == param_3) goto LAB_0c94859c;
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar14[1];
            if (unaff_r6 == param_3) {
              param_3 = (uint *)piVar14[2];
              if (unaff_r6 == param_3) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (puVar2 != param_3) break;
            }
            piVar14 = (int *)*piVar14;
          } while (piVar14 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar14 = (int *)FUN_0c689664(0x24);
    param_4 = (uint *)(piVar14 + 2);
    if (param_4 != (uint *)0x0) {
      uVar5 = unaff_r11[-6];
      piVar14[2] = unaff_r11[-7];
      uVar6 = unaff_r11[-5];
      piVar14[3] = uVar5;
      piVar14[4] = uVar6;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(piVar14 + 5) = (char)((int)param_3 << 1);
          uVar5 = (int)piVar14 + 0x15;
        }
        else {
          bVar18 = (uint *)0xffffffee < param_3;
          bVar17 = param_3 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = param_4;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
          uVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar6 = *(uint *)(unaff_r7 + 0x10);
          param_4 = *(uint **)(unaff_r7 + 4);
          param_3 = *(uint **)(unaff_r7 + 8);
          param_4[4] = (uint)param_3;
          param_4[5] = uVar5;
          param_4[3] = uVar6 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = param_4;
        func_0x0ca00680(uVar5,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
        param_4 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar5 = unaff_r11[-3];
        uVar6 = unaff_r11[-2];
        piVar14[5] = unaff_r11[-4];
        piVar14[6] = uVar5;
        piVar14[7] = uVar6;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(param_4 + 6) = (byte)unaff_r11[-1];
    }
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * fVar19;
    piVar14[1] = (int)unaff_r6;
    *piVar14 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar2 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar4 = *unaff_r4;
LAB_0c9486ca:
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar10 = unaff_r4[2];
      unaff_r4[2] = (int)piVar14;
      *piVar14 = iVar10;
      *(undefined4 *)(iVar4 + (int)unaff_r9) = 0x2013d978;
      if (*piVar14 != 0) {
        puVar2 = *(uint **)(*piVar14 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar2 = (uint *)((uint)puVar2 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar2) {
          puVar2 = (uint *)((int)puVar2 - (int)unaff_r5 * ((uint)puVar2 / (uint)unaff_r5));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar2] = (uint)piVar14;
      }
    }
    else {
      puVar2 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar2 = (uint *)((int)puVar2 + 1);
      }
LAB_0c948712:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (unaff_r9 < puVar2) {
        unaff_r9 = puVar2;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar3 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r4;
        *unaff_r4 = (int)puVar3;
        if (iVar4 != 0) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar3 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar4 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)unaff_r9 * 4 != iVar4);
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar5 = (int)unaff_r9 - 1;
          puVar2 = (uint *)param_3[1];
          if (((uint)unaff_r9 & uVar5) != 0) {
            if (unaff_r9 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)unaff_r9 * ((uint)puVar2 / (uint)unaff_r9));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
            puVar7 = (uint *)*param_3;
joined_r0x0c9487ac:
            puVar11 = param_3;
            if (puVar7 != (uint *)0x0) {
              do {
                param_3 = puVar7;
                puVar9 = (uint *)param_3[1];
                if (unaff_r9 <= puVar9) {
                  puVar9 = (uint *)((int)puVar9 - (int)unaff_r9 * ((uint)puVar9 / (uint)unaff_r9));
                }
                if (puVar9 != puVar2) {
                  if (*(int *)(*unaff_r4 + (int)puVar9 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar9 * 4) = puVar11;
                }
                puVar7 = (uint *)*param_3;
                puVar11 = param_3;
                puVar2 = puVar9;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & uVar5) * 4) = 0x2013d978;
          uVar6 = (uint)puVar2 & uVar5;
          puVar2 = (uint *)*param_3;
          while (puVar7 = puVar2, puVar7 != (uint *)0x0) {
            uVar12 = puVar7[1] & uVar5;
            if (uVar12 != uVar6) {
              if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
              }
              else {
                *param_3 = *puVar7;
                *puVar7 = **(uint **)(*unaff_r4 + uVar12 * 4);
                **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar7;
                puVar7 = param_3;
                uVar12 = uVar6;
              }
            }
            uVar6 = uVar12;
            param_3 = puVar7;
            puVar2 = (uint *)*puVar7;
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
          bVar18 = (uint *)0x3fffffff < unaff_r9;
          bVar17 = unaff_r9 == (uint *)0x40000000;
          if (!bVar18) {
            puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
            iVar4 = *unaff_r4;
            *unaff_r4 = (int)puVar3;
            if (iVar4 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar4,unaff_r4[1] << 2);
              puVar3 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)unaff_r9;
            *puVar3 = 0;
            if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar5 = 0;
              puVar2 = (uint *)param_3[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar2 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          param_4 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar2 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar2) {
LAB_0c948ad4:
              param_4 = puVar2;
              if (unaff_r5 <= puVar2) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
                iVar4 = *unaff_r4;
                *unaff_r4 = 0;
                if (iVar4 == 0) {
                  unaff_r4[1] = 0;
                  iVar4 = 0;
                }
                else {
                  FUN_0c688864(iVar4,unaff_r4[1] << 2);
                  iVar4 = *unaff_r4;
                  unaff_r4[1] = 0;
                }
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)unaff_r6 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar18 = (uint *)0x3fffffff < param_4;
            bVar17 = param_4 == (uint *)0x40000000;
            if (bVar18) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar2) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar2 + -1));
              puVar2 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (unaff_r9 < puVar2) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar2 <= unaff_r9) goto LAB_0c948e76;
            param_4 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = param_4;
          puVar3 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
          iVar4 = *unaff_r4;
          uVar5 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar3;
          if (iVar4 == 0) {
            unaff_r4[1] = uVar5;
          }
          else {
            iVar10 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar5;
            FUN_0c688864(iVar4,iVar10 << 2);
            uVar5 = *(uint *)(unaff_r7 + 0x14);
            puVar3 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar5;
          }
          uVar6 = 0;
          *puVar3 = 0;
          if (uVar5 == 1) {
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar12 = param_3[1];
              goto LAB_0c949924;
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)param_4 * 4 - iVar4 != 0);
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar6 = uVar5 - 1;
              uVar12 = param_3[1];
              if ((uVar6 & uVar5) != 0) {
                if (uVar5 <= uVar12) {
                  uVar12 = uVar12 - uVar5 * (uVar12 / uVar5);
                }
                *(undefined4 *)(*unaff_r4 + uVar12 * 4) = 0x2013d978;
                puVar7 = (uint *)*param_3;
                puVar2 = param_3;
joined_r0x0c948a74:
                param_3 = puVar2;
                if (puVar7 != (uint *)0x0) {
                  do {
                    param_3 = puVar7;
                    uVar6 = param_3[1];
                    if (uVar5 <= uVar6) {
                      uVar6 = uVar6 - uVar5 * (uVar6 / uVar5);
                    }
                    if (uVar6 != uVar12) {
                      if (*(int *)(*unaff_r4 + uVar6 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar6 * 4) = puVar2;
                    }
                    puVar7 = (uint *)*param_3;
                    puVar2 = param_3;
                    uVar12 = uVar6;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar12 & uVar6) * 4) = 0x2013d978;
              uVar5 = uVar12 & uVar6;
              puVar2 = (uint *)*param_3;
              while (puVar7 = puVar2, puVar7 != (uint *)0x0) {
                uVar12 = puVar7[1] & uVar6;
                if (uVar12 != uVar5) {
                  if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar7;
                    *puVar7 = **(uint **)(*unaff_r4 + uVar12 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar7;
                    puVar7 = param_3;
                    uVar12 = uVar5;
                  }
                }
                uVar5 = uVar12;
                param_3 = puVar7;
                puVar2 = (uint *)*puVar7;
              }
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar4 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        unaff_r6 = (uint *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)unaff_r6 << 2);
        goto LAB_0c9486ca;
      }
      if (unaff_r6 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4);
      puVar3 = *(undefined4 **)(iVar4 + (int)unaff_r9);
      if (puVar3 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      param_3 = (uint *)*puVar3;
      *piVar14 = (int)param_3;
      *puVar3 = piVar14;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar2 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar2 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar11 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar9 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar9 * 4) = param_3;
  puVar7 = (uint *)*puVar11;
  param_3 = puVar11;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar2 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + uVar6 * 4);
  **(undefined4 **)(*unaff_r4 + uVar6 * 4) = param_3;
  puVar7 = (uint *)*puVar2;
  goto joined_r0x0c948a74;
LAB_0c9485a8:
  puVar9 = unaff_r11 + 7;
  unaff_r6 = *(uint **)(unaff_r7 + 0xc);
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
  param_4 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar9;
  if (-1 < (int)param_4 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
  unaff_r9 = puRam2013d96c;
  puVar2 = puRam2013d968;
  unaff_r4 = (int *)0x2013d964;
  if (puRam2013d968 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
    iVar4 = unaff_r7 + 0xed;
  }
  else {
    bVar18 = (uint *)0xffffffee < puRam2013d968;
    bVar17 = puRam2013d968 == (uint *)0xffffffef;
    unaff_r5 = puRam2013d968;
    if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
    puVar7 = puRam2013d968 + 4;
    iVar4 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
    *(uint *)(unaff_r7 + 0xec) = (uint)puVar7 & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0xf0) = puVar2;
    *(int *)(unaff_r7 + 0xf4) = iVar4;
  }
  func_0x0ca00680(iVar4,unaff_r9,(int)puVar2 + 1);
  goto LAB_0c9485ee;
LAB_0c948312:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c94913c:
    uVar5 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar19 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)unaff_r8 * fVar19;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar2 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    unaff_r6 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (unaff_r6 < (uint *)((int)puVar2 + 1)) {
      unaff_r6 = (uint *)((int)puVar2 + 1);
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    if (((uint)param_4 & (uint)unaff_r6) == 0) goto LAB_0c949026;
LAB_0c949452:
    unaff_r6 = (uint *)FUN_0c14b6ec(unaff_r6);
    unaff_r8 = (uint *)unaff_r4[1];
  }
  else {
    fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
    if (uVar5 != 0) {
      puVar2 = (uint *)((int)puVar2 + 1);
    }
    unaff_r6 = puVar2;
    if (puVar2 < param_4) {
      unaff_r6 = param_4;
    }
    if (unaff_r6 == (uint *)0x1) {
      unaff_r6 = (uint *)0x2;
      goto LAB_0c9491a4;
    }
    param_4 = (uint *)((int)unaff_r6 + -1);
    if (((uint)param_4 & (uint)unaff_r6) != 0) goto LAB_0c949452;
  }
  if (unaff_r8 < unaff_r6) goto LAB_0c949026;
  if (unaff_r8 <= unaff_r6) goto LAB_0c9490e2;
LAB_0c9491a4:
  fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  puVar2 = unaff_r6;
  if ((unaff_r8 < (uint *)0x3) ||
     (param_4 = (uint *)((int)unaff_r8 + -1), ((uint)param_4 & (uint)unaff_r8) != 0)) {
    unaff_r10 = (uint *)FUN_0c14b6ec();
    if (unaff_r6 < unaff_r10) goto code_r0x0c9494c0;
  }
  else {
    if ((uint *)0x1 < puVar7) {
      param_4 = (uint *)(0x20 - LZCOUNT((int)puVar7 + -1));
      unaff_r10 = (uint *)(1 << ((uint)param_4 & 0xff));
      if (unaff_r6 < unaff_r10) goto code_r0x0c9494c0;
      goto LAB_0c9494c6;
    }
    if (unaff_r6 < puVar7) {
      puVar2 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
  }
  if (unaff_r6 != (uint *)0x0) goto LAB_0c9494c6;
  iVar4 = *unaff_r4;
  *unaff_r4 = 0;
  if (iVar4 == 0) {
    unaff_r4[1] = 0;
    iVar4 = 0;
  }
  else {
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    iVar4 = *unaff_r4;
    unaff_r4[1] = 0;
  }
  unaff_r8 = (uint *)0x0;
  puVar7 = (uint *)0xffffffff;
  puVar2 = (uint *)unaff_r11[1];
LAB_0c949210:
  puVar2 = (uint *)((uint)puVar2 & (uint)puVar7);
  puVar3 = *(undefined4 **)(iVar4 + (int)puVar2 * 4);
  uVar5 = 0;
  goto joined_r0x0c94910a;
LAB_0c9497e0:
  iVar4 = *unaff_r4;
  uVar5 = (uint)unaff_r8 & (uint)puVar7;
  goto LAB_0c9490f2;
LAB_0c949026:
  bVar18 = (uint *)0x3fffffff < unaff_r6;
  bVar17 = unaff_r6 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
  puVar3 = (undefined4 *)FUN_0c689664((int)unaff_r6 << 2);
  iVar4 = *unaff_r4;
  *unaff_r4 = (int)puVar3;
  if (iVar4 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar4,unaff_r4[1] << 2);
    puVar3 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)unaff_r6;
  *puVar3 = 0;
  if (unaff_r6 == (uint *)0x1) {
    piVar14 = (int *)unaff_r4[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9490de;
    uVar5 = 0;
    puVar2 = (uint *)piVar14[1];
    goto LAB_0c949644;
  }
LAB_0c949052:
  iVar4 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar4) = 0;
    iVar4 = iVar4 + 4;
  } while ((int)unaff_r6 * 4 - iVar4 != 0);
  piVar14 = (int *)unaff_r4[2];
  if (piVar14 == (int *)0x0) goto LAB_0c9490de;
  uVar5 = (int)unaff_r6 - 1;
  puVar2 = (uint *)piVar14[1];
  if ((uVar5 & (uint)unaff_r6) != 0) {
    if (unaff_r6 <= puVar2) {
      puVar2 = (uint *)((int)puVar2 - (int)unaff_r6 * ((uint)puVar2 / (uint)unaff_r6));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar2 * 4) = 0x2013d978;
    piVar13 = (int *)*piVar14;
joined_r0x0c94908e:
    if (piVar13 != (int *)0x0) {
      do {
        piVar8 = piVar13;
        puVar7 = (uint *)piVar8[1];
        if (unaff_r6 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)unaff_r6 * ((uint)puVar7 / (uint)unaff_r6));
        }
        if (puVar7 != puVar2) {
          if (*(int *)(*unaff_r4 + (int)puVar7 * 4) != 0) goto code_r0x0c9490a4;
          *(int **)(*unaff_r4 + (int)puVar7 * 4) = piVar14;
        }
        piVar13 = (int *)*piVar8;
        puVar2 = puVar7;
        piVar14 = piVar8;
        if ((int *)*piVar8 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c9490de;
  }
LAB_0c949644:
  *(undefined4 *)(*unaff_r4 + ((uint)puVar2 & uVar5) * 4) = 0x2013d978;
  uVar6 = (uint)puVar2 & uVar5;
  piVar13 = (int *)*piVar14;
  while (piVar8 = piVar13, piVar8 != (int *)0x0) {
    uVar12 = piVar8[1] & uVar5;
    if (uVar12 != uVar6) {
      if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar12 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar8;
        *piVar8 = **(undefined4 **)(*unaff_r4 + uVar12 * 4);
        **(int **)(*unaff_r4 + uVar12 * 4) = (int)piVar8;
        piVar8 = piVar14;
        uVar12 = uVar6;
      }
    }
    uVar6 = uVar12;
    piVar14 = piVar8;
    piVar13 = (int *)*piVar8;
  }
  goto LAB_0c9490de;
LAB_0c949b04:
  FUN_0c688864(piVar14,0x24);
  piVar14 = piVar13;
  do {
    if (piVar14 == (int *)0x0) {
LAB_0c949b34:
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,uVar6 << 2);
      }
      return;
    }
    piVar13 = (int *)*piVar14;
    if (-1 < (int)((uint)*(byte *)(piVar14 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
    FUN_0c688864(piVar14,0x24);
    piVar14 = piVar13;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar14;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar4 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar14 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar14;
  } while( true );
code_r0x0c9490a4:
  *piVar14 = *piVar8;
  *piVar8 = **(int **)(*unaff_r4 + (int)puVar7 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = piVar8;
  piVar13 = (int *)*piVar14;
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
  param_4 = (uint *)(uRam2013d964 & 0xff);
  unaff_r11 = puVar9;
  if ((int)param_4 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
  puVar7 = puRam2013d96c;
  puVar2 = puRam2013d968;
  *unaff_r6 = uRam2013d964;
  unaff_r6[1] = (uint)puVar2;
  unaff_r6[2] = (uint)puVar7;
  unaff_r11 = puVar9;
LAB_0c9485ee:
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(unaff_r6,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar7 = puRam2013d96c;
  puVar2 = puRam2013d968;
  param_4 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)param_4 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar4 = unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < puRam2013d968;
      bVar17 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) {
LAB_0c949a84:
        uVar22 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar14 = (int *)puRam0000001b;
        uVar6 = uRam00000017;
        iVar4 = iRam00000013;
        iVar10 = (int)((ulonglong)uVar22 >> 0x20);
        uVar5 = (uint)uVar22;
        if (bVar18 && !bVar17) {
          if (bVar18) {
            uStack_14 = uRam00000023;
            uRam00000023 = 0x3f800000;
            iRam00000013 = 0;
            iRam0000001f = 0;
            uRam00000017 = 0;
            piStack_1c = (int *)puRam0000001b;
            puRam0000001b = (uint *)0x0;
            if (iStack_18 != 0) {
              uVar5 = piVar14[1];
              if ((uVar6 & uVar6 - 1) == 0) {
                uVar5 = uVar5 & uVar6 - 1;
              }
              else if (uVar6 <= uVar5) {
                uVar5 = uVar5 - uVar6 * (uVar5 / uVar6);
              }
              *(int ***)(iVar4 + uVar5 * 4) = &piStack_1c;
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
            piStack_10 = unaff_r4;
            puStack_c = unaff_r5;
            if (piVar14 == (int *)0x0) goto LAB_0c949b34;
            piVar13 = (int *)*piVar14;
            if ((int)((uint)*(byte *)(piVar14 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
            goto LAB_0c949b04;
          }
          *(int **)(unaff_r7 + 0xc) = unaff_r4;
          puRam0000001b = param_4;
          *(int *)(unaff_r7 + 0x10) = iVar10;
          if (iVar10 != 0) {
            puVar2 = (uint *)unaff_r4[1];
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              puVar2 = (uint *)((uint)puVar2 & (int)param_3 - 1U);
            }
            else if (param_3 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)param_3 * ((uint)puVar2 / (uint)param_3));
            }
            unaff_r5[(int)puVar2] = unaff_r7 + 0xc;
            if (iRam0000001f != 0) {
              uVar5 = puRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar5 = uVar5 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar5) {
                uVar5 = uVar5 - uRam00000017 * (uVar5 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar5 * 4) = 0x1b;
            }
            unaff_r4 = *(int **)(unaff_r7 + 0xc);
          }
          if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
          piVar14 = (int *)*unaff_r4;
          if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
          goto LAB_0c949bd0;
        }
LAB_0c9499a4:
        param_4[(uint)unaff_r6 & uVar5] = 0x2013d978;
        uVar6 = (uint)unaff_r6 & uVar5;
        puVar2 = (uint *)*param_3;
        while (puVar7 = puVar2, puVar7 != (uint *)0x0) {
          uVar12 = puVar7[1] & uVar5;
          if (uVar12 != uVar6) {
            if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar12 * 4) = param_3;
            }
            else {
              *param_3 = *puVar7;
              *puVar7 = **(uint **)(*unaff_r4 + uVar12 * 4);
              **(undefined4 **)(*unaff_r4 + uVar12 * 4) = puVar7;
              puVar7 = param_3;
              uVar12 = uVar6;
            }
          }
          uVar6 = uVar12;
          param_3 = puVar7;
          puVar2 = (uint *)*puVar7;
        }
        goto LAB_0c9490de;
      }
      puVar11 = puRam2013d968 + 4;
      iVar4 = FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar2;
      *(int *)(unaff_r7 + 0xf4) = iVar4;
    }
    func_0x0ca00680(iVar4,puVar7,(int)puVar2 + 1);
  }
  else {
    *unaff_r6 = uRam2013d964;
    unaff_r6[1] = (uint)puVar2;
    unaff_r6[2] = (uint)puVar7;
  }
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(unaff_r6,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


