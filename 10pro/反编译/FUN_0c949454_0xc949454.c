// FUN_0c949454 @ 0xc949454  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949454(uint *param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int unaff_r7;
  uint *puVar14;
  uint *unaff_r9;
  int iVar15;
  uint *puVar16;
  uint *unaff_r11;
  uint *puVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint *puVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c949454:
  param_1 = (uint *)FUN_0c14b6ec(param_1);
  puVar14 = (uint *)unaff_r4[1];
LAB_0c94919c:
  if (puVar14 < param_1) goto LAB_0c949026;
  if (puVar14 <= param_1) goto LAB_0c9490e2;
LAB_0c9491a4:
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  puVar3 = param_1;
  if ((puVar14 < (uint *)0x3) ||
     (param_4 = (uint *)((int)puVar14 + -1), ((uint)param_4 & (uint)puVar14) != 0)) {
    puVar23 = (uint *)FUN_0c14b6ec();
    if (puVar23 <= param_1) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar3 = puVar23;
    if (puVar14 <= puVar23) goto LAB_0c9490de;
  }
  else if (puVar23 < (uint *)0x2) {
    if (param_1 < puVar23) {
      puVar3 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (param_1 == (uint *)0x0) {
      iVar15 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar15 == 0) {
        unaff_r4[1] = 0;
        iVar15 = 0;
      }
      else {
        FUN_0c688864(iVar15,unaff_r4[1] << 2);
        iVar15 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar14 = (uint *)0x0;
      puVar23 = (uint *)0xffffffff;
      puVar3 = (uint *)unaff_r11[1];
      goto LAB_0c949210;
    }
  }
  else {
    param_4 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
    puVar23 = (uint *)(1 << ((uint)param_4 & 0xff));
    if (param_1 < puVar23) goto FUN_0c9494c0;
  }
  bVar19 = (uint *)0x3fffffff < puVar3;
  bVar18 = puVar3 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar9 = (undefined4 *)FUN_0c689664((int)puVar3 * 4);
  iVar15 = *unaff_r4;
  *unaff_r4 = (int)puVar9;
  if (iVar15 == 0) {
    unaff_r4[1] = (int)puVar3;
  }
  else {
    FUN_0c688864(iVar15,unaff_r4[1] << 2);
    puVar9 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar3;
  }
  uVar4 = 0;
  *puVar9 = 0;
  if (puVar3 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    param_1 = (uint *)param_3[1];
  }
  else {
    iVar15 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while ((int)puVar3 * 4 != iVar15);
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    uVar4 = (int)puVar3 - 1;
    param_1 = (uint *)param_3[1];
    if ((uVar4 & (uint)puVar3) != 0) {
      if (puVar3 <= param_1) {
        param_1 = (uint *)((int)param_1 - (int)puVar3 * ((uint)param_1 / (uint)puVar3));
      }
      *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d978;
      puVar14 = (uint *)*param_3;
      do {
        if (puVar14 == (uint *)0x0) goto LAB_0c9490de;
        puVar23 = (uint *)puVar14[1];
        if (puVar3 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar3 * ((uint)puVar23 / (uint)puVar3));
        }
        if (puVar23 != param_1) {
          if (*(int *)(*unaff_r4 + (int)puVar23 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar23 * 4) = param_3;
          }
          else {
            *param_3 = *puVar14;
            *puVar14 = **(uint **)(*unaff_r4 + (int)puVar23 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar23 * 4) = puVar14;
            puVar14 = param_3;
            puVar23 = param_1;
          }
        }
        param_3 = puVar14;
        puVar14 = (uint *)*puVar14;
        param_1 = puVar23;
      } while( true );
    }
  }
  param_4 = (uint *)*unaff_r4;
LAB_0c9499a4:
  param_4[(uint)param_1 & uVar4] = 0x2013d978;
  uVar5 = (uint)param_1 & uVar4;
  puVar14 = (uint *)*param_3;
  while (puVar3 = puVar14, puVar3 != (uint *)0x0) {
    uVar10 = puVar3[1] & uVar4;
    if (uVar10 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar10 * 4) = param_3;
      }
      else {
        *param_3 = *puVar3;
        *puVar3 = **(uint **)(*unaff_r4 + uVar10 * 4);
        **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar3;
        puVar3 = param_3;
        uVar10 = uVar5;
      }
    }
    uVar5 = uVar10;
    param_3 = puVar3;
    puVar14 = (uint *)*puVar3;
  }
LAB_0c9490de:
  puVar14 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  puVar23 = (uint *)((int)puVar14 + -1);
  puVar3 = (uint *)unaff_r11[1];
  iVar15 = *unaff_r4;
  uVar4 = (uint)puVar14 & (uint)puVar23;
LAB_0c9490f2:
  if (uVar4 == 0) {
LAB_0c949210:
    puVar3 = (uint *)((uint)puVar3 & (uint)puVar23);
    puVar9 = *(undefined4 **)(iVar15 + (int)puVar3 * 4);
    uVar4 = 0;
    param_3 = puVar23;
  }
  else {
    if (puVar14 <= puVar3) {
      puVar3 = (uint *)((int)puVar3 - (int)puVar14 * ((uint)puVar3 / (uint)puVar14));
    }
    puVar9 = *(undefined4 **)(iVar15 + (int)puVar3 * 4);
    param_3 = puVar23;
  }
  if (puVar9 == (undefined4 *)0x0) {
    *unaff_r11 = *(uint *)((int)unaff_r4 + 8);
    *(uint **)((int)unaff_r4 + 8) = unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)puVar3 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar3 = *(uint **)(*unaff_r11 + 4);
      if (uVar4 == 0) {
        puVar3 = (uint *)((uint)puVar3 & (uint)param_3);
      }
      else if (puVar14 <= puVar3) {
        puVar3 = (uint *)((int)puVar3 - (int)puVar14 * ((uint)puVar3 / (uint)puVar14));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar3] = (uint)unaff_r11;
    }
  }
  else {
    param_3 = (uint *)*puVar9;
    *unaff_r11 = (uint)param_3;
    *puVar9 = unaff_r11;
  }
  *(int *)((int)unaff_r4 + 0xc) = *(int *)((int)unaff_r4 + 0xc) + 1;
  puVar7 = unaff_r9;
  puVar16 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    param_1 = *(uint **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) != unaff_r7 + 0x178) goto LAB_0c94853a;
    goto LAB_0c948386;
  }
  unaff_r9 = puVar7 + 7;
  puVar16 = unaff_r11;
  if ((uint *)(unaff_r7 + 0x194) != unaff_r9) {
    puVar13 = unaff_r11 + 2;
    unaff_r11[2] = *puVar7;
    unaff_r11[3] = puVar7[1];
    unaff_r11[4] = puVar7[2];
    *(uint **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar7 + 3);
    puVar3 = (uint *)*puVar13;
    *(char *)(unaff_r11 + 8) = (char)puVar7[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)puVar3;
    puVar14 = *(uint **)((int)unaff_r4 + 4);
    if (puVar14 != (uint *)0x0) goto code_r0x0c9482cc;
    fVar22 = (float)FPRoundInt((float)(*(int *)((int)unaff_r4 + 0xc) + 1) /
                               *(float *)((int)unaff_r4 + 0x10),0x20,1,0);
    param_1 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_1 < (uint *)0x2) {
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar15 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar15 == 0) {
        param_1 = (uint *)0x2;
        *puVar9 = 0;
        *(int *)((int)unaff_r4 + 4) = 2;
        goto LAB_0c949052;
      }
      param_1 = (uint *)0x2;
      goto LAB_0c94903c;
    }
    if (param_1 == (uint *)0x0) {
      param_1 = (uint *)0x1;
    }
    param_4 = (uint *)((int)param_1 + -1);
    uVar4 = (uint)param_4 & (uint)param_1;
    goto joined_r0x0c949022;
  }
  param_1 = *(uint **)(unaff_r7 + 0xc);
  bVar1 = (byte)unaff_r11[5];
  puVar14 = (uint *)*unaff_r11;
  while( true ) {
    puVar3 = puVar14;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar16[7],puVar16[5] & 0xfffffffe);
      FUN_0c688864(puVar16,0x24);
    }
    else {
      FUN_0c688864(puVar16,0x24);
    }
    if (puVar3 == (uint *)0x0) break;
    bVar1 = (byte)puVar3[5];
    puVar14 = (uint *)*puVar3;
    puVar16 = puVar3;
  }
  puVar7 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) {
LAB_0c948386:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f)) goto LAB_0c9485b4;
LAB_0c948390:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
    param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
    if (-1 < (int)param_3) goto LAB_0c9485be;
LAB_0c9483aa:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x130);
    unaff_r9 = puVar7;
    unaff_r11 = puVar16;
joined_r0x0c9483c0:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
      param_4 = (uint *)(uRam2013d964 & 0xff);
      if (-1 < (int)param_4 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
      unaff_r9 = puRam2013d96c;
      puVar14 = puRam2013d968;
      unaff_r4 = (int *)0x2013d964;
      if (puRam2013d968 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
        iVar15 = unaff_r7 + 0xed;
      }
      else {
        bVar19 = (uint *)0xffffffee < puRam2013d968;
        bVar18 = puRam2013d968 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d968;
        if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
        puVar3 = puRam2013d968 + 4;
        iVar15 = FUN_0c689664((uint)puVar3 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xec) = (uint)puVar3 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xf0) = puVar14;
        *(int *)(unaff_r7 + 0xf4) = iVar15;
      }
      func_0x0ca00680(iVar15,unaff_r9,(int)puVar14 + 1);
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
      param_4 = (uint *)(uRam2013d964 & 0xff);
      if ((int)param_4 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
      puVar3 = puRam2013d96c;
      puVar14 = puRam2013d968;
      *param_1 = uRam2013d964;
      param_1[1] = (uint)puVar14;
      param_1[2] = (uint)puVar3;
    }
    unaff_r4 = (int *)0x2013d964;
    uVar2 = FUN_0c8cb898();
    FUN_0c946674(param_1,0x2013d984,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    }
    puVar3 = puRam2013d96c;
    puVar14 = puRam2013d968;
    param_4 = (uint *)(uRam2013d964 & 0xff);
    param_3 = (uint *)((int)param_4 << 0x1f);
    if (-1 < (int)param_3) {
      *param_1 = uRam2013d964;
      param_1[1] = (uint)puVar14;
      param_1[2] = (uint)puVar3;
      goto LAB_0c948616;
    }
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar15 = unaff_r7 + 0xed;
    }
    else {
      bVar19 = (uint *)0xffffffee < puRam2013d968;
      bVar18 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
      puVar23 = puRam2013d968 + 4;
      iVar15 = FUN_0c689664((uint)puVar23 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar23 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar14;
      *(int *)(unaff_r7 + 0xf4) = iVar15;
    }
    func_0x0ca00680(iVar15,puVar3,(int)puVar14 + 1);
LAB_0c948616:
    uVar2 = FUN_0c8cb898();
    FUN_0c947238(param_1,0x2013d970,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      return;
    }
    return;
  }
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = param_1;
  puVar14 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  while( true ) {
    unaff_r11 = puVar14;
    unaff_r5 = *(uint **)((int)unaff_r4 + 4);
    param_1 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) break;
    uVar4 = (int)unaff_r5 - 1;
    param_3 = (uint *)((uint)unaff_r5 & uVar4);
    if (param_3 == (uint *)0x0) {
      puVar14 = (uint *)((uint)param_1 & uVar4);
    }
    else {
      puVar14 = param_1;
      if (unaff_r5 <= param_1) {
        puVar14 = (uint *)((int)param_1 - (int)unaff_r5 * ((uint)param_1 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (uint *)((int)puVar14 << 2);
    puVar9 = *(undefined4 **)(*unaff_r4 + (int)puVar14 * 4);
    if ((puVar9 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar9, piVar12 == (int *)0x0))
    goto LAB_0c948654;
    puVar7 = unaff_r9;
    if (param_3 != (uint *)0x0) {
      do {
        param_3 = (uint *)piVar12[1];
        if (param_1 == param_3) {
          param_3 = (uint *)piVar12[2];
          if (param_1 == param_3) goto joined_r0x0c9485a6;
        }
        else {
          if (unaff_r5 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
          }
          if (puVar14 != param_3) break;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
      goto LAB_0c948654;
    }
    while( true ) {
      if (param_1 != (uint *)piVar12[1]) {
        param_3 = (uint *)((uint)piVar12[1] & uVar4);
        if (puVar14 == param_3) {
          piVar12 = (int *)*piVar12;
          goto joined_r0x0c948640;
        }
        goto LAB_0c948654;
      }
      param_3 = (uint *)piVar12[2];
      if (param_1 == param_3) break;
      piVar12 = (int *)*piVar12;
joined_r0x0c948640:
      if (piVar12 == (int *)0x0) goto LAB_0c948654;
    }
joined_r0x0c9485a6:
    puVar14 = unaff_r11 + 7;
    if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) {
      puVar16 = unaff_r11 + 7;
      param_1 = *(uint **)(unaff_r7 + 0xc);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x168) << 0x1f) < 0) goto LAB_0c948390;
LAB_0c9485b4:
      param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
      if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
      bVar1 = *(byte *)(unaff_r7 + 0x130);
      unaff_r9 = puVar7;
      unaff_r11 = puVar16;
      goto joined_r0x0c9483c0;
    }
  }
  unaff_r9 = (uint *)0x0;
LAB_0c948654:
  piVar12 = (int *)FUN_0c689664(0x24);
  param_4 = (uint *)(piVar12 + 2);
  if (param_4 != (uint *)0x0) {
    uVar4 = unaff_r11[-6];
    piVar12[2] = unaff_r11[-7];
    uVar5 = unaff_r11[-5];
    piVar12[3] = uVar4;
    piVar12[4] = uVar5;
    if (-1 < (int)((uint)(byte)unaff_r11[-4] << 0x1f)) {
      uVar4 = unaff_r11[-3];
      uVar5 = unaff_r11[-2];
      piVar12[5] = unaff_r11[-4];
      piVar12[6] = uVar4;
      piVar12[7] = uVar5;
LAB_0c94868c:
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(param_4 + 6) = (byte)unaff_r11[-1];
      goto LAB_0c948692;
    }
    param_3 = (uint *)unaff_r11[-3];
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
    if (param_3 < (uint *)0xb) {
      *(char *)(piVar12 + 5) = (char)((int)param_3 << 1);
      uVar4 = (int)piVar12 + 0x15;
LAB_0c948c8a:
      *(uint **)(unaff_r7 + 0x10) = param_4;
      func_0x0ca00680(uVar4,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
      param_4 = *(uint **)(unaff_r7 + 0x10);
      goto LAB_0c94868c;
    }
    bVar19 = (uint *)0xffffffee < param_3;
    bVar18 = param_3 == (uint *)0xffffffef;
    *(uint **)(unaff_r7 + 4) = param_4;
    if (param_3 < (uint *)0xfffffff0) {
      *(uint **)(unaff_r7 + 8) = param_3;
      *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
      uVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uVar5 = *(uint *)(unaff_r7 + 0x10);
      param_4 = *(uint **)(unaff_r7 + 4);
      param_3 = *(uint **)(unaff_r7 + 8);
      param_4[4] = (uint)param_3;
      param_4[5] = uVar4;
      param_4[3] = uVar5 | 1;
      goto LAB_0c948c8a;
    }
    goto LAB_0c949a84;
  }
LAB_0c948692:
  fVar22 = *(float *)((int)unaff_r4 + 0x10);
  fVar21 = (float)(*(int *)((int)unaff_r4 + 0xc) + 1);
  fVar20 = (float)unaff_r5 * fVar22;
  piVar12[1] = (int)param_1;
  *piVar12 = 0;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    if (unaff_r5 == (uint *)0x0) {
      puVar14 = (uint *)0x1;
      goto LAB_0c948712;
    }
    iVar15 = *unaff_r4;
LAB_0c9486ca:
    puVar9 = *(undefined4 **)(iVar15 + (int)unaff_r9);
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
    param_3 = (uint *)*puVar9;
    *piVar12 = (int)param_3;
    *puVar9 = piVar12;
  }
  else {
    puVar14 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
      puVar14 = (uint *)((int)puVar14 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      puVar14 = (uint *)((int)puVar14 + 1);
    }
LAB_0c948712:
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r9 < puVar14) {
      unaff_r9 = puVar14;
    }
    if (unaff_r9 == (uint *)0x1) {
      unaff_r5 = *(uint **)((int)unaff_r4 + 4);
      if ((uint *)0x1 < unaff_r5) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c9489ba;
      }
      puVar9 = (undefined4 *)FUN_0c689664(8);
      iVar15 = *unaff_r4;
      *unaff_r4 = (int)puVar9;
      if (iVar15 != 0) {
        unaff_r9 = (uint *)0x2;
LAB_0c94875a:
        FUN_0c688864(iVar15,*(int *)((int)unaff_r4 + 4) << 2);
        puVar9 = (undefined4 *)*unaff_r4;
        goto LAB_0c948764;
      }
      *puVar9 = 0;
      unaff_r9 = (uint *)0x2;
      *(int *)((int)unaff_r4 + 4) = 2;
LAB_0c948774:
      iVar15 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar15) = 0;
        iVar15 = iVar15 + 4;
      } while ((int)unaff_r9 * 4 != iVar15);
      param_3 = *(uint **)((int)unaff_r4 + 8);
      if (param_3 != (uint *)0x0) {
        uVar4 = (int)unaff_r9 - 1;
        puVar14 = (uint *)param_3[1];
        if (((uint)unaff_r9 & uVar4) != 0) {
          if (unaff_r9 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r9 * ((uint)puVar14 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
          puVar3 = (uint *)*param_3;
joined_r0x0c9487ac:
          do {
            puVar23 = puVar3;
            if (puVar23 == (uint *)0x0) goto LAB_0c9487f4;
            puVar7 = (uint *)puVar23[1];
            if (unaff_r9 <= puVar7) {
              puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
            }
            if (puVar7 != puVar14) {
              if (*(int *)(*unaff_r4 + (int)puVar7 * 4) != 0) {
                *param_3 = *puVar23;
                *puVar23 = **(uint **)(*unaff_r4 + (int)puVar7 * 4);
                **(undefined4 **)(*unaff_r4 + (int)puVar7 * 4) = puVar23;
                puVar3 = (uint *)*param_3;
                goto joined_r0x0c9487ac;
              }
              *(uint **)(*unaff_r4 + (int)puVar7 * 4) = param_3;
            }
            puVar3 = (uint *)*puVar23;
            param_3 = puVar23;
            puVar14 = puVar7;
          } while( true );
        }
LAB_0c948d44:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar14 & uVar4) * 4) = 0x2013d978;
        uVar5 = (uint)puVar14 & uVar4;
        puVar14 = (uint *)*param_3;
        while (puVar3 = puVar14, puVar3 != (uint *)0x0) {
          uVar10 = puVar3[1] & uVar4;
          if (uVar10 != uVar5) {
            if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar10 * 4) = param_3;
            }
            else {
              *param_3 = *puVar3;
              *puVar3 = **(uint **)(*unaff_r4 + uVar10 * 4);
              **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar3;
              puVar3 = param_3;
              uVar10 = uVar5;
            }
          }
          uVar5 = uVar10;
          param_3 = puVar3;
          puVar14 = (uint *)*puVar3;
        }
      }
LAB_0c9487f4:
      unaff_r5 = *(uint **)((int)unaff_r4 + 4);
    }
    else {
      param_4 = (uint *)((int)unaff_r9 + -1);
      if (((uint)param_4 & (uint)unaff_r9) != 0) {
        unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = *(uint **)((int)unaff_r4 + 4);
      if (unaff_r5 < unaff_r9) {
        bVar19 = (uint *)0x3fffffff < unaff_r9;
        bVar18 = unaff_r9 == (uint *)0x40000000;
        if (bVar19) goto LAB_0c949a84;
        puVar9 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar15 = *unaff_r4;
        *unaff_r4 = (int)puVar9;
        if (iVar15 != 0) goto LAB_0c94875a;
LAB_0c948764:
        *(uint **)((int)unaff_r4 + 4) = unaff_r9;
        *puVar9 = 0;
        if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
        param_3 = *(uint **)((int)unaff_r4 + 8);
        if (param_3 != (uint *)0x0) {
          uVar4 = 0;
          puVar14 = (uint *)param_3[1];
          goto LAB_0c948d44;
        }
        goto LAB_0c9487f4;
      }
LAB_0c9489ba:
      if (unaff_r9 < unaff_r5) {
        fVar22 = (float)FPRoundInt((float)*(uint *)((int)unaff_r4 + 0xc) /
                                   *(float *)((int)unaff_r4 + 0x10),0x20,1,0);
        puVar14 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        param_4 = unaff_r9;
        if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          puVar14 = (uint *)FUN_0c14b6ec();
          if (unaff_r9 < puVar14) {
LAB_0c948ad4:
            param_4 = puVar14;
            if (unaff_r5 <= puVar14) goto LAB_0c9487f4;
          }
          else {
LAB_0c948e76:
            if (unaff_r9 == (uint *)0x0) {
              iVar15 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar15 == 0) {
                *(int *)((int)unaff_r4 + 4) = 0;
                iVar15 = 0;
              }
              else {
                FUN_0c688864(iVar15,*(int *)((int)unaff_r4 + 4) << 2);
                iVar15 = *unaff_r4;
                *(int *)((int)unaff_r4 + 4) = 0;
              }
              unaff_r5 = (uint *)0x0;
              unaff_r9 = (uint *)((int)param_1 << 2);
              goto LAB_0c9486ca;
            }
          }
LAB_0c948a00:
          bVar19 = (uint *)0x3fffffff < param_4;
          bVar18 = param_4 == (uint *)0x40000000;
          if (bVar19) goto LAB_0c949a84;
        }
        else {
          if ((uint *)0x1 < puVar14) {
            param_3 = (uint *)(0x20 - LZCOUNT((int)puVar14 + -1));
            puVar14 = (uint *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < puVar14) goto LAB_0c948ad4;
            goto LAB_0c948a00;
          }
          if (puVar14 <= unaff_r9) goto LAB_0c948e76;
          param_4 = (uint *)0x1;
        }
        *(uint **)(unaff_r7 + 0x14) = param_4;
        puVar9 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
        iVar15 = *unaff_r4;
        uVar4 = *(uint *)(unaff_r7 + 0x14);
        *unaff_r4 = (int)puVar9;
        if (iVar15 == 0) {
          *(uint *)((int)unaff_r4 + 4) = uVar4;
        }
        else {
          iVar8 = *(int *)((int)unaff_r4 + 4);
          *(uint *)(unaff_r7 + 0x14) = uVar4;
          FUN_0c688864(iVar15,iVar8 << 2);
          uVar4 = *(uint *)(unaff_r7 + 0x14);
          puVar9 = (undefined4 *)*unaff_r4;
          *(uint *)((int)unaff_r4 + 4) = uVar4;
        }
        uVar5 = 0;
        *puVar9 = 0;
        if (uVar4 == 1) {
          param_3 = *(uint **)((int)unaff_r4 + 8);
          if (param_3 != (uint *)0x0) {
            uVar10 = param_3[1];
LAB_0c949924:
            *(undefined4 *)(*unaff_r4 + (uVar10 & uVar5) * 4) = 0x2013d978;
            uVar4 = uVar10 & uVar5;
            puVar14 = (uint *)*param_3;
            while (puVar3 = puVar14, puVar3 != (uint *)0x0) {
              uVar10 = puVar3[1] & uVar5;
              if (uVar10 != uVar4) {
                if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar10 * 4) = param_3;
                }
                else {
                  *param_3 = *puVar3;
                  *puVar3 = **(uint **)(*unaff_r4 + uVar10 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar3;
                  puVar3 = param_3;
                  uVar10 = uVar4;
                }
              }
              uVar4 = uVar10;
              param_3 = puVar3;
              puVar14 = (uint *)*puVar3;
            }
          }
        }
        else {
          iVar15 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar15) = 0;
            iVar15 = iVar15 + 4;
          } while ((int)param_4 * 4 - iVar15 != 0);
          param_3 = *(uint **)((int)unaff_r4 + 8);
          if (param_3 != (uint *)0x0) {
            uVar5 = uVar4 - 1;
            uVar10 = param_3[1];
            if ((uVar5 & uVar4) == 0) goto LAB_0c949924;
            if (uVar4 <= uVar10) {
              uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
            }
            *(undefined4 *)(*unaff_r4 + uVar10 * 4) = 0x2013d978;
            puVar14 = (uint *)*param_3;
            if (puVar14 == (uint *)0x0) goto LAB_0c9487f4;
            do {
              uVar5 = puVar14[1];
              if (uVar4 <= uVar5) {
                uVar5 = uVar5 - uVar4 * (uVar5 / uVar4);
              }
              if (uVar5 == uVar10) {
LAB_0c948abe:
                puVar3 = (uint *)*puVar14;
                param_3 = puVar14;
                uVar10 = uVar5;
              }
              else {
                if (*(int *)(*unaff_r4 + uVar5 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar5 * 4) = param_3;
                  goto LAB_0c948abe;
                }
                *param_3 = *puVar14;
                *puVar14 = **(uint **)(*unaff_r4 + uVar5 * 4);
                **(undefined4 **)(*unaff_r4 + uVar5 * 4) = puVar14;
                puVar3 = (uint *)*param_3;
              }
              puVar14 = puVar3;
            } while (puVar14 != (uint *)0x0);
          }
        }
        goto LAB_0c9487f4;
      }
    }
    iVar15 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      param_1 = (uint *)((uint)param_1 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
      unaff_r9 = (uint *)((int)param_1 << 2);
      goto LAB_0c9486ca;
    }
    if (param_1 < unaff_r5) goto LAB_0c9489a8;
    unaff_r9 = (uint *)(((int)param_1 - (int)unaff_r5 * ((uint)param_1 / (uint)unaff_r5)) * 4);
    puVar9 = *(undefined4 **)(iVar15 + (int)unaff_r9);
    if (puVar9 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
    iVar8 = *(int *)((int)unaff_r4 + 8);
    *(int **)((int)unaff_r4 + 8) = piVar12;
    *piVar12 = iVar8;
    *(undefined4 *)(iVar15 + (int)unaff_r9) = 0x2013d978;
    if (*piVar12 != 0) {
      puVar14 = *(uint **)(*piVar12 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar14] = (uint)piVar12;
    }
  }
  *(int *)((int)unaff_r4 + 0xc) = *(int *)((int)unaff_r4 + 0xc) + 1;
  puVar7 = unaff_r9;
  goto joined_r0x0c9485a6;
code_r0x0c9482cc:
  puVar23 = (uint *)((int)puVar14 + -1);
  uVar4 = (uint)puVar14 & (uint)puVar23;
  if (uVar4 == 0) {
    iVar15 = *unaff_r4;
    puVar17 = (uint *)((uint)puVar3 & (uint)puVar23);
    puVar9 = *(undefined4 **)(iVar15 + (int)puVar17 * 4);
  }
  else {
    puVar17 = puVar3;
    if (puVar14 <= puVar3) {
      puVar17 = (uint *)((int)puVar3 - (int)puVar14 * ((uint)puVar3 / (uint)puVar14));
    }
    iVar15 = *unaff_r4;
    puVar9 = *(undefined4 **)(iVar15 + (int)puVar17 * 4);
  }
  if ((puVar9 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar9, piVar12 != (int *)0x0)) {
    if (uVar4 != 0) {
      *(uint *)(unaff_r7 + 0x10) = uVar4;
LAB_0c94831a:
      param_3 = (uint *)piVar12[1];
      if (puVar3 != param_3) {
        if (puVar14 <= param_3) {
          param_3 = (uint *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
        }
        if (puVar17 == param_3) goto LAB_0c948312;
        goto LAB_0c94913c;
      }
      param_3 = (uint *)piVar12[2];
      puVar7 = unaff_r9;
      if ((uint *)*puVar13 != param_3) goto LAB_0c948312;
      goto joined_r0x0c949120;
    }
    do {
      if (puVar3 == (uint *)piVar12[1]) {
        param_3 = (uint *)*puVar13;
        puVar7 = unaff_r9;
        if ((uint *)piVar12[2] == param_3) goto joined_r0x0c949120;
        piVar12 = (int *)*piVar12;
      }
      else {
        param_3 = (uint *)((uint)puVar23 & (uint)piVar12[1]);
        if (puVar17 != param_3) goto LAB_0c94913e;
        piVar12 = (int *)*piVar12;
      }
      if (piVar12 == (int *)0x0) goto LAB_0c94913e;
    } while( true );
  }
  fVar22 = *(float *)((int)unaff_r4 + 0x10);
  fVar21 = (float)(*(int *)((int)unaff_r4 + 0xc) + 1);
  fVar20 = (float)puVar14 * fVar22;
  param_3 = puVar23;
  if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c949166;
  goto LAB_0c9490f2;
LAB_0c948312:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c94913c:
    uVar4 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar22 = *(float *)((int)unaff_r4 + 0x10);
  fVar21 = (float)(*(int *)((int)unaff_r4 + 0xc) + 1);
  fVar20 = (float)puVar14 * fVar22;
  if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c949166;
  iVar15 = *unaff_r4;
  uVar4 = (uint)puVar14 & (uint)puVar23;
  goto LAB_0c9490f2;
LAB_0c949166:
  puVar3 = (uint *)((int)puVar14 * 2);
  if ((uint *)0x2 < puVar14) {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (uVar4 != 0) {
      puVar3 = (uint *)((int)puVar3 + 1);
    }
    param_1 = puVar3;
    if (puVar3 < param_4) {
      param_1 = param_4;
    }
    if (param_1 == (uint *)0x1) {
      param_1 = (uint *)0x2;
      goto LAB_0c9491a4;
    }
    param_4 = (uint *)((int)param_1 + -1);
    if (((uint)param_4 & (uint)param_1) == 0) goto LAB_0c94919c;
    goto code_r0x0c949454;
  }
  fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
  param_1 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (param_1 < (uint *)((int)puVar3 + 1)) {
    param_1 = (uint *)((int)puVar3 + 1);
  }
  param_4 = (uint *)((int)param_1 + -1);
  uVar4 = (uint)param_4 & (uint)param_1;
joined_r0x0c949022:
  if (uVar4 != 0) goto code_r0x0c949454;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < param_1;
  bVar18 = param_1 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar9 = (undefined4 *)FUN_0c689664((int)param_1 << 2);
  iVar15 = *unaff_r4;
  *unaff_r4 = (int)puVar9;
  if (iVar15 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar15,unaff_r4[1] << 2);
    puVar9 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)param_1;
  *puVar9 = 0;
  if (param_1 == (uint *)0x1) {
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9490de;
    uVar4 = 0;
    puVar14 = (uint *)piVar12[1];
  }
  else {
LAB_0c949052:
    iVar15 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while ((int)param_1 * 4 - iVar15 != 0);
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9490de;
    uVar4 = (int)param_1 - 1;
    puVar14 = (uint *)piVar12[1];
    if ((uVar4 & (uint)param_1) != 0) {
      if (param_1 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)param_1 * ((uint)puVar14 / (uint)param_1));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
      piVar11 = (int *)*piVar12;
joined_r0x0c94908e:
      if (piVar11 != (int *)0x0) {
        do {
          piVar6 = piVar11;
          puVar3 = (uint *)piVar6[1];
          if (param_1 <= puVar3) {
            puVar3 = (uint *)((int)puVar3 - (int)param_1 * ((uint)puVar3 / (uint)param_1));
          }
          if (puVar3 != puVar14) {
            if (*(int *)(*unaff_r4 + (int)puVar3 * 4) != 0) goto code_r0x0c9490a4;
            *(int **)(*unaff_r4 + (int)puVar3 * 4) = piVar12;
          }
          piVar11 = (int *)*piVar6;
          puVar14 = puVar3;
          piVar12 = piVar6;
          if ((int *)*piVar6 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9490de;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar14 & uVar4) * 4) = 0x2013d978;
  uVar5 = (uint)puVar14 & uVar4;
  piVar11 = (int *)*piVar12;
  while (piVar6 = piVar11, piVar6 != (int *)0x0) {
    uVar10 = piVar6[1] & uVar4;
    if (uVar10 != uVar5) {
      if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar10 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar6;
        *piVar6 = **(int **)(*unaff_r4 + uVar10 * 4);
        **(undefined4 **)(*unaff_r4 + uVar10 * 4) = piVar6;
        piVar6 = piVar12;
        uVar10 = uVar5;
      }
    }
    uVar5 = uVar10;
    piVar12 = piVar6;
    piVar11 = (int *)*piVar6;
  }
  goto LAB_0c9490de;
code_r0x0c9490a4:
  *piVar12 = *piVar6;
  *piVar6 = **(int **)(*unaff_r4 + (int)puVar3 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar3 * 4) = piVar6;
  piVar11 = (int *)*piVar12;
  goto joined_r0x0c94908e;
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar12 = (int *)puRam0000001b;
  uVar5 = uRam00000017;
  iVar15 = iRam00000013;
  iVar8 = (int)((ulonglong)uVar24 >> 0x20);
  uVar4 = (uint)uVar24;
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
        uVar4 = piVar12[1];
        if ((uVar5 & uVar5 - 1) == 0) {
          uVar4 = uVar4 & uVar5 - 1;
        }
        else if (uVar5 <= uVar4) {
          uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
        }
        *(int ***)(iVar15 + uVar4 * 4) = &piStack_1c;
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
      piStack_10 = unaff_r4;
      puStack_c = unaff_r5;
      if (piVar12 == (int *)0x0) goto LAB_0c949b34;
      piVar11 = (int *)*piVar12;
      if ((int)((uint)*(byte *)(piVar12 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = param_4;
    *(int *)(unaff_r7 + 0x10) = iVar8;
    if (iVar8 != 0) {
      puVar14 = (uint *)unaff_r4[1];
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)param_3 - 1U);
      }
      else if (param_3 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)param_3 * ((uint)puVar14 / (uint)param_3));
      }
      unaff_r5[(int)puVar14] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar4 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar4 = uVar4 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar4) {
          uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
    }
    if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
    piVar12 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar11;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c949b34:
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,uVar5 << 2);
      }
      return;
    }
    piVar11 = (int *)*piVar12;
    if (-1 < (int)((uint)*(byte *)(piVar12 + 5) << 0x1f)) goto LAB_0c949b04;
LAB_0c949b1c:
    FUN_0c688864(piVar12[7],piVar12[5] & 0xfffffffe);
    FUN_0c688864(piVar12,0x24);
    piVar12 = piVar11;
  } while( true );
LAB_0c949bd0:
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = piVar12;
  do {
    if (unaff_r4 == (int *)0x0) {
LAB_0c949c00:
      iVar15 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar15 != 0) {
        FUN_0c688864(iVar15,*(int *)(unaff_r7 + 8) << 2);
      }
      return;
    }
    piVar12 = (int *)*unaff_r4;
    if (-1 < (int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f)) goto LAB_0c949bd0;
LAB_0c949be8:
    FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = piVar12;
  } while( true );
}


