// FUN_0c949430 @ 0xc949430  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949430(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar13;
  uint *unaff_r9;
  int iVar14;
  uint *puVar15;
  uint *unaff_r11;
  uint *puVar16;
  bool bVar17;
  bool bVar18;
  float in_s13;
  float fVar19;
  float fVar20;
  uint *puVar21;
  float in_s15;
  float fVar22;
  uint *puVar23;
  undefined8 uVar24;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c949430:
  fVar22 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (puVar23 < (uint *)((int)unaff_r6 + 1)) {
    puVar23 = (uint *)((int)unaff_r6 + 1);
  }
  puVar7 = (uint *)((int)puVar23 + -1);
  uVar3 = (uint)puVar7 & (uint)puVar23;
joined_r0x0c94944e:
  if (uVar3 != 0) goto LAB_0c949452;
LAB_0c949026:
  bVar18 = (uint *)0x3fffffff < puVar23;
  bVar17 = puVar23 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
  puVar6 = (undefined4 *)FUN_0c689664((int)puVar23 << 2);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar6;
  if (iVar14 != 0) goto LAB_0c94903c;
  do {
    unaff_r4[1] = (int)puVar23;
    *puVar6 = 0;
    if (puVar23 != (uint *)0x1) goto LAB_0c949052;
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = 0;
    puVar7 = (uint *)piVar11[1];
LAB_0c949644:
    *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar3) * 4) = 0x2013d978;
    uVar9 = (uint)puVar7 & uVar3;
    piVar10 = (int *)*piVar11;
    while (piVar4 = piVar10, piVar4 != (int *)0x0) {
      uVar8 = piVar4[1] & uVar3;
      if (uVar8 != uVar9) {
        if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar8 * 4) = piVar11;
        }
        else {
          *piVar11 = *piVar4;
          *piVar4 = **(undefined4 **)(*unaff_r4 + uVar8 * 4);
          **(int **)(*unaff_r4 + uVar8 * 4) = (int)piVar4;
          piVar4 = piVar11;
          uVar8 = uVar9;
        }
      }
      uVar9 = uVar8;
      piVar11 = piVar4;
      piVar10 = (int *)*piVar4;
    }
LAB_0c9490de:
    puVar13 = (uint *)unaff_r4[1];
LAB_0c9490e2:
    puVar7 = (uint *)((int)puVar13 + -1);
    puVar23 = (uint *)unaff_r11[1];
    iVar14 = *unaff_r4;
    uVar3 = (uint)puVar13 & (uint)puVar7;
LAB_0c9490f2:
    if (uVar3 == 0) goto LAB_0c949210;
    if (puVar13 <= puVar23) {
      puVar23 = (uint *)((int)puVar23 - (int)puVar13 * ((uint)puVar23 / (uint)puVar13));
    }
    puVar6 = *(undefined4 **)(iVar14 + (int)puVar23 * 4);
joined_r0x0c94910a:
    if (puVar6 == (undefined4 *)0x0) {
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)puVar23 * 4) = 0x2013d978;
      if (*unaff_r11 != 0) {
        puVar23 = *(uint **)(*unaff_r11 + 4);
        if (uVar3 == 0) {
          puVar23 = (uint *)((uint)puVar23 & (uint)puVar7);
        }
        else if (puVar13 <= puVar23) {
          puVar23 = (uint *)((int)puVar23 - (int)puVar13 * ((uint)puVar23 / (uint)puVar13));
        }
        puVar7 = (uint *)*unaff_r4;
        puVar7[(int)puVar23] = (uint)unaff_r11;
      }
    }
    else {
      puVar7 = (uint *)*puVar6;
      *unaff_r11 = (uint)puVar7;
      *puVar6 = unaff_r11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    param_3 = puVar7;
    puVar21 = unaff_r9;
    puVar15 = unaff_r11;
joined_r0x0c949120:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      puVar23 = *(uint **)(unaff_r7 + 0xc);
      if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
      goto LAB_0c94853a;
    }
    unaff_r9 = puVar21 + 7;
    puVar15 = unaff_r11;
    if ((uint *)(unaff_r7 + 0x194) == unaff_r9) break;
    puVar12 = unaff_r11 + 2;
    unaff_r11[2] = *puVar21;
    unaff_r11[3] = puVar21[1];
    unaff_r11[4] = puVar21[2];
    *(uint **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar21 + 3);
    puVar23 = (uint *)*puVar12;
    *(char *)(unaff_r11 + 8) = (char)puVar21[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)puVar23;
    puVar13 = (uint *)unaff_r4[1];
    if (puVar13 != (uint *)0x0) goto code_r0x0c9482cc;
    fVar22 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    puVar23 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((uint *)0x1 < puVar23) {
      if (puVar23 == (uint *)0x0) {
        puVar23 = (uint *)0x1;
      }
      puVar7 = (uint *)((int)puVar23 + -1);
      uVar3 = (uint)puVar7 & (uint)puVar23;
      goto joined_r0x0c94944e;
    }
    puVar6 = (undefined4 *)FUN_0c689664(8);
    iVar14 = *unaff_r4;
    *unaff_r4 = (int)puVar6;
    if (iVar14 == 0) {
      puVar23 = (uint *)0x2;
      *puVar6 = 0;
      unaff_r4[1] = 2;
LAB_0c949052:
      iVar14 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar14) = 0;
        iVar14 = iVar14 + 4;
      } while ((int)puVar23 * 4 - iVar14 != 0);
      piVar11 = (int *)unaff_r4[2];
      if (piVar11 == (int *)0x0) goto LAB_0c9490de;
      uVar3 = (int)puVar23 - 1;
      puVar7 = (uint *)piVar11[1];
      if ((uVar3 & (uint)puVar23) != 0) {
        if (puVar23 <= puVar7) {
          puVar7 = (uint *)((int)puVar7 - (int)puVar23 * ((uint)puVar7 / (uint)puVar23));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d978;
        piVar10 = (int *)*piVar11;
joined_r0x0c94908e:
        do {
          if (piVar10 == (int *)0x0) goto LAB_0c9490de;
          puVar13 = (uint *)piVar10[1];
          if (puVar23 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)puVar23 * ((uint)puVar13 / (uint)puVar23));
          }
          if (puVar13 != puVar7) {
            if (*(int *)(*unaff_r4 + (int)puVar13 * 4) != 0) {
              *piVar11 = *piVar10;
              *piVar10 = **(int **)(*unaff_r4 + (int)puVar13 * 4);
              **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = piVar10;
              piVar10 = (int *)*piVar11;
              goto joined_r0x0c94908e;
            }
            *(int **)(*unaff_r4 + (int)puVar13 * 4) = piVar11;
          }
          piVar11 = piVar10;
          piVar10 = (int *)*piVar10;
          puVar7 = puVar13;
        } while( true );
      }
      goto LAB_0c949644;
    }
    puVar23 = (uint *)0x2;
LAB_0c94903c:
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar6 = (undefined4 *)*unaff_r4;
  } while( true );
  puVar23 = *(uint **)(unaff_r7 + 0xc);
  bVar1 = (byte)unaff_r11[5];
  puVar7 = (uint *)*unaff_r11;
  while( true ) {
    puVar13 = puVar7;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar15[7],puVar15[5] & 0xfffffffe);
      FUN_0c688864(puVar15,0x24);
    }
    else {
      FUN_0c688864(puVar15,0x24);
    }
    if (puVar13 == (uint *)0x0) break;
    bVar1 = (byte)puVar13[5];
    puVar7 = (uint *)*puVar13;
    puVar15 = puVar13;
  }
  puVar21 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) {
LAB_0c948386:
    bVar1 = *(byte *)(unaff_r7 + 0x168);
    unaff_r9 = puVar21;
    unaff_r11 = puVar15;
joined_r0x0c94838c:
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
      param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
      if (-1 < (int)param_3) goto LAB_0c9485be;
LAB_0c9483aa:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
      puVar7 = (uint *)(uRam2013d964 & 0xff);
      if (-1 < (int)puVar7 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
      unaff_r9 = puRam2013d96c;
      puVar13 = puRam2013d968;
      unaff_r4 = (int *)0x2013d964;
      if (puRam2013d968 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
        iVar14 = unaff_r7 + 0xed;
      }
      else {
        bVar18 = (uint *)0xffffffee < puRam2013d968;
        bVar17 = puRam2013d968 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d968;
        if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
        puVar7 = puRam2013d968 + 4;
        iVar14 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xec) = (uint)puVar7 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xf0) = puVar13;
        *(int *)(unaff_r7 + 0xf4) = iVar14;
      }
      func_0x0ca00680(iVar14,unaff_r9,(int)puVar13 + 1);
    }
    else {
      param_3 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
      if ((int)param_3 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
      puVar7 = (uint *)(uRam2013d964 & 0xff);
      if ((int)puVar7 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
      puVar13 = puRam2013d96c;
      puVar7 = puRam2013d968;
      *puVar23 = uRam2013d964;
      puVar23[1] = (uint)puVar7;
      puVar23[2] = (uint)puVar13;
    }
    unaff_r4 = (int *)0x2013d964;
    uVar2 = FUN_0c8cb898();
    FUN_0c946674(puVar23,0x2013d984,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    }
    puVar15 = puRam2013d96c;
    puVar13 = puRam2013d968;
    puVar7 = (uint *)(uRam2013d964 & 0xff);
    param_3 = (uint *)((int)puVar7 << 0x1f);
    if (-1 < (int)param_3) {
      *puVar23 = uRam2013d964;
      puVar23[1] = (uint)puVar13;
      puVar23[2] = (uint)puVar15;
      goto LAB_0c948616;
    }
    if (puRam2013d968 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
      iVar14 = unaff_r7 + 0xed;
    }
    else {
      bVar18 = (uint *)0xffffffee < puRam2013d968;
      bVar17 = puRam2013d968 == (uint *)0xffffffef;
      unaff_r5 = puRam2013d968;
      if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
      puVar7 = puRam2013d968 + 4;
      iVar14 = FUN_0c689664((uint)puVar7 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar7 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar13;
      *(int *)(unaff_r7 + 0xf4) = iVar14;
    }
    func_0x0ca00680(iVar14,puVar15,(int)puVar13 + 1);
LAB_0c948616:
    uVar2 = FUN_0c8cb898();
    FUN_0c947238(puVar23,0x2013d970,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      return;
    }
    return;
  }
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar23;
  puVar23 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  while( true ) {
    unaff_r11 = puVar23;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar23 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) break;
    uVar3 = (int)unaff_r5 - 1;
    param_3 = (uint *)((uint)unaff_r5 & uVar3);
    if (param_3 == (uint *)0x0) {
      puVar7 = (uint *)((uint)puVar23 & uVar3);
    }
    else {
      puVar7 = puVar23;
      if (unaff_r5 <= puVar23) {
        puVar7 = (uint *)((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (uint *)((int)puVar7 << 2);
    puVar6 = *(undefined4 **)(*unaff_r4 + (int)puVar7 * 4);
    if ((puVar6 == (undefined4 *)0x0) || (piVar11 = (int *)*puVar6, piVar11 == (int *)0x0))
    goto LAB_0c948654;
    if (param_3 == (uint *)0x0) {
      do {
        if (puVar23 == (uint *)piVar11[1]) {
          param_3 = (uint *)piVar11[2];
          if (puVar23 == param_3) goto joined_r0x0c9486ee;
          piVar11 = (int *)*piVar11;
        }
        else {
          param_3 = (uint *)((uint)piVar11[1] & uVar3);
          if (puVar7 != param_3) break;
          piVar11 = (int *)*piVar11;
        }
      } while (piVar11 != (int *)0x0);
      goto LAB_0c948654;
    }
    while (param_3 = (uint *)piVar11[1], puVar23 != param_3) {
      if (param_3 < unaff_r5) {
        if (puVar7 == param_3) goto LAB_0c94858a;
        goto LAB_0c948654;
      }
      param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      if (puVar7 != param_3) goto LAB_0c948654;
LAB_0c94858a:
      piVar11 = (int *)*piVar11;
      if (piVar11 == (int *)0x0) goto LAB_0c948654;
    }
    param_3 = (uint *)piVar11[2];
    if (puVar23 != param_3) goto LAB_0c94858a;
joined_r0x0c9486ee:
    puVar23 = unaff_r11 + 7;
    if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) {
      unaff_r11 = unaff_r11 + 7;
      bVar1 = *(byte *)(unaff_r7 + 0x168);
      puVar23 = *(uint **)(unaff_r7 + 0xc);
      goto joined_r0x0c94838c;
    }
  }
  unaff_r9 = (uint *)0x0;
LAB_0c948654:
  piVar11 = (int *)FUN_0c689664(0x24);
  puVar7 = (uint *)(piVar11 + 2);
  if (puVar7 != (uint *)0x0) {
    uVar3 = unaff_r11[-6];
    piVar11[2] = unaff_r11[-7];
    uVar9 = unaff_r11[-5];
    piVar11[3] = uVar3;
    piVar11[4] = uVar9;
    if (-1 < (int)((uint)(byte)unaff_r11[-4] << 0x1f)) {
      uVar3 = unaff_r11[-3];
      uVar9 = unaff_r11[-2];
      piVar11[5] = unaff_r11[-4];
      piVar11[6] = uVar3;
      piVar11[7] = uVar9;
LAB_0c94868c:
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar7 + 6) = (byte)unaff_r11[-1];
      goto LAB_0c948692;
    }
    param_3 = (uint *)unaff_r11[-3];
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
    if (param_3 < (uint *)0xb) {
      *(char *)(piVar11 + 5) = (char)((int)param_3 << 1);
      uVar3 = (int)piVar11 + 0x15;
LAB_0c948c8a:
      *(uint **)(unaff_r7 + 0x10) = puVar7;
      func_0x0ca00680(uVar3,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
      puVar7 = *(uint **)(unaff_r7 + 0x10);
      goto LAB_0c94868c;
    }
    bVar18 = (uint *)0xffffffee < param_3;
    bVar17 = param_3 == (uint *)0xffffffef;
    *(uint **)(unaff_r7 + 4) = puVar7;
    if (param_3 < (uint *)0xfffffff0) {
      *(uint **)(unaff_r7 + 8) = param_3;
      *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
      uVar3 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uVar9 = *(uint *)(unaff_r7 + 0x10);
      puVar7 = *(uint **)(unaff_r7 + 4);
      param_3 = *(uint **)(unaff_r7 + 8);
      puVar7[4] = (uint)param_3;
      puVar7[5] = uVar3;
      puVar7[3] = uVar9 | 1;
      goto LAB_0c948c8a;
    }
    goto LAB_0c949a84;
  }
LAB_0c948692:
  fVar22 = (float)unaff_r4[4];
  fVar20 = (float)(unaff_r4[3] + 1);
  fVar19 = (float)unaff_r5 * fVar22;
  piVar11[1] = (int)puVar23;
  *piVar11 = 0;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    if (unaff_r5 == (uint *)0x0) {
      puVar7 = (uint *)0x1;
      goto LAB_0c948712;
    }
    iVar14 = *unaff_r4;
LAB_0c9486ca:
    puVar6 = *(undefined4 **)(iVar14 + (int)unaff_r9);
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
    iVar5 = unaff_r4[2];
    unaff_r4[2] = (int)piVar11;
    *piVar11 = iVar5;
    *(undefined4 *)(iVar14 + (int)unaff_r9) = 0x2013d978;
    if (*piVar11 != 0) {
      puVar23 = *(uint **)(*piVar11 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        puVar23 = (uint *)((uint)puVar23 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= puVar23) {
        puVar23 = (uint *)((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar23] = (uint)piVar11;
    }
  }
  else {
    puVar7 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      puVar7 = (uint *)((int)puVar7 + 1);
    }
LAB_0c948712:
    fVar22 = (float)FPRoundInt(fVar20 / fVar22,0x20,1,0);
    unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r9 < puVar7) {
      unaff_r9 = puVar7;
    }
    if (unaff_r9 == (uint *)0x1) {
      unaff_r5 = (uint *)unaff_r4[1];
      if ((uint *)0x1 < unaff_r5) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c9489ba;
      }
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar14 = *unaff_r4;
      *unaff_r4 = (int)puVar6;
      if (iVar14 != 0) {
        unaff_r9 = (uint *)0x2;
LAB_0c94875a:
        FUN_0c688864(iVar14,unaff_r4[1] << 2);
        puVar6 = (undefined4 *)*unaff_r4;
        goto LAB_0c948764;
      }
      *puVar6 = 0;
      unaff_r9 = (uint *)0x2;
      unaff_r4[1] = 2;
LAB_0c948774:
      iVar14 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar14) = 0;
        iVar14 = iVar14 + 4;
      } while ((int)unaff_r9 * 4 != iVar14);
      param_3 = (uint *)unaff_r4[2];
      if (param_3 != (uint *)0x0) {
        uVar3 = (int)unaff_r9 - 1;
        puVar7 = (uint *)param_3[1];
        if (((uint)unaff_r9 & uVar3) != 0) {
          if (unaff_r9 <= puVar7) {
            puVar7 = (uint *)((int)puVar7 - (int)unaff_r9 * ((uint)puVar7 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar7 * 4) = 0x2013d978;
          puVar13 = (uint *)*param_3;
joined_r0x0c9487ac:
          do {
            puVar15 = puVar13;
            if (puVar15 == (uint *)0x0) goto LAB_0c9487f4;
            puVar21 = (uint *)puVar15[1];
            if (unaff_r9 <= puVar21) {
              puVar21 = (uint *)((int)puVar21 - (int)unaff_r9 * ((uint)puVar21 / (uint)unaff_r9));
            }
            if (puVar21 != puVar7) {
              if (*(int *)(*unaff_r4 + (int)puVar21 * 4) != 0) {
                *param_3 = *puVar15;
                *puVar15 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
                **(undefined4 **)(*unaff_r4 + (int)puVar21 * 4) = puVar15;
                puVar13 = (uint *)*param_3;
                goto joined_r0x0c9487ac;
              }
              *(uint **)(*unaff_r4 + (int)puVar21 * 4) = param_3;
            }
            puVar13 = (uint *)*puVar15;
            param_3 = puVar15;
            puVar7 = puVar21;
          } while( true );
        }
LAB_0c948d44:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar7 & uVar3) * 4) = 0x2013d978;
        uVar9 = (uint)puVar7 & uVar3;
        puVar7 = (uint *)*param_3;
        while (puVar13 = puVar7, puVar13 != (uint *)0x0) {
          uVar8 = puVar13[1] & uVar3;
          if (uVar8 != uVar9) {
            if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
            }
            else {
              *param_3 = *puVar13;
              *puVar13 = **(uint **)(*unaff_r4 + uVar8 * 4);
              **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar13;
              puVar13 = param_3;
              uVar8 = uVar9;
            }
          }
          uVar9 = uVar8;
          param_3 = puVar13;
          puVar7 = (uint *)*puVar13;
        }
      }
LAB_0c9487f4:
      unaff_r5 = (uint *)unaff_r4[1];
    }
    else {
      puVar7 = (uint *)((int)unaff_r9 + -1);
      if (((uint)puVar7 & (uint)unaff_r9) != 0) {
        unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (uint *)unaff_r4[1];
      if (unaff_r5 < unaff_r9) {
        bVar18 = (uint *)0x3fffffff < unaff_r9;
        bVar17 = unaff_r9 == (uint *)0x40000000;
        if (bVar18) goto LAB_0c949a84;
        puVar6 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar14 = *unaff_r4;
        *unaff_r4 = (int)puVar6;
        if (iVar14 != 0) goto LAB_0c94875a;
LAB_0c948764:
        unaff_r4[1] = (int)unaff_r9;
        *puVar6 = 0;
        if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar3 = 0;
          puVar7 = (uint *)param_3[1];
          goto LAB_0c948d44;
        }
        goto LAB_0c9487f4;
      }
LAB_0c9489ba:
      if (unaff_r9 < unaff_r5) {
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        puVar13 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        puVar7 = unaff_r9;
        if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          puVar13 = (uint *)FUN_0c14b6ec();
          if (unaff_r9 < puVar13) {
LAB_0c948ad4:
            puVar7 = puVar13;
            if (unaff_r5 <= puVar13) goto LAB_0c9487f4;
          }
          else {
LAB_0c948e76:
            if (unaff_r9 == (uint *)0x0) {
              iVar14 = *unaff_r4;
              *unaff_r4 = 0;
              if (iVar14 == 0) {
                unaff_r4[1] = 0;
                iVar14 = 0;
              }
              else {
                FUN_0c688864(iVar14,unaff_r4[1] << 2);
                iVar14 = *unaff_r4;
                unaff_r4[1] = 0;
              }
              unaff_r5 = (uint *)0x0;
              unaff_r9 = (uint *)((int)puVar23 << 2);
              goto LAB_0c9486ca;
            }
          }
LAB_0c948a00:
          bVar18 = (uint *)0x3fffffff < puVar7;
          bVar17 = puVar7 == (uint *)0x40000000;
          if (bVar18) goto LAB_0c949a84;
        }
        else {
          if ((uint *)0x1 < puVar13) {
            param_3 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
            puVar13 = (uint *)(1 << ((uint)param_3 & 0xff));
            if (unaff_r9 < puVar13) goto LAB_0c948ad4;
            goto LAB_0c948a00;
          }
          if (puVar13 <= unaff_r9) goto LAB_0c948e76;
          puVar7 = (uint *)0x1;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar7;
        puVar6 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
        iVar14 = *unaff_r4;
        uVar3 = *(uint *)(unaff_r7 + 0x14);
        *unaff_r4 = (int)puVar6;
        if (iVar14 == 0) {
          unaff_r4[1] = uVar3;
        }
        else {
          iVar5 = unaff_r4[1];
          *(uint *)(unaff_r7 + 0x14) = uVar3;
          FUN_0c688864(iVar14,iVar5 << 2);
          uVar3 = *(uint *)(unaff_r7 + 0x14);
          puVar6 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar3;
        }
        uVar9 = 0;
        *puVar6 = 0;
        if (uVar3 == 1) {
          param_3 = (uint *)unaff_r4[2];
          if (param_3 != (uint *)0x0) {
            uVar8 = param_3[1];
LAB_0c949924:
            *(undefined4 *)(*unaff_r4 + (uVar8 & uVar9) * 4) = 0x2013d978;
            uVar3 = uVar8 & uVar9;
            puVar7 = (uint *)*param_3;
            while (puVar13 = puVar7, puVar13 != (uint *)0x0) {
              uVar8 = puVar13[1] & uVar9;
              if (uVar8 != uVar3) {
                if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
                }
                else {
                  *param_3 = *puVar13;
                  *puVar13 = **(uint **)(*unaff_r4 + uVar8 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar13;
                  puVar13 = param_3;
                  uVar8 = uVar3;
                }
              }
              uVar3 = uVar8;
              param_3 = puVar13;
              puVar7 = (uint *)*puVar13;
            }
          }
        }
        else {
          iVar14 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar14) = 0;
            iVar14 = iVar14 + 4;
          } while ((int)puVar7 * 4 - iVar14 != 0);
          param_3 = (uint *)unaff_r4[2];
          if (param_3 != (uint *)0x0) {
            uVar9 = uVar3 - 1;
            uVar8 = param_3[1];
            if ((uVar9 & uVar3) == 0) goto LAB_0c949924;
            if (uVar3 <= uVar8) {
              uVar8 = uVar8 - uVar3 * (uVar8 / uVar3);
            }
            *(undefined4 *)(*unaff_r4 + uVar8 * 4) = 0x2013d978;
            puVar7 = (uint *)*param_3;
            if (puVar7 == (uint *)0x0) goto LAB_0c9487f4;
            do {
              uVar9 = puVar7[1];
              if (uVar3 <= uVar9) {
                uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
              }
              if (uVar9 == uVar8) {
LAB_0c948abe:
                puVar13 = (uint *)*puVar7;
                param_3 = puVar7;
                uVar8 = uVar9;
              }
              else {
                if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
                  goto LAB_0c948abe;
                }
                *param_3 = *puVar7;
                *puVar7 = **(uint **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar7;
                puVar13 = (uint *)*param_3;
              }
              puVar7 = puVar13;
            } while (puVar7 != (uint *)0x0);
          }
        }
        goto LAB_0c9487f4;
      }
    }
    iVar14 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      puVar23 = (uint *)((uint)puVar23 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
      unaff_r9 = (uint *)((int)puVar23 << 2);
      goto LAB_0c9486ca;
    }
    if (puVar23 < unaff_r5) goto LAB_0c9489a8;
    unaff_r9 = (uint *)(((int)puVar23 - (int)unaff_r5 * ((uint)puVar23 / (uint)unaff_r5)) * 4);
    puVar6 = *(undefined4 **)(iVar14 + (int)unaff_r9);
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
    param_3 = (uint *)*puVar6;
    *piVar11 = (int)param_3;
    *puVar6 = piVar11;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  goto joined_r0x0c9486ee;
code_r0x0c9482cc:
  puVar7 = (uint *)((int)puVar13 + -1);
  uVar3 = (uint)puVar13 & (uint)puVar7;
  if (uVar3 == 0) {
    iVar14 = *unaff_r4;
    puVar16 = (uint *)((uint)puVar23 & (uint)puVar7);
    puVar6 = *(undefined4 **)(iVar14 + (int)puVar16 * 4);
  }
  else {
    puVar16 = puVar23;
    if (puVar13 <= puVar23) {
      puVar16 = (uint *)((int)puVar23 - (int)puVar13 * ((uint)puVar23 / (uint)puVar13));
    }
    iVar14 = *unaff_r4;
    puVar6 = *(undefined4 **)(iVar14 + (int)puVar16 * 4);
  }
  if ((puVar6 != (undefined4 *)0x0) && (piVar11 = (int *)*puVar6, piVar11 != (int *)0x0)) {
    if (uVar3 != 0) {
      *(uint *)(unaff_r7 + 0x10) = uVar3;
LAB_0c94831a:
      param_3 = (uint *)piVar11[1];
      if (puVar23 != param_3) {
        if (puVar13 <= param_3) {
          param_3 = (uint *)((int)param_3 - (int)puVar13 * ((uint)param_3 / (uint)puVar13));
        }
        if (puVar16 == param_3) goto LAB_0c948312;
        goto LAB_0c94913c;
      }
      param_3 = (uint *)piVar11[2];
      puVar21 = unaff_r9;
      if ((uint *)*puVar12 != param_3) goto LAB_0c948312;
      goto joined_r0x0c949120;
    }
    do {
      if (puVar23 == (uint *)piVar11[1]) {
        param_3 = (uint *)*puVar12;
        puVar21 = unaff_r9;
        if ((uint *)piVar11[2] == param_3) goto joined_r0x0c949120;
        piVar11 = (int *)*piVar11;
      }
      else {
        param_3 = (uint *)((uint)puVar7 & (uint)piVar11[1]);
        if (puVar16 != param_3) goto LAB_0c94913e;
        piVar11 = (int *)*piVar11;
      }
      if (piVar11 == (int *)0x0) goto LAB_0c94913e;
    } while( true );
  }
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar13 * in_s13;
  param_3 = puVar7;
  if (in_s15 == fVar22 || in_s15 < fVar22 != (NAN(in_s15) || NAN(fVar22))) goto LAB_0c9490f2;
  goto LAB_0c949166;
LAB_0c948312:
  piVar11 = (int *)*piVar11;
  if (piVar11 == (int *)0x0) {
LAB_0c94913c:
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  in_s13 = (float)unaff_r4[4];
  in_s15 = (float)(unaff_r4[3] + 1);
  fVar22 = (float)puVar13 * in_s13;
  if (in_s15 == fVar22 || in_s15 < fVar22 != (NAN(in_s15) || NAN(fVar22))) goto LAB_0c9497e0;
LAB_0c949166:
  unaff_r6 = (uint *)((int)puVar13 * 2);
  if (puVar13 < (uint *)0x3) goto code_r0x0c949430;
  fVar22 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  puVar7 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (uVar3 != 0) {
    unaff_r6 = (uint *)((int)unaff_r6 + 1);
  }
  puVar23 = unaff_r6;
  if (unaff_r6 < puVar7) {
    puVar23 = puVar7;
  }
  if (puVar23 == (uint *)0x1) {
    puVar23 = (uint *)0x2;
  }
  else {
    puVar7 = (uint *)((int)puVar23 + -1);
    if (((uint)puVar7 & (uint)puVar23) != 0) {
LAB_0c949452:
      puVar23 = (uint *)FUN_0c14b6ec(puVar23);
      puVar13 = (uint *)unaff_r4[1];
    }
    if (puVar13 < puVar23) goto LAB_0c949026;
    if (puVar13 <= puVar23) goto LAB_0c9490e2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  puVar15 = puVar23;
  if ((puVar13 < (uint *)0x3) ||
     (puVar7 = (uint *)((int)puVar13 + -1), ((uint)puVar7 & (uint)puVar13) != 0)) {
    puVar21 = (uint *)FUN_0c14b6ec();
    if (puVar21 <= puVar23) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar15 = puVar21;
    if (puVar13 <= puVar21) goto LAB_0c9490de;
  }
  else if (puVar21 < (uint *)0x2) {
    if (puVar23 < puVar21) {
      puVar15 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar23 == (uint *)0x0) {
      iVar14 = *unaff_r4;
      *unaff_r4 = 0;
      if (iVar14 == 0) {
        unaff_r4[1] = 0;
        iVar14 = 0;
      }
      else {
        FUN_0c688864(iVar14,unaff_r4[1] << 2);
        iVar14 = *unaff_r4;
        unaff_r4[1] = 0;
      }
      puVar13 = (uint *)0x0;
      puVar7 = (uint *)0xffffffff;
      puVar23 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar23 = (uint *)((uint)puVar23 & (uint)puVar7);
      puVar6 = *(undefined4 **)(iVar14 + (int)puVar23 * 4);
      uVar3 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar7 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
    puVar21 = (uint *)(1 << ((uint)puVar7 & 0xff));
    if (puVar23 < puVar21) goto FUN_0c9494c0;
  }
  bVar18 = (uint *)0x3fffffff < puVar15;
  bVar17 = puVar15 == (uint *)0x40000000;
  if (bVar18) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar6 = (undefined4 *)FUN_0c689664((int)puVar15 * 4);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar6;
  if (iVar14 == 0) {
    unaff_r4[1] = (int)puVar15;
  }
  else {
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar6 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar15;
  }
  uVar9 = 0;
  *puVar6 = 0;
  if (puVar15 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    puVar23 = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar14 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar14) = 0;
    iVar14 = iVar14 + 4;
  } while ((int)puVar15 * 4 != iVar14);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar9 = (int)puVar15 - 1;
  puVar23 = (uint *)param_3[1];
  if ((uVar9 & (uint)puVar15) == 0) goto LAB_0c9499a2;
  if (puVar15 <= puVar23) {
    puVar23 = (uint *)((int)puVar23 - (int)puVar15 * ((uint)puVar23 / (uint)puVar15));
  }
  *(undefined4 *)(*unaff_r4 + (int)puVar23 * 4) = 0x2013d978;
  for (puVar7 = (uint *)*param_3; puVar7 != (uint *)0x0; puVar7 = (uint *)*puVar7) {
    puVar13 = (uint *)puVar7[1];
    if (puVar15 <= puVar13) {
      puVar13 = (uint *)((int)puVar13 - (int)puVar15 * ((uint)puVar13 / (uint)puVar15));
    }
    if (puVar13 != puVar23) {
      if (*(int *)(*unaff_r4 + (int)puVar13 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar13 * 4) = param_3;
      }
      else {
        *param_3 = *puVar7;
        *puVar7 = **(uint **)(*unaff_r4 + (int)puVar13 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar13 * 4) = puVar7;
        puVar7 = param_3;
        puVar13 = puVar23;
      }
    }
    param_3 = puVar7;
    puVar23 = puVar13;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  iVar14 = *unaff_r4;
  uVar3 = (uint)puVar13 & (uint)puVar7;
  goto LAB_0c9490f2;
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar11 = (int *)puRam0000001b;
  uVar3 = uRam00000017;
  iVar14 = iRam00000013;
  iVar5 = (int)((ulonglong)uVar24 >> 0x20);
  uVar9 = (uint)uVar24;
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
        uVar9 = piVar11[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar9 = uVar9 & uVar3 - 1;
        }
        else if (uVar3 <= uVar9) {
          uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
        }
        *(int ***)(iVar14 + uVar9 * 4) = &piStack_1c;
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
      if (piVar11 == (int *)0x0) goto LAB_0c949b34;
      piVar10 = (int *)*piVar11;
      if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = puVar7;
    *(int *)(unaff_r7 + 0x10) = iVar5;
    if (iVar5 != 0) {
      puVar23 = (uint *)unaff_r4[1];
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar23 = (uint *)((uint)puVar23 & (int)param_3 - 1U);
      }
      else if (param_3 <= puVar23) {
        puVar23 = (uint *)((int)puVar23 - (int)param_3 * ((uint)puVar23 / (uint)param_3));
      }
      unaff_r5[(int)puVar23] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar3 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar3 = uVar3 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar3) {
          uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
      }
      unaff_r4 = *(int **)(unaff_r7 + 0xc);
    }
    if (unaff_r4 == (int *)0x0) goto LAB_0c949c00;
    piVar11 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
LAB_0c9499a4:
  puVar7[(uint)puVar23 & uVar9] = 0x2013d978;
  uVar3 = (uint)puVar23 & uVar9;
  puVar23 = (uint *)*param_3;
  while (puVar7 = puVar23, puVar7 != (uint *)0x0) {
    uVar8 = puVar7[1] & uVar9;
    if (uVar8 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar8 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar8 * 4) = param_3;
      }
      else {
        *param_3 = *puVar7;
        *puVar7 = **(uint **)(*unaff_r4 + uVar8 * 4);
        **(undefined4 **)(*unaff_r4 + uVar8 * 4) = puVar7;
        puVar7 = param_3;
        uVar8 = uVar3;
      }
    }
    uVar3 = uVar8;
    param_3 = puVar7;
    puVar23 = (uint *)*puVar7;
  }
  goto LAB_0c9490de;
LAB_0c949b04:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar10;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c949b34:
      if (iVar14 != 0) {
        FUN_0c688864(iVar14,uVar3 << 2);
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
      iVar14 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar14 != 0) {
        FUN_0c688864(iVar14,*(int *)(unaff_r7 + 8) << 2);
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
LAB_0c9499a2:
  puVar7 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
}


