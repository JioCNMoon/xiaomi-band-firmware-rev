// FUN_0c949138 @ 0xc949138  (thumb)

void FUN_0c949138(uint *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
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
  uint *unaff_r6;
  uint *puVar13;
  int unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  int iVar14;
  uint *unaff_r11;
  uint *in_r12;
  uint *in_lr;
  char in_ZR;
  bool bVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  uint *puVar21;
  undefined8 uVar22;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  uint *puStack_c;
  
code_r0x0c949138:
  if (in_ZR != '\0') goto LAB_0c948312;
LAB_0c94913c:
  uVar3 = *(uint *)(unaff_r7 + 0x10);
  puVar13 = in_r12;
LAB_0c94913e:
  fVar17 = (float)unaff_r4[4];
  fVar19 = (float)(unaff_r4[3] + 1);
  fVar18 = (float)unaff_r8 * fVar17;
  in_r12 = param_3;
  if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
    iVar14 = *unaff_r4;
    uVar3 = (uint)unaff_r8 & (uint)puVar13;
    in_r12 = puVar13;
    goto LAB_0c9490f2;
  }
LAB_0c949166:
  puVar13 = (uint *)((int)unaff_r8 * 2);
  if (unaff_r8 < (uint *)0x3) {
    fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
    puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
    if (puVar12 < (uint *)((int)puVar13 + 1)) {
      puVar12 = (uint *)((int)puVar13 + 1);
    }
    puVar20 = (uint *)((int)puVar12 + -1);
    uVar3 = (uint)puVar20 & (uint)puVar12;
    goto joined_r0x0c94944e;
  }
  fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
  puVar20 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
  if (uVar3 != 0) {
    puVar13 = (uint *)((int)puVar13 + 1);
  }
  puVar12 = puVar13;
  if (puVar13 < puVar20) {
    puVar12 = puVar20;
  }
  if (puVar12 == (uint *)0x1) {
    puVar12 = (uint *)0x2;
    goto LAB_0c9491a4;
  }
  puVar20 = (uint *)((int)puVar12 + -1);
  if (((uint)puVar20 & (uint)puVar12) != 0) goto LAB_0c949452;
LAB_0c94919c:
  if (unaff_r8 < puVar12) goto LAB_0c949026;
  if (unaff_r8 <= puVar12) goto LAB_0c9490e2;
LAB_0c9491a4:
  fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  puVar21 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
  puVar13 = puVar12;
  if ((unaff_r8 < (uint *)0x3) ||
     (puVar20 = (uint *)((int)unaff_r8 + -1), ((uint)puVar20 & (uint)unaff_r8) != 0)) {
    puVar21 = (uint *)FUN_0c14b6ec();
    if (puVar21 <= puVar12) goto LAB_0c9491e0;
FUN_0c9494c0:
    puVar13 = puVar21;
    if (unaff_r8 <= puVar21) goto LAB_0c9490de;
  }
  else if (puVar21 < (uint *)0x2) {
    if (puVar12 < puVar21) {
      puVar13 = (uint *)0x1;
      goto LAB_0c9494ce;
    }
LAB_0c9491e0:
    if (puVar12 == (uint *)0x0) {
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
      unaff_r8 = (uint *)0x0;
      in_r12 = (uint *)0xffffffff;
      param_1 = (uint *)unaff_r11[1];
      goto LAB_0c949210;
    }
  }
  else {
    puVar20 = (uint *)(0x20 - LZCOUNT((int)puVar21 + -1));
    puVar21 = (uint *)(1 << ((uint)puVar20 & 0xff));
    if (puVar12 < puVar21) goto FUN_0c9494c0;
  }
  bVar16 = (uint *)0x3fffffff < puVar13;
  bVar15 = puVar13 == (uint *)0x40000000;
  if (bVar16) goto LAB_0c949a84;
LAB_0c9494ce:
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar13 * 4);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar14 == 0) {
    unaff_r4[1] = (int)puVar13;
  }
  else {
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)puVar13;
  }
  uVar3 = 0;
  *puVar8 = 0;
  if (puVar13 == (uint *)0x1) {
    in_r12 = (uint *)unaff_r4[2];
    if (in_r12 == (uint *)0x0) goto LAB_0c9490de;
    puVar12 = (uint *)in_r12[1];
  }
  else {
    iVar14 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar14) = 0;
      iVar14 = iVar14 + 4;
    } while ((int)puVar13 * 4 != iVar14);
    in_r12 = (uint *)unaff_r4[2];
    if (in_r12 == (uint *)0x0) goto LAB_0c9490de;
    uVar3 = (int)puVar13 - 1;
    puVar12 = (uint *)in_r12[1];
    if ((uVar3 & (uint)puVar13) != 0) {
      if (puVar13 <= puVar12) {
        puVar12 = (uint *)((int)puVar12 - (int)puVar13 * ((uint)puVar12 / (uint)puVar13));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar12 * 4) = 0x2013d978;
      puVar20 = (uint *)*in_r12;
      do {
        if (puVar20 == (uint *)0x0) goto LAB_0c9490de;
        puVar21 = (uint *)puVar20[1];
        if (puVar13 <= puVar21) {
          puVar21 = (uint *)((int)puVar21 - (int)puVar13 * ((uint)puVar21 / (uint)puVar13));
        }
        if (puVar21 != puVar12) {
          if (*(int *)(*unaff_r4 + (int)puVar21 * 4) == 0) {
            *(uint **)(*unaff_r4 + (int)puVar21 * 4) = in_r12;
          }
          else {
            *in_r12 = *puVar20;
            *puVar20 = **(uint **)(*unaff_r4 + (int)puVar21 * 4);
            **(undefined4 **)(*unaff_r4 + (int)puVar21 * 4) = puVar20;
            puVar20 = in_r12;
            puVar21 = puVar12;
          }
        }
        in_r12 = puVar20;
        puVar20 = (uint *)*puVar20;
        puVar12 = puVar21;
      } while( true );
    }
  }
  puVar20 = (uint *)*unaff_r4;
LAB_0c9499a4:
  puVar20[(uint)puVar12 & uVar3] = 0x2013d978;
  uVar4 = (uint)puVar12 & uVar3;
  puVar13 = (uint *)*in_r12;
  while (puVar12 = puVar13, puVar12 != (uint *)0x0) {
    uVar9 = puVar12[1] & uVar3;
    if (uVar9 != uVar4) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(uint **)(*unaff_r4 + uVar9 * 4) = in_r12;
      }
      else {
        *in_r12 = *puVar12;
        *puVar12 = **(uint **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar12;
        puVar12 = in_r12;
        uVar9 = uVar4;
      }
    }
    uVar4 = uVar9;
    in_r12 = puVar12;
    puVar13 = (uint *)*puVar12;
  }
LAB_0c9490de:
  unaff_r8 = (uint *)unaff_r4[1];
LAB_0c9490e2:
  param_1 = (uint *)unaff_r11[1];
  iVar14 = *unaff_r4;
  uVar3 = (uint)unaff_r8 & (uint)((int)unaff_r8 + -1);
  in_r12 = (uint *)((int)unaff_r8 + -1);
LAB_0c9490f2:
  if (uVar3 == 0) {
LAB_0c949210:
    param_1 = (uint *)((uint)param_1 & (uint)in_r12);
    puVar8 = *(undefined4 **)(iVar14 + (int)param_1 * 4);
    uVar3 = 0;
    if (puVar8 == (undefined4 *)0x0) goto LAB_0c94921e;
LAB_0c94910e:
    in_r12 = (uint *)*puVar8;
    *unaff_r11 = (uint)in_r12;
    *puVar8 = unaff_r11;
  }
  else {
    if (unaff_r8 <= param_1) {
      param_1 = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
    }
    puVar8 = *(undefined4 **)(iVar14 + (int)param_1 * 4);
    if (puVar8 != (undefined4 *)0x0) goto LAB_0c94910e;
LAB_0c94921e:
    *unaff_r11 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r11;
    *(undefined4 *)(*unaff_r4 + (int)param_1 * 4) = 0x2013d978;
    if (*unaff_r11 != 0) {
      puVar13 = *(uint **)(*unaff_r11 + 4);
      if (uVar3 == 0) {
        puVar13 = (uint *)((uint)puVar13 & (uint)in_r12);
      }
      else if (unaff_r8 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)unaff_r8 * ((uint)puVar13 / (uint)unaff_r8));
      }
      in_r12 = (uint *)*unaff_r4;
      in_r12[(int)puVar13] = (uint)unaff_r11;
    }
  }
  unaff_r4[3] = unaff_r4[3] + 1;
  param_3 = in_r12;
  puVar20 = unaff_r9;
  puVar21 = unaff_r11;
joined_r0x0c949120:
  unaff_r11 = unaff_r5;
  if (unaff_r11 == (uint *)0x0) {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) goto LAB_0c948386;
    goto LAB_0c94853a;
  }
  unaff_r9 = puVar20 + 7;
  puVar21 = unaff_r11;
  if ((uint *)(unaff_r7 + 0x194) != unaff_r9) {
    unaff_r6 = unaff_r11 + 2;
    unaff_r11[2] = *puVar20;
    unaff_r11[3] = puVar20[1];
    unaff_r11[4] = puVar20[2];
    *(uint **)(unaff_r7 + 0x14) = unaff_r9;
    FUN_0c15daf8(unaff_r11 + 5,puVar20 + 3);
    param_1 = (uint *)*unaff_r6;
    *(char *)(unaff_r11 + 8) = (char)puVar20[6];
    unaff_r5 = (uint *)*unaff_r11;
    unaff_r11[1] = (uint)param_1;
    unaff_r8 = (uint *)unaff_r4[1];
    if (unaff_r8 == (uint *)0x0) goto LAB_0c948ff2;
    in_r12 = (uint *)((int)unaff_r8 + -1);
    uVar3 = (uint)unaff_r8 & (uint)in_r12;
    if (uVar3 == 0) {
      iVar14 = *unaff_r4;
      in_lr = (uint *)((uint)param_1 & (uint)in_r12);
      puVar8 = *(undefined4 **)(iVar14 + (int)in_lr * 4);
    }
    else {
      in_lr = param_1;
      if (unaff_r8 <= param_1) {
        in_lr = (uint *)((int)param_1 - (int)unaff_r8 * ((uint)param_1 / (uint)unaff_r8));
      }
      iVar14 = *unaff_r4;
      puVar8 = *(undefined4 **)(iVar14 + (int)in_lr * 4);
    }
    if ((puVar8 != (undefined4 *)0x0) && (param_4 = (int *)*puVar8, param_4 != (int *)0x0)) {
      if (uVar3 != 0) {
        *(uint *)(unaff_r7 + 0x10) = uVar3;
        do {
          param_3 = (uint *)param_4[1];
          if (param_1 == param_3) {
            param_3 = (uint *)param_4[2];
            puVar20 = unaff_r9;
            puVar21 = unaff_r11;
            if ((uint *)*unaff_r6 == param_3) goto joined_r0x0c949120;
          }
          else {
            if (param_3 < unaff_r8) {
              in_ZR = in_lr == param_3;
              goto code_r0x0c949138;
            }
            param_3 = (uint *)((int)param_3 - (int)unaff_r8 * ((uint)param_3 / (uint)unaff_r8));
            if (in_lr != param_3) goto LAB_0c94913c;
          }
LAB_0c948312:
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) goto LAB_0c94913c;
        } while( true );
      }
      do {
        puVar13 = in_r12;
        if (param_1 == (uint *)param_4[1]) {
          param_3 = (uint *)*unaff_r6;
          puVar20 = unaff_r9;
          if ((uint *)param_4[2] == param_3) goto joined_r0x0c949120;
          param_4 = (int *)*param_4;
        }
        else {
          param_3 = (uint *)((uint)in_r12 & (uint)param_4[1]);
          if (in_lr != param_3) goto LAB_0c94913e;
          param_4 = (int *)*param_4;
        }
        if (param_4 == (int *)0x0) goto LAB_0c94913e;
      } while( true );
    }
    fVar17 = (float)unaff_r4[4];
    fVar19 = (float)(unaff_r4[3] + 1);
    fVar18 = (float)unaff_r8 * fVar17;
    if (fVar19 != fVar18 && fVar19 < fVar18 == (NAN(fVar19) || NAN(fVar18))) goto LAB_0c949166;
    goto LAB_0c9490f2;
  }
  puVar12 = *(uint **)(unaff_r7 + 0xc);
  bVar1 = (byte)unaff_r11[5];
  puVar13 = (uint *)*unaff_r11;
  while( true ) {
    puVar20 = puVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(puVar21[7],puVar21[5] & 0xfffffffe);
      FUN_0c688864(puVar21,0x24);
    }
    else {
      FUN_0c688864(puVar21,0x24);
    }
    if (puVar20 == (uint *)0x0) break;
    bVar1 = (byte)puVar20[5];
    puVar13 = (uint *)*puVar20;
    puVar21 = puVar20;
  }
  puVar20 = unaff_r9;
  if (*(int *)(unaff_r7 + 0x14) == unaff_r7 + 0x178) {
LAB_0c948386:
    bVar1 = *(byte *)(unaff_r7 + 0x168);
    unaff_r9 = puVar20;
    unaff_r11 = puVar21;
    goto joined_r0x0c94838c;
  }
LAB_0c94853a:
  in_r12 = (uint *)(unaff_r7 + 0x178);
  *(uint **)(unaff_r7 + 0xc) = puVar12;
  puVar13 = (uint *)(*(int *)(unaff_r7 + 0x14) + 0x1c);
  do {
    unaff_r11 = puVar13;
    unaff_r5 = (uint *)unaff_r4[1];
    puVar12 = (uint *)unaff_r11[-7];
    if (unaff_r5 == (uint *)0x0) {
      unaff_r9 = (uint *)0x0;
    }
    else {
      uVar3 = (int)unaff_r5 - 1;
      in_r12 = (uint *)((uint)unaff_r5 & uVar3);
      if (in_r12 == (uint *)0x0) {
        puVar13 = (uint *)((uint)puVar12 & uVar3);
      }
      else {
        puVar13 = puVar12;
        if (unaff_r5 <= puVar12) {
          puVar13 = (uint *)((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5));
        }
      }
      unaff_r9 = (uint *)((int)puVar13 << 2);
      piVar11 = *(int **)(*unaff_r4 + (int)puVar13 * 4);
      if ((piVar11 == (int *)0x0) || (piVar11 = (int *)*piVar11, piVar11 == (int *)0x0))
      goto LAB_0c948654;
      if (in_r12 == (uint *)0x0) {
        do {
          while (puVar12 == (uint *)piVar11[1]) {
            in_r12 = (uint *)piVar11[2];
            if (puVar12 == in_r12) goto joined_r0x0c9486ee;
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) goto LAB_0c948654;
          }
          in_r12 = (uint *)((uint)piVar11[1] & uVar3);
        } while ((puVar13 == in_r12) && (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0));
        goto LAB_0c948654;
      }
      while( true ) {
        in_r12 = (uint *)piVar11[1];
        if (puVar12 == in_r12) {
          in_r12 = (uint *)piVar11[2];
          if (puVar12 != in_r12) goto LAB_0c94858a;
          goto joined_r0x0c9486ee;
        }
        if (unaff_r5 <= in_r12) break;
        if (puVar13 != in_r12) goto LAB_0c948654;
LAB_0c94858a:
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_0c948654;
      }
      in_r12 = (uint *)((int)in_r12 - (int)unaff_r5 * ((uint)in_r12 / (uint)unaff_r5));
      if (puVar13 == in_r12) goto LAB_0c94858a;
    }
LAB_0c948654:
    piVar11 = (int *)FUN_0c689664(0x24);
    puVar20 = (uint *)(piVar11 + 2);
    if (puVar20 != (uint *)0x0) {
      uVar3 = unaff_r11[-6];
      piVar11[2] = unaff_r11[-7];
      uVar4 = unaff_r11[-5];
      piVar11[3] = uVar3;
      piVar11[4] = uVar4;
      if ((int)((uint)(byte)unaff_r11[-4] << 0x1f) < 0) {
        in_r12 = (uint *)unaff_r11[-3];
        *(uint *)(unaff_r7 + 0x14) = unaff_r11[-2];
        if (in_r12 < (uint *)0xb) {
          *(char *)(piVar11 + 5) = (char)((int)in_r12 << 1);
          uVar3 = (int)piVar11 + 0x15;
        }
        else {
          bVar16 = (uint *)0xffffffee < in_r12;
          bVar15 = in_r12 == (uint *)0xffffffef;
          *(uint **)(unaff_r7 + 4) = puVar20;
          if ((uint *)0xffffffef < in_r12) goto LAB_0c949a84;
          *(uint **)(unaff_r7 + 8) = in_r12;
          *(uint *)(unaff_r7 + 0x10) = (uint)(in_r12 + 4) & 0xfffffff0;
          uVar3 = FUN_0c689664((uint)(in_r12 + 4) & 0xfffffff0);
          uVar4 = *(uint *)(unaff_r7 + 0x10);
          puVar20 = *(uint **)(unaff_r7 + 4);
          in_r12 = *(uint **)(unaff_r7 + 8);
          puVar20[4] = (uint)in_r12;
          puVar20[5] = uVar3;
          puVar20[3] = uVar4 | 1;
        }
        *(uint **)(unaff_r7 + 0x10) = puVar20;
        func_0x0ca00680(uVar3,*(undefined4 *)(unaff_r7 + 0x14),(int)in_r12 + 1);
        puVar20 = *(uint **)(unaff_r7 + 0x10);
      }
      else {
        uVar3 = unaff_r11[-3];
        uVar4 = unaff_r11[-2];
        piVar11[5] = unaff_r11[-4];
        piVar11[6] = uVar3;
        piVar11[7] = uVar4;
      }
      in_r12 = (uint *)(uint)(byte)unaff_r11[-1];
      *(byte *)(puVar20 + 6) = (byte)unaff_r11[-1];
    }
    fVar17 = (float)unaff_r4[4];
    fVar19 = (float)(unaff_r4[3] + 1);
    fVar18 = (float)unaff_r5 * fVar17;
    piVar11[1] = (int)puVar12;
    *piVar11 = 0;
    if (fVar19 == fVar18 || fVar19 < fVar18 != (NAN(fVar19) || NAN(fVar18))) {
      if (unaff_r5 == (uint *)0x0) {
        puVar13 = (uint *)0x1;
        goto LAB_0c948712;
      }
      iVar14 = *unaff_r4;
LAB_0c9486ca:
      puVar8 = *(undefined4 **)(iVar14 + (int)unaff_r9);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c9486d4;
LAB_0c94881c:
      iVar7 = unaff_r4[2];
      unaff_r4[2] = (int)piVar11;
      *piVar11 = iVar7;
      *(undefined4 *)(iVar14 + (int)unaff_r9) = 0x2013d978;
      if (*piVar11 != 0) {
        puVar13 = *(uint **)(*piVar11 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          puVar13 = (uint *)((uint)puVar13 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= puVar13) {
          puVar13 = (uint *)((int)puVar13 - (int)unaff_r5 * ((uint)puVar13 / (uint)unaff_r5));
        }
        in_r12 = (uint *)*unaff_r4;
        in_r12[(int)puVar13] = (uint)piVar11;
      }
    }
    else {
      puVar13 = (uint *)((int)unaff_r5 * 2);
      if (unaff_r5 < (uint *)0x3) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        puVar13 = (uint *)((int)puVar13 + 1);
      }
LAB_0c948712:
      fVar17 = (float)FPRoundInt(fVar19 / fVar17,0x20,1,0);
      unaff_r9 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
      if (unaff_r9 < puVar13) {
        unaff_r9 = puVar13;
      }
      if (unaff_r9 == (uint *)0x1) {
        unaff_r5 = (uint *)unaff_r4[1];
        if ((uint *)0x1 < unaff_r5) {
          unaff_r9 = (uint *)0x2;
          goto LAB_0c9489ba;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar14 = *unaff_r4;
        *unaff_r4 = (int)puVar8;
        if (iVar14 != 0) {
          unaff_r9 = (uint *)0x2;
LAB_0c94875a:
          FUN_0c688864(iVar14,unaff_r4[1] << 2);
          puVar8 = (undefined4 *)*unaff_r4;
          goto LAB_0c948764;
        }
        *puVar8 = 0;
        unaff_r9 = (uint *)0x2;
        unaff_r4[1] = 2;
LAB_0c948774:
        iVar14 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar14) = 0;
          iVar14 = iVar14 + 4;
        } while ((int)unaff_r9 * 4 != iVar14);
        in_r12 = (uint *)unaff_r4[2];
        if (in_r12 != (uint *)0x0) {
          uVar3 = (int)unaff_r9 - 1;
          puVar13 = (uint *)in_r12[1];
          if (((uint)unaff_r9 & uVar3) == 0) goto LAB_0c948d44;
          if (unaff_r9 <= puVar13) {
            puVar13 = (uint *)((int)puVar13 - (int)unaff_r9 * ((uint)puVar13 / (uint)unaff_r9));
          }
          *(undefined4 *)(*unaff_r4 + (int)puVar13 * 4) = 0x2013d978;
          puVar20 = (uint *)*in_r12;
joined_r0x0c9487ac:
          puVar21 = in_r12;
          if (puVar20 != (uint *)0x0) {
            do {
              in_r12 = puVar20;
              puVar6 = (uint *)in_r12[1];
              if (unaff_r9 <= puVar6) {
                puVar6 = (uint *)((int)puVar6 - (int)unaff_r9 * ((uint)puVar6 / (uint)unaff_r9));
              }
              if (puVar6 != puVar13) {
                if (*(int *)(*unaff_r4 + (int)puVar6 * 4) != 0) goto code_r0x0c9487bc;
                *(uint **)(*unaff_r4 + (int)puVar6 * 4) = puVar21;
              }
              puVar20 = (uint *)*in_r12;
              puVar21 = in_r12;
              puVar13 = puVar6;
              if ((uint *)*in_r12 == (uint *)0x0) break;
            } while( true );
          }
        }
LAB_0c9487f4:
        unaff_r5 = (uint *)unaff_r4[1];
      }
      else {
        puVar20 = (uint *)((int)unaff_r9 + -1);
        if (((uint)puVar20 & (uint)unaff_r9) != 0) {
          unaff_r9 = (uint *)FUN_0c14b6ec(unaff_r9);
        }
        unaff_r5 = (uint *)unaff_r4[1];
        if (unaff_r5 < unaff_r9) {
          bVar16 = (uint *)0x3fffffff < unaff_r9;
          bVar15 = unaff_r9 == (uint *)0x40000000;
          if (bVar16) goto LAB_0c949a84;
          puVar8 = (undefined4 *)FUN_0c689664((int)unaff_r9 << 2);
          iVar14 = *unaff_r4;
          *unaff_r4 = (int)puVar8;
          if (iVar14 != 0) goto LAB_0c94875a;
LAB_0c948764:
          unaff_r4[1] = (int)unaff_r9;
          *puVar8 = 0;
          if (unaff_r9 != (uint *)0x1) goto LAB_0c948774;
          in_r12 = (uint *)unaff_r4[2];
          if (in_r12 != (uint *)0x0) {
            uVar3 = 0;
            puVar13 = (uint *)in_r12[1];
LAB_0c948d44:
            *(undefined4 *)(*unaff_r4 + ((uint)puVar13 & uVar3) * 4) = 0x2013d978;
            uVar4 = (uint)puVar13 & uVar3;
            puVar13 = (uint *)*in_r12;
            while (puVar20 = puVar13, puVar20 != (uint *)0x0) {
              uVar9 = puVar20[1] & uVar3;
              if (uVar9 != uVar4) {
                if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                  *(uint **)(*unaff_r4 + uVar9 * 4) = in_r12;
                }
                else {
                  *in_r12 = *puVar20;
                  *puVar20 = **(uint **)(*unaff_r4 + uVar9 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar20;
                  puVar20 = in_r12;
                  uVar9 = uVar4;
                }
              }
              uVar4 = uVar9;
              in_r12 = puVar20;
              puVar13 = (uint *)*puVar20;
            }
          }
          goto LAB_0c9487f4;
        }
LAB_0c9489ba:
        if (unaff_r9 < unaff_r5) {
          fVar17 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          puVar13 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
          puVar20 = unaff_r9;
          if ((unaff_r5 < (uint *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            puVar13 = (uint *)FUN_0c14b6ec();
            if (unaff_r9 < puVar13) {
LAB_0c948ad4:
              puVar20 = puVar13;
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
                unaff_r9 = (uint *)((int)puVar12 << 2);
                goto LAB_0c9486ca;
              }
            }
LAB_0c948a00:
            bVar16 = (uint *)0x3fffffff < puVar20;
            bVar15 = puVar20 == (uint *)0x40000000;
            if (bVar16) goto LAB_0c949a84;
          }
          else {
            if ((uint *)0x1 < puVar13) {
              in_r12 = (uint *)(0x20 - LZCOUNT((int)puVar13 + -1));
              puVar13 = (uint *)(1 << ((uint)in_r12 & 0xff));
              if (unaff_r9 < puVar13) goto LAB_0c948ad4;
              goto LAB_0c948a00;
            }
            if (puVar13 <= unaff_r9) goto LAB_0c948e76;
            puVar20 = (uint *)0x1;
          }
          *(uint **)(unaff_r7 + 0x14) = puVar20;
          puVar8 = (undefined4 *)FUN_0c689664((int)puVar20 * 4);
          iVar14 = *unaff_r4;
          uVar3 = *(uint *)(unaff_r7 + 0x14);
          *unaff_r4 = (int)puVar8;
          if (iVar14 == 0) {
            unaff_r4[1] = uVar3;
          }
          else {
            iVar7 = unaff_r4[1];
            *(uint *)(unaff_r7 + 0x14) = uVar3;
            FUN_0c688864(iVar14,iVar7 << 2);
            uVar3 = *(uint *)(unaff_r7 + 0x14);
            puVar8 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = uVar3;
          }
          uVar4 = 0;
          *puVar8 = 0;
          if (uVar3 == 1) {
            in_r12 = (uint *)unaff_r4[2];
            if (in_r12 != (uint *)0x0) {
              uVar9 = in_r12[1];
LAB_0c949924:
              *(undefined4 *)(*unaff_r4 + (uVar9 & uVar4) * 4) = 0x2013d978;
              uVar3 = uVar9 & uVar4;
              puVar13 = (uint *)*in_r12;
              while (puVar20 = puVar13, puVar20 != (uint *)0x0) {
                uVar9 = puVar20[1] & uVar4;
                if (uVar9 != uVar3) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar9 * 4) = in_r12;
                  }
                  else {
                    *in_r12 = *puVar20;
                    *puVar20 = **(uint **)(*unaff_r4 + uVar9 * 4);
                    **(undefined4 **)(*unaff_r4 + uVar9 * 4) = puVar20;
                    puVar20 = in_r12;
                    uVar9 = uVar3;
                  }
                }
                uVar3 = uVar9;
                in_r12 = puVar20;
                puVar13 = (uint *)*puVar20;
              }
            }
          }
          else {
            iVar14 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar14) = 0;
              iVar14 = iVar14 + 4;
            } while ((int)puVar20 * 4 - iVar14 != 0);
            in_r12 = (uint *)unaff_r4[2];
            if (in_r12 != (uint *)0x0) {
              uVar4 = uVar3 - 1;
              uVar9 = in_r12[1];
              if ((uVar4 & uVar3) == 0) goto LAB_0c949924;
              if (uVar3 <= uVar9) {
                uVar9 = uVar9 - uVar3 * (uVar9 / uVar3);
              }
              *(undefined4 *)(*unaff_r4 + uVar9 * 4) = 0x2013d978;
              puVar13 = (uint *)*in_r12;
              if (puVar13 == (uint *)0x0) goto LAB_0c9487f4;
              do {
                uVar4 = puVar13[1];
                if (uVar3 <= uVar4) {
                  uVar4 = uVar4 - uVar3 * (uVar4 / uVar3);
                }
                if (uVar4 == uVar9) {
LAB_0c948abe:
                  puVar20 = (uint *)*puVar13;
                  in_r12 = puVar13;
                  uVar9 = uVar4;
                }
                else {
                  if (*(int *)(*unaff_r4 + uVar4 * 4) == 0) {
                    *(uint **)(*unaff_r4 + uVar4 * 4) = in_r12;
                    goto LAB_0c948abe;
                  }
                  *in_r12 = *puVar13;
                  *puVar13 = **(uint **)(*unaff_r4 + uVar4 * 4);
                  **(undefined4 **)(*unaff_r4 + uVar4 * 4) = puVar13;
                  puVar20 = (uint *)*in_r12;
                }
                puVar13 = puVar20;
              } while (puVar13 != (uint *)0x0);
            }
          }
          goto LAB_0c9487f4;
        }
      }
      iVar14 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        puVar12 = (uint *)((uint)puVar12 & (int)unaff_r5 - 1U);
LAB_0c9489a8:
        unaff_r9 = (uint *)((int)puVar12 << 2);
        goto LAB_0c9486ca;
      }
      if (puVar12 < unaff_r5) goto LAB_0c9489a8;
      unaff_r9 = (uint *)(((int)puVar12 - (int)unaff_r5 * ((uint)puVar12 / (uint)unaff_r5)) * 4);
      puVar8 = *(undefined4 **)(iVar14 + (int)unaff_r9);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c94881c;
LAB_0c9486d4:
      in_r12 = (uint *)*puVar8;
      *piVar11 = (int)in_r12;
      *puVar8 = piVar11;
    }
    unaff_r4[3] = unaff_r4[3] + 1;
joined_r0x0c9486ee:
    puVar13 = unaff_r11 + 7;
    if (unaff_r11 == (uint *)(unaff_r7 + 0x178)) {
      unaff_r11 = unaff_r11 + 7;
      bVar1 = *(byte *)(unaff_r7 + 0x168);
      puVar12 = *(uint **)(unaff_r7 + 0xc);
joined_r0x0c94838c:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x170),*(uint *)(unaff_r7 + 0x168) & 0xfffffffe);
        in_r12 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
        if ((int)in_r12 < 0) goto LAB_0c9483aa;
LAB_0c9485be:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f)) goto LAB_0c9485c8;
LAB_0c9483c4:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x138),*(uint *)(unaff_r7 + 0x130) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f) < 0) goto LAB_0c9483de;
LAB_0c9485d2:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f)) goto LAB_0c9485dc;
LAB_0c9483f8:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x100),*(uint *)(unaff_r7 + 0xf8) & 0xfffffffe);
        puVar20 = (uint *)(uRam2013d964 & 0xff);
        if ((int)puVar20 << 0x1f < 0) goto LAB_0c948412;
LAB_0c9485e6:
        puVar20 = puRam2013d96c;
        puVar13 = puRam2013d968;
        *puVar12 = uRam2013d964;
        puVar12[1] = (uint)puVar13;
        puVar12[2] = (uint)puVar20;
      }
      else {
        in_r12 = (uint *)((uint)*(byte *)(unaff_r7 + 0x14c) << 0x1f);
        if (-1 < (int)in_r12) goto LAB_0c9485be;
LAB_0c9483aa:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x154),*(uint *)(unaff_r7 + 0x14c) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x130) << 0x1f) < 0) goto LAB_0c9483c4;
LAB_0c9485c8:
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x114) << 0x1f)) goto LAB_0c9485d2;
LAB_0c9483de:
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x11c),*(uint *)(unaff_r7 + 0x114) & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0xf8) << 0x1f) < 0) goto LAB_0c9483f8;
LAB_0c9485dc:
        puVar20 = (uint *)(uRam2013d964 & 0xff);
        if (-1 < (int)puVar20 << 0x1f) goto LAB_0c9485e6;
LAB_0c948412:
        unaff_r9 = puRam2013d96c;
        puVar13 = puRam2013d968;
        unaff_r4 = (int *)0x2013d964;
        if (puRam2013d968 < (uint *)0xb) {
          *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
          iVar14 = unaff_r7 + 0xed;
        }
        else {
          bVar16 = (uint *)0xffffffee < puRam2013d968;
          bVar15 = puRam2013d968 == (uint *)0xffffffef;
          unaff_r5 = puRam2013d968;
          if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
          puVar20 = puRam2013d968 + 4;
          iVar14 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
          *(uint *)(unaff_r7 + 0xec) = (uint)puVar20 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0xf0) = puVar13;
          *(int *)(unaff_r7 + 0xf4) = iVar14;
        }
        func_0x0ca00680(iVar14,unaff_r9,(int)puVar13 + 1);
      }
      unaff_r4 = (int *)0x2013d964;
      uVar2 = FUN_0c8cb898();
      FUN_0c946674(puVar12,0x2013d984,uVar2);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      }
      puVar21 = puRam2013d96c;
      puVar13 = puRam2013d968;
      puVar20 = (uint *)(uRam2013d964 & 0xff);
      in_r12 = (uint *)((int)puVar20 << 0x1f);
      if (-1 < (int)in_r12) {
        *puVar12 = uRam2013d964;
        puVar12[1] = (uint)puVar13;
        puVar12[2] = (uint)puVar21;
        goto LAB_0c948616;
      }
      if (puRam2013d968 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xec) = (char)((int)puRam2013d968 << 1);
        iVar14 = unaff_r7 + 0xed;
      }
      else {
        bVar16 = (uint *)0xffffffee < puRam2013d968;
        bVar15 = puRam2013d968 == (uint *)0xffffffef;
        unaff_r5 = puRam2013d968;
        if ((uint *)0xffffffef < puRam2013d968) goto LAB_0c949a84;
        puVar20 = puRam2013d968 + 4;
        iVar14 = FUN_0c689664((uint)puVar20 & 0xfffffff0);
        *(uint *)(unaff_r7 + 0xec) = (uint)puVar20 & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 0xf0) = puVar13;
        *(int *)(unaff_r7 + 0xf4) = iVar14;
      }
      func_0x0ca00680(iVar14,puVar21,(int)puVar13 + 1);
LAB_0c948616:
      uVar2 = FUN_0c8cb898();
      FUN_0c947238(puVar12,0x2013d970,uVar2);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0xec) << 0x1f)) {
        return;
      }
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xf4),*(uint *)(unaff_r7 + 0xec) & 0xfffffffe);
      return;
    }
  } while( true );
LAB_0c948ff2:
  fVar17 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
  puVar12 = (uint *)((uint)(0.0 < fVar17) * (int)fVar17);
  if (puVar12 < (uint *)0x2) {
    puVar8 = (undefined4 *)FUN_0c689664(8);
    iVar14 = *unaff_r4;
    *unaff_r4 = (int)puVar8;
    if (iVar14 != 0) {
      puVar12 = (uint *)0x2;
      goto LAB_0c94903c;
    }
    puVar12 = (uint *)0x2;
    *puVar8 = 0;
    unaff_r4[1] = 2;
    goto LAB_0c949052;
  }
  if (puVar12 == (uint *)0x0) {
    puVar12 = (uint *)0x1;
  }
  puVar20 = (uint *)((int)puVar12 + -1);
  uVar3 = (uint)puVar20 & (uint)puVar12;
  in_r12 = param_3;
joined_r0x0c94944e:
  if (uVar3 != 0) goto LAB_0c949452;
LAB_0c949026:
  bVar16 = (uint *)0x3fffffff < puVar12;
  bVar15 = puVar12 == (uint *)0x40000000;
  if (bVar16) goto LAB_0c949a84;
  puVar8 = (undefined4 *)FUN_0c689664((int)puVar12 << 2);
  iVar14 = *unaff_r4;
  *unaff_r4 = (int)puVar8;
  if (iVar14 != 0) {
LAB_0c94903c:
    FUN_0c688864(iVar14,unaff_r4[1] << 2);
    puVar8 = (undefined4 *)*unaff_r4;
  }
  unaff_r4[1] = (int)puVar12;
  *puVar8 = 0;
  if (puVar12 == (uint *)0x1) {
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = 0;
    puVar13 = (uint *)piVar11[1];
  }
  else {
LAB_0c949052:
    iVar14 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar14) = 0;
      iVar14 = iVar14 + 4;
    } while ((int)puVar12 * 4 - iVar14 != 0);
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c9490de;
    uVar3 = (int)puVar12 - 1;
    puVar13 = (uint *)piVar11[1];
    if ((uVar3 & (uint)puVar12) != 0) {
      if (puVar12 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)puVar12 * ((uint)puVar13 / (uint)puVar12));
      }
      *(undefined4 *)(*unaff_r4 + (int)puVar13 * 4) = 0x2013d978;
      piVar10 = (int *)*piVar11;
joined_r0x0c94908e:
      if (piVar10 != (int *)0x0) {
        do {
          piVar5 = piVar10;
          puVar20 = (uint *)piVar5[1];
          if (puVar12 <= puVar20) {
            puVar20 = (uint *)((int)puVar20 - (int)puVar12 * ((uint)puVar20 / (uint)puVar12));
          }
          if (puVar20 != puVar13) {
            if (*(int *)(*unaff_r4 + (int)puVar20 * 4) != 0) goto code_r0x0c9490a4;
            *(int **)(*unaff_r4 + (int)puVar20 * 4) = piVar11;
          }
          piVar10 = (int *)*piVar5;
          puVar13 = puVar20;
          piVar11 = piVar5;
          if ((int *)*piVar5 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9490de;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)puVar13 & uVar3) * 4) = 0x2013d978;
  uVar4 = (uint)puVar13 & uVar3;
  piVar10 = (int *)*piVar11;
  while (piVar5 = piVar10, piVar5 != (int *)0x0) {
    uVar9 = piVar5[1] & uVar3;
    if (uVar9 != uVar4) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar11;
      }
      else {
        *piVar11 = *piVar5;
        *piVar5 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar5;
        piVar5 = piVar11;
        uVar9 = uVar4;
      }
    }
    uVar4 = uVar9;
    piVar11 = piVar5;
    piVar10 = (int *)*piVar5;
  }
  goto LAB_0c9490de;
LAB_0c949452:
  puVar12 = (uint *)FUN_0c14b6ec(puVar12);
  unaff_r8 = (uint *)unaff_r4[1];
  goto LAB_0c94919c;
code_r0x0c9490a4:
  *piVar11 = *piVar5;
  *piVar5 = **(int **)(*unaff_r4 + (int)puVar20 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar20 * 4) = piVar5;
  piVar10 = (int *)*piVar11;
  goto joined_r0x0c94908e;
code_r0x0c9487bc:
  *puVar21 = *in_r12;
  *in_r12 = **(uint **)(*unaff_r4 + (int)puVar6 * 4);
  **(undefined4 **)(*unaff_r4 + (int)puVar6 * 4) = in_r12;
  puVar20 = (uint *)*puVar21;
  in_r12 = puVar21;
  goto joined_r0x0c9487ac;
LAB_0c949a84:
  uVar22 = heapcheck();
  iStack_18 = iRam0000001f;
  piVar11 = (int *)puRam0000001b;
  uVar4 = uRam00000017;
  iVar14 = iRam00000013;
  iVar7 = (int)((ulonglong)uVar22 >> 0x20);
  uVar3 = (uint)uVar22;
  if (bVar16 && !bVar15) {
    if (bVar16) {
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      iRam00000013 = 0;
      iRam0000001f = 0;
      uRam00000017 = 0;
      piStack_1c = (int *)puRam0000001b;
      puRam0000001b = (uint *)0x0;
      if (iStack_18 != 0) {
        uVar3 = piVar11[1];
        if ((uVar4 & uVar4 - 1) == 0) {
          uVar3 = uVar3 & uVar4 - 1;
        }
        else if (uVar4 <= uVar3) {
          uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
        }
        *(int ***)(iVar14 + uVar3 * 4) = &piStack_1c;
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
      piStack_10 = unaff_r4;
      puStack_c = unaff_r5;
      if (piVar11 == (int *)0x0) goto LAB_0c949b34;
      piVar10 = (int *)*piVar11;
      if ((int)((uint)*(byte *)(piVar11 + 5) << 0x1f) < 0) goto LAB_0c949b1c;
      goto LAB_0c949b04;
    }
    *(int **)(unaff_r7 + 0xc) = unaff_r4;
    puRam0000001b = puVar20;
    *(int *)(unaff_r7 + 0x10) = iVar7;
    if (iVar7 != 0) {
      puVar13 = (uint *)unaff_r4[1];
      if (((uint)in_r12 & (int)in_r12 - 1U) == 0) {
        puVar13 = (uint *)((uint)puVar13 & (int)in_r12 - 1U);
      }
      else if (in_r12 <= puVar13) {
        puVar13 = (uint *)((int)puVar13 - (int)in_r12 * ((uint)puVar13 / (uint)in_r12));
      }
      unaff_r5[(int)puVar13] = unaff_r7 + 0xc;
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
  goto LAB_0c9499a4;
LAB_0c949b04:
  FUN_0c688864(piVar11,0x24);
  piVar11 = piVar10;
  do {
    if (piVar11 == (int *)0x0) {
LAB_0c949b34:
      if (iVar14 != 0) {
        FUN_0c688864(iVar14,uVar4 << 2);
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
}


