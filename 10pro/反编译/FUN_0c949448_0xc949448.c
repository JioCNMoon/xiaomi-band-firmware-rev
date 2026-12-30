// FUN_0c949448 @ 0xc949448  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c949448(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  int unaff_r7;
  uint *puVar14;
  uint *puVar15;
  uint *unaff_r9;
  int iVar16;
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
  
code_r0x0c949448:
  puVar8 = (uint *)((int)param_4 + -1);
  uVar3 = (uint)puVar8 & (uint)param_4;
joined_r0x0c94944e:
  if (uVar3 != 0) goto LAB_0c949452;
LAB_0c949026:
  bVar19 = (uint *)0x3fffffff < param_4;
  bVar18 = param_4 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
  puVar7 = (undefined4 *)FUN_0c689664((int)param_4 << 2);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar16 != 0) goto LAB_0c94903c;
  do {
    unaff_r4[1] = (int)param_4;
    *puVar7 = 0;
    if (param_4 != (uint *)0x1) goto LAB_0c949052;
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = 0;
    puVar8 = (uint *)piVar12[1];
LAB_0c949644:
    *(undefined4 *)(*unaff_r4 + ((uint)puVar8 & uVar3) * 4) = 0x2013d978;
    uVar10 = (uint)puVar8 & uVar3;
    piVar11 = (int *)*piVar12;
    while (piVar5 = piVar11, piVar5 != (int *)0x0) {
      uVar9 = piVar5[1] & uVar3;
      if (uVar9 != uVar10) {
        if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar9 * 4) = piVar12;
        }
        else {
          *piVar12 = *piVar5;
          *piVar5 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
          **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar5;
          piVar5 = piVar12;
          uVar9 = uVar10;
        }
      }
      uVar10 = uVar9;
      piVar12 = piVar5;
      piVar11 = (int *)*piVar5;
    }
LAB_0c9490de:
    puVar14 = (uint *)unaff_r4[1];
LAB_0c9490e2:
    puVar4 = (uint *)((int)puVar14 + -1);
    puVar8 = (uint *)unaff_r11[1];
    iVar16 = *unaff_r4;
    uVar3 = (uint)puVar14 & (uint)puVar4;
LAB_0c9490f2:
    if (uVar3 == 0) goto LAB_0c949210;
    if (puVar14 <= puVar8) {
      puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
    }
    puVar7 = *(undefined4 **)(iVar16 + (int)puVar8 * 4);
joined_r0x0c94910a:
    if (puVar7 == (undefined4 *)0x0) {
      *unaff_r11 = unaff_r4[2];
      unaff_r4[2] = (int)unaff_r11;
      *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d978;
      if (*unaff_r11 != 0) {
        puVar8 = *(uint **)(*unaff_r11 + 4);
        if (uVar3 == 0) {
          puVar8 = (uint *)((uint)puVar8 & (uint)puVar4);
        }
        else if (puVar14 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
        }
        puVar4 = (uint *)*unaff_r4;
        puVar4[(int)puVar8] = (uint)unaff_r11;
      }
    }
    else {
      puVar4 = (uint *)*puVar7;
      *unaff_r11 = (uint)puVar4;
      *puVar7 = unaff_r11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    param_3 = puVar4;
    puVar15 = unaff_r9;
    puVar23 = unaff_r11;
joined_r0x0c949120:
    unaff_r11 = unaff_r5;
    if (unaff_r11 == (uint *)0x0) {
      param_4 = *(uint **)(unaff_r7 + 0xc);
      if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
      goto LAB_0c94853a;
    }
    unaff_r9 = puVar15 + 7;
    puVar23 = unaff_r11;
    if ((uint *)(unaff_r7 + 0x194) == unaff_r9) break;
    puVar13 = unaff_r11 + 2;
    unaff_r11[2] = *puVar15;
    unaff_r11[3] = puVar15[1];
    unaff_r11[4] = puVar15[2];
    *(uint **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar15 + 3);
    puVar8 = (uint *)*puVar13;
    *(char *)(unaff_r11 + 8) = (char)puVar15[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)puVar8;
    puVar14 = (uint *)unaff_r4[1];
    if (puVar14 != (uint *)0x0) goto code_r0x0c9482cc;
    fVar22 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if ((uint *)0x1 < param_4) {
      if (param_4 == (uint *)0x0) {
        param_4 = (uint *)0x1;
      }
      puVar8 = (uint *)((int)param_4 + -1);
      uVar3 = (uint)puVar8 & (uint)param_4;
      goto joined_r0x0c94944e;
    }
    puVar7 = (undefined4 *)FUN_0c689664(8);
    iVar16 = *unaff_r4;
    *unaff_r4 = (int)puVar7;
    if (iVar16 == 0) {
      param_4 = (uint *)0x2;
      *puVar7 = 0;
      unaff_r4[1] = 2;
LAB_0c949052:
      iVar16 = 4;
      do {
        *(undefined4 *)(*unaff_r4 + iVar16) = 0;
        iVar16 = iVar16 + 4;
      } while ((int)param_4 * 4 - iVar16 != 0);
      piVar12 = (int *)unaff_r4[2];
      if (piVar12 == (int *)0x0) goto LAB_0c9490de;
      uVar3 = (int)param_4 - 1;
      puVar8 = (uint *)piVar12[1];
      if ((uVar3 & (uint)param_4) != 0) {
        if (param_4 <= puVar8) {
          puVar8 = (uint *)((int)puVar8 - (int)param_4 * ((uint)puVar8 / (uint)param_4));
        }
        *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d978;
        piVar11 = (int *)*piVar12;
joined_r0x0c94908e:
        do {
          if (piVar11 == (int *)0x0) goto LAB_0c9490de;
          puVar14 = (uint *)piVar11[1];
          if (param_4 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)param_4 * ((uint)puVar14 / (uint)param_4));
          }
          if (puVar14 != puVar8) {
            if (*(int *)(*unaff_r4 + (int)puVar14 * 4) != 0) {
              *piVar12 = *piVar11;
              *piVar11 = **(int **)(*unaff_r4 + (int)puVar14 * 4);
              **(undefined4 **)(*unaff_r4 + (int)puVar14 * 4) = piVar11;
              piVar11 = (int *)*piVar12;
              goto joined_r0x0c94908e;
            }
            *(int **)(*unaff_r4 + (int)puVar14 * 4) = piVar12;
          }
          piVar12 = piVar11;
          piVar11 = (int *)*piVar11;
          puVar8 = puVar14;
        } while( true );
      }
      goto LAB_0c949644;
    }
    param_4 = (uint *)0x2;
LAB_0c94903c:
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar7 = (undefined4 *)*unaff_r4;
  } while( true );
  param_4 = *(uint **)(unaff_r7 + 0xc);
  bVar1 = (byte)unaff_r11[5];
  puVar8 = (uint *)*unaff_r11;
  while( true ) {
    puVar14 = puVar8;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar23[7],puVar23[5] & 0xfffffffe);
      FUN_0c688864(puVar23,0x24);
    }
    else {
      FUN_0c688864(puVar23,0x24);
    }
    if (puVar14 == (uint *)0x0) break;
    bVar1 = (byte)puVar14[5];
    puVar8 = (uint *)*puVar14;
    puVar23 = puVar14;
  }
  puVar15 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) {
LAB_0c948386:
    bVar1 = *(byte *)(unaff_r7 + 0x168);
    unaff_r9 = puVar15;
    unaff_r11 = puVar23;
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
      puVar8 = (uint *)(uRam2013d964 & 0xff);
      if (-1 < (int)puVar8 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
      unaff_r9 = puRam2013d96c;
      puVar14 = puRam2013d968;
      unaff_r4 = (int *)0x2013d964;
      if (puRam2013d968 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
        iVar16 = unaff_r7 + 0xed;
      }
      else {
        bVar19 = (uint *)0xffffffee < puRam2013d968;
        bVar18 = puRam2013d968 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d968;
        if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
        puVar8 = puRam2013d968 + 4;
        iVar16 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xec) = (uint)puVar8 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xf0) = puVar14;
        *(int *)(unaff_r7 + 0xf4) = iVar16;
      }
      func_0x0ca00680(iVar16,unaff_r9,(int)puVar14 + 1);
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
      puVar8 = (uint *)(uRam2013d964 & 0xff);
      if ((int)puVar8 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
      puVar14 = puRam2013d96c;
      puVar8 = puRam2013d968;
      *param_4 = uRam2013d964;
      param_4[1] = (uint)puVar8;
      param_4[2] = (uint)puVar14;
    }
    unaff_r4 = (int *)0x2013d964;
    uVar2 = FUN_0c8cb898();
    FUN_0c946674(param_4,0x2013d984,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
    }
    puVar4 = puRam2013d96c;
    puVar14 = puRam2013d968;
    puVar8 = (uint *)(uRam2013d964 & 0xff);
    param_3 = (uint *)((int)puVar8 << 0x1f);
    if (-1 < (int)param_3) {
      *param_4 = uRam2013d964;
      param_4[1] = (uint)puVar14;
      param_4[2] = (uint)puVar4;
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
      puVar8 = puRam2013d968 + 4;
      iVar16 = FUN_0c689664((uint)puVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0xec) = (uint)puVar8 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0xf0) = puVar14;
      *(int *)(unaff_r7 + 0xf4) = iVar16;
    }
    func_0x0ca00680(iVar16,puVar4,(int)puVar14 + 1);
LAB_0c948616:
    uVar2 = FUN_0c8cb898();
    FUN_0c947238(param_4,0x2013d970,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      return;
    }
    return;
  }
LAB_0c94853a:
  param_3 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = param_4;
  puVar8 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  while( true ) {
    unaff_r11 = puVar8;
    unaff_r5 = (uint *)unaff_r4[1];
    param_4 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) break;
    uVar3 = (int)unaff_r5 - 1;
    param_3 = (uint *)((uint)unaff_r5 & uVar3);
    if (param_3 == (uint *)0x0) {
      puVar8 = (uint *)((uint)param_4 & uVar3);
    }
    else {
      puVar8 = param_4;
      if (unaff_r5 <= param_4) {
        puVar8 = (uint *)((int)param_4 - (int)unaff_r5 * ((uint)param_4 / (uint)unaff_r5));
      }
    }
    unaff_r9 = (uint *)((int)puVar8 << 2);
    puVar7 = *(undefined4 **)(*unaff_r4 + (int)puVar8 * 4);
    if ((puVar7 == (undefined4 *)0x0) || (piVar12 = (int *)*puVar7, piVar12 == (int *)0x0))
    goto LAB_0c948654;
    if (param_3 == (uint *)0x0) {
      do {
        if (param_4 == (uint *)piVar12[1]) {
          param_3 = (uint *)piVar12[2];
          if (param_4 == param_3) goto joined_r0x0c9486ee;
          piVar12 = (int *)*piVar12;
        }
        else {
          param_3 = (uint *)((uint)piVar12[1] & uVar3);
          if (puVar8 != param_3) break;
          piVar12 = (int *)*piVar12;
        }
      } while (piVar12 != (int *)0x0);
      goto LAB_0c948654;
    }
    while (param_3 = (uint *)piVar12[1], param_4 != param_3) {
      if (param_3 < unaff_r5) {
        if (puVar8 == param_3) goto LAB_0c94858a;
        goto LAB_0c948654;
      }
      param_3 = (uint *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
      if (puVar8 != param_3) goto LAB_0c948654;
LAB_0c94858a:
      piVar12 = (int *)*piVar12;
      if (piVar12 == (int *)0x0) goto LAB_0c948654;
    }
    param_3 = (uint *)piVar12[2];
    if (param_4 != param_3) goto LAB_0c94858a;
joined_r0x0c9486ee:
    puVar8 = unaff_r11 + 7;
    if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) {
      unaff_r11 = unaff_r11 + 7;
      bVar1 = *(byte *)(unaff_r7 + 0x168);
      param_4 = *(uint **)(unaff_r7 + 0xc);
      goto joined_r0x0c94838c;
    }
  }
  unaff_r9 = (uint *)0x0;
LAB_0c948654:
  piVar12 = (int *)FUN_0c689664(0x24);
  puVar8 = (uint *)(piVar12 + 2);
  if (puVar8 != (uint *)0x0) {
    uVar3 = unaff_r11[-6];
    piVar12[2] = unaff_r11[-7];
    uVar10 = unaff_r11[-5];
    piVar12[3] = uVar3;
    piVar12[4] = uVar10;
    if (-1 < (int)((uint)(byte)unaff_r11[-4] << 0x1f)) {
      uVar3 = unaff_r11[-3];
      uVar10 = unaff_r11[-2];
      piVar12[5] = unaff_r11[-4];
      piVar12[6] = uVar3;
      piVar12[7] = uVar10;
LAB_0c94868c:
      param_3 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar8 + 6) = (byte)unaff_r11[-1];
      goto LAB_0c948692;
    }
    param_3 = (uint *)unaff_r11[-3];
    *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
    if (param_3 < (uint *)0xb) {
      *(char *)(piVar12 + 5) = (char)((int)param_3 << 1);
      uVar3 = (int)piVar12 + 0x15;
LAB_0c948c8a:
      *(uint **)(unaff_r7 + 0x10) = puVar8;
      func_0x0ca00680(uVar3,*(undefined4 *)(unaff_r7 + 0x14),(int)param_3 + 1);
      puVar8 = *(uint **)(unaff_r7 + 0x10);
      goto LAB_0c94868c;
    }
    bVar19 = (uint *)0xffffffee < param_3;
    bVar18 = param_3 == (uint *)0xffffffef;
    *(uint **)(unaff_r7 + 4) = puVar8;
    if (param_3 < (uint *)0xfffffff0) {
      *(uint **)(unaff_r7 + 8) = param_3;
      *(uint *)(unaff_r7 + 0x10) = (uint)(param_3 + 4) & 0xfffffff0;
      uVar3 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
      uVar10 = *(uint *)(unaff_r7 + 0x10);
      puVar8 = *(uint **)(unaff_r7 + 4);
      param_3 = *(uint **)(unaff_r7 + 8);
      puVar8[4] = (uint)param_3;
      puVar8[5] = uVar3;
      puVar8[3] = uVar10 | 1;
      goto LAB_0c948c8a;
    }
    goto LAB_0c949a84;
  }
LAB_0c948692:
  fVar22 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)unaff_r5 * fVar22;
  piVar12[1] = (int)param_4;
  *piVar12 = 0;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
    if (unaff_r5 == (uint *)0x0) {
      puVar8 = (uint *)0x1;
      goto LAB_0c948712;
    }
    iVar16 = *unaff_r4;
LAB_0c9486ca:
    puVar7 = *(undefined4 **)(iVar16 + (int)unaff_r9);
    if (puVar7 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
    iVar6 = unaff_r4[2];
    unaff_r4[2] = (int)piVar12;
    *piVar12 = iVar6;
    *(undefined4 *)(iVar16 + (int)unaff_r9) = 0x2013d978;
    if (*piVar12 != 0) {
      puVar8 = *(uint **)(*piVar12 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)unaff_r5 * ((uint)puVar8 / (uint)unaff_r5));
      }
      param_3 = (uint *)*unaff_r4;
      param_3[(int)puVar8] = (uint)piVar12;
    }
  }
  else {
    puVar8 = (uint *)((int)unaff_r5 * 2);
    if (unaff_r5 < (uint *)0x3) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      puVar8 = (uint *)((int)puVar8 + 1);
    }
LAB_0c948712:
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    unaff_r9 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (unaff_r9 < puVar8) {
      unaff_r9 = puVar8;
    }
    if (unaff_r9 == (uint *)0x1) {
      unaff_r5 = (uint *)unaff_r4[1];
      if ((uint *)0x1 < unaff_r5) {
        unaff_r9 = (uint *)0x2;
        goto LAB_0c9489ba;
      }
      puVar7 = (undefined4 *)FUN_0c689664(8);
      iVar16 = *unaff_r4;
      *unaff_r4 = (int)puVar7;
      if (iVar16 != 0) {
        unaff_r9 = (uint *)0x2;
LAB_0c94875a:
        FUN_0c688864(iVar16,unaff_r4[1] << 2);
        puVar7 = (undefined4 *)*unaff_r4;
        goto LAB_0c948764;
      }
      *puVar7 = 0;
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
        uVar3 = (int)unaff_r9 - 1;
        puVar8 = (uint *)param_3[1];
        if (((uint)unaff_r9 & uVar3) != 0) {
          if (unaff_r9 <= puVar8) {
            puVar8 = (uint *)((int)puVar8 - (int)unaff_r9 * ((uint)puVar8 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar8 * 4) = 0x2013d978;
          puVar14 = (uint *)*param_3;
joined_r0x0c9487ac:
          do {
            puVar4 = puVar14;
            if (puVar4 == (uint *)0x0) goto LAB_0c9487f4;
            puVar23 = (uint *)puVar4[1];
            if (unaff_r9 <= puVar23) {
              puVar23 = (uint *)((int)puVar23 - (int)unaff_r9 * ((uint)puVar23 / (uint)unaff_r9));
            }
            if (puVar23 != puVar8) {
              if (*(int *)(*unaff_r4 + (int)puVar23 * 4) != 0) {
                *param_3 = *puVar4;
                *puVar4 = **(uint **)(*unaff_r4 + (int)puVar23 * 4);
                **(undefined4 **)(*unaff_r4 + (int)puVar23 * 4) = puVar4;
                puVar14 = (uint *)*param_3;
                goto joined_r0x0c9487ac;
              }
              *(uint **)(*unaff_r4 + (int)puVar23 * 4) = param_3;
            }
            puVar14 = (uint *)*puVar4;
            param_3 = puVar4;
            puVar8 = puVar23;
          } while( true );
        }
LAB_0c948d44:
        *(undefined4 *)(*unaff_r4 + ((uint)puVar8 & uVar3) * 4) = 0x2013d978;
        uVar10 = (uint)puVar8 & uVar3;
        puVar8 = (uint *)*param_3;
        while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
          uVar9 = puVar14[1] & uVar3;
          if (uVar9 != uVar10) {
            if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
              *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
            }
            else {
              *param_3 = *puVar14;
              *puVar14 = **(uint **)(*unaff_r4 + uVar9 * 4);
              **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar14;
              puVar14 = param_3;
              uVar9 = uVar10;
            }
          }
          uVar10 = uVar9;
          param_3 = puVar14;
          puVar8 = (uint *)*puVar14;
        }
      }
LAB_0c9487f4:
      unaff_r5 = (uint *)unaff_r4[1];
    }
    else {
      puVar8 = (uint *)((int)unaff_r9 + -1);
      if (((uint)puVar8 & (uint)unaff_r9) != 0) {
        unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
      }
      unaff_r5 = (uint *)unaff_r4[1];
      if (unaff_r5 < unaff_r9) {
        bVar19 = (uint *)0x3fffffff < unaff_r9;
        bVar18 = unaff_r9 == (uint *)0x40000000;
        if (bVar19) goto LAB_0c949a84;
        puVar7 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar16 != 0) goto LAB_0c94875a;
LAB_0c948764:
        unaff_r4[1] = (int)unaff_r9;
        *puVar7 = 0;
        if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
        param_3 = (uint *)unaff_r4[2];
        if (param_3 != (uint *)0x0) {
          uVar3 = 0;
          puVar8 = (uint *)param_3[1];
          goto LAB_0c948d44;
        }
        goto LAB_0c9487f4;
      }
LAB_0c9489ba:
      if (unaff_r9 < unaff_r5) {
        fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
        puVar14 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
        puVar8 = unaff_r9;
        if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
          puVar14 = (uint *)FUN_0c14b6ec();
          if (unaff_r9 < puVar14) {
LAB_0c948ad4:
            puVar8 = puVar14;
            if (unaff_r5 <= puVar14) goto LAB_0c9487f4;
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
              unaff_r9 = (uint *)((int)param_4 << 2);
              goto LAB_0c9486ca;
            }
          }
LAB_0c948a00:
          bVar19 = (uint *)0x3fffffff < puVar8;
          bVar18 = puVar8 == (uint *)0x40000000;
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
          puVar8 = (uint *)0x1;
        }
        *(uint **)(unaff_r7 + 0x14) = puVar8;
        puVar7 = (undefined4 *)FUN_0c689664((int)puVar8 * 4);
        iVar16 = *unaff_r4;
        uVar3 = *(uint *)(unaff_r7 + 0x14);
        *unaff_r4 = (int)puVar7;
        if (iVar16 == 0) {
          unaff_r4[1] = uVar3;
        }
        else {
          iVar6 = unaff_r4[1];
          *(uint *)(unaff_r7 + 0x14) = uVar3;
          FUN_0c688864(iVar16,iVar6 << 2);
          uVar3 = *(uint *)(unaff_r7 + 0x14);
          puVar7 = (undefined4 *)*unaff_r4;
          unaff_r4[1] = uVar3;
        }
        uVar10 = 0;
        *puVar7 = 0;
        if (uVar3 == 1) {
          param_3 = (uint *)unaff_r4[2];
          if (param_3 != (uint *)0x0) {
            uVar9 = param_3[1];
LAB_0c949924:
            *(undefined4 *)(*unaff_r4 + (uVar9 & uVar10) * 4) = 0x2013d978;
            uVar3 = uVar9 & uVar10;
            puVar8 = (uint *)*param_3;
            while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
              uVar9 = puVar14[1] & uVar10;
              if (uVar9 != uVar3) {
                if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
                }
                else {
                  *param_3 = *puVar14;
                  *puVar14 = **(uint **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar14;
                  puVar14 = param_3;
                  uVar9 = uVar3;
                }
              }
              uVar3 = uVar9;
              param_3 = puVar14;
              puVar8 = (uint *)*puVar14;
            }
          }
        }
        else {
          iVar16 = 4;
          do {
            *(undefined4 *)(*unaff_r4 + iVar16) = 0;
            iVar16 = iVar16 + 4;
          } while ((int)puVar8 * 4 - iVar16 != 0);
          param_3 = (uint *)unaff_r4[2];
          if (param_3 != (uint *)0x0) {
            uVar10 = uVar3 - 1;
            uVar9 = param_3[1];
            if ((uVar10 & uVar3) == 0) goto LAB_0c949924;
            if (uVar3 <= uVar9) {
              uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
            }
            *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d978;
            puVar8 = (uint *)*param_3;
            if (puVar8 == (uint *)0x0) goto LAB_0c9487f4;
            do {
              uVar10 = puVar8[1];
              if (uVar3 <= uVar10) {
                uVar10 = uVar10 - uVar3 * (uVar10 / uVar3);
              }
              if (uVar10 == uVar9) {
LAB_0c948abe:
                puVar14 = (uint *)*puVar8;
                param_3 = puVar8;
                uVar9 = uVar10;
              }
              else {
                if (*(int *)(*unaff_r4 + uVar10 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar10 * 4) = param_3;
                  goto LAB_0c948abe;
                }
                *param_3 = *puVar8;
                *puVar8 = **(uint **)(*unaff_r4 + uVar10 * 4);
                **(undefined4 **)(*unaff_r4 + uVar10 * 4) = puVar8;
                puVar14 = (uint *)*param_3;
              }
              puVar8 = puVar14;
            } while (puVar8 != (uint *)0x0);
          }
        }
        goto LAB_0c9487f4;
      }
    }
    iVar16 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      param_4 = (uint *)((uint)param_4 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
      unaff_r9 = (uint *)((int)param_4 << 2);
      goto LAB_0c9486ca;
    }
    if (param_4 < unaff_r5) goto LAB_0c9489a8;
    unaff_r9 = (uint *)(((int)param_4 - (int)unaff_r5 * ((uint)param_4 / (uint)unaff_r5)) * 4);
    puVar7 = *(undefined4 **)(iVar16 + (int)unaff_r9);
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
    param_3 = (uint *)*puVar7;
    *piVar12 = (int)param_3;
    *puVar7 = piVar12;
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  goto joined_r0x0c9486ee;
code_r0x0c9482cc:
  puVar4 = (uint *)((int)puVar14 + -1);
  uVar3 = (uint)puVar14 & (uint)puVar4;
  if (uVar3 == 0) {
    iVar16 = *unaff_r4;
    puVar17 = (uint *)((uint)puVar8 & (uint)puVar4);
    puVar7 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
  }
  else {
    puVar17 = puVar8;
    if (puVar14 <= puVar8) {
      puVar17 = (uint *)((int)puVar8 - (int)puVar14 * ((uint)puVar8 / (uint)puVar14));
    }
    iVar16 = *unaff_r4;
    puVar7 = *(undefined4 **)(iVar16 + (int)puVar17 * 4);
  }
  if ((puVar7 != (undefined4 *)0x0) && (piVar12 = (int *)*puVar7, piVar12 != (int *)0x0)) {
    if (uVar3 != 0) {
      *(uint *)(unaff_r7 + 0x10) = uVar3;
LAB_0c94831a:
      param_3 = (uint *)piVar12[1];
      if (puVar8 != param_3) {
        if (puVar14 <= param_3) {
          param_3 = (uint *)((int)param_3 - (int)puVar14 * ((uint)param_3 / (uint)puVar14));
        }
        if (puVar17 == param_3) goto LAB_0c948312;
        goto LAB_0c94913c;
      }
      param_3 = (uint *)piVar12[2];
      puVar15 = unaff_r9;
      if ((uint *)*puVar13 != param_3) goto LAB_0c948312;
      goto joined_r0x0c949120;
    }
    do {
      if (puVar8 == (uint *)piVar12[1]) {
        param_3 = (uint *)*puVar13;
        puVar15 = unaff_r9;
        if ((uint *)piVar12[2] == param_3) goto joined_r0x0c949120;
        piVar12 = (int *)*piVar12;
      }
      else {
        param_3 = (uint *)((uint)puVar4 & (uint)piVar12[1]);
        if (puVar17 != param_3) goto LAB_0c94913e;
        piVar12 = (int *)*piVar12;
      }
      if (piVar12 == (int *)0x0) goto LAB_0c94913e;
    } while( true );
  }
  fVar22 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)puVar14 * fVar22;
  param_3 = puVar4;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c9490f2;
  goto LAB_0c949166;
LAB_0c948312:
  piVar12 = (int *)*piVar12;
  if (piVar12 == (int *)0x0) {
LAB_0c94913c:
    uVar3 = *(uint *)(unaff_r7 + 0x10);
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
LAB_0c94913e:
  fVar22 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)puVar14 * fVar22;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c9497e0;
LAB_0c949166:
  puVar4 = (uint *)((int)puVar14 * 2);
  if (puVar14 < (uint *)0x3) {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    param_4 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (param_4 < (uint *)((int)puVar4 + 1)) {
      param_4 = (uint *)((int)puVar4 + 1);
    }
    goto code_r0x0c949448;
  }
  fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
  puVar8 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (uVar3 != 0) {
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  param_4 = puVar4;
  if (puVar4 < puVar8) {
    param_4 = puVar8;
  }
  if (param_4 == (uint *)0x1) {
    param_4 = (uint *)0x2;
  }
  else {
    puVar8 = (uint *)((int)param_4 + -1);
    if (((uint)puVar8 & (uint)param_4) != 0) {
LAB_0c949452:
      param_4 = (uint *)FUN_0c14b6ec(param_4);
      puVar14 = (uint *)unaff_r4[1];
    }
    if (puVar14 < param_4) goto LAB_0c949026;
    if (puVar14 <= param_4) goto LAB_0c9490e2;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar23 = (uint *)((uint)(0.0 < fVar22) * (int)fVar22);
  puVar4 = param_4;
  if ((puVar14 < (uint *)0x3) ||
     (puVar8 = (uint *)((int)puVar14 + -1), ((uint)puVar8 & (uint)puVar14) != 0)) {
    puVar23 = (uint *)FUN_0c14b6ec();
    if (puVar23 <= param_4) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar4 = puVar23;
    if (puVar14 <= puVar23) goto LAB_0c9490de;
  }
  else if (puVar23 < (uint *)0x2) {
    if (param_4 < puVar23) {
      puVar4 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (param_4 == (uint *)0x0) {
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
      puVar14 = (uint *)0x0;
      puVar4 = (uint *)0xffffffff;
      puVar8 = (uint *)unaff_r11[1];
LAB_0c949210:
      puVar8 = (uint *)((uint)puVar8 & (uint)puVar4);
      puVar7 = *(undefined4 **)(iVar16 + (int)puVar8 * 4);
      uVar3 = 0;
      goto joined_r0x0c94910a;
    }
  }
  else {
    puVar8 = (uint *)(0x20 - LZCOUNT((int)puVar23 + -1));
    puVar23 = (uint *)(1 << ((uint)puVar8 & 0xff));
    if (param_4 < puVar23) goto FUN_0c9494c0;
  }
  bVar19 = (uint *)0x3fffffff < puVar4;
  bVar18 = puVar4 == (uint *)0x40000000;
  if (bVar19) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar7 = (undefined4 *)FUN_0c689664((int)puVar4 * 4);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar7;
  if (iVar16 == 0) {
    unaff_r4[1] = (int)puVar4;
  }
  else {
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar7 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar4;
  }
  uVar10 = 0;
  *puVar7 = 0;
  if (puVar4 == (uint *)0x1) {
    param_3 = (uint *)unaff_r4[2];
    if (param_3 == (uint *)0x0) goto LAB_0c9490de;
    param_4 = (uint *)param_3[1];
    goto LAB_0c9499a2;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)puVar4 * 4 != iVar16);
  param_3 = (uint *)unaff_r4[2];
  if (param_3 == (uint *)0x0) goto LAB_0c9490de;
  uVar10 = (int)puVar4 - 1;
  param_4 = (uint *)param_3[1];
  if ((uVar10 & (uint)puVar4) == 0) goto LAB_0c9499a2;
  if (puVar4 <= param_4) {
    param_4 = (uint *)((int)param_4 - (int)puVar4 * ((uint)param_4 / (uint)puVar4));
  }
  *(undefined4 *)(*unaff_r4 + (int)param_4 * 4) = 0x2013d978;
  for (puVar8 = (uint *)*param_3; puVar8 != (uint *)0x0; puVar8 = (uint *)*puVar8) {
    puVar14 = (uint *)puVar8[1];
    if (puVar4 <= puVar14) {
      puVar14 = (uint *)((int)puVar14 - (int)puVar4 * ((uint)puVar14 / (uint)puVar4));
    }
    if (puVar14 != param_4) {
      if (*(int *)(*unaff_r4 + (int)puVar14 * 4) == 0) {
        *(uint **)(*unaff_r4 + (int)puVar14 * 4) = param_3;
      }
      else {
        *param_3 = *puVar8;
        *puVar8 = **(uint **)(*unaff_r4 + (int)puVar14 * 4);
        **(undefined4 **)(*unaff_r4 + (int)puVar14 * 4) = puVar8;
        puVar8 = param_3;
        puVar14 = param_4;
      }
    }
    param_3 = puVar8;
    param_4 = puVar14;
  }
  goto LAB_0c9490de;
LAB_0c9497e0:
  iVar16 = *unaff_r4;
  uVar3 = (uint)puVar14 & (uint)puVar4;
  goto LAB_0c9490f2;
LAB_0c949a84:
  uVar24 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar12 = (int *)puRam0000001b;
  uVar3 = uRam00000017;
  iVar16 = iRam00000013;
  iVar6 = (int)((ulonglong)uVar24 >> 0x20);
  uVar10 = (uint)uVar24;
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
        uVar10 = piVar12[1];
        if ((uVar3 & uVar3 - 1) == 0) {
          uVar10 = uVar10 & uVar3 - 1;
        }
        else if (uVar3 <= uVar10) {
          uVar10 = uVar10 - uVar3 * (uVar10 / uVar3);
        }
        *(int ***)(iVar16 + uVar10 * 4) = &piStack_1c;
        if (iRam0000001f != 0) {
          uVar10 = *(uint *)((int)puRam0000001b + 4);
          if ((uRam00000017 & uRam00000017 - 1) == 0) {
            uVar10 = uVar10 & uRam00000017 - 1;
          }
          else if (uRam00000017 <= uVar10) {
            uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
          }
          *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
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
    puRam0000001b = puVar8;
    *(int *)(unaff_r7 + 0x10) = iVar6;
    if (iVar6 != 0) {
      puVar8 = (uint *)unaff_r4[1];
      if (((uint)param_3 & (int)param_3 - 1U) == 0) {
        puVar8 = (uint *)((uint)puVar8 & (int)param_3 - 1U);
      }
      else if (param_3 <= puVar8) {
        puVar8 = (uint *)((int)puVar8 - (int)param_3 * ((uint)puVar8 / (uint)param_3));
      }
      unaff_r5[(int)puVar8] = unaff_r7 + 0xc;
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
    piVar12 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c949be8;
    goto LAB_0c949bd0;
  }
LAB_0c9499a4:
  puVar8[(uint)param_4 & uVar10] = 0x2013d978;
  uVar3 = (uint)param_4 & uVar10;
  puVar8 = (uint *)*param_3;
  while (puVar14 = puVar8, puVar14 != (uint *)0x0) {
    uVar9 = puVar14[1] & uVar10;
    if (uVar9 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar9 * 4) = param_3;
      }
      else {
        *param_3 = *puVar14;
        *puVar14 = **(uint **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar14;
        puVar14 = param_3;
        uVar9 = uVar3;
      }
    }
    uVar3 = uVar9;
    param_3 = puVar14;
    puVar8 = (uint *)*puVar14;
  }
  goto LAB_0c9490de;
LAB_0c949b04:
  FUN_0c688864(piVar12,0x24);
  piVar12 = piVar11;
  do {
    if (piVar12 == (int *)0x0) {
LAB_0c949b34:
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,uVar3 << 2);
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
      iVar16 = *(int *)(unaff_r7 + 4);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      if (iVar16 != 0) {
        FUN_0c688864(iVar16,*(int *)(unaff_r7 + 8) << 2);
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
LAB_0c9499a2:
  puVar8 = (uint *)*unaff_r4;
  goto LAB_0c9499a4;
}


