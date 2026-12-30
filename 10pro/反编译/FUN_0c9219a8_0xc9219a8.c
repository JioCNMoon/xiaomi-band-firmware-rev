// FUN_0c9219a8 @ 0xc9219a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9219a8(undefined4 param_1,uint param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar13;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar14;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar15;
  int *piVar16;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float in_s13;
  float fVar20;
  float fVar21;
  float in_s15;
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
  
code_r0x0c9219a8:
  piVar13 = (int *)((int)unaff_r4 * 2);
  if (!(bool)in_CY || (bool)in_ZR) {
    fVar22 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
    piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    piVar5 = (int *)((int)piVar13 + 1);
    if ((int *)((int)piVar13 + 1) < piVar23) {
      piVar5 = piVar23;
    }
    piVar23 = (int *)((int)piVar5 + -1);
    uVar14 = (uint)piVar23 & (uint)piVar5;
    goto joined_r0x0c921b7a;
  }
  fVar22 = (float)FPRoundInt(in_s15 / in_s13,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (param_2 != 0) {
    piVar13 = (int *)((int)piVar13 + 1);
  }
  piVar5 = piVar13;
  if (piVar13 < piVar23) {
    piVar5 = piVar23;
  }
  if (piVar5 == (int *)0x1) {
    piVar5 = (int *)0x2;
    goto LAB_0c9219e4;
  }
  piVar23 = (int *)((int)piVar5 + -1);
  if (((uint)piVar23 & (uint)piVar5) != 0) goto LAB_0c921b7e;
LAB_0c9219da:
  if (unaff_r4 < piVar5) goto LAB_0c92161e;
  if (unaff_r4 <= piVar5) goto LAB_0c9216e4;
LAB_0c9219e4:
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar13 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (((int *)0x2 < unaff_r4) &&
     (piVar23 = (int *)((int)unaff_r4 + -1), ((uint)piVar23 & (uint)unaff_r4) == 0)) {
    if ((int *)0x1 < piVar13) {
      piVar23 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
      piVar13 = (int *)(1 << ((uint)piVar23 & 0xff));
      if (piVar5 < piVar13) goto FUN_0c921ce8;
      goto LAB_0c921cee;
    }
    if (piVar13 <= piVar5) goto LAB_0c921a1a;
    piVar5 = (int *)0x1;
LAB_0c921cf6:
    puVar11 = (undefined4 *)FUN_0c689664((int)piVar5 * 4);
    iVar4 = *unaff_r11;
    *unaff_r11 = (int)puVar11;
    if (iVar4 == 0) {
      unaff_r11[1] = (int)piVar5;
    }
    else {
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      puVar11 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)piVar5;
    }
    uVar14 = 0;
    *puVar11 = 0;
    if (piVar5 == (int *)0x1) {
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        piVar23 = (int *)piVar13[1];
LAB_0c92232e:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar14) * 4) = 0x2013d730;
        uVar10 = (uint)piVar23 & uVar14;
        piVar5 = (int *)*piVar13;
        while (piVar23 = piVar5, piVar23 != (int *)0x0) {
          uVar12 = piVar23[1] & uVar14;
          if (uVar12 != uVar10) {
            if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar12 * 4) = piVar13;
            }
            else {
              *piVar13 = *piVar23;
              *piVar23 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
              **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar23;
              uVar12 = uVar10;
              piVar23 = piVar13;
            }
          }
          uVar10 = uVar12;
          piVar13 = piVar23;
          piVar5 = (int *)*piVar23;
        }
      }
    }
    else {
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)piVar5 * 4 != iVar4);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        uVar14 = (int)piVar5 - 1;
        piVar23 = (int *)piVar13[1];
        if ((uVar14 & (uint)piVar5) == 0) goto LAB_0c92232e;
        if (piVar5 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
LAB_0c921d64:
        piVar15 = piVar13;
        piVar7 = piVar23;
        piVar13 = (int *)*piVar15;
        if (piVar13 != (int *)0x0) {
          while( true ) {
            piVar23 = (int *)piVar13[1];
            if (piVar5 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
            }
            if (piVar23 == piVar7) goto LAB_0c921d64;
            if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) break;
            *piVar15 = *piVar13;
            *piVar13 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar13;
            piVar13 = (int *)*piVar15;
            if (piVar13 == (int *)0x0) goto LAB_0c9216e0;
          }
          *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar15;
          goto LAB_0c921d64;
        }
      }
    }
LAB_0c9216e0:
    unaff_r4 = (int *)unaff_r11[1];
LAB_0c9216e4:
    uVar14 = (int)unaff_r4 - 1;
    piVar13 = (int *)unaff_r10[1];
    param_3 = (int *)*unaff_r11;
    param_2 = uVar14 & (uint)unaff_r4;
LAB_0c9216f4:
    if (param_2 == 0) {
LAB_0c921a4c:
      piVar13 = (int *)((uint)piVar13 & uVar14);
      puVar11 = (undefined4 *)param_3[(int)piVar13];
      param_2 = 0;
      if (puVar11 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
      param_3 = (int *)*puVar11;
      *unaff_r10 = (int)param_3;
      *puVar11 = unaff_r10;
    }
    else {
      if (unaff_r4 <= piVar13) {
        piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
      }
      puVar11 = (undefined4 *)param_3[(int)piVar13];
      if (puVar11 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
      param_3 = (int *)0x2013d730;
      *unaff_r10 = unaff_r11[2];
      unaff_r11[2] = (int)unaff_r10;
      *(undefined4 *)(*unaff_r11 + (int)piVar13 * 4) = 0x2013d730;
      if (*unaff_r10 != 0) {
        piVar13 = *(int **)(*unaff_r10 + 4);
        if (param_2 == 0) {
          piVar13 = (int *)((uint)piVar13 & uVar14);
        }
        else if (unaff_r4 <= piVar13) {
          piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar13] = (int)unaff_r10;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    piVar5 = unaff_r8;
LAB_0c9208ea:
    unaff_r10 = unaff_r5;
    if (unaff_r10 == (int *)0x0) goto LAB_0c920938;
    unaff_r8 = piVar5 + 7;
    if (unaff_r8 == unaff_r7 + 0x9d) goto code_r0x0c9208fa;
    piVar23 = unaff_r10 + 2;
    unaff_r10[2] = *piVar5;
    unaff_r10[3] = piVar5[1];
    unaff_r10[4] = piVar5[2];
    unaff_r7[3] = unaff_r8;
    FUN_0c15daf8(unaff_r10 + 5,piVar5 + 3);
    piVar13 = (int *)*piVar23;
    *(char *)(unaff_r10 + 8) = (char)piVar5[6];
    unaff_r5 = (int *)*unaff_r10;
    unaff_r10[1] = (int)piVar13;
    unaff_r4 = (int *)unaff_r11[1];
    if (unaff_r4 != (int *)0x0) goto code_r0x0c92082a;
    fVar22 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar5 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (piVar5 < (int *)0x2) {
      puVar11 = (undefined4 *)FUN_0c689664(8);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar11;
      if (iVar4 != 0) {
        piVar5 = (int *)0x2;
        goto LAB_0c921638;
      }
      piVar5 = (int *)0x2;
      *puVar11 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c921654;
    }
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x1;
    }
    piVar23 = (int *)((int)piVar5 + -1);
    uVar14 = (uint)piVar23 & (uint)piVar5;
joined_r0x0c921b7a:
    if (uVar14 == 0) {
LAB_0c92161e:
      uVar18 = (int *)0x3fffffff < piVar5;
      cVar19 = SBORROW4((int)piVar5,0x40000000);
      if ((bool)uVar18) goto LAB_0c9223ae;
      puVar11 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
      iVar4 = *unaff_r11;
      *unaff_r11 = (int)puVar11;
      if (iVar4 != 0) {
LAB_0c921638:
        FUN_0c688864(iVar4,unaff_r11[1] << 2);
        puVar11 = (undefined4 *)*unaff_r11;
      }
      unaff_r11[1] = (int)piVar5;
      *puVar11 = 0;
      if (piVar5 == (int *)0x1) goto LAB_0c921e1c;
LAB_0c921654:
      iVar4 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar4) = 0;
        iVar4 = iVar4 + 4;
      } while ((int)piVar5 * 4 - iVar4 != 0);
      piVar13 = (int *)unaff_r11[2];
      if (piVar13 != (int *)0x0) {
        uVar14 = (int)piVar5 - 1;
        piVar23 = (int *)piVar13[1];
        if ((uVar14 & (uint)piVar5) != 0) {
          if (piVar5 <= piVar23) {
            piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
          }
          *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
          piVar7 = (int *)*piVar13;
joined_r0x0c921692:
          if (piVar7 != (int *)0x0) {
            do {
              piVar15 = (int *)piVar7[1];
              if (piVar5 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar5 * ((uint)piVar15 / (uint)piVar5));
              }
              if (piVar15 != piVar23) {
                if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c9216a4;
                *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar13;
              }
              piVar16 = (int *)*piVar7;
              piVar23 = piVar15;
              piVar13 = piVar7;
              piVar7 = piVar16;
              if (piVar16 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c9216e0;
        }
        goto LAB_0c921e2a;
      }
      goto LAB_0c9216e0;
    }
LAB_0c921b7e:
    piVar5 = (int *)FUN_0c14b6ec(piVar5);
    unaff_r4 = (int *)unaff_r11[1];
    goto LAB_0c9219da;
  }
  piVar13 = (int *)FUN_0c14b6ec();
  if (piVar5 < piVar13) {
FUN_0c921ce8:
    piVar5 = piVar13;
    if (piVar13 < unaff_r4) goto LAB_0c921cee;
    goto LAB_0c9216e0;
  }
LAB_0c921a1a:
  if (piVar5 == (int *)0x0) {
    iVar4 = *unaff_r11;
    *unaff_r11 = 0;
    if (iVar4 == 0) {
      unaff_r11[1] = 0;
      param_3 = (int *)0x0;
    }
    else {
      FUN_0c688864(iVar4,unaff_r11[1] << 2);
      param_3 = (int *)*unaff_r11;
      unaff_r11[1] = 0;
    }
    unaff_r4 = (int *)0x0;
    uVar14 = 0xffffffff;
    piVar13 = (int *)unaff_r10[1];
    goto LAB_0c921a4c;
  }
LAB_0c921cee:
  uVar18 = (int *)0x3fffffff < piVar5;
  cVar19 = SBORROW4((int)piVar5,0x40000000);
  if (!(bool)uVar18) goto LAB_0c921cf6;
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar4 = iRam0000001f;
  piVar13 = piRam0000001b;
  piVar7 = piRam00000017;
  piVar5 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar13 = (int *)uVar24;
    piVar23 = (int *)((uint)piVar23 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar11 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar13 + (int)piVar23 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar5 = unaff_r5;
      if (!(bool)uVar18 || bVar17) {
        piVar23 = (int *)((int)piVar23 - (int)param_3 * ((uint)piVar23 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar11 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar5;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar4;
      if (iVar4 == 0) goto LAB_0c922422;
      piVar23 = (int *)piVar13[1];
      if (((uint)piVar7 & (int)piVar7 - 1U) != 0) {
        uVar18 = piVar23 <= piVar7;
        bVar17 = piVar7 == piVar23;
        param_3 = piVar7;
        unaff_r5 = piVar5;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar23 = (int *)((uint)piVar23 & (int)piVar7 - 1U);
    }
    piVar13 = (int *)0x13;
    piVar5[(int)piVar23] = (int)(unaff_r7 + 3);
    puVar11 = unaff_r7;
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
  piVar13 = (int *)puVar11[3];
LAB_0c922422:
  if (piVar13 != (int *)0x0) {
    bVar1 = *(byte *)(piVar13 + 5);
    piVar5 = (int *)*piVar13;
    while( true ) {
      piVar23 = piVar5;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
        FUN_0c688864(piVar13,0x24);
      }
      else {
        FUN_0c688864(piVar13,0x24);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 5);
      piVar5 = (int *)*piVar23;
      piVar13 = piVar23;
    }
  }
  iVar4 = puVar11[1];
  puVar11[1] = 0;
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,puVar11[2] << 2);
  }
  return;
code_r0x0c92101c:
  *piVar13 = *piVar15;
  *piVar15 = **(int **)(*unaff_r11 + (int)piVar16 * 4);
  param_3 = (int *)*unaff_r11;
  *(int **)param_3[(int)piVar16] = piVar15;
  piVar15 = (int *)*piVar13;
  goto joined_r0x0c92100a;
code_r0x0c92082a:
  uVar14 = (int)unaff_r4 - 1;
  param_2 = (uint)unaff_r4 & uVar14;
  if (param_2 == 0) {
    param_3 = (int *)*unaff_r11;
    piVar7 = (int *)((uint)piVar13 & uVar14);
    puVar11 = (undefined4 *)param_3[(int)piVar7];
  }
  else {
    piVar7 = piVar13;
    if (unaff_r4 <= piVar13) {
      piVar7 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
    }
    param_3 = (int *)*unaff_r11;
    puVar11 = (undefined4 *)param_3[(int)piVar7];
  }
  if ((puVar11 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar11, piVar15 != (int *)0x0)) {
    piVar5 = unaff_r8;
    if (param_2 != 0) {
      unaff_r7[2] = param_2;
LAB_0c9208dc:
      param_3 = (int *)piVar15[1];
      if (piVar13 != param_3) {
        if (unaff_r4 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        if (piVar7 == param_3) goto LAB_0c9208d4;
        goto LAB_0c92197a;
      }
      param_3 = (int *)piVar15[2];
      if ((int *)*piVar23 != param_3) goto LAB_0c9208d4;
      goto LAB_0c9208ea;
    }
    do {
      if (piVar13 == (int *)piVar15[1]) {
        param_3 = (int *)*piVar23;
        if ((int *)piVar15[2] == param_3) goto LAB_0c9208ea;
        piVar15 = (int *)*piVar15;
      }
      else {
        param_3 = (int *)(uVar14 & (uint)piVar15[1]);
        if (piVar7 != param_3) goto LAB_0c92197c;
        piVar15 = (int *)*piVar15;
      }
      if (piVar15 == (int *)0x0) goto LAB_0c92197c;
    } while( true );
  }
  in_s13 = (float)unaff_r11[4];
  in_s15 = (float)(unaff_r11[3] + 1);
  fVar22 = (float)unaff_r4 * in_s13;
  if (in_s15 == fVar22 || in_s15 < fVar22 != (NAN(in_s15) || NAN(fVar22))) goto LAB_0c9216f4;
  goto LAB_0c9219a6;
LAB_0c9208d4:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c92197a:
    param_2 = unaff_r7[2];
    goto LAB_0c92197c;
  }
  goto LAB_0c9208dc;
LAB_0c92197c:
  in_s13 = (float)unaff_r11[4];
  in_s15 = (float)(unaff_r11[3] + 1);
  fVar22 = (float)unaff_r4 * in_s13;
  if (in_s15 != fVar22 && in_s15 < fVar22 == (NAN(in_s15) || NAN(fVar22))) {
LAB_0c9219a6:
    in_CY = (int *)0x1 < unaff_r4;
    in_ZR = unaff_r4 == (int *)0x2;
    goto code_r0x0c9219a8;
  }
  param_3 = (int *)*unaff_r11;
  param_2 = (uint)unaff_r4 & uVar14;
  goto LAB_0c9216f4;
LAB_0c921e1c:
  piVar13 = (int *)unaff_r11[2];
  if (piVar13 != (int *)0x0) {
    uVar14 = 0;
    piVar23 = (int *)piVar13[1];
LAB_0c921e2a:
    *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar14) * 4) = 0x2013d730;
    uVar10 = (uint)piVar23 & uVar14;
    piVar5 = (int *)*piVar13;
    while (piVar23 = piVar5, piVar23 != (int *)0x0) {
      uVar12 = piVar23[1] & uVar14;
      if (uVar12 != uVar10) {
        if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
          *(int **)(*unaff_r11 + uVar12 * 4) = piVar13;
        }
        else {
          *piVar13 = *piVar23;
          *piVar23 = **(int **)(*unaff_r11 + uVar12 * 4);
          **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar23;
          uVar12 = uVar10;
          piVar23 = piVar13;
        }
      }
      uVar10 = uVar12;
      piVar13 = piVar23;
      piVar5 = (int *)*piVar23;
    }
  }
  goto LAB_0c9216e0;
code_r0x0c9216a4:
  *piVar13 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar7;
  piVar7 = (int *)*piVar13;
  goto joined_r0x0c921692;
code_r0x0c9208fa:
  bVar1 = *(byte *)(unaff_r10 + 5);
  piVar13 = (int *)*unaff_r10;
  while( true ) {
    piVar5 = piVar13;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
      FUN_0c688864(unaff_r10,0x24);
    }
    else {
      FUN_0c688864(unaff_r10,0x24);
    }
    if (piVar5 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar5 + 5);
    piVar13 = (int *)*piVar5;
    unaff_r10 = piVar5;
  }
LAB_0c920938:
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    unaff_r4 = (int *)unaff_r11[1];
    puVar11 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    do {
      piVar13 = unaff_r4;
      if (unaff_r4 == (int *)0x0) {
LAB_0c920be0:
        piVar5 = (int *)FUN_0c689664(0x24);
        piVar23 = piVar5 + 2;
        if (piVar23 != (int *)0x0) {
          iVar4 = puVar11[-6];
          piVar5[2] = puVar11[-7];
          iVar3 = puVar11[-5];
          piVar5[3] = iVar4;
          piVar5[4] = iVar3;
          if ((int)((uint)*(byte *)(puVar11 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar11[-3];
            unaff_r7[3] = puVar11[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar5 + 5) = (char)((int)param_3 << 1);
              iVar4 = (int)piVar5 + 0x15;
            }
            else {
              uVar18 = (int *)0xffffffee < param_3;
              cVar19 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar23;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar14 = unaff_r7[2];
              piVar23 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar23[4] = (int)param_3;
              piVar23[5] = iVar4;
              piVar23[3] = uVar14 | 1;
            }
            unaff_r7[2] = piVar23;
            func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
            piVar23 = (int *)unaff_r7[2];
          }
          else {
            iVar4 = puVar11[-3];
            iVar3 = puVar11[-2];
            piVar5[5] = puVar11[-4];
            piVar5[6] = iVar4;
            piVar5[7] = iVar3;
          }
          param_3 = (int *)(uint)*(byte *)(puVar11 + -1);
          *(byte *)(piVar23 + 6) = *(byte *)(puVar11 + -1);
        }
        fVar22 = (float)unaff_r11[4];
        fVar21 = (float)(unaff_r11[3] + 1);
        fVar20 = (float)unaff_r4 * fVar22;
        piVar5[1] = (int)unaff_r5;
        *piVar5 = 0;
        if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
          if (unaff_r4 == (int *)0x0) {
            piVar13 = (int *)0x1;
            goto LAB_0c920f60;
          }
          iVar4 = *unaff_r11;
LAB_0c920c58:
          puVar8 = *(undefined4 **)(iVar4 + (int)piVar13);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
          iVar3 = unaff_r11[2];
          unaff_r11[2] = (int)piVar5;
          *piVar5 = iVar3;
          *(undefined4 *)(iVar4 + (int)piVar13) = 0x2013d730;
          if (*piVar5 != 0) {
            piVar13 = *(int **)(*piVar5 + 4);
            if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
              piVar13 = (int *)((uint)piVar13 & (int)unaff_r4 - 1U);
            }
            else if (unaff_r4 <= piVar13) {
              piVar13 = (int *)((int)piVar13 - (int)unaff_r4 * ((uint)piVar13 / (uint)unaff_r4));
            }
            param_3 = (int *)*unaff_r11;
            param_3[(int)piVar13] = (int)piVar5;
          }
        }
        else {
          piVar13 = (int *)((int)unaff_r4 * 2);
          if (unaff_r4 < (int *)0x3) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
          else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
            piVar13 = (int *)((int)piVar13 + 1);
          }
LAB_0c920f60:
          fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
          piVar7 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar7 < piVar13) {
            piVar7 = piVar13;
          }
          if (piVar7 == (int *)0x1) {
            unaff_r4 = (int *)unaff_r11[1];
            if ((int *)0x1 < unaff_r4) {
              piVar7 = (int *)0x2;
              goto LAB_0c921202;
            }
            puVar8 = (undefined4 *)FUN_0c689664(8);
            iVar4 = *unaff_r11;
            *unaff_r11 = (int)puVar8;
            if (iVar4 != 0) {
              piVar7 = (int *)0x2;
LAB_0c920fae:
              FUN_0c688864(iVar4,unaff_r11[1] << 2);
              puVar8 = (undefined4 *)*unaff_r11;
              goto LAB_0c920fbc;
            }
            *puVar8 = 0;
            piVar7 = (int *)0x2;
            unaff_r11[1] = 2;
LAB_0c920fcc:
            iVar4 = 4;
            do {
              param_3 = (int *)*unaff_r11;
              *(undefined4 *)((int)param_3 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar7 * 4 != iVar4);
            piVar13 = (int *)unaff_r11[2];
            if (piVar13 != (int *)0x0) {
              param_3 = (int *)((int)piVar7 + -1);
              piVar23 = (int *)piVar13[1];
              if (((uint)param_3 & (uint)piVar7) == 0) goto LAB_0c9213f4;
              if (piVar7 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar7 * ((uint)piVar23 / (uint)piVar7));
              }
              param_3 = (int *)0x2013d730;
              *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
              piVar15 = (int *)*piVar13;
joined_r0x0c92100a:
              if (piVar15 != (int *)0x0) {
                do {
                  piVar16 = (int *)piVar15[1];
                  if (piVar7 <= piVar16) {
                    param_3 = (int *)((uint)piVar16 / (uint)piVar7);
                    piVar16 = (int *)((int)piVar16 - (int)piVar7 * (int)param_3);
                  }
                  if (piVar16 != piVar23) {
                    param_3 = (int *)*unaff_r11;
                    if (param_3[(int)piVar16] != 0) goto code_r0x0c92101c;
                    param_3[(int)piVar16] = (int)piVar13;
                  }
                  piVar6 = (int *)*piVar15;
                  piVar23 = piVar16;
                  piVar13 = piVar15;
                  piVar15 = piVar6;
                  if (piVar6 == (int *)0x0) break;
                } while( true );
              }
            }
LAB_0c921058:
            unaff_r4 = (int *)unaff_r11[1];
          }
          else {
            piVar23 = (int *)((int)piVar7 + -1);
            if (((uint)piVar23 & (uint)piVar7) != 0) {
              piVar7 = (int *)FUN_0c14b6ec(piVar7);
            }
            unaff_r4 = (int *)unaff_r11[1];
            if (unaff_r4 < piVar7) {
              uVar18 = (int *)0x3fffffff < piVar7;
              cVar19 = SBORROW4((int)piVar7,0x40000000);
              if ((bool)uVar18) goto LAB_0c9223ae;
              puVar8 = (undefined4 *)FUN_0c689664((int)piVar7 << 2);
              iVar4 = *unaff_r11;
              *unaff_r11 = (int)puVar8;
              if (iVar4 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
              param_3 = (int *)0x0;
              unaff_r11[1] = (int)piVar7;
              *puVar8 = 0;
              if (piVar7 != (int *)0x1) goto LAB_0c920fcc;
              piVar13 = (int *)unaff_r11[2];
              if (piVar13 != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar23 = (int *)piVar13[1];
LAB_0c9213f4:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & (uint)param_3) * 4) = 0x2013d730;
                uVar14 = (uint)piVar23 & (uint)param_3;
                piVar23 = (int *)*piVar13;
                while (piVar7 = piVar23, piVar7 != (int *)0x0) {
                  uVar10 = piVar7[1] & (uint)param_3;
                  if (uVar14 != uVar10) {
                    if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                      *(int **)(*unaff_r11 + uVar10 * 4) = piVar13;
                    }
                    else {
                      *piVar13 = *piVar7;
                      *piVar7 = **(undefined4 **)(*unaff_r11 + uVar10 * 4);
                      **(int **)(*unaff_r11 + uVar10 * 4) = (int)piVar7;
                      uVar10 = uVar14;
                      piVar7 = piVar13;
                    }
                  }
                  uVar14 = uVar10;
                  piVar13 = piVar7;
                  piVar23 = (int *)*piVar7;
                }
              }
              goto LAB_0c921058;
            }
LAB_0c921202:
            piVar23 = piVar7;
            if (piVar23 < unaff_r4) {
              fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
              piVar13 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
                piVar13 = (int *)FUN_0c14b6ec();
                if (piVar23 < piVar13) {
LAB_0c921330:
                  piVar23 = piVar13;
                  if (unaff_r4 <= piVar13) goto LAB_0c921058;
                }
                else {
LAB_0c92156e:
                  if (piVar23 == (int *)0x0) {
                    iVar4 = *unaff_r11;
                    *unaff_r11 = 0;
                    if (iVar4 == 0) {
                      unaff_r11[1] = 0;
                      iVar4 = 0;
                    }
                    else {
                      FUN_0c688864(iVar4,unaff_r11[1] << 2);
                      iVar4 = *unaff_r11;
                      unaff_r11[1] = 0;
                    }
                    unaff_r4 = (int *)0x0;
                    piVar13 = (int *)((int)unaff_r5 << 2);
                    goto LAB_0c920c58;
                  }
                }
LAB_0c921248:
                uVar18 = (int *)0x3fffffff < piVar23;
                cVar19 = SBORROW4((int)piVar23,0x40000000);
                if ((bool)uVar18) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar13) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar13 + -1));
                  piVar13 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar23 < piVar13) goto LAB_0c921330;
                  goto LAB_0c921248;
                }
                if (piVar13 <= piVar23) goto LAB_0c92156e;
                piVar23 = (int *)0x1;
              }
              unaff_r7[3] = piVar23;
              puVar8 = (undefined4 *)FUN_0c689664((int)piVar23 * 4);
              iVar4 = *unaff_r11;
              piVar13 = (int *)unaff_r7[3];
              *unaff_r11 = (int)puVar8;
              if (iVar4 == 0) {
                unaff_r11[1] = (int)piVar13;
              }
              else {
                iVar3 = unaff_r11[1];
                unaff_r7[3] = piVar13;
                FUN_0c688864(iVar4,iVar3 << 2);
                piVar13 = (int *)unaff_r7[3];
                puVar8 = (undefined4 *)*unaff_r11;
                unaff_r11[1] = (int)piVar13;
              }
              param_3 = (int *)0x0;
              *puVar8 = 0;
              if (piVar13 == (int *)0x1) {
                piVar23 = (int *)unaff_r11[2];
                if (piVar23 != (int *)0x0) {
                  piVar7 = (int *)piVar23[1];
LAB_0c9221d6:
                  *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d730;
                  uVar14 = (uint)piVar7 & (uint)param_3;
                  piVar13 = (int *)*piVar23;
                  while (piVar7 = piVar13, piVar7 != (int *)0x0) {
                    uVar10 = piVar7[1] & (uint)param_3;
                    if (uVar10 != uVar14) {
                      if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar10 * 4) = piVar23;
                      }
                      else {
                        *piVar23 = *piVar7;
                        *piVar7 = **(int **)(*unaff_r11 + uVar10 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar10 * 4) = piVar7;
                        piVar7 = piVar23;
                        uVar10 = uVar14;
                      }
                    }
                    uVar14 = uVar10;
                    piVar23 = piVar7;
                    piVar13 = (int *)*piVar7;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)(*unaff_r11 + iVar4) = 0;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar23 * 4 - iVar4 != 0);
                piVar23 = (int *)unaff_r11[2];
                if (piVar23 != (int *)0x0) {
                  param_3 = (int *)((int)piVar13 + -1);
                  piVar7 = (int *)piVar23[1];
                  if (((uint)param_3 & (uint)piVar13) == 0) goto LAB_0c9221d6;
                  if (piVar13 <= piVar7) {
                    piVar7 = (int *)((int)piVar7 - (int)piVar13 * ((uint)piVar7 / (uint)piVar13));
                  }
                  param_3 = (int *)*unaff_r11;
                  param_3[(int)piVar7] = 0x2013d730;
                  piVar15 = (int *)*piVar23;
                  if (piVar15 == (int *)0x0) goto LAB_0c921058;
                  do {
                    param_3 = (int *)piVar15[1];
                    if (piVar13 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar13 * ((uint)param_3 / (uint)piVar13));
                    }
                    if (param_3 == piVar7) {
LAB_0c92131a:
                      piVar16 = (int *)*piVar15;
                      piVar23 = piVar15;
                      piVar7 = param_3;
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
          iVar4 = *unaff_r11;
          if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
            unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c9210b0:
            piVar13 = (int *)((int)unaff_r5 << 2);
            goto LAB_0c920c58;
          }
          if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
          piVar13 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4)
          ;
          puVar8 = *(undefined4 **)(iVar4 + (int)piVar13);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
          param_3 = (int *)*puVar8;
          *piVar5 = (int)param_3;
          *puVar8 = piVar5;
        }
        unaff_r11[3] = unaff_r11[3] + 1;
      }
      else {
        uVar14 = (int)unaff_r4 - 1;
        param_3 = (int *)((uint)unaff_r4 & uVar14);
        if (param_3 == (int *)0x0) {
          piVar5 = (int *)((uint)unaff_r5 & uVar14);
        }
        else {
          piVar5 = unaff_r5;
          if (unaff_r4 <= unaff_r5) {
            piVar5 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
          }
        }
        piVar13 = (int *)((int)piVar5 << 2);
        piVar23 = *(int **)(*unaff_r11 + (int)piVar5 * 4);
        if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0))
        goto LAB_0c920be0;
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r5 == (int *)piVar23[1]) {
              param_3 = (int *)piVar23[2];
              if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
            }
            else {
              param_3 = (int *)((uint)piVar23[1] & uVar14);
              if (piVar5 != param_3) break;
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
            if (piVar5 == param_3) goto LAB_0c920bb2;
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
      if (puVar11 == unaff_r7 + 0x96) break;
      puVar11 = puVar11 + 7;
      unaff_r4 = (int *)unaff_r11[1];
      unaff_r5 = (int *)puVar11[-7];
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
  piVar5 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  unaff_r4 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar13 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar13 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar11 = (undefined4 *)unaff_r7[3] + 7;
    piVar13 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar5 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar7 = (int *)FUN_0c689664(0x24);
        piVar23 = piVar7 + 2;
        if (piVar23 != (int *)0x0) {
          piVar7[2] = puVar11[-7];
          piVar7[4] = puVar11[-5];
          piVar7[3] = puVar11[-6];
          if ((int)((uint)*(byte *)(puVar11 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar11[-3];
            unaff_r7[3] = puVar11[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar7 + 5) = (char)((int)param_3 << 1);
              iVar4 = (int)piVar7 + 0x15;
            }
            else {
              uVar18 = (int *)0xffffffee < param_3;
              cVar19 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar23;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar14 = unaff_r7[2];
              piVar23 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar23[4] = (int)param_3;
              piVar23[5] = iVar4;
              piVar23[3] = uVar14 | 1;
            }
            unaff_r7[2] = piVar23;
            func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
            piVar23 = (int *)unaff_r7[2];
          }
          else {
            iVar4 = puVar11[-3];
            iVar3 = puVar11[-2];
            piVar7[5] = puVar11[-4];
            piVar7[6] = iVar4;
            piVar7[7] = iVar3;
          }
          param_3 = (int *)(uint)*(byte *)(puVar11 + -1);
          *(byte *)(piVar23 + 6) = *(byte *)(puVar11 + -1);
        }
        fVar22 = fRam2013d724;
        fVar21 = (float)(uRam2013d720 + 1);
        fVar20 = (float)unaff_r5 * fRam2013d724;
        piVar7[1] = (int)piVar13;
        *piVar7 = 0;
        if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
          piVar15 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar5 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar8 = *(undefined4 **)((int)piVar15 + (int)piVar5);
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar13 = piVar7;
          *piVar7 = (int)piRam2013d71c;
          piRam2013d71c = piVar13;
          *(undefined4 *)((int)piVar15 + (int)piVar5) = 0x2013d71c;
          piVar13 = piRam2013d714;
          if (*piVar7 != 0) {
            piVar5 = *(int **)(*piVar7 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar5 = (int *)((uint)piVar5 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)unaff_r5 * ((uint)piVar5 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar5] = (int)piVar7;
            param_3 = piVar13;
          }
        }
        else {
          piVar5 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar5 = (int *)((int)piVar5 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar5 = (int *)((int)piVar5 + 1);
          }
LAB_0c920e1a:
          fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar15 < piVar5) {
            piVar15 = piVar5;
          }
          if (piVar15 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar15 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar5 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar15 = (int *)0x2;
              piVar23 = piRam2013d714;
              piRam2013d714 = piVar5;
LAB_0c920e62:
              FUN_0c688864(piVar23,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar5;
            *piVar5 = 0;
            piVar15 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar4 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar5 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while ((int)piVar15 * 4 != iVar4);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar15 + -1);
              piVar23 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar15) == 0) goto LAB_0c921464;
              if (piVar15 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar15 * ((uint)piVar23 / (uint)piVar15));
              }
              param_3 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar23] = 0x2013d71c;
              piVar16 = (int *)*piVar5;
              while (piVar6 = piVar16, piVar6 != (int *)0x0) {
                while( true ) {
                  piVar16 = piRam2013d714;
                  piVar9 = (int *)piVar6[1];
                  if (piVar15 <= piVar9) {
                    param_3 = (int *)((uint)piVar9 / (uint)piVar15);
                    piVar9 = (int *)((int)piVar9 - (int)piVar15 * (int)param_3);
                  }
                  if (piVar9 == piVar23) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar9] == 0) break;
                  *piVar5 = *piVar6;
                  *piVar6 = *(int *)piRam2013d714[(int)piVar9];
                  param_3 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar9] = piVar6;
                  piVar6 = (int *)*piVar5;
                  if (piVar6 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar9] = (int)piVar5;
                param_3 = piVar16;
LAB_0c920ef4:
                piVar23 = piVar9;
                piVar5 = piVar6;
                piVar16 = (int *)*piVar6;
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
              piVar5 = (int *)FUN_0c689664((int)piVar15 << 2);
              bVar17 = piRam2013d714 != (int *)0x0;
              piVar23 = piRam2013d714;
              piRam2013d714 = piVar5;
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
                piVar5 = piRam2013d71c;
                piRam2013d714[(uint)piVar23 & (uint)param_3] = 0x2013d71c;
                uVar14 = (uint)piVar23 & (uint)param_3;
                piVar23 = (int *)*piVar5;
                while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                  uVar10 = piVar15[1] & (uint)param_3;
                  if (uVar10 != uVar14) {
                    if (piRam2013d714[uVar10] == 0) {
                      piRam2013d714[uVar10] = (int)piVar5;
                    }
                    else {
                      *piVar5 = *piVar15;
                      *piVar15 = *(int *)piRam2013d714[uVar10];
                      *(int **)piRam2013d714[uVar10] = piVar15;
                      uVar10 = uVar14;
                      piVar15 = piVar5;
                    }
                  }
                  uVar14 = uVar10;
                  piVar5 = piVar15;
                  piVar23 = (int *)*piVar15;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            piVar23 = piVar15;
            unaff_r5 = piRam2013d718;
            if (piVar23 < piRam2013d718) {
              fVar22 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar5 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar5 = (int *)FUN_0c14b6ec();
                if (piVar23 < piVar5) {
LAB_0c9211ee:
                  piVar23 = piVar5;
                  if (unaff_r5 <= piVar5) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar5 = piRam2013d714;
                  if (piVar23 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar15 = (int *)0x0;
                      piRam2013d714 = piVar23;
                    }
                    else {
                      piRam2013d714 = piVar23;
                      FUN_0c688864(piVar5,(int)piRam2013d718 << 2);
                      piVar15 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar5 = (int *)((int)piVar13 << 2);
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
                if ((int *)0x1 < piVar5) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
                  piVar5 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar23 < piVar5) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar5 <= piVar23) goto LAB_0c9215a8;
                piVar23 = (int *)0x1;
              }
              unaff_r7[3] = piVar23;
              piVar16 = (int *)FUN_0c689664((int)piVar23 * 4);
              piVar15 = piRam2013d718;
              piVar5 = piRam2013d714;
              piVar6 = (int *)unaff_r7[3];
              bVar17 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar16;
              if (bVar17) {
                unaff_r7[3] = piVar6;
                FUN_0c688864(piVar5,(int)piVar15 << 2);
                piVar6 = (int *)unaff_r7[3];
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar6;
              *piRam2013d714 = 0;
              if (piVar6 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar5 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar23 = piRam2013d71c;
                  piRam2013d714[(uint)piVar5 & (uint)param_3] = 0x2013d71c;
                  uVar14 = (uint)piVar5 & (uint)param_3;
                  piVar5 = (int *)*piVar23;
                  while (piVar15 = piVar5, piVar15 != (int *)0x0) {
                    uVar10 = piVar15[1] & (uint)param_3;
                    if (uVar10 != uVar14) {
                      if (piRam2013d714[uVar10] == 0) {
                        piRam2013d714[uVar10] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar15;
                        *piVar15 = *(int *)piRam2013d714[uVar10];
                        *(int **)piRam2013d714[uVar10] = piVar15;
                        piVar15 = piVar23;
                        uVar10 = uVar14;
                      }
                    }
                    uVar14 = uVar10;
                    piVar23 = piVar15;
                    piVar5 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                  piVar15 = piRam2013d71c;
                  piVar16 = piRam2013d714;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar23 * 4 - iVar4 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  param_3 = (int *)((int)piVar6 + -1);
                  piVar5 = (int *)piRam2013d71c[1];
                  if (((uint)param_3 & (uint)piVar6) == 0) goto LAB_0c922244;
                  if (piVar6 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar6 * ((uint)piVar5 / (uint)piVar6));
                  }
                  piRam2013d714[(int)piVar5] = 0x2013d71c;
                  piVar23 = (int *)*piVar15;
                  param_3 = piVar16;
                  if (piVar23 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    param_3 = (int *)piVar23[1];
                    if (piVar6 <= param_3) {
                      param_3 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6))
                      ;
                    }
                    if (param_3 == piVar5) {
LAB_0c9211d8:
                      piVar16 = (int *)*piVar23;
                      piVar15 = piVar23;
                      piVar5 = param_3;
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
            piVar13 = (int *)((uint)piVar13 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar5 = (int *)((int)piVar13 << 2);
            goto LAB_0c920db0;
          }
          if (piVar13 < piRam2013d718) goto LAB_0c9210b8;
          iVar4 = (int)piVar13 - (int)piRam2013d718 * ((uint)piVar13 / (uint)piRam2013d718);
          piVar5 = (int *)(iVar4 * 4);
          puVar8 = (undefined4 *)piRam2013d714[iVar4];
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar8;
          *piVar7 = (int)param_3;
          *puVar8 = piVar7;
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar14 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar14);
        if (param_3 == (int *)0x0) {
          piVar23 = (int *)((uint)piVar13 & uVar14);
        }
        else {
          piVar23 = piVar13;
          if (unaff_r5 <= piVar13) {
            piVar23 = (int *)((int)piVar13 - (int)unaff_r5 * ((uint)piVar13 / (uint)unaff_r5));
          }
        }
        piVar5 = (int *)((int)piVar23 << 2);
        if (((int *)piRam2013d714[(int)piVar23] == (int *)0x0) ||
           (piVar7 = *(int **)piRam2013d714[(int)piVar23], piVar7 == (int *)0x0)) goto LAB_0c920d3a;
        if (param_3 == (int *)0x0) {
          do {
            if (piVar13 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (piVar13 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar14);
              if (piVar23 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          param_3 = (int *)piVar7[1];
          if (piVar13 != param_3) {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar23 == param_3) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          param_3 = (int *)piVar7[2];
          if (piVar13 == param_3) break;
LAB_0c920d0e:
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar11 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar11 = puVar11 + 7;
      piVar13 = (int *)puVar11[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    param_3 = piRam2013d714;
    piRam2013d714[(int)piVar5] = 0;
    piVar7 = piRam2013d71c;
    piVar5 = (int *)((int)piVar5 + 1);
  } while (piVar13 != piVar5);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar7 == (int *)0x0) goto LAB_0c920cc4;
  puVar11 = unaff_r7 + 0x42;
  do {
    piVar23 = piVar7 + 2;
    piVar7[2] = puVar11[-7];
    piVar7[3] = puVar11[-6];
    piVar7[4] = puVar11[-5];
    unaff_r7[3] = puVar11;
    FUN_0c15daf8(piVar7 + 5,puVar11 + -4);
    piVar5 = (int *)*piVar23;
    *(undefined1 *)(piVar7 + 8) = *(undefined1 *)(puVar11 + -1);
    unaff_r5 = (int *)*piVar7;
    piVar7[1] = (int)piVar5;
    piVar13 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar15 = (int *)((int)piRam2013d718 + -1);
      uVar14 = (uint)piRam2013d718 & (uint)piVar15;
      if (uVar14 == 0) {
        piVar16 = (int *)((uint)piVar5 & (uint)piVar15);
        piVar6 = (int *)piRam2013d714[(int)piVar16];
        if (piVar6 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar22 = (float)(uRam2013d720 + 1);
        param_3 = piVar15;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar22) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar5 = (int *)((int)piVar13 * 2);
        if (piVar13 < (int *)0x3) {
          fVar22 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
          piVar16 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar16 < (int *)((int)piVar5 + 1)) {
            piVar16 = (int *)((int)piVar5 + 1);
          }
          piVar23 = (int *)((int)piVar16 + -1);
          if (((uint)piVar23 & (uint)piVar16) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar16 = (int *)FUN_0c14b6ec(piVar16);
          piVar13 = piRam2013d718;
LAB_0c9218bc:
          if (piVar13 < piVar16) goto LAB_0c92175c;
          if (piVar16 < piVar13) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar22 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (uVar14 != 0) {
          piVar5 = (int *)((int)piVar5 + 1);
        }
        piVar16 = piVar5;
        if (piVar5 < piVar23) {
          piVar16 = piVar23;
        }
        if (piVar16 != (int *)0x1) {
          piVar23 = (int *)((int)piVar16 + -1);
          if (((uint)piVar23 & (uint)piVar16) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar16 = (int *)0x2;
LAB_0c9218c4:
        fVar22 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar5 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (((int *)0x2 < piVar13) &&
           (piVar23 = (int *)((int)piVar13 + -1), ((uint)piVar23 & (uint)piVar13) == 0)) {
          if ((int *)0x1 < piVar5) {
            piVar23 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
            piVar5 = (int *)(1 << ((uint)piVar23 & 0xff));
            if (piVar16 < piVar5) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar5 <= piVar16) goto LAB_0c921900;
          piVar16 = (int *)0x1;
LAB_0c921c2a:
          piVar5 = (int *)FUN_0c689664((int)piVar16 * 4);
          piVar13 = piRam2013d714;
          bVar17 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar5;
          if (bVar17) {
            FUN_0c688864(piVar13,(int)piRam2013d718 << 2);
          }
          uVar14 = 0;
          piRam2013d718 = piVar16;
          *piRam2013d714 = 0;
          if (piVar16 == (int *)0x1) {
            piVar13 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar23 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar5 = piRam2013d71c;
              piRam2013d714[(uint)piVar23 & uVar14] = 0x2013d71c;
              uVar10 = (uint)piVar23 & uVar14;
              piVar13 = (int *)*piVar5;
              while (piVar23 = piVar13, piVar13 = piRam2013d718, piVar23 != (int *)0x0) {
                uVar12 = piVar23[1] & uVar14;
                if (uVar12 != uVar10) {
                  if (piRam2013d714[uVar12] == 0) {
                    piRam2013d714[uVar12] = (int)piVar5;
                  }
                  else {
                    *piVar5 = *piVar23;
                    *piVar23 = *(int *)piRam2013d714[uVar12];
                    *(int **)piRam2013d714[uVar12] = piVar23;
                    piVar23 = piVar5;
                    uVar12 = uVar10;
                  }
                }
                uVar10 = uVar12;
                piVar5 = piVar23;
                piVar13 = (int *)*piVar23;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar5 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while ((int)piVar16 * 4 != iVar4);
            piVar13 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar14 = (int)piVar16 - 1;
              piVar23 = (int *)piRam2013d71c[1];
              if ((uVar14 & (uint)piVar16) == 0) goto LAB_0c9222c2;
              if (piVar16 <= piVar23) {
                piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
              }
              piRam2013d714[(int)piVar23] = 0x2013d71c;
              piVar15 = (int *)*piVar5;
              piVar13 = piRam2013d718;
              while (piVar6 = piVar15, piRam2013d718 = piVar13, piVar6 != (int *)0x0) {
                piVar13 = (int *)piVar6[1];
                if (piVar16 <= piVar13) {
                  piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
                }
                if (piVar13 != piVar23) {
                  if (piRam2013d714[(int)piVar13] == 0) {
                    piRam2013d714[(int)piVar13] = (int)piVar5;
                  }
                  else {
                    *piVar5 = *piVar6;
                    *piVar6 = *(int *)piRam2013d714[(int)piVar13];
                    *(int **)piRam2013d714[(int)piVar13] = piVar6;
                    piVar13 = piVar23;
                    piVar6 = piVar5;
                  }
                }
                piVar23 = piVar13;
                piVar13 = piRam2013d718;
                piVar5 = piVar6;
                piVar15 = (int *)*piVar6;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar5 = (int *)FUN_0c14b6ec();
        if (piVar16 < piVar5) {
LAB_0c921c1c:
          bVar17 = piVar13 <= piVar5;
          piVar13 = piRam2013d718;
          piVar16 = piVar5;
          if (bVar17) goto LAB_0c921818;
LAB_0c921c22:
          uVar18 = (int *)0x3fffffff < piVar16;
          cVar19 = SBORROW4((int)piVar16,0x40000000);
          if ((bool)uVar18) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar13 = piRam2013d714;
        if (piVar16 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar23 = (int *)0x0;
          piRam2013d714 = piVar16;
        }
        else {
          piRam2013d714 = piVar16;
          FUN_0c688864(piVar13,(int)piRam2013d718 << 2);
          piVar23 = piRam2013d714;
        }
        piVar13 = (int *)0x0;
        piVar15 = (int *)0xffffffff;
        piVar5 = (int *)piVar7[1];
        piRam2013d718 = piVar16;
        goto LAB_0c921930;
      }
      piVar16 = piVar5;
      if (piRam2013d718 <= piVar5) {
        piVar16 = (int *)((int)piVar5 - (int)piRam2013d718 * ((uint)piVar5 / (uint)piRam2013d718));
      }
      piVar6 = (int *)piRam2013d714[(int)piVar16];
      if (piVar6 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0c921b20;
      if (uVar14 == 0) {
        do {
          while (piVar5 != (int *)piVar6[1]) {
            param_3 = (int *)((uint)piVar15 & (uint)piVar6[1]);
            if ((piVar16 != param_3) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c92185e;
          }
          param_3 = (int *)*piVar23;
          if ((int *)piVar6[2] == param_3) goto LAB_0c920ab0;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0c92185e:
        fVar22 = (float)(uRam2013d720 + 1);
        fVar20 = (float)piVar13 * fRam2013d724;
        if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) goto LAB_0c921886;
        uVar14 = (uint)piVar13 & (uint)piVar15;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar14;
      do {
        param_3 = (int *)piVar6[1];
        if (piVar5 != param_3) {
          if (piVar13 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar13 * ((uint)param_3 / (uint)piVar13));
          }
          if (piVar16 == param_3) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar14 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        param_3 = (int *)piVar6[2];
        if ((int *)*piVar23 == param_3) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar22 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar16 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (piVar16 < (int *)0x2) {
      piVar13 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar16 = (int *)0x2;
        piVar5 = piRam2013d714;
        piRam2013d714 = piVar13;
LAB_0c921772:
        FUN_0c688864(piVar5,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar16 = (int *)0x2;
      piRam2013d714 = piVar13;
      *piVar13 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar4 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
        piVar5 = piRam2013d71c;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar16 * 4);
      piVar13 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar14 = (int)piVar16 - 1;
        piVar23 = (int *)piRam2013d71c[1];
        if ((uVar14 & (uint)piVar16) == 0) goto LAB_0c921dbc;
        if (piVar16 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16));
        }
        piRam2013d714[(int)piVar23] = 0x2013d71c;
        piVar15 = (int *)*piVar5;
        piVar13 = piRam2013d718;
        if (piVar15 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar13 = (int *)piVar15[1];
          if (piVar16 <= piVar13) {
            piVar13 = (int *)((int)piVar13 - (int)piVar16 * ((uint)piVar13 / (uint)piVar16));
          }
          if (piVar13 == piVar23) {
LAB_0c92180c:
            piVar6 = (int *)*piVar15;
            piVar23 = piVar13;
            piVar5 = piVar15;
            piVar13 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar13] == 0) {
              piRam2013d714[(int)piVar13] = (int)piVar5;
              goto LAB_0c92180c;
            }
            *piVar5 = *piVar15;
            *piVar15 = *(int *)piRam2013d714[(int)piVar13];
            *(int **)piRam2013d714[(int)piVar13] = piVar15;
            piVar6 = (int *)*piVar5;
            piVar13 = piRam2013d718;
          }
          piVar15 = piVar6;
          piRam2013d718 = piVar13;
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
      piVar13 = (int *)FUN_0c689664((int)piVar16 << 2);
      bVar17 = piRam2013d714 != (int *)0x0;
      piVar5 = piRam2013d714;
      piRam2013d714 = piVar13;
      if (bVar17) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar16;
      *piRam2013d714 = 0;
      if (piVar16 != (int *)0x1) goto LAB_0c921788;
      piVar13 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar14 = 0;
        piVar23 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar5 = piRam2013d71c;
        piRam2013d714[(uint)piVar23 & uVar14] = 0x2013d71c;
        uVar10 = (uint)piVar23 & uVar14;
        piVar13 = (int *)*piVar5;
        while (piVar23 = piVar13, piVar13 = piRam2013d718, piVar23 != (int *)0x0) {
          uVar12 = piVar23[1] & uVar14;
          if (uVar12 != uVar10) {
            if (piRam2013d714[uVar12] == 0) {
              piRam2013d714[uVar12] = (int)piVar5;
            }
            else {
              *piVar5 = *piVar23;
              *piVar23 = *(int *)piRam2013d714[uVar12];
              *(int **)piRam2013d714[uVar12] = piVar23;
              piVar23 = piVar5;
              uVar12 = uVar10;
            }
          }
          uVar10 = uVar12;
          piVar5 = piVar23;
          piVar13 = (int *)*piVar23;
        }
      }
    }
LAB_0c921818:
    piVar15 = (int *)((int)piVar13 + -1);
    piVar5 = (int *)piVar7[1];
    uVar14 = (uint)piVar15 & (uint)piVar13;
LAB_0c921828:
    piVar23 = piRam2013d714;
    if (uVar14 == 0) {
LAB_0c921930:
      piVar5 = (int *)((uint)piVar5 & (uint)piVar15);
      puVar8 = (undefined4 *)piVar23[(int)piVar5];
      uVar14 = 0;
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar8;
      *piVar7 = (int)param_3;
      *puVar8 = piVar7;
    }
    else {
      if (piVar13 <= piVar5) {
        piVar5 = (int *)((int)piVar5 - (int)piVar13 * ((uint)piVar5 / (uint)piVar13));
      }
      puVar8 = (undefined4 *)piRam2013d714[(int)piVar5];
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar7 = (int)piRam2013d71c;
      piRam2013d71c = piVar7;
      piRam2013d714[(int)piVar5] = 0x2013d71c;
      piVar5 = piRam2013d714;
      param_3 = piVar15;
      if (*piVar7 != 0) {
        piVar23 = *(int **)(*piVar7 + 4);
        if (uVar14 == 0) {
          piVar23 = (int *)((uint)piVar23 & (uint)piVar15);
        }
        else if (piVar13 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar13 * ((uint)piVar23 / (uint)piVar13));
        }
        piRam2013d714[(int)piVar23] = (int)piVar7;
        param_3 = piVar5;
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
    puVar11 = puVar11 + 7;
    piVar7 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar11);
  do {
    while (piVar13 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar13;
      if (piVar13 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar13;
  } while (piVar13 != (int *)0x0);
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
    piVar13 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar5 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar5 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar13;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar23 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar23 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar13 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar13 = piRam2013d70c;
  piVar23 = (int *)(uRam2013d708 & 0xff);
  param_3 = (int *)((int)piVar23 << 0x1f);
  if (-1 < (int)param_3) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar18 = (int *)0xffffffee < piRam2013d70c;
    cVar19 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar5 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar5 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar5 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar13;
    unaff_r7[0x4b] = iVar4;
  }
  func_0x0ca00680(iVar4,uVar2,(int)piVar13 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) {
    return;
  }
  FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  return;
}


