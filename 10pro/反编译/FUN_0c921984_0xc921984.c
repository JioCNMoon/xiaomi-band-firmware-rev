// FUN_0c921984 @ 0xc921984  (thumb)

void FUN_0c921984(int *param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar14;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar15;
  uint in_r12;
  int *piVar16;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float fVar20;
  int *in_s14;
  float fVar21;
  float fVar22;
  int *piVar23;
  undefined8 uVar24;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c921984:
  fVar20 = (float)unaff_r11[4];
  fVar22 = (float)(param_4 + 1);
  fVar21 = (float)in_s14 * fVar20;
  if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
    param_3 = (int *)*unaff_r11;
    param_2 = (uint)unaff_r4 & in_r12;
    goto LAB_0c9216f4;
  }
LAB_0c9219a6:
  piVar14 = (int *)((int)unaff_r4 * 2);
  if (unaff_r4 < (int *)0x3) {
    fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    piVar6 = (int *)((int)piVar14 + 1);
    if ((int *)((int)piVar14 + 1) < piVar23) {
      piVar6 = piVar23;
    }
    piVar23 = (int *)((int)piVar6 + -1);
    uVar3 = (uint)piVar23 & (uint)piVar6;
    goto joined_r0x0c921b7a;
  }
  fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (param_2 != 0) {
    piVar14 = (int *)((int)piVar14 + 1);
  }
  piVar6 = piVar14;
  if (piVar14 < piVar23) {
    piVar6 = piVar23;
  }
  if (piVar6 == (int *)0x1) {
    piVar6 = (int *)0x2;
    goto LAB_0c9219e4;
  }
  piVar23 = (int *)((int)piVar6 + -1);
  if (((uint)piVar23 & (uint)piVar6) != 0) goto LAB_0c921b7e;
LAB_0c9219da:
  if (unaff_r4 < piVar6) goto LAB_0c92161e;
  if (unaff_r4 <= piVar6) goto LAB_0c9216e4;
LAB_0c9219e4:
  fVar20 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar14 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if ((unaff_r4 < (int *)0x3) ||
     (piVar23 = (int *)((int)unaff_r4 + -1), ((uint)piVar23 & (uint)unaff_r4) != 0)) {
    piVar14 = (int *)FUN_0c14b6ec();
    if (piVar6 < piVar14) {
FUN_0c921ce8:
      piVar6 = piVar14;
      if (unaff_r4 <= piVar14) goto LAB_0c9216e0;
    }
    else {
LAB_0c921a1a:
      if (piVar6 == (int *)0x0) {
        iVar5 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar5 == 0) {
          unaff_r11[1] = 0;
          param_3 = (int *)0x0;
        }
        else {
          FUN_0c688864(iVar5,unaff_r11[1] << 2);
          param_3 = (int *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (int *)0x0;
        in_r12 = 0xffffffff;
        param_1 = (int *)unaff_r10[1];
        goto LAB_0c921a4c;
      }
    }
LAB_0c921cee:
    uVar18 = (int *)0x3fffffff < piVar6;
    cVar19 = SBORROW4((int)piVar6,0x40000000);
    if ((bool)uVar18) goto LAB_0c9223ae;
  }
  else {
    if ((int *)0x1 < piVar14) {
      piVar23 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
      piVar14 = (int *)(1 << ((uint)piVar23 & 0xff));
      if (piVar6 < piVar14) goto FUN_0c921ce8;
      goto LAB_0c921cee;
    }
    if (piVar14 <= piVar6) goto LAB_0c921a1a;
    piVar6 = (int *)0x1;
  }
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar6 * 4);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar5 == 0) {
    unaff_r11[1] = (int)piVar6;
  }
  else {
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = (int)piVar6;
  }
  uVar3 = 0;
  *puVar12 = 0;
  if (piVar6 == (int *)0x1) {
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
    piVar23 = (int *)piVar14[1];
  }
  else {
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar6 * 4 != iVar5);
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
    uVar3 = (int)piVar6 - 1;
    piVar23 = (int *)piVar14[1];
    if ((uVar3 & (uint)piVar6) != 0) {
      if (piVar6 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar6 * ((uint)piVar23 / (uint)piVar6));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
LAB_0c921d64:
      piVar15 = piVar14;
      piVar8 = piVar23;
      piVar14 = (int *)*piVar15;
      if (piVar14 != (int *)0x0) {
        while( true ) {
          piVar23 = (int *)piVar14[1];
          if (piVar6 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar6 * ((uint)piVar23 / (uint)piVar6));
          }
          if (piVar23 == piVar8) goto LAB_0c921d64;
          if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) break;
          *piVar15 = *piVar14;
          *piVar14 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
          **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar14;
          piVar14 = (int *)*piVar15;
          if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
        }
        *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar15;
        goto LAB_0c921d64;
      }
      goto LAB_0c9216e0;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar3) * 4) = 0x2013d730;
  uVar11 = (uint)piVar23 & uVar3;
  piVar6 = (int *)*piVar14;
  while (piVar23 = piVar6, piVar23 != (int *)0x0) {
    uVar13 = piVar23[1] & uVar3;
    if (uVar13 != uVar11) {
      if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar13 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar23;
        *piVar23 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
        **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar23;
        uVar13 = uVar11;
        piVar23 = piVar14;
      }
    }
    uVar11 = uVar13;
    piVar14 = piVar23;
    piVar6 = (int *)*piVar23;
  }
LAB_0c9216e0:
  unaff_r4 = (int *)unaff_r11[1];
LAB_0c9216e4:
  in_r12 = (int)unaff_r4 - 1;
  param_1 = (int *)unaff_r10[1];
  param_3 = (int *)*unaff_r11;
  param_2 = in_r12 & (uint)unaff_r4;
LAB_0c9216f4:
  do {
    if (param_2 == 0) {
LAB_0c921a4c:
      param_1 = (int *)((uint)param_1 & in_r12);
      puVar12 = (undefined4 *)param_3[(int)param_1];
      param_2 = 0;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
      param_3 = (int *)*puVar12;
      *unaff_r10 = (int)param_3;
      *puVar12 = unaff_r10;
    }
    else {
      if (unaff_r4 <= param_1) {
        param_1 = (int *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
      }
      puVar12 = (undefined4 *)param_3[(int)param_1];
      if (puVar12 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
      param_3 = (int *)0x2013d730;
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)param_1 * 4) = 0x2013d730;
      if (*unaff_r10 != 0) {
        piVar14 = *(int **)(*unaff_r10 + 4);
        if (param_2 == 0) {
          piVar14 = (int *)((uint)piVar14 & in_r12);
        }
        else if (unaff_r4 <= piVar14) {
          piVar14 = (int *)((int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar14] = (int)unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar14 = unaff_r8;
LAB_0c9208ea:
    unaff_r10 = unaff_r5;
    if (unaff_r10 == (int *)0x0) goto LAB_0c920938;
    unaff_r8 = piVar14 + 7;
    if (unaff_r8 == unaff_r7 + 0x9d) goto code_r0x0c9208fa;
    piVar6 = unaff_r10 + 2;
    unaff_r10[2] = *piVar14;
    unaff_r10[3] = piVar14[1];
    unaff_r10[4] = piVar14[2];
    unaff_r7[3] = unaff_r8;
    FUN_0c15daf8(unaff_r10 + 5,piVar14 + 3);
    param_1 = (int *)*piVar6;
    *(char *)(unaff_r10 + 8) = (char)piVar14[6];
    unaff_r5 = (int *)*unaff_r10;
    unaff_r10[1] = (int)param_1;
    unaff_r4 = (int *)unaff_r11[1];
    if (unaff_r4 == (int *)0x0) goto LAB_0c9215e8;
    in_r12 = (int)unaff_r4 - 1;
    param_2 = (uint)unaff_r4 & in_r12;
    if (param_2 == 0) {
      param_3 = (int *)*unaff_r11;
      piVar23 = (int *)((uint)param_1 & in_r12);
      puVar12 = (undefined4 *)param_3[(int)piVar23];
    }
    else {
      piVar23 = param_1;
      if (unaff_r4 <= param_1) {
        piVar23 = (int *)((int)param_1 - (int)unaff_r4 * ((uint)param_1 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      puVar12 = (undefined4 *)param_3[(int)piVar23];
    }
    if ((puVar12 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar12, piVar8 != (int *)0x0)) {
      piVar14 = unaff_r8;
      if (param_2 != 0) {
        unaff_r7[2] = param_2;
LAB_0c9208dc:
        param_3 = (int *)piVar8[1];
        if (param_1 != param_3) {
          if (unaff_r4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
          }
          if (piVar23 == param_3) goto LAB_0c9208d4;
          goto LAB_0c92197a;
        }
        param_3 = (int *)piVar8[2];
        if ((int *)*piVar6 != param_3) goto LAB_0c9208d4;
        goto LAB_0c9208ea;
      }
      do {
        if (param_1 == (int *)piVar8[1]) {
          param_3 = (int *)*piVar6;
          if ((int *)piVar8[2] == param_3) goto LAB_0c9208ea;
          piVar8 = (int *)*piVar8;
        }
        else {
          param_3 = (int *)(in_r12 & (uint)piVar8[1]);
          if (piVar23 != param_3) goto LAB_0c92197c;
          piVar8 = (int *)*piVar8;
        }
        if (piVar8 == (int *)0x0) goto LAB_0c92197c;
      } while( true );
    }
    fVar20 = (float)unaff_r11[4];
    fVar22 = (float)(unaff_r11[3] + 1);
    fVar21 = (float)unaff_r4 * fVar20;
    if (fVar22 != fVar21 && fVar22 < fVar21 == (NAN(fVar22) || NAN(fVar21))) goto LAB_0c9219a6;
  } while( true );
code_r0x0c92101c:
  *piVar14 = *piVar15;
  *piVar15 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar16] = piVar15;
  piVar15 = (int *)*piVar14;
  goto joined_r0x0c92100a;
LAB_0c9215e8:
  fVar20 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
  piVar6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
  if (piVar6 < (int *)0x2) {
    puVar12 = (undefined4 *)FUN_0c689664(8);
    iVar5 = *unaff_r11;
    *unaff_r11 = (int)puVar12;
    if (iVar5 != 0) {
      piVar6 = (int *)0x2;
      goto LAB_0c921638;
    }
    piVar6 = (int *)0x2;
    *puVar12 = 0;
    unaff_r11[1] = 2;
    goto LAB_0c921654;
  }
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x1;
  }
  piVar23 = (int *)((int)piVar6 + -1);
  uVar3 = (uint)piVar23 & (uint)piVar6;
joined_r0x0c921b7a:
  if (uVar3 != 0) goto LAB_0c921b7e;
LAB_0c92161e:
  uVar18 = (int *)0x3fffffff < piVar6;
  cVar19 = SBORROW4((int)piVar6,0x40000000);
  if ((bool)uVar18) goto LAB_0c9223ae;
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar6 << 2);
  iVar5 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar5 != 0) {
LAB_0c921638:
    FUN_0c688864(iVar5,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar6;
  *puVar12 = 0;
  if (piVar6 == (int *)0x1) {
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
    uVar3 = 0;
    piVar23 = (int *)piVar14[1];
  }
  else {
LAB_0c921654:
    iVar5 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar5) = 0;
      iVar5 = iVar5 + 4;
    } while ((int)piVar6 * 4 - iVar5 != 0);
    piVar14 = (int *)unaff_r11[2];
    if (piVar14 == (int *)0x0) goto LAB_0c9216e0;
    uVar3 = (int)piVar6 - 1;
    piVar23 = (int *)piVar14[1];
    if ((uVar3 & (uint)piVar6) != 0) {
      if (piVar6 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar6 * ((uint)piVar23 / (uint)piVar6));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
      piVar8 = (int *)*piVar14;
joined_r0x0c921692:
      if (piVar8 != (int *)0x0) {
        do {
          piVar15 = (int *)piVar8[1];
          if (piVar6 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar6 * ((uint)piVar15 / (uint)piVar6));
          }
          if (piVar15 != piVar23) {
            if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c9216a4;
            *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar14;
          }
          piVar16 = (int *)*piVar8;
          piVar23 = piVar15;
          piVar14 = piVar8;
          piVar8 = piVar16;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9216e0;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar3) * 4) = 0x2013d730;
  uVar11 = (uint)piVar23 & uVar3;
  piVar6 = (int *)*piVar14;
  while (piVar23 = piVar6, piVar23 != (int *)0x0) {
    uVar13 = piVar23[1] & uVar3;
    if (uVar13 != uVar11) {
      if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar13 * 4) = piVar14;
      }
      else {
        *piVar14 = *piVar23;
        *piVar23 = **(int **)(*unaff_r11 + uVar13 * 4);
        **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar23;
        uVar13 = uVar11;
        piVar23 = piVar14;
      }
    }
    uVar11 = uVar13;
    piVar14 = piVar23;
    piVar6 = (int *)*piVar23;
  }
  goto LAB_0c9216e0;
LAB_0c921b7e:
  piVar6 = (int *)FUN_0c14b6ec(piVar6);
  unaff_r4 = (int *)unaff_r11[1];
  goto LAB_0c9219da;
code_r0x0c9216a4:
  *piVar14 = *piVar8;
  *piVar8 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar8;
  piVar8 = (int *)*piVar14;
  goto joined_r0x0c921692;
LAB_0c9208d4:
  piVar8 = (int *)*piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0c92197a:
    param_2 = unaff_r7[2];
    goto LAB_0c92197c;
  }
  goto LAB_0c9208dc;
LAB_0c92197c:
  param_4 = unaff_r11[3];
  in_s14 = unaff_r4;
  goto code_r0x0c921984;
code_r0x0c9208fa:
  bVar1 = *(byte *)(unaff_r10 + 5);
  piVar14 = (int *)*unaff_r10;
  while( true ) {
    piVar6 = piVar14;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
    }
    else {
      FUN_0c688864(unaff_r10,0x24);
    }
    if (piVar6 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar6 + 5);
    piVar14 = (int *)*piVar6;
    unaff_r10 = piVar6;
  }
LAB_0c920938:
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    unaff_r4 = (int *)unaff_r11[1];
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    do {
      piVar14 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c920be0:
        piVar6 = (int *)FUN_0c689664(0x24);
        piVar23 = piVar6 + 2;
        if (piVar23 != (int *)0x0) {
          iVar5 = puVar12[-6];
          piVar6[2] = puVar12[-7];
          iVar4 = puVar12[-5];
          piVar6[3] = iVar5;
          piVar6[4] = iVar4;
          if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar12[-3];
            unaff_r7[3] = puVar12[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar6 + 5) = (char)((int)param_3 << 1);
              iVar5 = (int)piVar6 + 0x15;
            }
            else {
              uVar18 = (int *)0xffffffee < param_3;
              cVar19 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar23;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar3 = unaff_r7[2];
              piVar23 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar23[4] = (int)param_3;
              piVar23[5] = iVar5;
              piVar23[3] = uVar3 | 1;
            }
            unaff_r7[2] = piVar23;
            func_0x0ca00680(iVar5,unaff_r7[3],(int)param_3 + 1);
            piVar23 = (int *)unaff_r7[2];
          }
          else {
            iVar5 = puVar12[-3];
            iVar4 = puVar12[-2];
            piVar6[5] = puVar12[-4];
            piVar6[6] = iVar5;
            piVar6[7] = iVar4;
          }
          param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
          *(byte *)(piVar23 + 6) = *(byte *)(puVar12 + -1);
        }
        fVar20 = (float)unaff_r11[4];
        fVar22 = (float)(unaff_r11[3] + 1);
        fVar21 = (float)unaff_r4 * fVar20;
        piVar6[1] = (int)unaff_r5;
        *piVar6 = 0;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          if (unaff_r4 == (int *)0x0) {
            piVar14 = (int *)0x1;
            goto LAB_0c920f60;
          }
          iVar5 = *unaff_r11;
LAB_0c920c58:
          puVar9 = *(undefined4 **)(iVar5 + (int)piVar14);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
          iVar4 = unaff_r11[2];
          unaff_r11[2] = (int)piVar6;
          *piVar6 = iVar4;
          *(undefined4 *)(iVar5 + (int)piVar14) = 0x2013d730;
          if (*piVar6 != 0) {
            piVar14 = *(int **)(*piVar6 + 4);
            if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
              piVar14 = (int *)((uint)piVar14 & (int)unaff_r4 - 1U);
            }
            else if (unaff_r4 <= piVar14) {
              piVar14 = (int *)((int)piVar14 - (int)unaff_r4 * ((uint)piVar14 / (uint)unaff_r4));
            }
            param_3 = (int *)*unaff_r11;
            param_3[(int)piVar14] = (int)piVar6;
          }
        }
        else {
          piVar14 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar14 = (int *)((int)piVar14 + 1);
          }
          else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
            piVar14 = (int *)((int)piVar14 + 1);
          }
LAB_0c920f60:
          fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
          piVar8 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (piVar8 < piVar14) {
            piVar8 = piVar14;
          }
          if (piVar8 == (int *)0x1) {
            unaff_r4 = (int *)unaff_r11[1];
            if ((int *)0x1 < unaff_r4) {
              piVar8 = (int *)0x2;
              goto LAB_0c921202;
            }
            puVar9 = (undefined4 *)FUN_0c689664(8);
            iVar5 = *unaff_r11;
            *unaff_r11 = (int)puVar9;
            if (iVar5 != 0) {
              piVar8 = (int *)0x2;
LAB_0c920fae:
              FUN_0c688864(iVar5,unaff_r11[1] << 2);
              puVar9 = (undefined4 *)*unaff_r11;
              goto LAB_0c920fbc;
            }
            *puVar9 = 0;
            piVar8 = (int *)0x2;
            unaff_r11[1] = 2;
LAB_0c920fcc:
            iVar5 = 4;
            do {
              param_3 = (int *)*unaff_r11;
              *(undefined4 *)((int)param_3 + iVar5) = 0;
              iVar5 = iVar5 + 4;
            } while ((int)piVar8 * 4 != iVar5);
            piVar14 = (int *)unaff_r11[2];
            if (piVar14 != (int *)0x0) {
              param_3 = (int *)((int)piVar8 + -1);
              piVar23 = (int *)piVar14[1];
              if (((uint)param_3 & (uint)piVar8) == 0) goto LAB_0c9213f4;
              if (piVar8 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar8 * ((uint)piVar23 / (uint)piVar8));
              }
              param_3 = (int *)0x2013d730;
              *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
              piVar15 = (int *)*piVar14;
joined_r0x0c92100a:
              if (piVar15 != (int *)0x0) {
                do {
                  piVar16 = (int *)piVar15[1];
                  if (piVar8 <= piVar16) {
                    param_3 = (int *)((uint)piVar16 / (uint)piVar8);
                    piVar16 = (int *)((int)piVar16 - (int)piVar8 * (int)param_3);
                  }
                  if (piVar16 != piVar23) {
                    param_3 = (int *)*unaff_r11;
                    if (param_3[(int)piVar16] != 0) goto code_r0x0c92101c;
                    param_3[(int)piVar16] = (int)piVar14;
                  }
                  piVar7 = (int *)*piVar15;
                  piVar23 = piVar16;
                  piVar14 = piVar15;
                  piVar15 = piVar7;
                  if (piVar7 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c921058:
            unaff_r4 = (int *)unaff_r11[1];
          }
          else {
            piVar23 = (int *)((int)piVar8 + -1);
            if (((uint)piVar23 & (uint)piVar8) != 0) {
              piVar8 = (int *)FUN_0c14b6ec(piVar8);
            }
            unaff_r4 = (int *)unaff_r11[1];
            if (unaff_r4 < piVar8) {
              uVar18 = (int *)0x3fffffff < piVar8;
              cVar19 = SBORROW4((int)piVar8,0x40000000);
              if ((bool)uVar18) goto LAB_0c9223ae;
              puVar9 = (undefined4 *)FUN_0c689664((int)piVar8 << 2);
              iVar5 = *unaff_r11;
              *unaff_r11 = (int)puVar9;
              if (iVar5 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
              param_3 = (int *)0x0;
              unaff_r11[1] = (int)piVar8;
              *puVar9 = 0;
              if (piVar8 != (int *)0x1) goto LAB_0c920fcc;
              piVar14 = (int *)unaff_r11[2];
              if (piVar14 != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar23 = (int *)piVar14[1];
LAB_0c9213f4:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013d730;
                uVar3 = (uint)piVar23 & (uint)param_3;
                piVar23 = (int *)*piVar14;
                while (piVar8 = piVar23, piVar8 != (int *)0x0) {
                  uVar11 = piVar8[1] & (uint)param_3;
                  if (uVar3 != uVar11) {
                    if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar11 * 4) = piVar14;
                    }
                    else {
                      *piVar14 = *piVar8;
                      *piVar8 = **(undefined4 **)(*unaff_r11 + uVar11 * 4);
                      **(int **)(*unaff_r11 + uVar11 * 4) = (int)piVar8;
                      uVar11 = uVar3;
                      piVar8 = piVar14;
                    }
                  }
                  uVar3 = uVar11;
                  piVar14 = piVar8;
                  piVar23 = (int *)*piVar8;
                }
              }
              goto LAB_0c921058;
            }
LAB_0c921202:
            piVar23 = piVar8;
            if (piVar23 < unaff_r4) {
              fVar20 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              piVar14 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
              if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                piVar14 = (int *)FUN_0c14b6ec();
                if (piVar23 < piVar14) {
LAB_0c921330:
                  piVar23 = piVar14;
                  if (unaff_r4 <= piVar14) goto LAB_0c921058;
                }
                else {
LAB_0c92156e:
                  if (piVar23 == (int *)0x0) {
                    iVar5 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar5 == 0) {
                      unaff_r11[1] = 0;
                      iVar5 = 0;
                    }
                    else {
                      FUN_0c688864(iVar5,unaff_r11[1] << 2);
                      iVar5 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    unaff_r4 = (int *)0x0;
                    piVar14 = (int *)((int)unaff_r5 << 2);
                    goto LAB_0c920c58;
                  }
                }
LAB_0c921248:
                uVar18 = (int *)0x3fffffff < piVar23;
                cVar19 = SBORROW4((int)piVar23,0x40000000);
                if ((bool)uVar18) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar14) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar14 + -1));
                  piVar14 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar23 < piVar14) goto LAB_0c921330;
                  goto LAB_0c921248;
                }
                if (piVar14 <= piVar23) goto LAB_0c92156e;
                piVar23 = (int *)0x1;
              }
              unaff_r7[3] = piVar23;
              puVar9 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
              iVar5 = *unaff_r11;
              piVar14 = (int *)unaff_r7[3];
              *unaff_r11 = (int)puVar9;
              if (iVar5 == 0) {
                unaff_r11[1] = (int)piVar14;
              }
              else {
                iVar4 = unaff_r11[1];
                unaff_r7[3] = piVar14;
                FUN_0c688864(iVar5,iVar4 << 2);
                piVar14 = (int *)unaff_r7[3];
                puVar9 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)piVar14;
              }
              param_3 = (int *)0x0;
              *puVar9 = 0;
              if (piVar14 == (int *)0x1) {
                piVar23 = (int *)unaff_r11[2];
                if (piVar23 != (int *)0x0) {
                  piVar8 = (int *)piVar23[1];
LAB_0c9221d6:
                  *(undefined4 *)(*unaff_r11 + ((uint)piVar8 & (uint)param_3) * 4) = 0x2013d730;
                  uVar3 = (uint)piVar8 & (uint)param_3;
                  piVar14 = (int *)*piVar23;
                  while (piVar8 = piVar14, piVar8 != (int *)0x0) {
                    uVar11 = piVar8[1] & (uint)param_3;
                    if (uVar11 != uVar3) {
                      if (*(int *)(*unaff_r11 + uVar11 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar11 * 4) = piVar23;
                      }
                      else {
                        *piVar23 = *piVar8;
                        *piVar8 = **(int **)(*unaff_r11 + uVar11 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar11 * 4) = piVar8;
                        piVar8 = piVar23;
                        uVar11 = uVar3;
                      }
                    }
                    uVar3 = uVar11;
                    piVar23 = piVar8;
                    piVar14 = (int *)*piVar8;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar5) = 0;
                  iVar5 = iVar5 + 4;
                } while ((int)piVar23 * 4 - iVar5 != 0);
                piVar23 = (int *)unaff_r11[2];
                if (piVar23 != (int *)0x0) {
                  param_3 = (int *)((int)piVar14 + -1);
                  piVar8 = (int *)piVar23[1];
                  if (((uint)param_3 & (uint)piVar14) == 0) goto LAB_0c9221d6;
                  if (piVar14 <= piVar8) {
                    piVar8 = (int *)((int)piVar8 - (int)piVar14 * ((uint)piVar8 / (uint)piVar14));
                  }
                  param_3 = (int *)*unaff_r11;
                  param_3[(int)piVar8] = 0x2013d730;
                  piVar15 = (int *)*piVar23;
                  if (piVar15 == (int *)0x0) goto LAB_0c921058;
                  do {
                    param_3 = (int *)piVar15[1];
                    if (piVar14 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar14 * ((uint)param_3 / (uint)piVar14));
                    }
                    if (param_3 == piVar8) {
LAB_0c92131a:
                      piVar16 = (int *)*piVar15;
                      piVar23 = piVar15;
                      piVar8 = param_3;
                    }
                    else {
                      if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
                        *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar23;
                        goto LAB_0c92131a;
                      }
                      *piVar23 = *piVar15;
                      *piVar15 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                      param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                      *param_3 = (int)piVar15;
                      piVar16 = (int *)*piVar23;
                    }
                    piVar15 = piVar16;
                  } while (piVar15 != (int *)0x0);
                }
              }
              goto LAB_0c921058;
            }
          }
          iVar5 = *unaff_r11;
          if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c9210b0:
            piVar14 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c920c58;
          }
          if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
          piVar14 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
          ;
          puVar9 = *(undefined4 **)(iVar5 + (int)piVar14);
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
          param_3 = (int *)*puVar9;
          *piVar6 = (int)param_3;
          *puVar9 = piVar6;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        uVar3 = (int)unaff_r4 - 1;
        param_3 = (int *)((uint)unaff_r4 & uVar3);
        if (param_3 == (int *)0x0) {
          piVar6 = (int *)((uint)unaff_r5 & uVar3);
        }
        else {
          piVar6 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            piVar6 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        piVar14 = (int *)((int)piVar6 << 2);
        piVar23 = *(int **)(*unaff_r11 + (int)piVar6 * 4);
        if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
        goto LAB_0c920be0;
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar23[1]) {
              param_3 = (int *)piVar23[2];
              if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              param_3 = (int *)((uint)piVar23[1] & uVar3);
              if (piVar6 != param_3) break;
            }
            piVar23 = (int *)*piVar23;
          } while (piVar23 != (int *)0x0);
          goto LAB_0c920be0;
        }
        while( true ) {
          param_3 = (int *)piVar23[1];
          if (unaff_r5 != param_3) {
            if (unaff_r4 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
            }
            if (piVar6 == param_3) goto LAB_0c920bb2;
            goto LAB_0c920be0;
          }
          param_3 = (int *)piVar23[2];
          if (unaff_r5 == param_3) break;
LAB_0c920bb2:
          piVar23 = (int *)*piVar23;
          if (piVar23 == (int *)0x0) goto LAB_0c920be0;
        }
      }
joined_r0x0c920ca2:
      if (puVar12 == unaff_r7 + 0x96) break;
      puVar12 = puVar12 + 7;
      unaff_r4 = (int *)unaff_r11[1];
      unaff_r5 = (int *)puVar12[-7];
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
    FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
    FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
    FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
    FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
    FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
    FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
    FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4e],unaff_r7[0x4c] & 0xfffffffe);
  }
  piVar6 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  unaff_r4 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar14 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar14 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    piVar14 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar6 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar8 = (int *)FUN_0c689664(0x24);
        piVar23 = piVar8 + 2;
        if (piVar23 != (int *)0x0) {
          piVar8[2] = puVar12[-7];
          piVar8[4] = puVar12[-5];
          piVar8[3] = puVar12[-6];
          if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar12[-3];
            unaff_r7[3] = puVar12[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar8 + 5) = (char)((int)param_3 << 1);
              iVar5 = (int)piVar8 + 0x15;
            }
            else {
              uVar18 = (int *)0xffffffee < param_3;
              cVar19 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar23;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar5 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar3 = unaff_r7[2];
              piVar23 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar23[4] = (int)param_3;
              piVar23[5] = iVar5;
              piVar23[3] = uVar3 | 1;
            }
            unaff_r7[2] = piVar23;
            func_0x0ca00680(iVar5,unaff_r7[3],(int)param_3 + 1);
            piVar23 = (int *)unaff_r7[2];
          }
          else {
            iVar5 = puVar12[-3];
            iVar4 = puVar12[-2];
            piVar8[5] = puVar12[-4];
            piVar8[6] = iVar5;
            piVar8[7] = iVar4;
          }
          param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
          *(byte *)(piVar23 + 6) = *(byte *)(puVar12 + -1);
        }
        fVar20 = fRam2013d724;
        fVar22 = (float)(uRam2013d720 + 1);
        fVar21 = (float)unaff_r5 * fRam2013d724;
        piVar8[1] = (int)piVar14;
        *piVar8 = 0;
        if (fVar22 == fVar21 || fVar22 < fVar21 != (NAN(fVar22) || NAN(fVar21))) {
          piVar15 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar6 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar9 = *(undefined4 **)((int)piVar15 + (int)piVar6);
          if (puVar9 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar14 = piVar8;
          *piVar8 = (int)piRam2013d71c;
          piRam2013d71c = piVar14;
          *(undefined4 *)((int)piVar15 + (int)piVar6) = 0x2013d71c;
          piVar14 = piRam2013d714;
          if (*piVar8 != 0) {
            piVar6 = *(int **)(*piVar8 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar6 = (int *)((uint)piVar6 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar6) {
              piVar6 = (int *)((int)piVar6 - (int)unaff_r5 * ((uint)piVar6 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar6] = (int)piVar8;
            param_3 = piVar14;
          }
        }
        else {
          piVar6 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar6 = (int *)((int)piVar6 + 1);
          }
LAB_0c920e1a:
          fVar20 = (float)FPRoundInt(fVar22 / fVar20,0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (piVar15 < piVar6) {
            piVar15 = piVar6;
          }
          if (piVar15 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar15 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar6 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar15 = (int *)0x2;
              piVar23 = piRam2013d714;
              piRam2013d714 = piVar6;
LAB_0c920e62:
              FUN_0c688864(piVar23,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar6;
            *piVar6 = 0;
            piVar15 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar5 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar6 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar15 * 4 != iVar5);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar15 + -1);
              piVar23 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar15) == 0) goto LAB_0c921464;
              if (piVar15 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
              }
              param_3 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar23] = 0x2013d71c;
              piVar16 = (int *)*piVar6;
              while (piVar7 = piVar16, piVar7 != (int *)0x0) {
                while( true ) {
                  piVar16 = piRam2013d714;
                  piVar10 = (int *)piVar7[1];
                  if (piVar15 <= piVar10) {
                    param_3 = (int *)((uint)piVar10 / (uint)piVar15);
                    piVar10 = (int *)((int)piVar10 - (int)piVar15 * (int)param_3);
                  }
                  if (piVar10 == piVar23) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar10] == 0) break;
                  *piVar6 = *piVar7;
                  *piVar7 = *(int *)piRam2013d714[(int)piVar10];
                  param_3 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar10] = piVar7;
                  piVar7 = (int *)*piVar6;
                  if (piVar7 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar10] = (int)piVar6;
                param_3 = piVar16;
LAB_0c920ef4:
                piVar23 = piVar10;
                piVar6 = piVar7;
                piVar16 = (int *)*piVar7;
              }
            }
          }
          else {
            piVar23 = (int *)((int)piVar15 + -1);
            if (((uint)piVar23 & (uint)piVar15) != 0) {
              piVar15 = (int *)FUN_0c14b6ec(piVar15);
            }
            if (piRam2013d718 < piVar15) {
              uVar18 = (int *)0x3fffffff < piVar15;
              cVar19 = SBORROW4((int)piVar15,0x40000000);
              unaff_r5 = piRam2013d718;
              if ((bool)uVar18) goto LAB_0c9223ae;
              piVar6 = (int *)FUN_0c689664((int)piVar15 << 2);
              bVar17 = piRam2013d714 != (int *)0x0;
              piVar23 = piRam2013d714;
              piRam2013d714 = piVar6;
              if (bVar17) goto LAB_0c920e62;
LAB_0c920e6c:
              piRam2013d718 = piVar15;
              *piRam2013d714 = 0;
              if (piVar15 != (int *)0x1) goto LAB_0c920e7c;
              param_3 = (int *)0x0;
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar23 = (int *)piRam2013d71c[1];
LAB_0c921464:
                piVar6 = piRam2013d71c;
                piRam2013d714[(uint)piVar23 & (uint)param_3] = 0x2013d71c;
                uVar3 = (uint)piVar23 & (uint)param_3;
                piVar23 = (int *)*piVar6;
                while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                  uVar11 = piVar15[1] & (uint)param_3;
                  if (uVar11 != uVar3) {
                    if (piRam2013d714[uVar11] == 0) {
                      piRam2013d714[uVar11] = (int)piVar6;
                    }
                    else {
                      *piVar6 = *piVar15;
                      *piVar15 = *(int *)piRam2013d714[uVar11];
                      *(int **)piRam2013d714[uVar11] = piVar15;
                      uVar11 = uVar3;
                      piVar15 = piVar6;
                    }
                  }
                  uVar3 = uVar11;
                  piVar6 = piVar15;
                  piVar23 = (int *)*piVar15;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            piVar23 = piVar15;
            unaff_r5 = piRam2013d718;
            if (piVar23 < piRam2013d718) {
              fVar20 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar6 = (int *)FUN_0c14b6ec();
                if (piVar23 < piVar6) {
LAB_0c9211ee:
                  piVar23 = piVar6;
                  if (unaff_r5 <= piVar6) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar6 = piRam2013d714;
                  if (piVar23 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar15 = (int *)0x0;
                      piRam2013d714 = piVar23;
                    }
                    else {
                      piRam2013d714 = piVar23;
                      FUN_0c688864(piVar6,(int)piRam2013d718 << 2);
                      piVar15 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar6 = (int *)((int)piVar14 << 2);
                    piRam2013d718 = (int *)0x0;
                    goto LAB_0c920db0;
                  }
                }
LAB_0c921110:
                uVar18 = (int *)0x3fffffff < piVar23;
                cVar19 = SBORROW4((int)piVar23,0x40000000);
                if ((bool)uVar18) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar6) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
                  piVar6 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar23 < piVar6) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar6 <= piVar23) goto LAB_0c9215a8;
                piVar23 = (int *)0x1;
              }
              unaff_r7[3] = piVar23;
              piVar16 = (int *)FUN_0c689664((int)piVar23 * 4);
              piVar15 = piRam2013d718;
              piVar6 = piRam2013d714;
              piVar7 = (int *)unaff_r7[3];
              bVar17 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar16;
              if (bVar17) {
                unaff_r7[3] = piVar7;
                FUN_0c688864(piVar6,(int)piVar15 << 2);
                piVar7 = (int *)unaff_r7[3];
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar7;
              *piRam2013d714 = 0;
              if (piVar7 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar6 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar23 = piRam2013d71c;
                  piRam2013d714[(uint)piVar6 & (uint)param_3] = 0x2013d71c;
                  uVar3 = (uint)piVar6 & (uint)param_3;
                  piVar6 = (int *)*piVar23;
                  while (piVar15 = piVar6, piVar15 != (int *)0x0) {
                    uVar11 = piVar15[1] & (uint)param_3;
                    if (uVar11 != uVar3) {
                      if (piRam2013d714[uVar11] == 0) {
                        piRam2013d714[uVar11] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar15;
                        *piVar15 = *(int *)piRam2013d714[uVar11];
                        *(int **)piRam2013d714[uVar11] = piVar15;
                        piVar15 = piVar23;
                        uVar11 = uVar3;
                      }
                    }
                    uVar3 = uVar11;
                    piVar23 = piVar15;
                    piVar6 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar5 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
                  piVar15 = piRam2013d71c;
                  piVar16 = piRam2013d714;
                  iVar5 = iVar5 + 4;
                } while ((int)piVar23 * 4 - iVar5 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  param_3 = (int *)((int)piVar7 + -1);
                  piVar6 = (int *)piRam2013d71c[1];
                  if (((uint)param_3 & (uint)piVar7) == 0) goto LAB_0c922244;
                  if (piVar7 <= piVar6) {
                    piVar6 = (int *)((int)piVar6 - (int)piVar7 * ((uint)piVar6 / (uint)piVar7));
                  }
                  piRam2013d714[(int)piVar6] = 0x2013d71c;
                  piVar23 = (int *)*piVar15;
                  param_3 = piVar16;
                  if (piVar23 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    param_3 = (int *)piVar23[1];
                    if (piVar7 <= param_3) {
                      param_3 = (int *)((int)param_3 - (int)piVar7 * ((uint)param_3 / (uint)piVar7))
                      ;
                    }
                    if (param_3 == piVar6) {
LAB_0c9211d8:
                      piVar16 = (int *)*piVar23;
                      piVar15 = piVar23;
                      piVar6 = param_3;
                    }
                    else {
                      if (piRam2013d714[(int)param_3] == 0) {
                        piRam2013d714[(int)param_3] = (int)piVar15;
                        goto LAB_0c9211d8;
                      }
                      *piVar15 = *piVar23;
                      *piVar23 = *(int *)piRam2013d714[(int)param_3];
                      param_3 = (int *)piRam2013d714[(int)param_3];
                      *param_3 = (int)piVar23;
                      piVar16 = (int *)*piVar15;
                    }
                    piVar23 = piVar16;
                  } while (piVar23 != (int *)0x0);
                }
              }
            }
          }
LAB_0c920efe:
          unaff_r5 = piRam2013d718;
          piVar15 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar14 = (int *)((uint)piVar14 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar6 = (int *)((int)piVar14 << 2);
            goto LAB_0c920db0;
          }
          if (piVar14 < piRam2013d718) goto LAB_0c9210b8;
          iVar5 = (int)piVar14 - (int)piRam2013d718 * ((uint)piVar14 / (uint)piRam2013d718);
          piVar6 = (int *)(iVar5 * 4);
          puVar9 = (undefined4 *)piRam2013d714[iVar5];
          if (puVar9 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar9;
          *piVar8 = (int)param_3;
          *puVar9 = piVar8;
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar3 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar3);
        if (param_3 == (int *)0x0) {
          piVar23 = (int *)((uint)piVar14 & uVar3);
        }
        else {
          piVar23 = piVar14;
          if (unaff_r5 <= piVar14) {
            piVar23 = (int *)((int)piVar14 - (int)unaff_r5 * ((uint)piVar14 / (uint)unaff_r5));
          }
        }
        piVar6 = (int *)((int)piVar23 << 2);
        if (((int *)piRam2013d714[(int)piVar23] == (int *)0x0) ||
           (piVar8 = *(int **)piRam2013d714[(int)piVar23], piVar8 == (int *)0x0)) goto LAB_0c920d3a;
        if (param_3 == (int *)0x0) {
          do {
            if (piVar14 == (int *)piVar8[1]) {
              param_3 = (int *)piVar8[2];
              if (piVar14 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar8[1] & uVar3);
              if (piVar23 != param_3) break;
            }
            piVar8 = (int *)*piVar8;
          } while (piVar8 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          param_3 = (int *)piVar8[1];
          if (piVar14 != param_3) {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar23 == param_3) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          param_3 = (int *)piVar8[2];
          if (piVar14 == param_3) break;
LAB_0c920d0e:
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar12 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar12 = puVar12 + 7;
      piVar14 = (int *)puVar12[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    param_3 = piRam2013d714;
    piRam2013d714[(int)piVar6] = 0;
    piVar8 = piRam2013d71c;
    piVar6 = (int *)((int)piVar6 + 1);
  } while (piVar14 != piVar6);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar8 == (int *)0x0) goto LAB_0c920cc4;
  puVar12 = unaff_r7 + 0x42;
  do {
    piVar23 = piVar8 + 2;
    piVar8[2] = puVar12[-7];
    piVar8[3] = puVar12[-6];
    piVar8[4] = puVar12[-5];
    unaff_r7[3] = puVar12;
    FUN_0c15daf8(piVar8 + 5,puVar12 + -4);
    piVar6 = (int *)*piVar23;
    *(undefined1 *)(piVar8 + 8) = *(undefined1 *)(puVar12 + -1);
    unaff_r5 = (int *)*piVar8;
    piVar8[1] = (int)piVar6;
    piVar14 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar15 = (int *)((int)piRam2013d718 + -1);
      uVar3 = (uint)piRam2013d718 & (uint)piVar15;
      if (uVar3 == 0) {
        piVar16 = (int *)((uint)piVar6 & (uint)piVar15);
        piVar7 = (int *)piRam2013d714[(int)piVar16];
        if (piVar7 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar20 = (float)(uRam2013d720 + 1);
        param_3 = piVar15;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar20) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar6 = (int *)((int)piVar14 * 2);
        if (piVar14 < (int *)0x3) {
          fVar20 = (float)FPRoundInt(fVar20 / fRam2013d724,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
          if (piVar16 < (int *)((int)piVar6 + 1)) {
            piVar16 = (int *)((int)piVar6 + 1);
          }
          piVar23 = (int *)((int)piVar16 + -1);
          if (((uint)piVar23 & (uint)piVar16) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar16 = (int *)FUN_0c14b6ec(piVar16);
          piVar14 = piRam2013d718;
LAB_0c9218bc:
          if (piVar14 < piVar16) goto LAB_0c92175c;
          if (piVar16 < piVar14) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar20 = (float)FPRoundInt(fVar20 / fRam2013d724,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
        if (uVar3 != 0) {
          piVar6 = (int *)((int)piVar6 + 1);
        }
        piVar16 = piVar6;
        if (piVar6 < piVar23) {
          piVar16 = piVar23;
        }
        if (piVar16 != (int *)0x1) {
          piVar23 = (int *)((int)piVar16 + -1);
          if (((uint)piVar23 & (uint)piVar16) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar16 = (int *)0x2;
LAB_0c9218c4:
        fVar20 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar6 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
        if (((int *)0x2 < piVar14) &&
           (piVar23 = (int *)((int)piVar14 + -1), ((uint)piVar23 & (uint)piVar14) == 0)) {
          if ((int *)0x1 < piVar6) {
            piVar23 = (int *)(0x20 - LZCOUNT((int)piVar6 + -1));
            piVar6 = (int *)(1 << ((uint)piVar23 & 0xff));
            if (piVar16 < piVar6) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar6 <= piVar16) goto LAB_0c921900;
          piVar16 = (int *)0x1;
LAB_0c921c2a:
          piVar6 = (int *)FUN_0c689664((int)piVar16 * 4);
          piVar14 = piRam2013d714;
          bVar17 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar6;
          if (bVar17) {
            FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
          }
          uVar3 = 0;
          piRam2013d718 = piVar16;
          *piRam2013d714 = 0;
          if (piVar16 == (int *)0x1) {
            piVar14 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar23 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar6 = piRam2013d71c;
              piRam2013d714[(uint)piVar23 & uVar3] = 0x2013d71c;
              uVar11 = (uint)piVar23 & uVar3;
              piVar14 = (int *)*piVar6;
              while (piVar23 = piVar14, piVar14 = piRam2013d718, piVar23 != (int *)0x0) {
                uVar13 = piVar23[1] & uVar3;
                if (uVar13 != uVar11) {
                  if (piRam2013d714[uVar13] == 0) {
                    piRam2013d714[uVar13] = (int)piVar6;
                  }
                  else {
                    *piVar6 = *piVar23;
                    *piVar23 = *(int *)piRam2013d714[uVar13];
                    *(int **)piRam2013d714[uVar13] = piVar23;
                    piVar23 = piVar6;
                    uVar13 = uVar11;
                  }
                }
                uVar11 = uVar13;
                piVar6 = piVar23;
                piVar14 = (int *)*piVar23;
              }
            }
          }
          else {
            iVar5 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
              piVar6 = piRam2013d71c;
              iVar5 = iVar5 + 4;
            } while ((int)piVar16 * 4 != iVar5);
            piVar14 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar3 = (int)piVar16 - 1;
              piVar23 = (int *)piRam2013d71c[1];
              if ((uVar3 & (uint)piVar16) == 0) goto LAB_0c9222c2;
              if (piVar16 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
              }
              piRam2013d714[(int)piVar23] = 0x2013d71c;
              piVar15 = (int *)*piVar6;
              piVar14 = piRam2013d718;
              while (piVar7 = piVar15, piRam2013d718 = piVar14, piVar7 != (int *)0x0) {
                piVar14 = (int *)piVar7[1];
                if (piVar16 <= piVar14) {
                  piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
                }
                if (piVar14 != piVar23) {
                  if (piRam2013d714[(int)piVar14] == 0) {
                    piRam2013d714[(int)piVar14] = (int)piVar6;
                  }
                  else {
                    *piVar6 = *piVar7;
                    *piVar7 = *(int *)piRam2013d714[(int)piVar14];
                    *(int **)piRam2013d714[(int)piVar14] = piVar7;
                    piVar14 = piVar23;
                    piVar7 = piVar6;
                  }
                }
                piVar23 = piVar14;
                piVar14 = piRam2013d718;
                piVar6 = piVar7;
                piVar15 = (int *)*piVar7;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar6 = (int *)FUN_0c14b6ec();
        if (piVar16 < piVar6) {
LAB_0c921c1c:
          bVar17 = piVar14 <= piVar6;
          piVar14 = piRam2013d718;
          piVar16 = piVar6;
          if (bVar17) goto LAB_0c921818;
LAB_0c921c22:
          uVar18 = (int *)0x3fffffff < piVar16;
          cVar19 = SBORROW4((int)piVar16,0x40000000);
          if ((bool)uVar18) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar14 = piRam2013d714;
        if (piVar16 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar23 = (int *)0x0;
          piRam2013d714 = piVar16;
        }
        else {
          piRam2013d714 = piVar16;
          FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
          piVar23 = piRam2013d714;
        }
        piVar14 = (int *)0x0;
        piVar15 = (int *)0xffffffff;
        piVar6 = (int *)piVar8[1];
        piRam2013d718 = piVar16;
        goto LAB_0c921930;
      }
      piVar16 = piVar6;
      if (piRam2013d718 <= piVar6) {
        piVar16 = (int *)((int)piVar6 - (int)piRam2013d718 * ((uint)piVar6 / (uint)piRam2013d718));
      }
      piVar7 = (int *)piRam2013d714[(int)piVar16];
      if (piVar7 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c921b20;
      if (uVar3 == 0) {
        do {
          while (piVar6 != (int *)piVar7[1]) {
            param_3 = (int *)((uint)piVar15 & (uint)piVar7[1]);
            if ((piVar16 != param_3) || (piVar7 = (int *)*piVar7, piVar7 == (int *)0x0))
            goto LAB_0c92185e;
          }
          param_3 = (int *)*piVar23;
          if ((int *)piVar7[2] == param_3) goto LAB_0c920ab0;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
LAB_0c92185e:
        fVar20 = (float)(uRam2013d720 + 1);
        fVar21 = (float)piVar14 * fRam2013d724;
        if (fVar20 != fVar21 && fVar20 < fVar21 == (NAN(fVar20) || NAN(fVar21))) goto LAB_0c921886;
        uVar3 = (uint)piVar14 & (uint)piVar15;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar3;
      do {
        param_3 = (int *)piVar7[1];
        if (piVar6 != param_3) {
          if (piVar14 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar14 * ((uint)param_3 / (uint)piVar14));
          }
          if (piVar16 == param_3) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar3 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        param_3 = (int *)piVar7[2];
        if ((int *)*piVar23 == param_3) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar7 = (int *)*piVar7;
        if (piVar7 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar20 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar20) * (int)fVar20);
    if (piVar16 < (int *)0x2) {
      piVar14 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar16 = (int *)0x2;
        piVar6 = piRam2013d714;
        piRam2013d714 = piVar14;
LAB_0c921772:
        FUN_0c688864(piVar6,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar16 = (int *)0x2;
      piRam2013d714 = piVar14;
      *piVar14 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar5 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar5) = 0;
        piVar6 = piRam2013d71c;
        iVar5 = iVar5 + 4;
      } while (iVar5 != (int)piVar16 * 4);
      piVar14 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar3 = (int)piVar16 - 1;
        piVar23 = (int *)piRam2013d71c[1];
        if ((uVar3 & (uint)piVar16) == 0) goto LAB_0c921dbc;
        if (piVar16 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
        }
        piRam2013d714[(int)piVar23] = 0x2013d71c;
        piVar15 = (int *)*piVar6;
        piVar14 = piRam2013d718;
        if (piVar15 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar14 = (int *)piVar15[1];
          if (piVar16 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar16 * ((uint)piVar14 / (uint)piVar16));
          }
          if (piVar14 == piVar23) {
LAB_0c92180c:
            piVar7 = (int *)*piVar15;
            piVar23 = piVar14;
            piVar6 = piVar15;
            piVar14 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar14] == 0) {
              piRam2013d714[(int)piVar14] = (int)piVar6;
              goto LAB_0c92180c;
            }
            *piVar6 = *piVar15;
            *piVar15 = *(int *)piRam2013d714[(int)piVar14];
            *(int **)piRam2013d714[(int)piVar14] = piVar15;
            piVar7 = (int *)*piVar6;
            piVar14 = piRam2013d718;
          }
          piVar15 = piVar7;
          piRam2013d718 = piVar14;
        } while (piVar15 != (int *)0x0);
      }
    }
    else {
      if (piVar16 == (int *)0x0) {
        piVar16 = (int *)0x1;
      }
      piVar23 = (int *)((int)piVar16 + -1);
      if (((uint)piVar23 & (uint)piVar16) != 0) goto LAB_0c921bae;
LAB_0c92175c:
      uVar18 = (int *)0x3fffffff < piVar16;
      cVar19 = SBORROW4((int)piVar16,0x40000000);
      if ((bool)uVar18) goto LAB_0c9223ae;
      piVar14 = (int *)FUN_0c689664((int)piVar16 << 2);
      bVar17 = piRam2013d714 != (int *)0x0;
      piVar6 = piRam2013d714;
      piRam2013d714 = piVar14;
      if (bVar17) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar16;
      *piRam2013d714 = 0;
      if (piVar16 != (int *)0x1) goto LAB_0c921788;
      piVar14 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar3 = 0;
        piVar23 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar6 = piRam2013d71c;
        piRam2013d714[(uint)piVar23 & uVar3] = 0x2013d71c;
        uVar11 = (uint)piVar23 & uVar3;
        piVar14 = (int *)*piVar6;
        while (piVar23 = piVar14, piVar14 = piRam2013d718, piVar23 != (int *)0x0) {
          uVar13 = piVar23[1] & uVar3;
          if (uVar13 != uVar11) {
            if (piRam2013d714[uVar13] == 0) {
              piRam2013d714[uVar13] = (int)piVar6;
            }
            else {
              *piVar6 = *piVar23;
              *piVar23 = *(int *)piRam2013d714[uVar13];
              *(int **)piRam2013d714[uVar13] = piVar23;
              piVar23 = piVar6;
              uVar13 = uVar11;
            }
          }
          uVar11 = uVar13;
          piVar6 = piVar23;
          piVar14 = (int *)*piVar23;
        }
      }
    }
LAB_0c921818:
    piVar15 = (int *)((int)piVar14 + -1);
    piVar6 = (int *)piVar8[1];
    uVar3 = (uint)piVar15 & (uint)piVar14;
LAB_0c921828:
    piVar23 = piRam2013d714;
    if (uVar3 == 0) {
LAB_0c921930:
      piVar6 = (int *)((uint)piVar6 & (uint)piVar15);
      puVar9 = (undefined4 *)piVar23[(int)piVar6];
      uVar3 = 0;
      if (puVar9 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar9;
      *piVar8 = (int)param_3;
      *puVar9 = piVar8;
    }
    else {
      if (piVar14 <= piVar6) {
        piVar6 = (int *)((int)piVar6 - (int)piVar14 * ((uint)piVar6 / (uint)piVar14));
      }
      puVar9 = (undefined4 *)piRam2013d714[(int)piVar6];
      if (puVar9 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar8 = (int)piRam2013d71c;
      piRam2013d71c = piVar8;
      piRam2013d714[(int)piVar6] = 0x2013d71c;
      piVar6 = piRam2013d714;
      param_3 = piVar15;
      if (*piVar8 != 0) {
        piVar23 = *(int **)(*piVar8 + 4);
        if (uVar3 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)piVar15);
        }
        else if (piVar14 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar14 * ((uint)piVar23 / (uint)piVar14));
        }
        piRam2013d714[(int)piVar23] = (int)piVar8;
        param_3 = piVar6;
      }
    }
    uRam2013d720 = uRam2013d720 + 1;
LAB_0c920ab0:
    if (unaff_r5 == (int *)0x0) {
LAB_0c920ada:
      param_3 = unaff_r7 + 0x49;
      if ((int *)unaff_r7[3] == param_3) goto LAB_0c920ae6;
      goto LAB_0c920cca;
    }
    puVar12 = puVar12 + 7;
    piVar8 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar12);
  do {
    while (piVar14 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar14;
      if (piVar14 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar14;
  } while (piVar14 != (int *)0x0);
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar23 = (int *)(uRam2013d708 & 0xff);
    if (-1 < (int)piVar23 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
    uVar2 = uRam2013d710;
    piVar14 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar5 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar6 = piRam2013d70c + 4;
      iVar5 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar14;
      unaff_r7[0x4b] = iVar5;
    }
    func_0x0ca00680(iVar5,uVar2,(int)piVar14 + 1);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar23 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar23 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar14 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar14;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar14 = piRam2013d70c;
  piVar23 = (int *)(uRam2013d708 & 0xff);
  param_3 = (int *)((int)piVar23 << 0x1f);
  if (-1 < (int)param_3) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar14;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar5 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar18 = (int *)0xffffffee < piRam2013d70c;
    cVar19 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar6 = piRam2013d70c + 4;
    iVar5 = FUN_0c689664((uint)piVar6 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar6 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar14;
    unaff_r7[0x4b] = iVar5;
  }
  func_0x0ca00680(iVar5,uVar2,(int)piVar14 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  return;
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar5 = iRam0000001f;
  piVar14 = piRam0000001b;
  piVar8 = piRam00000017;
  piVar6 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar14 = (int *)uVar24;
    piVar23 = (int *)((uint)piVar23 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar12 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar14 + (int)piVar23 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar6 = unaff_r5;
      if (!(bool)uVar18 || bVar17) {
        piVar23 = (int *)((int)piVar23 - (int)param_3 * ((uint)piVar23 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar12 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar6;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar5;
      if (iVar5 == 0) goto LAB_0c922422;
      piVar23 = (int *)piVar14[1];
      if (((uint)piVar8 & (int)piVar8 - 1U) != 0) {
        uVar18 = piVar23 <= piVar8;
        bVar17 = piVar8 == piVar23;
        param_3 = piVar8;
        unaff_r5 = piVar6;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar23 = (int *)((uint)piVar23 & (int)piVar8 - 1U);
    }
    piVar14 = (int *)0x13;
    piVar6[(int)piVar23] = (int)(unaff_r7 + 3);
    puVar12 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar23 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piRam00000017 * ((uint)piVar23 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar14 = (int *)puVar12[3];
LAB_0c922422:
  if (piVar14 != (int *)0x0) {
    bVar1 = *(byte *)(piVar14 + 5);
    piVar6 = (int *)*piVar14;
    while( true ) {
      piVar23 = piVar6;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar14[7],piVar14[5] & 0xfffffffe);
        FUN_0c688864(piVar14,0x24);
      }
      else {
        FUN_0c688864(piVar14,0x24);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 5);
      piVar6 = (int *)*piVar23;
      piVar14 = piVar23;
    }
  }
  iVar5 = puVar12[1];
  puVar12[1] = 0;
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,puVar12[2] << 2);
  }
  return;
}


