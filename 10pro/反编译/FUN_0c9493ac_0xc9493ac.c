// FUN_0c9493ac @ 0xc9493ac  (thumb)

void FUN_0c9493ac(uint *param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *puVar15;
  uint *unaff_r9;
  int iVar16;
  uint *unaff_r11;
  uint *in_r12;
  char in_CY;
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
  
code_r0x0c9493ac:
  puVar10 = param_1;
  if (in_CY != '\0') {
    puVar10 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  iVar16 = *unaff_r4;
  puVar7 = *(undefined4 **)(iVar16 + (int)puVar10 * 4);
  puVar15 = unaff_r9;
joined_r0x0c9493c0:
  if ((puVar7 == (undefined4 *)0x0) || (piVar13 = (int *)*puVar7, piVar13 == (int *)0x0)) {
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r8 * fVar19;
    if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c949166;
  }
  else {
    puVar2 = unaff_r11;
    if (param_2 == 0) {
      do {
        if (param_1 == (uint *)piVar13[1]) {
          param_3 = (uint *)*unaff_r6;
          if ((uint *)piVar13[2] == param_3) goto joined_r0x0c949120;
          piVar13 = (int *)*piVar13;
        }
        else {
          param_3 = (uint *)((uint)in_r12 & (uint)piVar13[1]);
          if (puVar10 != param_3) break;
          piVar13 = (int *)*piVar13;
        }
      } while (piVar13 != (int *)0x0);
    }
    else {
      *(uint *)(unaff_r7 + 0x10) = param_2;
      do {
        param_3 = (uint *)piVar13[1];
        if (param_1 == param_3) {
          param_3 = (uint *)piVar13[2];
          if ((uint *)*unaff_r6 == param_3) goto joined_r0x0c949120;
        }
        else {
          if (unaff_r8 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
          }
          if (puVar10 != param_3) break;
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)0x0);
      param_2 = *(uint *)(unaff_r7 + 0x10);
    }
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r8 * fVar19;
    if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) {
LAB_0c949166:
      puVar10 = (uint *)((int)unaff_r8 * 2);
      if (unaff_r8 < (uint *)0x3) {
        fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
        puVar14 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
        if (puVar14 < (uint *)((int)puVar10 + 1)) {
          puVar14 = (uint *)((int)puVar10 + 1);
        }
        puVar4 = (uint *)((int)puVar14 + -1);
        uVar11 = (uint)puVar4 & (uint)puVar14;
        goto joined_r0x0c949022;
      }
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      puVar4 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (param_2 != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      puVar14 = puVar10;
      if (puVar10 < puVar4) {
        puVar14 = puVar4;
      }
      if (puVar14 != (uint *)0x1) {
        puVar4 = (uint *)((int)puVar14 + -1);
        if (((uint)puVar4 & (uint)puVar14) != 0) goto LAB_0c949452;
        goto LAB_0c94919c;
      }
      puVar14 = (uint *)0x2;
      goto LAB_0c9491a4;
    }
    iVar16 = *unaff_r4;
    param_2 = (uint)unaff_r8 & (uint)in_r12;
    param_3 = in_r12;
  }
LAB_0c9490f2:
  if (param_2 == 0) goto LAB_0c949210;
  if (unaff_r8 <= param_1) {
    param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
  }
  puVar7 = *(undefined4 **)(iVar16 + (int)param_1 * 4);
joined_r0x0c94910a:
  if (puVar7 == (undefined4 *)0x0) {
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar10 = *(uint **)(*unaff_r11 + 4);
      if (param_2 == 0) {
        puVar10 = (uint *)((uint)puVar10 & (uint)param_3);
      }
      else if (unaff_r8 <= puVar10) {
        puVar10 = (uint *)((int)puVar10 - (int)unaff_r8 * ((uint)puVar10 / (uint)unaff_r8));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar10] = (uint)unaff_r11;
    }
  }
  else {
    param_3 = (uint *)*puVar7;
    *unaff_r11 = (uint)param_3;
    *puVar7 = unaff_r11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  puVar2 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
LAB_0c948386:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
    goto LAB_0c9485b4;
  }
  unaff_r9 = puVar15 + 7;
  if ((uint *)(unaff_r7 + 0x194) == unaff_r9) {
    puVar10 = (uint *)*unaff_r11;
    puVar14 = *(uint **)(unaff_r7 + 0xc);
    if ((int)((uint)(byte)unaff_r11[5] << 0x1f) < 0) goto LAB_0c948362;
    do {
      FUN_0c688864(unaff_r11,0x24);
      puVar2 = unaff_r11;
      while( true ) {
        unaff_r11 = puVar10;
        if (unaff_r11 == (uint *)0x0) {
          puVar15 = unaff_r9;
          if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
          goto LAB_0c94853a;
        }
        puVar10 = (uint *)*unaff_r11;
        if (-1 < (int)((uint)(byte)unaff_r11[5] << 0x1f)) break;
LAB_0c948362:
        FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x24);
        puVar2 = unaff_r11;
      }
    } while( true );
  }
  unaff_r6 = unaff_r11 + 2;
  unaff_r11[2] = *puVar15;
  unaff_r11[3] = puVar15[1];
  unaff_r11[4] = puVar15[2];
  *(uint **)(unaff_r7 + 0x14) = unaff_r9;
  FUN_0c15daf8(unaff_r11 + 5,puVar15 + 3);
  param_1 = (uint *)*unaff_r6;
  *(char *)(unaff_r11 + 8) = (char)puVar15[6];
  unaff_r5 = (uint *)*unaff_r11;
  unaff_r11[1] = (uint)param_1;
  unaff_r8 = (uint *)unaff_r4[1];
  if (unaff_r8 != (uint *)0x0) {
    param_3 = (uint *)((int)unaff_r8 + -1);
    param_2 = (uint)unaff_r8 & (uint)param_3;
    in_r12 = param_3;
    if (param_2 == 0) {
      iVar16 = *unaff_r4;
      puVar10 = (uint *)((uint)param_1 & (uint)param_3);
      puVar7 = *(undefined4 **)(iVar16 + (int)puVar10 * 4);
      puVar15 = unaff_r9;
      goto joined_r0x0c9493c0;
    }
    in_CY = unaff_r8 <= param_1;
    goto code_r0x0c9493ac;
  }
  fVar19 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar14 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  if (puVar14 < (uint *)0x2) {
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar16 = *unaff_r4;
    *unaff_r4 = (int)puVar7;
    if (iVar16 != 0) {
      puVar14 = (uint *)0x2;
LAB_0c94903c:
      FUN_0c688864(iVar16,unaff_r4[1] << 2);
      puVar7 = (undefined4 *)*unaff_r4;
      puVar15 = unaff_r9;
      goto LAB_0c949046;
    }
    puVar14 = (uint *)0x2;
    *puVar7 = 0;
    unaff_r4[1] = 2;
    puVar15 = unaff_r9;
LAB_0c949052:
    iVar16 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar16) = 0;
      iVar16 = iVar16 + 4;
    } while ((int)puVar14 * 4 - iVar16 != 0);
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 != (int *)0x0) {
      uVar11 = (int)puVar14 - 1;
      puVar10 = (uint *)piVar13[1];
      if ((uVar11 & (uint)puVar14) != 0) {
        if (puVar14 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)puVar14 * ((uint)puVar10 / (uint)puVar14));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d978;
        piVar12 = (int *)*piVar13;
        do {
          while( true ) {
            if (piVar12 == (int *)0x0) goto LAB_0c9490de;
            puVar2 = (uint *)piVar12[1];
            if (puVar14 <= puVar2) {
              puVar2 = (uint *)((int)puVar2 - (int)puVar14 * ((uint)puVar2 / (uint)puVar14));
            }
            if (puVar2 != puVar10) break;
LAB_0c9490d6:
            piVar13 = piVar12;
            piVar12 = (int *)*piVar12;
            puVar10 = puVar2;
          }
          if (*(int *)(*unaff_r4 + (int)puVar2 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)puVar2 * 4) = piVar13;
            goto LAB_0c9490d6;
          }
          *piVar13 = *piVar12;
          *piVar12 = **(int **)(*unaff_r4 + (int)puVar2 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar2 * 4) = piVar12;
          piVar12 = (int *)*piVar13;
        } while( true );
      }
LAB_0c949644:
      *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & uVar11) * 4) = 0x2013d978;
      uVar9 = (uint)puVar10 & uVar11;
      piVar12 = (int *)*piVar13;
      while (piVar3 = piVar12, piVar3 != (int *)0x0) {
        uVar8 = piVar3[1] & uVar11;
        if (uVar8 != uVar9) {
          if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar8 * 4) = piVar13;
          }
          else {
            *piVar13 = *piVar3;
            *piVar3 = **(undefined4 **)(*unaff_r4 + uVar8 * 4);
            **(int **)(*unaff_r4 + uVar8 * 4) = (int)piVar3;
            piVar3 = piVar13;
            uVar8 = uVar9;
          }
        }
        uVar9 = uVar8;
        piVar13 = piVar3;
        piVar12 = (int *)*piVar3;
      }
    }
    goto LAB_0c9490de;
  }
  if (puVar14 == (uint *)0x0) {
    puVar14 = (uint *)0x1;
  }
  puVar4 = (uint *)((int)puVar14 + -1);
  uVar11 = (uint)puVar4 & (uint)puVar14;
  puVar15 = unaff_r9;
joined_r0x0c949022:
  if (uVar11 == 0) {
LAB_0c949026:
    bVar18 = (uint *)0x3fffffff < puVar14;
    bVar17 = puVar14 == (uint *)0x40000000;
    if (bVar18) goto LAB_0c949a84;
    puVar7 = (undefined4 *)FUN_0c689664((int)puVar14 << 2);
    iVar16 = *unaff_r4;
    *unaff_r4 = (int)puVar7;
    unaff_r9 = puVar15;
    if (iVar16 != 0) goto LAB_0c94903c;
LAB_0c949046:
    unaff_r4[1] = (int)puVar14;
    *puVar7 = 0;
    if (puVar14 != (uint *)0x1) goto LAB_0c949052;
    piVar13 = (int *)unaff_r4[2];
    if (piVar13 == (int *)0x0) goto LAB_0c9490de;
    uVar11 = 0;
    puVar10 = (uint *)piVar13[1];
    goto LAB_0c949644;
  }
LAB_0c949452:
  puVar14 = (uint *)FUN_0c14b6ec(puVar14);
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c94919c:
  if (unaff_r8 < puVar14) goto LAB_0c949026;
  if (unaff_r8 <= puVar14) goto LAB_0c9490e2;
LAB_0c9491a4:
  fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar2 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
  puVar10 = puVar14;
  if ((unaff_r8 < (uint *)0x3) ||
     (puVar4 = (uint *)((int)unaff_r8 + -1), ((uint)puVar4 & (uint)unaff_r8) != 0)) {
    puVar2 = (uint *)FUN_0c14b6ec();
    if (puVar2 <= puVar14) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar10 = puVar2;
    if (unaff_r8 <= puVar2) goto LAB_0c9490de;
  }
  else if (puVar2 < (uint *)0x2) {
    if (puVar14 < puVar2) {
      puVar10 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar14 == (uint *)0x0) goto code_r0x0c9491e6;
  }
  else {
    puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar2 + -1));
    puVar2 = (uint *)(1 << ((uint)puVar4 & 0xff));
    if (puVar14 < puVar2) goto FUN_0c9494c0;
  }
  bVar18 = (uint *)0x3fffffff < puVar10;
  bVar17 = puVar10 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar10 * 4);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar16 == 0) {
    unaff_r4[1] = (int)puVar10;
  }
  else {
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar10;
  }
  uVar9 = 0;
  *puVar7 = 0;
  if (puVar10 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    puVar14 = (uint *)param_3[1];
LAB_0c9499a2:
    puVar4 = (uint *)*unaff_r4;
    goto LAB_0c9499a4;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar10 * 4 != iVar16);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 != (uint *)0x0) {
    uVar9 = (int)puVar10 - 1;
    puVar14 = (uint *)param_3[1];
    if ((uVar9 & (uint)puVar10) == 0) goto LAB_0c9499a2;
    if (puVar10 <= puVar14) {
      puVar14 = (uint *)((int)puVar14 - (int)puVar10 * ((uint)puVar14 / (uint)puVar10));
    }
    *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
    for (puVar2 = (uint *)*param_3; puVar2 != (uint *)0x0; puVar2 = (uint *)*puVar2) {
      puVar4 = (uint *)puVar2[1];
      if (puVar10 <= puVar4) {
        puVar4 = (uint *)((int)puVar4 - (int)puVar10 * ((uint)puVar4 / (uint)puVar10));
      }
      if (puVar4 != puVar14) {
        if (*(int *)(*unaff_r4 + (int)puVar4 * 4) == 0) {
          *(uint **)(*unaff_r4 + (int)puVar4 * 4) = param_3;
        }
        else {
          *param_3 = *puVar2;
          *puVar2 = **(uint **)(*unaff_r4 + (int)puVar4 * 4);
          **(undefined4 **)(*unaff_r4 + (int)puVar4 * 4) = puVar2;
          puVar2 = param_3;
          puVar4 = puVar14;
        }
      }
      param_3 = puVar2;
      puVar14 = puVar4;
    }
  }
  goto LAB_0c9490de;
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar14;
  puVar10 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
LAB_0c948542:
  do {
    unaff_r11 = puVar10;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar14 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      puVar15 = (uint *)0x0;
    }
    else {
      uVar11 = (int)unaff_r5 - 1;
      param_3 = (uint *)((uint)unaff_r5 & uVar11);
      if (param_3 == (uint *)0x0) {
        puVar10 = (uint *)((uint)puVar14 & uVar11);
      }
      else {
        puVar10 = puVar14;
        if (unaff_r5 <= puVar14) {
          puVar10 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
        }
      }
      puVar15 = (uint *)((int)puVar10 << 2);
      piVar13 = *(int **)(*unaff_r4 + (int)puVar10 * 4);
      if ((piVar13 != (int *)0x0) && (piVar13 = (int *)*piVar13, piVar13 != (int *)0x0)) {
        if (param_3 == (uint *)0x0) {
          do {
            while (puVar14 != (uint *)piVar13[1]) {
              param_3 = (uint *)((uint)piVar13[1] & uVar11);
              if ((puVar10 != param_3) || (piVar13 = (int *)*piVar13, piVar13 == (int *)0x0))
              goto LAB_0c948654;
            }
            param_3 = (uint *)piVar13[2];
            if (puVar14 == param_3) goto LAB_0c94859c;
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
        else {
          do {
            param_3 = (uint *)piVar13[1];
            if (puVar14 == param_3) {
              param_3 = (uint *)piVar13[2];
              if (puVar14 == param_3) goto LAB_0c94859c;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (puVar10 != param_3) break;
            }
            piVar13 = (int *)*piVar13;
          } while (piVar13 != (int *)0x0);
        }
      }
    }
LAB_0c948654:
    piVar13 = (int *)FUN_0c689664(0x24);
    puVar4 = (uint *)(piVar13 + 2);
    if (puVar4 != (uint *)0x0) {
      uVar11 = unaff_r11[-6];
      piVar13[2] = unaff_r11[-7];
      uVar9 = unaff_r11[-5];
      piVar13[3] = uVar11;
      piVar13[4] = uVar9;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        param_3 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (param_3 < (uint *)0xb) {
          *(char *)(piVar13 + 5) = (char)((int)param_3 << 1);
          uVar11 = (int)piVar13 + 0x15;
        }
        else {
          bVar18 = (uint *)0xffffffee < param_3;
          bVar17 = param_3 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar4;
          if ((uint *)0xffffffef < param_3) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = param_3;
          *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
          uVar11 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar9 = *(uint *)(unaff_r7 + 0x10);
          puVar4 = *(uint **)(unaff_r7 + 4);
          param_3 = *(uint **)(unaff_r7 + 8);
          puVar4[4] = (uint)param_3;
          puVar4[5] = uVar11;
          puVar4[3] = uVar9 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar4;
        func_0x0ca00680(uVar11,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
        puVar4 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar11 = unaff_r11[-3];
        uVar9 = unaff_r11[-2];
        piVar13[5] = unaff_r11[-4];
        piVar13[6] = uVar11;
        piVar13[7] = uVar9;
      }
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar4 + 6) = (byte)unaff_r11[-1];
    }
    fVar19 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * fVar19;
    piVar13[1] = (int)puVar14;
    *piVar13 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar10 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar16 = *unaff_r4;
LAB_0c9486ca:
      puVar7 = *(undefined4 **)(iVar16 + (int)puVar15);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar6 = unaff_r4[2];
      unaff_r4[2] = (int)piVar13;
      *piVar13 = iVar6;
      *(undefined4 *)(iVar16 + (int)puVar15) = 0x2013d978;
      if (*piVar13 != 0) {
        puVar10 = *(uint **)(*piVar13 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar10 = (uint *)((uint)puVar10 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar10) {
          puVar10 = (uint *)((int)puVar10 - (int)unaff_r5 * ((uint)puVar10 / (uint)unaff_r5));
        }
        param_3 = (uint *)*unaff_r4;
        param_3[(int)puVar10] = (uint)piVar13;
      }
    }
    else {
      puVar10 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar10 = (uint *)((int)puVar10 + 1);
      }
LAB_0c948712:
      fVar19 = (float)FPRoundInt(fVar21 / fVar19,0x20,1,0);
      puVar15 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
      if (puVar15 < puVar10) {
        puVar15 = puVar10;
      }
      if (puVar15 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          puVar15 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar16 != 0) {
          puVar15 = (uint *)0x2;
          goto LAB_0c94875a;
        }
        *puVar7 = 0;
        puVar15 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)puVar15 * 4 != iVar16);
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar11 = (int)puVar15 - 1;
          puVar10 = (uint *)param_3[1];
          if (((uint)puVar15 & uVar11) != 0) {
            if (puVar15 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)puVar15 * ((uint)puVar10 / (uint)puVar15));
            }
            *(undefined4 *)(*unaff_r4 + (int)puVar10 * 4) = 0x2013d978;
            puVar2 = (uint *)*param_3;
joined_r0x0c9487ac:
            puVar4 = param_3;
            if (puVar2 != (uint *)0x0) {
              do {
                param_3 = puVar2;
                puVar5 = (uint *)param_3[1];
                if (puVar15 <= puVar5) {
                  puVar5 = (uint *)((int)puVar5 - (int)puVar15 * ((uint)puVar5 / (uint)puVar15));
                }
                if (puVar5 != puVar10) {
                  if (*(int *)(*unaff_r4 + (int)puVar5 * 4) != 0) goto code_r0x0c9487bc;
                  *(uint **)(*unaff_r4 + (int)puVar5 * 4) = puVar4;
                }
                puVar2 = (uint *)*param_3;
                puVar4 = param_3;
                puVar10 = puVar5;
                if ((uint *)*param_3 == (uint *)0x0) break;
              } while( true );
            }
            goto LAB_0c9487f4;
          }
LAB_0c948d44:
          *(undefined4 *)(*unaff_r4 + ((uint)puVar10 & uVar11) * 4) = 0x2013d978;
          uVar9 = (uint)puVar10 & uVar11;
          puVar10 = (uint *)*param_3;
          while (puVar15 = puVar10, puVar15 != (uint *)0x0) {
            uVar8 = puVar15[1] & uVar11;
            if (uVar8 != uVar9) {
              if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
              }
              else {
                *param_3 = *puVar15;
                *puVar15 = **(uint **)(*unaff_r4 + uVar8 * 4);
                **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar15;
                puVar15 = param_3;
                uVar8 = uVar9;
              }
            }
            uVar9 = uVar8;
            param_3 = puVar15;
            puVar10 = (uint *)*puVar15;
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar4 = (uint *)((int)puVar15 + -1);
        if (((uint)puVar4 & (uint)puVar15) != 0) {
          puVar15 = (uint *)FUN_0c14b6ec(puVar15);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < puVar15) {
          bVar18 = (uint *)0x3fffffff < puVar15;
          bVar17 = puVar15 == (uint *)0x40000000;
          if (!bVar18) {
            puVar7 = (undefined4 *)FUN_0c689664((int)puVar15 << 2);
            iVar16 = *unaff_r4;
            *unaff_r4 = (int)puVar7;
            if (iVar16 != 0) {
LAB_0c94875a:
              FUN_0c688864(iVar16,unaff_r4[1] << 2);
              puVar7 = (undefined4 *)*unaff_r4;
            }
            unaff_r4[1] = (int)puVar15;
            *puVar7 = 0;
            if (puVar15 != (uint *)0x1) goto LAB_0c948774;
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar11 = 0;
              puVar10 = (uint *)param_3[1];
              goto LAB_0c948d44;
            }
            goto LAB_0c9487f4;
          }
          goto LAB_0c949a84;
        }
LAB_0c9489ba:
        if (puVar15 < unaff_r5) {
          fVar19 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar10 = (uint *)((uint)(0.0 < fVar19) * (int)fVar19);
          puVar4 = puVar15;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar10 = (uint *)FUN_0c14b6ec();
            if (puVar15 < puVar10) {
LAB_0c948ad4:
              puVar4 = puVar10;
              if (unaff_r5 <= puVar10) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (puVar15 == (uint *)0x0) {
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
                puVar15 = (uint *)((int)puVar14 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar18 = (uint *)0x3fffffff < puVar4;
            bVar17 = puVar4 == (uint *)0x40000000;
            if (bVar18) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar10) {
              param_3 = (uint *)(0x20 - LZCOUNT((int)puVar10 + -1));
              puVar10 = (uint *)(1 << ((uint)param_3 & 0xff));
              if (puVar15 < puVar10) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar10 <= puVar15) goto LAB_0c948e76;
            puVar4 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar4;
          puVar7 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
          iVar16 = *unaff_r4;
          uVar11 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar7;
          if (iVar16 == 0) {
            unaff_r4[1] = uVar11;
          }
          else {
            iVar6 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar11;
            FUN_0c688864(iVar16,iVar6 << 2);
            uVar11 = *(uint *)(unaff_r7 + 0x14);
            puVar7 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar11;
          }
          uVar9 = 0;
          *puVar7 = 0;
          if (uVar11 == 1) {
            param_3 = (uint *)unaff_r4[2];
            if (param_3 != (uint *)0x0) {
              uVar8 = param_3[1];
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
              uVar9 = uVar11 - 1;
              uVar8 = param_3[1];
              if ((uVar9 & uVar11) != 0) {
                if (uVar11 <= uVar8) {
                  uVar8 = uVar8 - uVar11 * (uVar8 / uVar11);
                }
                *(undefined4 *)(*unaff_r4 + uVar8 * 4) = 0x2013d978;
                puVar15 = (uint *)*param_3;
                puVar10 = param_3;
joined_r0x0c948a74:
                param_3 = puVar10;
                if (puVar15 != (uint *)0x0) {
                  do {
                    param_3 = puVar15;
                    uVar9 = param_3[1];
                    if (uVar11 <= uVar9) {
                      uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
                    }
                    if (uVar9 != uVar8) {
                      if (*(int *)(*unaff_r4 + uVar9 * 4) != 0) goto code_r0x0c948a8c;
                      *(uint **)(*unaff_r4 + uVar9 * 4) = puVar10;
                    }
                    puVar15 = (uint *)*param_3;
                    puVar10 = param_3;
                    uVar8 = uVar9;
                    if ((uint *)*param_3 == (uint *)0x0) break;
                  } while( true );
                }
                goto LAB_0c9487f4;
              }
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar8 & uVar9) * 4) = 0x2013d978;
              uVar11 = uVar8 & uVar9;
              puVar10 = (uint *)*param_3;
              while (puVar15 = puVar10, puVar15 != (uint *)0x0) {
                uVar8 = puVar15[1] & uVar9;
                if (uVar8 != uVar11) {
                  if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
                  }
                  else {
                    *param_3 = *puVar15;
                    *puVar15 = **(uint **)(*unaff_r4 + uVar8 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar15;
                    puVar15 = param_3;
                    uVar8 = uVar11;
                  }
                }
                uVar11 = uVar8;
                param_3 = puVar15;
                puVar10 = (uint *)*puVar15;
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
        puVar15 = (uint *)((int)puVar14 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar14 < unaff_r5) goto LAB_0c9489a8;
      puVar15 = (uint *)(((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5)) * 4);
      puVar7 = *(undefined4 **)(iVar16 + (int)puVar15);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      param_3 = (uint *)*puVar7;
      *piVar13 = (int)param_3;
      *puVar7 = piVar13;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    puVar10 = unaff_r11 + 7;
  } while (unaff_r11 != (uint *)(unaff_r7 + 0x178));
  goto LAB_0c9485a8;
LAB_0c94859c:
  puVar10 = unaff_r11 + 7;
  if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) goto LAB_0c9485a8;
  goto LAB_0c948542;
code_r0x0c9487bc:
  *puVar4 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + (int)puVar5 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar5 * 4) = param_3;
  puVar2 = (uint *)*puVar4;
  param_3 = puVar4;
  goto joined_r0x0c9487ac;
code_r0x0c948a8c:
  *puVar10 = *param_3;
  *param_3 = **(uint **)(*unaff_r4 + uVar9 * 4);
  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = param_3;
  puVar15 = (uint *)*puVar10;
  goto joined_r0x0c948a74;
code_r0x0c9491e6:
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
  unaff_r8 = (uint *)0x0;
  param_3 = (uint *)0xffffffff;
  param_1 = (uint *)unaff_r11[1];
LAB_0c949210:
  param_1 = (uint *)((uint)param_1 & (uint)param_3);
  puVar7 = *(undefined4 **)(iVar16 + (int)param_1 * 4);
  param_2 = 0;
  goto joined_r0x0c94910a;
LAB_0c949b04:
  FUN_0c688864(piVar13,0x24);
  piVar13 = piVar12;
  do {
    if (piVar13 == (int *)0x0) {
LAB_0c949b34:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar11 << 2);
      }
      return;
    }
    piVar12 = (int *)*piVar13;
    if (-1 < (int)((uint)*(byte *)(piVar13 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
    FUN_0c688864(piVar13,0x24);
    piVar13 = piVar12;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar13;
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
    piVar13 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar13;
  } while( true );
LAB_0c9485a8:
  puVar2 = unaff_r11 + 7;
  puVar14 = *(uint **)(unaff_r7 + 0xc);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) {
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
    unaff_r11 = puVar2;
    if ((int)puVar4 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
    puVar4 = puRam2013d96c;
    puVar10 = puRam2013d968;
    *puVar14 = uRam2013d964;
    puVar14[1] = (uint)puVar10;
    puVar14[2] = (uint)puVar4;
    unaff_r11 = puVar2;
  }
  else {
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
    unaff_r11 = puVar2;
    if (-1 < (int)puVar4 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
    puVar15 = puRam2013d96c;
    puVar10 = puRam2013d968;
    unaff_r4 = (int *)0x2013d964;
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar16 = unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < puRam2013d968;
      bVar17 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
      puVar2 = puRam2013d968 + 4;
      iVar16 = FUN_0c689664((uint)puVar2 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar2 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar10;
      *(int *)(unaff_r7 + 0xf4) = iVar16;
    }
    func_0x0ca00680(iVar16,puVar15,(int)puVar10 + 1);
  }
  unaff_r4 = (int *)0x2013d964;
  uVar1 = FUN_0c8cb898();
  FUN_0c946674(puVar14,0x2013d984,uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  }
  puVar2 = puRam2013d96c;
  puVar10 = puRam2013d968;
  puVar4 = (uint *)(uRam2013d964 & 0xff);
  param_3 = (uint *)((int)puVar4 << 0x1f);
  if ((int)param_3 < 0) {
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar16 = unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < puRam2013d968;
      bVar17 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) {
LAB_0c949a84:
        uVar22 = heapcheck();
        iStack_18 = iRam0000001f;
        piVar13 = (int *)puRam0000001b;
        uVar11 = uRam00000017;
        iVar16 = iRam00000013;
        iVar6 = (int)((ulonglong)uVar22 >> 0x20);
        uVar9 = (uint)uVar22;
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
              uVar9 = piVar13[1];
              if ((uVar11 & uVar11 - 1) == 0) {
                uVar9 = uVar9 & uVar11 - 1;
              }
              else if (uVar11 <= uVar9) {
                uVar9 = uVar9 - uVar11 * (uVar9 / uVar11);
              }
              *(int ***)(iVar16 + uVar9 * 4) = &piStack_1c;
              if (iRam0000001f != 0) {
                uVar9 = *(uint *)((int)puRam0000001b + 4);
                if ((uRam00000017 & uRam00000017 - 1) == 0) {
                  uVar9 = uVar9 & uRam00000017 - 1;
                }
                else if (uRam00000017 <= uVar9) {
                  uVar9 = uVar9 - uRam00000017 * (uVar9 / uRam00000017);
                }
                *(undefined4 *)(iRam00000013 + uVar9 * 4) = 0x1b;
              }
            }
            piStack_10 = unaff_r4;
            puStack_c = unaff_r5;
            if (piVar13 == (int *)0x0) goto LAB_0c949b34;
            piVar12 = (int *)*piVar13;
            if ((int)((uint)*(byte *)(piVar13 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
            goto LAB_0c949b04;
          }
          *(int **)(unaff_r7 + 0xc) = unaff_r4;
          puRam0000001b = puVar4;
          *(int *)(unaff_r7 + 0x10) = iVar6;
          if (iVar6 != 0) {
            puVar10 = (uint *)unaff_r4[1];
            if (((uint)param_3 & (int)param_3 - 1U) == 0) {
              puVar10 = (uint *)((uint)puVar10 & (int)param_3 - 1U);
            }
            else if (param_3 <= puVar10) {
              puVar10 = (uint *)((int)puVar10 - (int)param_3 * ((uint)puVar10 / (uint)param_3));
            }
            unaff_r5[(int)puVar10] = unaff_r7 + 0xc;
            if (iRam0000001f != 0) {
              uVar11 = puRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar11 = uVar11 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar11) {
                uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
            }
            unaff_r4 = *(int **)(unaff_r7 + 0xc);
          }
          if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
          piVar13 = (int *)*unaff_r4;
          if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
          goto LAB_0c949bd0;
        }
LAB_0c9499a4:
        puVar4[(uint)puVar14 & uVar9] = 0x2013d978;
        uVar11 = (uint)puVar14 & uVar9;
        puVar10 = (uint *)*param_3;
        while (puVar2 = puVar10, puVar2 != (uint *)0x0) {
          uVar8 = puVar2[1] & uVar9;
          if (uVar8 != uVar11) {
            if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
            }
            else {
              *param_3 = *puVar2;
              *puVar2 = **(uint **)(*unaff_r4 + uVar8 * 4);
              **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar2;
              puVar2 = param_3;
              uVar8 = uVar11;
            }
          }
          uVar11 = uVar8;
          param_3 = puVar2;
          puVar10 = (uint *)*puVar2;
        }
LAB_0c9490de:
        unaff_r8 = (uint *)unaff_r4[1];
LAB_0c9490e2:
        param_1 = (uint *)unaff_r11[1];
        iVar16 = *unaff_r4;
        param_2 = (uint)unaff_r8 & (uint)((int)unaff_r8 + -1);
        param_3 = (uint *)((int)unaff_r8 + -1);
        goto LAB_0c9490f2;
      }
      puVar15 = puRam2013d968 + 4;
      iVar16 = FUN_0c689664((uint)puVar15 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar15 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar10;
      *(int *)(unaff_r7 + 0xf4) = iVar16;
    }
    func_0x0ca00680(iVar16,puVar2,(int)puVar10 + 1);
  }
  else {
    *puVar14 = uRam2013d964;
    puVar14[1] = (uint)puVar10;
    puVar14[2] = (uint)puVar2;
  }
  uVar1 = FUN_0c8cb898();
  FUN_0c947238(puVar14,0x2013d970,uVar1);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
  return;
}


