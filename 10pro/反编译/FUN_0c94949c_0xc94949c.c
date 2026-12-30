// FUN_0c94949c @ 0xc94949c  (thumb)

void FUN_0c94949c(uint *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_r4;
  uint *unaff_r5;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  uint *unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar15;
  uint unaff_r10;
  uint *unaff_r11;
  uint *in_r12;
  uint *in_lr;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint *puVar21;
  uint *puVar22;
  undefined8 uVar23;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
  while( true ) {
    if (param_1 == param_3) {
      param_3 = (uint *)*unaff_r6;
      puVar14 = unaff_r9;
      puVar21 = unaff_r11;
      if ((uint *)param_4[2] == param_3) goto joined_r0x0c949120;
      param_4 = (int *)*param_4;
    }
    else {
      param_3 = (uint *)((uint)in_r12 & (uint)param_3);
      if (in_lr != param_3) break;
      param_4 = (int *)*param_4;
    }
    puVar4 = in_r12;
    if (param_4 == (int *)0x0) break;
LAB_0c94949a:
    param_3 = (uint *)param_4[1];
    in_r12 = puVar4;
  }
LAB_0c94913e:
  fVar18 = (float)unaff_r4[4];
  fVar20 = (float)(unaff_r4[3] + 1);
  fVar19 = (float)unaff_r8 * fVar18;
  puVar4 = param_3;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
    iVar15 = *unaff_r4;
    unaff_r10 = (uint)unaff_r8 & (uint)in_r12;
    puVar4 = in_r12;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar14 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
    puVar13 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (puVar13 < (uint *)((int)puVar14 + 1)) {
      puVar13 = (uint *)((int)puVar14 + 1);
    }
    puVar21 = (uint *)((int)puVar13 + -1);
    uVar10 = (uint)puVar21 & (uint)puVar13;
    goto joined_r0x0c94944e;
  }
  fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (unaff_r10 != 0) {
    puVar14 = (uint *)((int)puVar14 + 1);
  }
  puVar13 = puVar14;
  if (puVar14 < puVar21) {
    puVar13 = puVar21;
  }
  if (puVar13 == (uint *)0x1) {
    puVar13 = (uint *)0x2;
    goto LAB_0c9491a4;
  }
  puVar21 = (uint *)((int)puVar13 + -1);
  if (((uint)puVar21 & (uint)puVar13) != 0) goto LAB_0c949452;
LAB_0c94919c:
  if (unaff_r8 < puVar13) goto LAB_0c949026;
  if (unaff_r8 <= puVar13) goto LAB_0c9490e2;
LAB_0c9491a4:
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar22 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
  puVar14 = puVar13;
  if ((unaff_r8 < (uint *)0x3) ||
     (puVar21 = (uint *)((int)unaff_r8 + -1), ((uint)puVar21 & (uint)unaff_r8) != 0)) {
    puVar22 = (uint *)FUN_0c14b6ec();
    if (puVar22 <= puVar13) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar14 = puVar22;
    if (unaff_r8 <= puVar22) goto LAB_0c9490de;
  }
  else if (puVar22 < (uint *)0x2) {
    if (puVar13 < puVar22) {
      puVar14 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar13 == (uint *)0x0) {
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
      unaff_r8 = (uint *)0x0;
      puVar4 = (uint *)0xffffffff;
      param_1 = (uint *)unaff_r11[1];
      goto LAB_0c949210;
    }
  }
  else {
    puVar21 = (uint *)(0x20 - LZCOUNT((int)puVar22 + -1));
    puVar22 = (uint *)(1 << ((uint)puVar21 & 0xff));
    if (puVar13 < puVar22) goto FUN_0c9494c0;
  }
  bVar17 = (uint *)0x3fffffff < puVar14;
  bVar16 = puVar14 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar14 * 4);
  iVar15 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar15 == 0) {
    unaff_r4[1] = (int)puVar14;
  }
  else {
    FUN_0c688864(iVar15,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar14;
  }
  uVar10 = 0;
  *puVar8 = 0;
  if (puVar14 == (uint *)0x1) {
    puVar4 = (uint *)unaff_r4[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    puVar13 = (uint *)puVar4[1];
  }
  else {
    iVar15 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while ((int)puVar14 * 4 != iVar15);
    puVar4 = (uint *)unaff_r4[2];
    if (puVar4 == (uint *)0x0) goto LAB_0c9490de;
    uVar10 = (int)puVar14 - 1;
    puVar13 = (uint *)puVar4[1];
    if ((uVar10 & (uint)puVar14) != 0) {
      if (puVar14 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puVar14 * ((uint)puVar13 / (uint)puVar14));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar13 * 4) = 0x2013d978;
      puVar21 = (uint *)*puVar4;
      do {
        if (puVar21 == (uint *)0x0) goto LAB_0c9490de;
        puVar22 = (uint *)puVar21[1];
        if (puVar14 <= puVar22) {
          puVar22 = (uint *)((int)puVar22 - (int)puVar14 * ((uint)puVar22 / (uint)puVar14));
        }
        if (puVar22 != puVar13) {
          if (*(int *)(*unaff_r4 + (int)puVar22 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar22 * 4) = puVar4;
          }
          else {
            *puVar4 = *puVar21;
            *puVar21 = **(uint **)(*unaff_r4 + (int)puVar22 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar22 * 4) = puVar21;
            puVar21 = puVar4;
            puVar22 = puVar13;
          }
        }
        puVar4 = puVar21;
        puVar21 = (uint *)*puVar21;
        puVar13 = puVar22;
      } while( true );
    }
  }
  puVar21 = (uint *)*unaff_r4;
LAB_0c9499a4:
  puVar21[(uint)puVar13 & uVar10] = 0x2013d978;
  uVar3 = (uint)puVar13 & uVar10;
  puVar14 = (uint *)*puVar4;
  while (puVar21 = puVar14, puVar21 != (uint *)0x0) {
    uVar9 = puVar21[1] & uVar10;
    if (uVar9 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar9 * 4) = puVar4;
      }
      else {
        *puVar4 = *puVar21;
        *puVar21 = **(uint **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar21;
        puVar21 = puVar4;
        uVar9 = uVar3;
      }
    }
    uVar3 = uVar9;
    puVar4 = puVar21;
    puVar14 = (uint *)*puVar21;
  }
LAB_0c9490de:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  param_1 = (uint *)unaff_r11[1];
  iVar15 = *unaff_r4;
  unaff_r10 = (uint)unaff_r8 & (uint)((int)unaff_r8 + -1);
  puVar4 = (uint *)((int)unaff_r8 + -1);
LAB_0c9490f2:
  if (unaff_r10 == 0) {
LAB_0c949210:
    param_1 = (uint *)((uint)param_1 & (uint)puVar4);
    puVar8 = *(undefined4 **)(iVar15 + (int)param_1 * 4);
    unaff_r10 = 0;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
    puVar4 = (uint *)*puVar8;
    *unaff_r11 = (uint)puVar4;
    *puVar8 = unaff_r11;
  }
  else {
    if (unaff_r8 <= param_1) {
      param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
    }
    puVar8 = *(undefined4 **)(iVar15 + (int)param_1 * 4);
    if (puVar8 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar14 = *(uint **)(*unaff_r11 + 4);
      if (unaff_r10 == 0) {
        puVar14 = (uint *)((uint)puVar14 & (uint)puVar4);
      }
      else if (unaff_r8 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)unaff_r8 * ((uint)puVar14 / (uint)unaff_r8));
      }
      puVar4 = (uint *)*unaff_r4;
      puVar4[(int)puVar14] = (uint)unaff_r11;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  param_3 = puVar4;
  puVar14 = unaff_r9;
  puVar21 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar13 = *(uint **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
    goto LAB_0c94853a;
  }
  unaff_r9 = puVar14 + 7;
  puVar21 = unaff_r11;
  if ((uint *)(unaff_r7 + 0x194) != unaff_r9) {
    unaff_r6 = unaff_r11 + 2;
    unaff_r11[2] = *puVar14;
    unaff_r11[3] = puVar14[1];
    unaff_r11[4] = puVar14[2];
    *(uint **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar14 + 3);
    param_1 = (uint *)*unaff_r6;
    *(char *)(unaff_r11 + 8) = (char)puVar14[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)param_1;
    unaff_r8 = (uint *)unaff_r4[1];
    if (unaff_r8 == (uint *)0x0) goto LAB_0c948ff2;
    puVar4 = (uint *)((int)unaff_r8 + -1);
    unaff_r10 = (uint)unaff_r8 & (uint)puVar4;
    if (unaff_r10 == 0) {
      iVar15 = *unaff_r4;
      in_lr = (uint *)((uint)param_1 & (uint)puVar4);
      puVar8 = *(undefined4 **)(iVar15 + (int)in_lr * 4);
    }
    else {
      in_lr = param_1;
      if (unaff_r8 <= param_1) {
        in_lr = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      iVar15 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar15 + (int)in_lr * 4);
    }
    if ((puVar8 != (undefined4 *)0x0) && (param_4 = (int *)*puVar8, param_4 != (int *)0x0)) {
      if (unaff_r10 != 0) {
        *(uint *)(unaff_r7 + 0x10) = unaff_r10;
LAB_0c94831a:
        param_3 = (uint *)param_4[1];
        if (param_1 != param_3) {
          if (unaff_r8 <= param_3) {
            param_3 = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
          }
          if (in_lr == param_3) goto LAB_0c948312;
          goto LAB_0c94913c;
        }
        param_3 = (uint *)param_4[2];
        puVar14 = unaff_r9;
        if ((uint *)*unaff_r6 != param_3) goto LAB_0c948312;
        goto joined_r0x0c949120;
      }
      goto LAB_0c94949a;
    }
    fVar18 = (float)unaff_r4[4];
    fVar20 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)unaff_r8 * fVar18;
    if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  puVar13 = *(uint **)(unaff_r7 + 0xc);
  bVar1 = (byte)unaff_r11[5];
  puVar14 = (uint *)*unaff_r11;
  while( true ) {
    puVar4 = puVar14;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
      FUN_0c688864(puVar21,0x24);
    }
    else {
      FUN_0c688864(puVar21,0x24);
    }
    if (puVar4 == (uint *)0x0) break;
    bVar1 = (byte)puVar4[5];
    puVar14 = (uint *)*puVar4;
    puVar21 = puVar4;
  }
  puVar14 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) {
LAB_0c948386:
    bVar1 = *(byte *)(unaff_r7 + 0x168);
    unaff_r9 = puVar14;
    unaff_r11 = puVar21;
    goto joined_r0x0c94838c;
  }
LAB_0c94853a:
  puVar4 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar13;
  puVar14 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  do {
    unaff_r11 = puVar14;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar13 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar10 = (int)unaff_r5 - 1;
      puVar4 = (uint *)((uint)unaff_r5 & uVar10);
      if (puVar4 == (uint *)0x0) {
        puVar14 = (uint *)((uint)puVar13 & uVar10);
      }
      else {
        puVar14 = puVar13;
        if (unaff_r5 <= puVar13) {
          puVar14 = (uint *)((int)puVar13 - (int)unaff_r5 * ((uint)puVar13 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar14 << 2);
      piVar12 = *(int **)(*unaff_r4 + (int)puVar14 * 4);
      if ((piVar12 == (int *)0x0) || (piVar12 = (int *)*piVar12, piVar12 == (int *)0x0))
      goto LAB_0c948654;
      if (puVar4 == (uint *)0x0) {
        do {
          while (puVar13 == (uint *)piVar12[1]) {
            puVar4 = (uint *)piVar12[2];
            if (puVar13 == puVar4) goto joined_r0x0c9486ee;
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) goto LAB_0c948654;
          }
          puVar4 = (uint *)((uint)piVar12[1] & uVar10);
        } while ((puVar14 == puVar4) && (piVar12 = (int *)*piVar12, piVar12 != (int *)0x0));
        goto LAB_0c948654;
      }
      while( true ) {
        puVar4 = (uint *)piVar12[1];
        if (puVar13 == puVar4) {
          puVar4 = (uint *)piVar12[2];
          if (puVar13 != puVar4) goto LAB_0c94858a;
          goto joined_r0x0c9486ee;
        }
        if (unaff_r5 <= puVar4) break;
        if (puVar14 != puVar4) goto LAB_0c948654;
LAB_0c94858a:
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) goto LAB_0c948654;
      }
      puVar4 = (uint *)((int)puVar4 - (int)unaff_r5 * ((uint)puVar4 / (uint)unaff_r5));
      if (puVar14 == puVar4) goto LAB_0c94858a;
    }
LAB_0c948654:
    piVar12 = (int *)FUN_0c689664(0x24);
    puVar21 = (uint *)(piVar12 + 2);
    if (puVar21 != (uint *)0x0) {
      uVar10 = unaff_r11[-6];
      piVar12[2] = unaff_r11[-7];
      uVar3 = unaff_r11[-5];
      piVar12[3] = uVar10;
      piVar12[4] = uVar3;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        puVar4 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (puVar4 < (uint *)0xb) {
          *(char *)(piVar12 + 5) = (char)((int)puVar4 << 1);
          uVar10 = (int)piVar12 + 0x15;
        }
        else {
          bVar17 = (uint *)0xffffffee < puVar4;
          bVar16 = puVar4 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar21;
          if ((uint *)0xffffffef < puVar4) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = puVar4;
          *(uint *)(unaff_r7 + 0x10) = (uint)(puVar4 + 4) & 0xfffffff0;
          uVar10 = FUN_0c689664((uint)(puVar4 + 4) & 0xfffffff0);
          uVar3 = *(uint *)(unaff_r7 + 0x10);
          puVar21 = *(uint **)(unaff_r7 + 4);
          puVar4 = *(uint **)(unaff_r7 + 8);
          puVar21[4] = (uint)puVar4;
          puVar21[5] = uVar10;
          puVar21[3] = uVar3 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar21;
        func_0x0ca00680(uVar10,*(undefined4 *)(unaff_r7 + 0x14),(int)puVar4 + 1);
        puVar21 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar10 = unaff_r11[-3];
        uVar3 = unaff_r11[-2];
        piVar12[5] = unaff_r11[-4];
        piVar12[6] = uVar10;
        piVar12[7] = uVar3;
      }
      puVar4 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar21 + 6) = (byte)unaff_r11[-1];
    }
    fVar18 = (float)unaff_r4[4];
    fVar20 = (float)(unaff_r4[3] + 1);
    fVar19 = (float)unaff_r5 * fVar18;
    piVar12[1] = (int)puVar13;
    *piVar12 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar14 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar15 = *unaff_r4;
LAB_0c9486ca:
      puVar8 = *(undefined4 **)(iVar15 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar7 = unaff_r4[2];
      unaff_r4[2] = (int)piVar12;
      *piVar12 = iVar7;
      *(undefined4 *)(iVar15 + (int)unaff_r9) = 0x2013d978;
      if (*piVar12 != 0) {
        puVar14 = *(uint **)(*piVar12 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar14 = (uint *)((uint)puVar14 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar14) {
          puVar14 = (uint *)((int)puVar14 - (int)unaff_r5 * ((uint)puVar14 / (uint)unaff_r5));
        }
        puVar4 = (uint *)*unaff_r4;
        puVar4[(int)puVar14] = (uint)piVar12;
      }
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
      fVar18 = (float)FPRoundInt(fVar20 / fVar18,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
      if (unaff_r9 < puVar14) {
        unaff_r9 = puVar14;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar15 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar15 != 0) {
          unaff_r9 = (uint *)0x2;
LAB_0c94875a:
          FUN_0c688864(iVar15,unaff_r4[1] << 2);
          puVar8 = (undefined4 *)*unaff_r4;
          goto LAB_0c948764;
        }
        *puVar8 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar15 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar15) = 0;
          iVar15 = iVar15 + 4;
        } while ((int)unaff_r9 * 4 != iVar15);
        puVar4 = (uint *)unaff_r4[2];
        if (puVar4 != (uint *)0x0) {
          uVar10 = (int)unaff_r9 - 1;
          puVar14 = (uint *)puVar4[1];
          if (((uint)unaff_r9 & uVar10) == 0) goto LAB_0c948d44;
          if (unaff_r9 <= puVar14) {
            puVar14 = (uint *)((int)puVar14 - (int)unaff_r9 * ((uint)puVar14 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
          puVar21 = (uint *)*puVar4;
joined_r0x0c9487ac:
          puVar22 = puVar4;
          if (puVar21 != (uint *)0x0) {
            do {
              puVar4 = puVar21;
              puVar6 = (uint *)puVar4[1];
              if (unaff_r9 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
              }
              if (puVar6 != puVar14) {
                if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
                *(uint **)(*unaff_r4 + (int)puVar6 * 4) = puVar22;
              }
              puVar21 = (uint *)*puVar4;
              puVar22 = puVar4;
              puVar14 = puVar6;
              if ((uint *)*puVar4 == (uint *)0x0) break;
            } while( true );
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar21 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar21 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar17 = (uint *)0x3fffffff < unaff_r9;
          bVar16 = unaff_r9 == (uint *)0x40000000;
          if (bVar17) goto LAB_0c949a84;
          puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar15 = *unaff_r4;
          *unaff_r4 = (int)puVar8;
          if (iVar15 != 0) goto LAB_0c94875a;
LAB_0c948764:
          unaff_r4[1] = (int)unaff_r9;
          *puVar8 = 0;
          if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
          puVar4 = (uint *)unaff_r4[2];
          if (puVar4 != (uint *)0x0) {
            uVar10 = 0;
            puVar14 = (uint *)puVar4[1];
LAB_0c948d44:
            *(undefined4 *)(*unaff_r4 + ((uint)puVar14 & uVar10) * 4) = 0x2013d978;
            uVar3 = (uint)puVar14 & uVar10;
            puVar14 = (uint *)*puVar4;
            while (puVar21 = puVar14, puVar21 != (uint *)0x0) {
              uVar9 = puVar21[1] & uVar10;
              if (uVar9 != uVar3) {
                if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar9 * 4) = puVar4;
                }
                else {
                  *puVar4 = *puVar21;
                  *puVar21 = **(uint **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar21;
                  puVar21 = puVar4;
                  uVar9 = uVar3;
                }
              }
              uVar3 = uVar9;
              puVar4 = puVar21;
              puVar14 = (uint *)*puVar21;
            }
          }
          goto LAB_0c9487f4;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar14 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
          puVar21 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar14 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar14) {
LAB_0c948ad4:
              puVar21 = puVar14;
              if (unaff_r5 <= puVar14) goto LAB_0c9487f4;
            }
            else {
LAB_0c948e76:
              if (unaff_r9 == (uint *)0x0) {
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
                unaff_r5 = (uint *)0x0;
                unaff_r9 = (uint *)((int)puVar13 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar17 = (uint *)0x3fffffff < puVar21;
            bVar16 = puVar21 == (uint *)0x40000000;
            if (bVar17) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar14) {
              puVar4 = (uint *)(0x20 - LZCOUNT((int)puVar14 + -1));
              puVar14 = (uint *)(1 << ((uint)puVar4 & 0xff));
              if (unaff_r9 < puVar14) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar14 <= unaff_r9) goto LAB_0c948e76;
            puVar21 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar21;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar21 * 4);
          iVar15 = *unaff_r4;
          uVar10 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar8;
          if (iVar15 == 0) {
            unaff_r4[1] = uVar10;
          }
          else {
            iVar7 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar10;
            FUN_0c688864(iVar15,iVar7 << 2);
            uVar10 = *(uint *)(unaff_r7 + 0x14);
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar10;
          }
          uVar3 = 0;
          *puVar8 = 0;
          if (uVar10 == 1) {
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar9 = puVar4[1];
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar3) * 4) = 0x2013d978;
              uVar10 = uVar9 & uVar3;
              puVar14 = (uint *)*puVar4;
              while (puVar21 = puVar14, puVar21 != (uint *)0x0) {
                uVar9 = puVar21[1] & uVar3;
                if (uVar9 != uVar10) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar9 * 4) = puVar4;
                  }
                  else {
                    *puVar4 = *puVar21;
                    *puVar21 = **(uint **)(*unaff_r4 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar21;
                    puVar21 = puVar4;
                    uVar9 = uVar10;
                  }
                }
                uVar10 = uVar9;
                puVar4 = puVar21;
                puVar14 = (uint *)*puVar21;
              }
            }
          }
          else {
            iVar15 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar15) = 0;
              iVar15 = iVar15 + 4;
            } while ((int)puVar21 * 4 - iVar15 != 0);
            puVar4 = (uint *)unaff_r4[2];
            if (puVar4 != (uint *)0x0) {
              uVar3 = uVar10 - 1;
              uVar9 = puVar4[1];
              if ((uVar3 & uVar10) == 0) goto LAB_0c949924;
              if (uVar10 <= uVar9) {
                uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
              }
              *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d978;
              puVar14 = (uint *)*puVar4;
              if (puVar14 == (uint *)0x0) goto LAB_0c9487f4;
              do {
                uVar3 = puVar14[1];
                if (uVar10 <= uVar3) {
                  uVar3 = uVar3 - uVar10 * (uVar3 / uVar10);
                }
                if (uVar3 == uVar9) {
LAB_0c948abe:
                  puVar21 = (uint *)*puVar14;
                  puVar4 = puVar14;
                  uVar9 = uVar3;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar3 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar3 * 4) = puVar4;
                    goto LAB_0c948abe;
                  }
                  *puVar4 = *puVar14;
                  *puVar14 = **(uint **)(*unaff_r4 + uVar3 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar3 * 4) = puVar14;
                  puVar21 = (uint *)*puVar4;
                }
                puVar14 = puVar21;
              } while (puVar14 != (uint *)0x0);
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar15 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar13 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar13 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar13 - (int)unaff_r5 * ((uint)puVar13 / (uint)unaff_r5)) * 4);
      puVar8 = *(undefined4 **)(iVar15 + (int)unaff_r9);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      puVar4 = (uint *)*puVar8;
      *piVar12 = (int)puVar4;
      *puVar8 = piVar12;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c9486ee:
    puVar14 = unaff_r11 + 7;
    if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) {
      unaff_r11 = unaff_r11 + 7;
      bVar1 = *(byte *)(unaff_r7 + 0x168);
      puVar13 = *(uint **)(unaff_r7 + 0xc);
joined_r0x0c94838c:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
        puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
        if ((int)puVar4 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
        puVar21 = (uint *)(uRam2013d964 & 0xff);
        if ((int)puVar21 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
        puVar21 = puRam2013d96c;
        puVar14 = puRam2013d968;
        *puVar13 = uRam2013d964;
        puVar13[1] = (uint)puVar14;
        puVar13[2] = (uint)puVar21;
      }
      else {
        puVar4 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
        if (-1 < (int)puVar4) goto LAB_0c9485be;
LAB_0c9483aa:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
        puVar21 = (uint *)(uRam2013d964 & 0xff);
        if (-1 < (int)puVar21 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
        unaff_r9 = puRam2013d96c;
        puVar14 = puRam2013d968;
        unaff_r4 = (int *)0x2013d964;
        if (puRam2013d968 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
          iVar15 = unaff_r7 + 0xed;
        }
        else {
          bVar17 = (uint *)0xffffffee < puRam2013d968;
          bVar16 = puRam2013d968 == (uint *)0xffffffef;
          unaff_r5 = puRam2013d968;
          if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
          puVar21 = puRam2013d968 + 4;
          iVar15 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xec) = (uint)puVar21 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0xf0) = puVar14;
          *(int *)(unaff_r7 + 0xf4) = iVar15;
        }
        func_0x0ca00680(iVar15,unaff_r9,(int)puVar14 + 1);
      }
      unaff_r4 = (int *)0x2013d964;
      uVar2 = FUN_0c8cb898();
      FUN_0c946674(puVar13,0x2013d984,uVar2);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      }
      puVar22 = puRam2013d96c;
      puVar14 = puRam2013d968;
      puVar21 = (uint *)(uRam2013d964 & 0xff);
      puVar4 = (uint *)((int)puVar21 << 0x1f);
      if (-1 < (int)puVar4) {
        *puVar13 = uRam2013d964;
        puVar13[1] = (uint)puVar14;
        puVar13[2] = (uint)puVar22;
        goto LAB_0c948616;
      }
      if (puRam2013d968 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
        iVar15 = unaff_r7 + 0xed;
      }
      else {
        bVar17 = (uint *)0xffffffee < puRam2013d968;
        bVar16 = puRam2013d968 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d968;
        if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
        puVar21 = puRam2013d968 + 4;
        iVar15 = FUN_0c689664((uint)puVar21 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xec) = (uint)puVar21 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xf0) = puVar14;
        *(int *)(unaff_r7 + 0xf4) = iVar15;
      }
      func_0x0ca00680(iVar15,puVar22,(int)puVar14 + 1);
LAB_0c948616:
      uVar2 = FUN_0c8cb898();
      FUN_0c947238(puVar13,0x2013d970,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      return;
    }
  } while( true );
LAB_0c948ff2:
  fVar18 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar13 = (uint *)((uint)(0.0 < fVar18) * (int)fVar18);
  if (puVar13 < (uint *)0x2) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    iVar15 = *unaff_r4;
    *unaff_r4 = (int)puVar8;
    if (iVar15 != 0) {
      puVar13 = (uint *)0x2;
      goto LAB_0c94903c;
    }
    puVar13 = (uint *)0x2;
    *puVar8 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c949052;
  }
  if (puVar13 == (uint *)0x0) {
    puVar13 = (uint *)0x1;
  }
  puVar21 = (uint *)((int)puVar13 + -1);
  uVar10 = (uint)puVar21 & (uint)puVar13;
  puVar4 = param_3;
joined_r0x0c94944e:
  if (uVar10 != 0) goto LAB_0c949452;
LAB_0c949026:
  bVar17 = (uint *)0x3fffffff < puVar13;
  bVar16 = puVar13 == (uint *)0x40000000;
  if (bVar17) goto LAB_0c949a84;
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar13 << 2);
  iVar15 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar15 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar15,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar13;
  *puVar8 = 0;
  if (puVar13 == (uint *)0x1) {
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9490de;
    uVar10 = 0;
    puVar14 = (uint *)piVar12[1];
  }
  else {
LAB_0c949052:
    iVar15 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar15) = 0;
      iVar15 = iVar15 + 4;
    } while ((int)puVar13 * 4 - iVar15 != 0);
    piVar12 = (int *)unaff_r4[2];
    if (piVar12 == (int *)0x0) goto LAB_0c9490de;
    uVar10 = (int)puVar13 - 1;
    puVar14 = (uint *)piVar12[1];
    if ((uVar10 & (uint)puVar13) != 0) {
      if (puVar13 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar13 * ((uint)puVar14 / (uint)puVar13));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar14 * 4) = 0x2013d978;
      piVar11 = (int *)*piVar12;
joined_r0x0c94908e:
      if (piVar11 != (int *)0x0) {
        do {
          piVar5 = piVar11;
          puVar21 = (uint *)piVar5[1];
          if (puVar13 <= puVar21) {
            puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13));
          }
          if (puVar21 != puVar14) {
            if (*(int *)(*unaff_r4 + (int)puVar21 * 4) != 0) goto code_r0x0c9490a4;
            *(int **)(*unaff_r4 + (int)puVar21 * 4) = piVar12;
          }
          piVar11 = (int *)*piVar5;
          puVar14 = puVar21;
          piVar12 = piVar5;
          if ((int *)*piVar5 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9490de;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar14 & uVar10) * 4) = 0x2013d978;
  uVar3 = (uint)puVar14 & uVar10;
  piVar11 = (int *)*piVar12;
  while (piVar5 = piVar11, piVar5 != (int *)0x0) {
    uVar9 = piVar5[1] & uVar10;
    if (uVar9 != uVar3) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar12;
      }
      else {
        *piVar12 = *piVar5;
        *piVar5 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar5;
        piVar5 = piVar12;
        uVar9 = uVar3;
      }
    }
    uVar3 = uVar9;
    piVar12 = piVar5;
    piVar11 = (int *)*piVar5;
  }
  goto LAB_0c9490de;
LAB_0c949452:
  puVar13 = (uint *)FUN_0c14b6ec(puVar13);
  unaff_r8 = (uint *)unaff_r4[1];
  goto LAB_0c94919c;
code_r0x0c9490a4:
  *piVar12 = *piVar5;
  *piVar5 = **(int **)(*unaff_r4 + (int)puVar21 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar21 * 4) = piVar5;
  piVar11 = (int *)*piVar12;
  goto joined_r0x0c94908e;
LAB_0c948312:
  param_4 = (int *)*param_4;
  if (param_4 == (int *)0x0) {
LAB_0c94913c:
    unaff_r10 = *(uint *)(unaff_r7 + 0x10);
    in_r12 = puVar4;
    goto LAB_0c94913e;
  }
  goto LAB_0c94831a;
code_r0x0c9487bc:
  *puVar22 = *puVar4;
  *puVar4 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = puVar4;
  puVar21 = (uint *)*puVar22;
  puVar4 = puVar22;
  goto joined_r0x0c9487ac;
LAB_0c949a84:
  uVar23 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar12 = (int *)puRam0000001b;
  uVar3 = uRam00000017;
  iVar15 = iRam00000013;
  iVar7 = (int)((ulonglong)uVar23 >> 0x20);
  uVar10 = (uint)uVar23;
  if (bVar17 && !bVar16) {
    if (bVar17) {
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
        *(int ***)(iVar15 + uVar10 * 4) = &piStack_1c;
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
    puRam0000001b = puVar21;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar7 != 0) {
      puVar14 = (uint *)unaff_r4[1];
      if (((uint)puVar4 & (int)puVar4 - 1U) == 0) {
        puVar14 = (uint *)((uint)puVar14 & (int)puVar4 - 1U);
      }
      else if (puVar4 <= puVar14) {
        puVar14 = (uint *)((int)puVar14 - (int)puVar4 * ((uint)puVar14 / (uint)puVar4));
      }
      unaff_r5[(int)puVar14] = unaff_r7 + 0xc;
      if (iRam0000001f != 0) {
        uVar10 = puRam0000001b[1];
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar10 = uVar10 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar10) {
          uVar10 = uVar10 - uRam00000017 * (uVar10 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar10 * 4) = 0x1b;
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
        FUN_0c688864(iVar15,uVar3 << 2);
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


