// FUN_0c9219b4 @ 0xc9219b4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9219b4(undefined4 param_1,uint param_2,int *param_3)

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
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar13;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar14;
  int *piVar15;
  bool bVar16;
  undefined1 uVar17;
  char cVar18;
  float fVar19;
  float in_s14;
  float fVar20;
  float fVar21;
  int *piVar22;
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
  
code_r0x0c9219b4:
  fVar21 = (float)FPRoundInt(in_s14,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if (param_2 != 0) {
    unaff_r6 = (int *)((int)unaff_r6 + 1);
  }
  piVar5 = unaff_r6;
  if (unaff_r6 < piVar22) {
    piVar5 = piVar22;
  }
  if (piVar5 == (int *)0x1) {
    piVar5 = (int *)0x2;
    goto LAB_0c9219e4;
  }
  piVar22 = (int *)((int)piVar5 + -1);
  if (((uint)piVar22 & (uint)piVar5) != 0) goto LAB_0c921b7e;
LAB_0c9219da:
  if (unaff_r4 < piVar5) goto LAB_0c92161e;
  if (unaff_r4 <= piVar5) goto LAB_0c9216e4;
LAB_0c9219e4:
  fVar21 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  if ((unaff_r4 < (int *)0x3) ||
     (piVar22 = (int *)((int)unaff_r4 + -1), ((uint)piVar22 & (uint)unaff_r4) != 0)) {
    piVar23 = (int *)FUN_0c14b6ec();
    if (piVar23 <= piVar5) {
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
        uVar13 = 0xffffffff;
        piVar22 = (int *)unaff_r10[1];
        goto LAB_0c921a4c;
      }
LAB_0c921cee:
      uVar17 = (int *)0x3fffffff < piVar5;
      cVar18 = SBORROW4((int)piVar5,0x40000000);
      if (!(bool)uVar17) goto LAB_0c921cf6;
LAB_0c9223ae:
      uVar24 = heapcheck();
      iVar4 = iRam0000001f;
      piVar5 = piRam0000001b;
      piVar7 = piRam00000017;
      piVar23 = piRam00000013;
      if (cVar18 == '\0') {
LAB_0c922418:
        piVar5 = (int *)uVar24;
        piVar22 = (int *)((uint)piVar22 & (uint)((ulonglong)uVar24 >> 0x20));
        puVar11 = unaff_r7;
LAB_0c92241a:
        *(int **)(*piVar5 + (int)piVar22 * 4) = unaff_r4;
      }
      else {
        bVar16 = false;
        if (cVar18 == '\0') {
LAB_0c9223f4:
          piVar23 = unaff_r5;
          if (!(bool)uVar17 || bVar16) {
            piVar22 = (int *)((int)piVar22 - (int)param_3 * ((uint)piVar22 / (uint)param_3));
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
          piStack_24 = piVar23;
          piStack_20 = piRam00000017;
          piRam00000017 = (int *)0x0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar4;
          if (iVar4 == 0) goto LAB_0c922422;
          piVar22 = (int *)piVar5[1];
          if (((uint)piVar7 & (int)piVar7 - 1U) != 0) {
            uVar17 = piVar22 <= piVar7;
            bVar16 = piVar7 == piVar22;
            param_3 = piVar7;
            unaff_r5 = piVar23;
            unaff_r7 = &uStack_28;
            goto LAB_0c9223f4;
          }
          piVar22 = (int *)((uint)piVar22 & (int)piVar7 - 1U);
        }
        piVar5 = (int *)0x13;
        piVar23[(int)piVar22] = (int)(unaff_r7 + 3);
        puVar11 = unaff_r7;
        if (iRam0000001f != 0) {
          uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
          piVar22 = (int *)piRam0000001b[1];
          unaff_r4 = (int *)0x1b;
          if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
          if (piRam00000017 <= piVar22) {
            piVar22 = (int *)((int)piVar22 -
                             (int)piRam00000017 * ((uint)piVar22 / (uint)piRam00000017));
          }
          goto LAB_0c92241a;
        }
      }
      piVar5 = (int *)puVar11[3];
LAB_0c922422:
      if (piVar5 != (int *)0x0) {
        bVar1 = *(byte *)(piVar5 + 5);
        piVar22 = (int *)*piVar5;
        while( true ) {
          piVar23 = piVar22;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar5[7],piVar5[5] & 0xfffffffe);
            FUN_0c688864(piVar5,0x24);
          }
          else {
            FUN_0c688864(piVar5,0x24);
          }
          if (piVar23 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar23 + 5);
          piVar22 = (int *)*piVar23;
          piVar5 = piVar23;
        }
      }
      iVar4 = puVar11[1];
      puVar11[1] = 0;
      if (iVar4 != 0) {
        FUN_0c688864(iVar4,puVar11[2] << 2);
      }
      return;
    }
FUN_0c921ce8:
    piVar5 = piVar23;
    if (piVar23 < unaff_r4) goto LAB_0c921cee;
  }
  else {
    if ((int *)0x1 < piVar23) {
      piVar22 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
      piVar23 = (int *)(1 << ((uint)piVar22 & 0xff));
      if (piVar5 < piVar23) goto FUN_0c921ce8;
      goto LAB_0c921cee;
    }
    if (piVar23 <= piVar5) goto LAB_0c921a1a;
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
    uVar13 = 0;
    *puVar11 = 0;
    if (piVar5 == (int *)0x1) {
      piVar22 = (int *)unaff_r11[2];
      if (piVar22 != (int *)0x0) {
        piVar23 = (int *)piVar22[1];
LAB_0c92232e:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar13) * 4) = 0x2013d730;
        uVar10 = (uint)piVar23 & uVar13;
        piVar5 = (int *)*piVar22;
        while (piVar23 = piVar5, piVar23 != (int *)0x0) {
          uVar12 = piVar23[1] & uVar13;
          if (uVar12 != uVar10) {
            if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar12 * 4) = piVar22;
            }
            else {
              *piVar22 = *piVar23;
              *piVar23 = **(undefined4 **)(*unaff_r11 + uVar12 * 4);
              **(int **)(*unaff_r11 + uVar12 * 4) = (int)piVar23;
              uVar12 = uVar10;
              piVar23 = piVar22;
            }
          }
          uVar10 = uVar12;
          piVar22 = piVar23;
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
      piVar22 = (int *)unaff_r11[2];
      if (piVar22 != (int *)0x0) {
        uVar13 = (int)piVar5 - 1;
        piVar23 = (int *)piVar22[1];
        if ((uVar13 & (uint)piVar5) == 0) goto LAB_0c92232e;
        if (piVar5 <= piVar23) {
          piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
LAB_0c921d64:
        piVar14 = piVar22;
        piVar7 = piVar23;
        piVar22 = (int *)*piVar14;
        if (piVar22 != (int *)0x0) {
          while( true ) {
            piVar23 = (int *)piVar22[1];
            if (piVar5 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
            }
            if (piVar23 == piVar7) goto LAB_0c921d64;
            if (*(int *)(*unaff_r11 + (int)piVar23 * 4) == 0) break;
            *piVar14 = *piVar22;
            *piVar22 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = piVar22;
            piVar22 = (int *)*piVar14;
            if (piVar22 == (int *)0x0) goto LAB_0c9216e0;
          }
          *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar14;
          goto LAB_0c921d64;
        }
      }
    }
  }
LAB_0c9216e0:
  unaff_r4 = (int *)unaff_r11[1];
LAB_0c9216e4:
  uVar13 = (int)unaff_r4 - 1;
  piVar22 = (int *)unaff_r10[1];
  param_3 = (int *)*unaff_r11;
  param_2 = uVar13 & (uint)unaff_r4;
LAB_0c9216f4:
  if (param_2 == 0) {
LAB_0c921a4c:
    piVar22 = (int *)((uint)piVar22 & uVar13);
    puVar11 = (undefined4 *)param_3[(int)piVar22];
    param_2 = 0;
    if (puVar11 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
    param_3 = (int *)0x2013d730;
    *unaff_r10 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r11 + (int)piVar22 * 4) = 0x2013d730;
    if (*unaff_r10 != 0) {
      piVar22 = *(int **)(*unaff_r10 + 4);
      if (param_2 == 0) {
        piVar22 = (int *)((uint)piVar22 & uVar13);
      }
      else if (unaff_r4 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar22] = (int)unaff_r10;
    }
  }
  else {
    if (unaff_r4 <= piVar22) {
      piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
    }
    puVar11 = (undefined4 *)param_3[(int)piVar22];
    if (puVar11 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
    param_3 = (int *)*puVar11;
    *unaff_r10 = (int)param_3;
    *puVar11 = unaff_r10;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar5 = unaff_r8;
LAB_0c9208ea:
  unaff_r10 = unaff_r5;
  if (unaff_r10 != (int *)0x0) {
    unaff_r8 = piVar5 + 7;
    if (unaff_r8 != unaff_r7 + 0x9d) {
      piVar23 = unaff_r10 + 2;
      unaff_r10[2] = *piVar5;
      unaff_r10[3] = piVar5[1];
      unaff_r10[4] = piVar5[2];
      unaff_r7[3] = unaff_r8;
      FUN_0c15daf8(unaff_r10 + 5,piVar5 + 3);
      piVar22 = (int *)*piVar23;
      *(char *)(unaff_r10 + 8) = (char)piVar5[6];
      unaff_r5 = (int *)*unaff_r10;
      unaff_r10[1] = (int)piVar22;
      unaff_r4 = (int *)unaff_r11[1];
      if (unaff_r4 != (int *)0x0) goto code_r0x0c92082a;
      fVar21 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar5 < (int *)0x2) {
        puVar11 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar11;
        if (iVar4 == 0) {
          piVar5 = (int *)0x2;
          *puVar11 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c921654;
        }
        piVar5 = (int *)0x2;
        goto LAB_0c921638;
      }
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)0x1;
      }
      piVar22 = (int *)((int)piVar5 + -1);
      uVar13 = (uint)piVar22 & (uint)piVar5;
      goto joined_r0x0c921b7a;
    }
    bVar1 = *(byte *)(unaff_r10 + 5);
    piVar22 = (int *)*unaff_r10;
    while( true ) {
      piVar5 = piVar22;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x24);
      }
      else {
        FUN_0c688864(unaff_r10,0x24);
      }
      if (piVar5 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar5 + 5);
      piVar22 = (int *)*piVar5;
      unaff_r10 = piVar5;
    }
  }
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    puVar11 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    unaff_r4 = (int *)unaff_r11[1];
    while (piVar5 = unaff_r4, unaff_r4 != (int *)0x0) {
      uVar13 = (int)unaff_r4 - 1;
      param_3 = (int *)((uint)unaff_r4 & uVar13);
      if (param_3 == (int *)0x0) {
        piVar22 = (int *)((uint)unaff_r5 & uVar13);
      }
      else {
        piVar22 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar22 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      piVar5 = (int *)((int)piVar22 << 2);
      piVar23 = *(int **)(*unaff_r11 + (int)piVar22 * 4);
      if ((piVar23 == (int *)0x0) || (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) break;
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r5 == (int *)piVar23[1]) {
            param_3 = (int *)piVar23[2];
            if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
          }
          else {
            param_3 = (int *)((uint)piVar23[1] & uVar13);
            if (piVar22 != param_3) break;
          }
          piVar23 = (int *)*piVar23;
        } while (piVar23 != (int *)0x0);
        break;
      }
      while( true ) {
        param_3 = (int *)piVar23[1];
        if (unaff_r5 != param_3) {
          if (unaff_r4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
          }
          if (piVar22 == param_3) goto LAB_0c920bb2;
          goto LAB_0c920be0;
        }
        param_3 = (int *)piVar23[2];
        if (unaff_r5 == param_3) break;
LAB_0c920bb2:
        piVar23 = (int *)*piVar23;
        if (piVar23 == (int *)0x0) goto LAB_0c920be0;
      }
joined_r0x0c920ca2:
      if (puVar11 == unaff_r7 + 0x96) goto LAB_0c920944;
      puVar11 = puVar11 + 7;
      unaff_r5 = (int *)puVar11[-7];
      unaff_r4 = (int *)unaff_r11[1];
    }
LAB_0c920be0:
    piVar23 = (int *)FUN_0c689664(0x24);
    piVar22 = piVar23 + 2;
    if (piVar22 != (int *)0x0) {
      iVar4 = puVar11[-6];
      piVar23[2] = puVar11[-7];
      iVar3 = puVar11[-5];
      piVar23[3] = iVar4;
      piVar23[4] = iVar3;
      if (-1 < (int)((uint)*(byte *)(puVar11 + -4) << 0x1f)) {
        iVar4 = puVar11[-3];
        iVar3 = puVar11[-2];
        piVar23[5] = puVar11[-4];
        piVar23[6] = iVar4;
        piVar23[7] = iVar3;
LAB_0c920c18:
        param_3 = (int *)(uint)*(byte *)(puVar11 + -1);
        *(byte *)(piVar22 + 6) = *(byte *)(puVar11 + -1);
        goto LAB_0c920c1e;
      }
      param_3 = (int *)puVar11[-3];
      unaff_r7[3] = puVar11[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(piVar23 + 5) = (char)((int)param_3 << 1);
        iVar4 = (int)piVar23 + 0x15;
LAB_0c9213c4:
        unaff_r7[2] = piVar22;
        func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
        piVar22 = (int *)unaff_r7[2];
        goto LAB_0c920c18;
      }
      uVar17 = (int *)0xffffffee < param_3;
      cVar18 = SCARRY4((int)param_3,0x11);
      *unaff_r7 = piVar22;
      if (param_3 < (int *)0xfffffff0) {
        unaff_r7[1] = param_3;
        unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar13 = unaff_r7[2];
        piVar22 = (int *)*unaff_r7;
        param_3 = (int *)unaff_r7[1];
        piVar22[4] = (int)param_3;
        piVar22[5] = iVar4;
        piVar22[3] = uVar13 | 1;
        goto LAB_0c9213c4;
      }
      goto LAB_0c9223ae;
    }
LAB_0c920c1e:
    fVar21 = (float)unaff_r11[4];
    fVar20 = (float)(unaff_r11[3] + 1);
    fVar19 = (float)unaff_r4 * fVar21;
    piVar23[1] = (int)unaff_r5;
    *piVar23 = 0;
    if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
      if (unaff_r4 == (int *)0x0) {
        piVar22 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar4 = *unaff_r11;
LAB_0c920c58:
      puVar8 = *(undefined4 **)(iVar4 + (int)piVar5);
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      param_3 = (int *)*puVar8;
      *piVar23 = (int)param_3;
      *puVar8 = piVar23;
    }
    else {
      piVar22 = (int *)((int)unaff_r4 * 2);
      if (unaff_r4 < (int *)0x3) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        piVar22 = (int *)((int)piVar22 + 1);
      }
LAB_0c920f60:
      fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
      piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
      if (piVar5 < piVar22) {
        piVar5 = piVar22;
      }
      if (piVar5 == (int *)0x1) {
        unaff_r4 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r4) {
          piVar5 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar8 = (undefined4 *)FUN_0c689664(8);
        iVar4 = *unaff_r11;
        *unaff_r11 = (int)puVar8;
        if (iVar4 != 0) {
          piVar5 = (int *)0x2;
LAB_0c920fae:
          FUN_0c688864(iVar4,unaff_r11[1] << 2);
          puVar8 = (undefined4 *)*unaff_r11;
          goto LAB_0c920fbc;
        }
        *puVar8 = 0;
        piVar5 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar4 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar4) = 0;
          iVar4 = iVar4 + 4;
        } while ((int)piVar5 * 4 != iVar4);
        piVar22 = (int *)unaff_r11[2];
        if (piVar22 != (int *)0x0) {
          param_3 = (int *)((int)piVar5 + -1);
          piVar7 = (int *)piVar22[1];
          if (((uint)param_3 & (uint)piVar5) != 0) {
            if (piVar5 <= piVar7) {
              piVar7 = (int *)((int)piVar7 - (int)piVar5 * ((uint)piVar7 / (uint)piVar5));
            }
            param_3 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar7 * 4) = 0x2013d730;
            piVar14 = (int *)*piVar22;
joined_r0x0c92100a:
            do {
              piVar15 = piVar14;
              if (piVar15 == (int *)0x0) goto LAB_0c921058;
              piVar6 = (int *)piVar15[1];
              if (piVar5 <= piVar6) {
                param_3 = (int *)((uint)piVar6 / (uint)piVar5);
                piVar6 = (int *)((int)piVar6 - (int)piVar5 * (int)param_3);
              }
              if (piVar6 != piVar7) {
                param_3 = (int *)*unaff_r11;
                if (param_3[(int)piVar6] != 0) {
                  *piVar22 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + (int)piVar6 * 4);
                  param_3 = (int *)*unaff_r11;
                  *(int **)param_3[(int)piVar6] = piVar15;
                  piVar14 = (int *)*piVar22;
                  goto joined_r0x0c92100a;
                }
                param_3[(int)piVar6] = (int)piVar22;
              }
              piVar14 = (int *)*piVar15;
              piVar22 = piVar15;
              piVar7 = piVar6;
            } while( true );
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d730;
          uVar13 = (uint)piVar7 & (uint)param_3;
          piVar5 = (int *)*piVar22;
          while (piVar7 = piVar5, piVar7 != (int *)0x0) {
            uVar10 = piVar7[1] & (uint)param_3;
            if (uVar13 != uVar10) {
              if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar10 * 4) = piVar22;
              }
              else {
                *piVar22 = *piVar7;
                *piVar7 = **(undefined4 **)(*unaff_r11 + uVar10 * 4);
                **(int **)(*unaff_r11 + uVar10 * 4) = (int)piVar7;
                uVar10 = uVar13;
                piVar7 = piVar22;
              }
            }
            uVar13 = uVar10;
            piVar22 = piVar7;
            piVar5 = (int *)*piVar7;
          }
        }
LAB_0c921058:
        unaff_r4 = (int *)unaff_r11[1];
      }
      else {
        piVar22 = (int *)((int)piVar5 + -1);
        if (((uint)piVar22 & (uint)piVar5) != 0) {
          piVar5 = (int *)FUN_0c14b6ec(piVar5);
        }
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 < piVar5) {
          uVar17 = (int *)0x3fffffff < piVar5;
          cVar18 = SBORROW4((int)piVar5,0x40000000);
          if ((bool)uVar17) goto LAB_0c9223ae;
          puVar8 = (undefined4 *)FUN_0c689664((int)piVar5 << 2);
          iVar4 = *unaff_r11;
          *unaff_r11 = (int)puVar8;
          if (iVar4 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
          param_3 = (int *)0x0;
          unaff_r11[1] = (int)piVar5;
          *puVar8 = 0;
          if (piVar5 != (int *)0x1) goto LAB_0c920fcc;
          piVar22 = (int *)unaff_r11[2];
          if (piVar22 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar7 = (int *)piVar22[1];
            goto LAB_0c9213f4;
          }
          goto LAB_0c921058;
        }
LAB_0c921202:
        piVar22 = piVar5;
        if (piVar22 < unaff_r4) {
          fVar21 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar5 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            piVar5 = (int *)FUN_0c14b6ec();
            if (piVar22 < piVar5) {
LAB_0c921330:
              piVar22 = piVar5;
              if (unaff_r4 <= piVar5) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (piVar22 == (int *)0x0) {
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
                piVar5 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar17 = (int *)0x3fffffff < piVar22;
            cVar18 = SBORROW4((int)piVar22,0x40000000);
            if ((bool)uVar17) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar5) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar5 + -1));
              piVar5 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar22 < piVar5) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar5 <= piVar22) goto LAB_0c92156e;
            piVar22 = (int *)0x1;
          }
          unaff_r7[3] = piVar22;
          puVar8 = (undefined4 *)FUN_0c689664((int)piVar22 * 4);
          iVar4 = *unaff_r11;
          piVar5 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar8;
          if (iVar4 == 0) {
            unaff_r11[1] = (int)piVar5;
          }
          else {
            iVar3 = unaff_r11[1];
            unaff_r7[3] = piVar5;
            FUN_0c688864(iVar4,iVar3 << 2);
            piVar5 = (int *)unaff_r7[3];
            puVar8 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar5;
          }
          param_3 = (int *)0x0;
          *puVar8 = 0;
          if (piVar5 == (int *)0x1) {
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              piVar7 = (int *)piVar22[1];
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar7 & (uint)param_3) * 4) = 0x2013d730;
              uVar13 = (uint)piVar7 & (uint)param_3;
              piVar5 = (int *)*piVar22;
              while (piVar7 = piVar5, piVar7 != (int *)0x0) {
                uVar10 = piVar7[1] & (uint)param_3;
                if (uVar10 != uVar13) {
                  if (*(int *)(*unaff_r11 + uVar10 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar10 * 4) = piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = **(int **)(*unaff_r11 + uVar10 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar10 * 4) = piVar7;
                    piVar7 = piVar22;
                    uVar10 = uVar13;
                  }
                }
                uVar13 = uVar10;
                piVar22 = piVar7;
                piVar5 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar4) = 0;
              iVar4 = iVar4 + 4;
            } while ((int)piVar22 * 4 - iVar4 != 0);
            piVar22 = (int *)unaff_r11[2];
            if (piVar22 != (int *)0x0) {
              param_3 = (int *)((int)piVar5 + -1);
              piVar7 = (int *)piVar22[1];
              if (((uint)param_3 & (uint)piVar5) == 0) goto LAB_0c9221d6;
              if (piVar5 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar5 * ((uint)piVar7 / (uint)piVar5));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar7] = 0x2013d730;
              piVar14 = (int *)*piVar22;
              if (piVar14 == (int *)0x0) goto LAB_0c921058;
              do {
                param_3 = (int *)piVar14[1];
                if (piVar5 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar5 * ((uint)param_3 / (uint)piVar5));
                }
                if (param_3 == piVar7) {
LAB_0c92131a:
                  piVar15 = (int *)*piVar14;
                  piVar22 = piVar14;
                  piVar7 = param_3;
                }
                else {
                  if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar22;
                    goto LAB_0c92131a;
                  }
                  *piVar22 = *piVar14;
                  *piVar14 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                  *param_3 = (int)piVar14;
                  piVar15 = (int *)*piVar22;
                }
                piVar14 = piVar15;
              } while (piVar14 != (int *)0x0);
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar4 = *unaff_r11;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c9210b0:
        piVar5 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c920c58;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
      piVar5 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar8 = *(undefined4 **)(iVar4 + (int)piVar5);
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar3 = unaff_r11[2];
      unaff_r11[2] = (int)piVar23;
      *piVar23 = iVar3;
      *(undefined4 *)(iVar4 + (int)piVar5) = 0x2013d730;
      if (*piVar23 != 0) {
        piVar22 = *(int **)(*piVar23 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          piVar22 = (int *)((uint)piVar22 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar22] = (int)piVar23;
      }
    }
    unaff_r11[3] = unaff_r11[3] + 1;
    goto joined_r0x0c920ca2;
  }
LAB_0c920944:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x92) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x94],unaff_r7[0x92] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f)) goto FUN_0c920958;
LAB_0c921f0c:
    FUN_0c688864(unaff_r7[0x8d],unaff_r7[0x8b] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f)) goto LAB_0c920962;
LAB_0c921f26:
    FUN_0c688864(unaff_r7[0x86],unaff_r7[0x84] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f)) goto LAB_0c92096c;
LAB_0c921f40:
    FUN_0c688864(unaff_r7[0x7f],unaff_r7[0x7d] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f)) goto LAB_0c920976;
LAB_0c921f5a:
    FUN_0c688864(unaff_r7[0x78],unaff_r7[0x76] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f)) goto LAB_0c920980;
LAB_0c921f74:
    FUN_0c688864(unaff_r7[0x71],unaff_r7[0x6f] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f)) goto LAB_0c92098a;
LAB_0c921f8e:
    FUN_0c688864(unaff_r7[0x6a],unaff_r7[0x68] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f)) goto LAB_0c920994;
LAB_0c921fa8:
    FUN_0c688864(unaff_r7[99],unaff_r7[0x61] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f)) goto LAB_0c92099e;
LAB_0c921fc2:
    FUN_0c688864(unaff_r7[0x5c],unaff_r7[0x5a] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f)) goto LAB_0c9209a8;
LAB_0c921fdc:
    FUN_0c688864(unaff_r7[0x55],unaff_r7[0x53] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x4c);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x8b) << 0x1f) < 0) goto LAB_0c921f0c;
FUN_0c920958:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x84) << 0x1f) < 0) goto LAB_0c921f26;
LAB_0c920962:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x7d) << 0x1f) < 0) goto LAB_0c921f40;
LAB_0c92096c:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x76) << 0x1f) < 0) goto LAB_0c921f5a;
LAB_0c920976:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x6f) << 0x1f) < 0) goto LAB_0c921f74;
LAB_0c920980:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x68) << 0x1f) < 0) goto LAB_0c921f8e;
LAB_0c92098a:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x61) << 0x1f) < 0) goto LAB_0c921fa8;
LAB_0c920994:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x5a) << 0x1f) < 0) goto LAB_0c921fc2;
LAB_0c92099e:
    if ((int)((uint)*(byte *)(unaff_r7 + 0x53) << 0x1f) < 0) goto LAB_0c921fdc;
LAB_0c9209a8:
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
  piVar22 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar22 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar11 = (undefined4 *)unaff_r7[3] + 7;
    piVar5 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar23 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar7 = (int *)FUN_0c689664(0x24);
        piVar22 = piVar7 + 2;
        if (piVar22 != (int *)0x0) {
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
              uVar17 = (int *)0xffffffee < param_3;
              cVar18 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = piVar22;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar4 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar13 = unaff_r7[2];
              piVar22 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              piVar22[4] = (int)param_3;
              piVar22[5] = iVar4;
              piVar22[3] = uVar13 | 1;
            }
            unaff_r7[2] = piVar22;
            func_0x0ca00680(iVar4,unaff_r7[3],(int)param_3 + 1);
            piVar22 = (int *)unaff_r7[2];
          }
          else {
            iVar4 = puVar11[-3];
            iVar3 = puVar11[-2];
            piVar7[5] = puVar11[-4];
            piVar7[6] = iVar4;
            piVar7[7] = iVar3;
          }
          param_3 = (int *)(uint)*(byte *)(puVar11 + -1);
          *(byte *)(piVar22 + 6) = *(byte *)(puVar11 + -1);
        }
        fVar21 = fRam2013d724;
        fVar20 = (float)(uRam2013d720 + 1);
        fVar19 = (float)unaff_r5 * fRam2013d724;
        piVar7[1] = (int)piVar5;
        *piVar7 = 0;
        if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) {
          piVar14 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar22 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar8 = *(undefined4 **)((int)piVar14 + (int)piVar23);
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar8;
          *piVar7 = (int)param_3;
          *puVar8 = piVar7;
        }
        else {
          piVar22 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar22 = (int *)((int)piVar22 + 1);
          }
LAB_0c920e1a:
          fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar23 < piVar22) {
            piVar23 = piVar22;
          }
          if (piVar23 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar23 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar22 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar23 = (int *)0x2;
              piVar14 = piRam2013d714;
              piRam2013d714 = piVar22;
LAB_0c920e62:
              FUN_0c688864(piVar14,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar22;
            *piVar22 = 0;
            piVar23 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar4 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar22 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while ((int)piVar23 * 4 != iVar4);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar23 + -1);
              piVar14 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar23) == 0) goto LAB_0c921464;
              if (piVar23 <= piVar14) {
                piVar14 = (int *)((int)piVar14 - (int)piVar23 * ((uint)piVar14 / (uint)piVar23));
              }
              param_3 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar14] = 0x2013d71c;
              piVar15 = (int *)*piVar22;
              while (piVar6 = piVar15, piVar6 != (int *)0x0) {
                while( true ) {
                  piVar15 = piRam2013d714;
                  piVar9 = (int *)piVar6[1];
                  if (piVar23 <= piVar9) {
                    param_3 = (int *)((uint)piVar9 / (uint)piVar23);
                    piVar9 = (int *)((int)piVar9 - (int)piVar23 * (int)param_3);
                  }
                  if (piVar9 == piVar14) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar9] == 0) break;
                  *piVar22 = *piVar6;
                  *piVar6 = *(int *)piRam2013d714[(int)piVar9];
                  param_3 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar9] = piVar6;
                  piVar6 = (int *)*piVar22;
                  if (piVar6 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar9] = (int)piVar22;
                param_3 = piVar15;
LAB_0c920ef4:
                piVar14 = piVar9;
                piVar22 = piVar6;
                piVar15 = (int *)*piVar6;
              }
            }
          }
          else {
            piVar22 = (int *)((int)piVar23 + -1);
            if (((uint)piVar22 & (uint)piVar23) != 0) {
              piVar23 = (int *)FUN_0c14b6ec(piVar23);
            }
            if (piRam2013d718 < piVar23) {
              uVar17 = (int *)0x3fffffff < piVar23;
              cVar18 = SBORROW4((int)piVar23,0x40000000);
              unaff_r5 = piRam2013d718;
              if ((bool)uVar17) goto LAB_0c9223ae;
              piVar22 = (int *)FUN_0c689664((int)piVar23 << 2);
              bVar16 = piRam2013d714 != (int *)0x0;
              piVar14 = piRam2013d714;
              piRam2013d714 = piVar22;
              if (bVar16) goto LAB_0c920e62;
LAB_0c920e6c:
              piRam2013d718 = piVar23;
              *piRam2013d714 = 0;
              if (piVar23 != (int *)0x1) goto LAB_0c920e7c;
              param_3 = (int *)0x0;
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar14 = (int *)piRam2013d71c[1];
LAB_0c921464:
                piVar22 = piRam2013d71c;
                piRam2013d714[(uint)piVar14 & (uint)param_3] = 0x2013d71c;
                uVar13 = (uint)piVar14 & (uint)param_3;
                piVar23 = (int *)*piVar22;
                while (piVar14 = piVar23, piVar14 != (int *)0x0) {
                  uVar10 = piVar14[1] & (uint)param_3;
                  if (uVar10 != uVar13) {
                    if (piRam2013d714[uVar10] == 0) {
                      piRam2013d714[uVar10] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar14;
                      *piVar14 = *(int *)piRam2013d714[uVar10];
                      *(int **)piRam2013d714[uVar10] = piVar14;
                      uVar10 = uVar13;
                      piVar14 = piVar22;
                    }
                  }
                  uVar13 = uVar10;
                  piVar22 = piVar14;
                  piVar23 = (int *)*piVar14;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            piVar22 = piVar23;
            unaff_r5 = piRam2013d718;
            if (piVar22 < piRam2013d718) {
              fVar21 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec();
                if (piVar22 < piVar23) {
LAB_0c9211ee:
                  piVar22 = piVar23;
                  if (unaff_r5 <= piVar23) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar23 = piRam2013d714;
                  if (piVar22 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar14 = (int *)0x0;
                      piRam2013d714 = piVar22;
                    }
                    else {
                      piRam2013d714 = piVar22;
                      FUN_0c688864(piVar23,(int)piRam2013d718 << 2);
                      piVar14 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar23 = (int *)((int)piVar5 << 2);
                    piRam2013d718 = (int *)0x0;
                    goto LAB_0c920db0;
                  }
                }
LAB_0c921110:
                uVar17 = (int *)0x3fffffff < piVar22;
                cVar18 = SBORROW4((int)piVar22,0x40000000);
                if ((bool)uVar17) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar23) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                  piVar23 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (piVar22 < piVar23) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar23 <= piVar22) goto LAB_0c9215a8;
                piVar22 = (int *)0x1;
              }
              unaff_r7[3] = piVar22;
              piVar15 = (int *)FUN_0c689664((int)piVar22 * 4);
              piVar14 = piRam2013d718;
              piVar23 = piRam2013d714;
              piVar6 = (int *)unaff_r7[3];
              bVar16 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar15;
              if (bVar16) {
                unaff_r7[3] = piVar6;
                FUN_0c688864(piVar23,(int)piVar14 << 2);
                piVar6 = (int *)unaff_r7[3];
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar6;
              *piRam2013d714 = 0;
              if (piVar6 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar22 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar23 = piRam2013d71c;
                  piRam2013d714[(uint)piVar22 & (uint)param_3] = 0x2013d71c;
                  uVar13 = (uint)piVar22 & (uint)param_3;
                  piVar22 = (int *)*piVar23;
                  while (piVar14 = piVar22, piVar14 != (int *)0x0) {
                    uVar10 = piVar14[1] & (uint)param_3;
                    if (uVar10 != uVar13) {
                      if (piRam2013d714[uVar10] == 0) {
                        piRam2013d714[uVar10] = (int)piVar23;
                      }
                      else {
                        *piVar23 = *piVar14;
                        *piVar14 = *(int *)piRam2013d714[uVar10];
                        *(int **)piRam2013d714[uVar10] = piVar14;
                        piVar14 = piVar23;
                        uVar10 = uVar13;
                      }
                    }
                    uVar13 = uVar10;
                    piVar23 = piVar14;
                    piVar22 = (int *)*piVar14;
                  }
                }
              }
              else {
                iVar4 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
                  piVar23 = piRam2013d71c;
                  piVar14 = piRam2013d714;
                  iVar4 = iVar4 + 4;
                } while ((int)piVar22 * 4 - iVar4 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  param_3 = (int *)((int)piVar6 + -1);
                  piVar22 = (int *)piRam2013d71c[1];
                  if (((uint)param_3 & (uint)piVar6) == 0) goto LAB_0c922244;
                  if (piVar6 <= piVar22) {
                    piVar22 = (int *)((int)piVar22 - (int)piVar6 * ((uint)piVar22 / (uint)piVar6));
                  }
                  piRam2013d714[(int)piVar22] = 0x2013d71c;
                  piVar15 = (int *)*piVar23;
                  param_3 = piVar14;
                  if (piVar15 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    param_3 = (int *)piVar15[1];
                    if (piVar6 <= param_3) {
                      param_3 = (int *)((int)param_3 - (int)piVar6 * ((uint)param_3 / (uint)piVar6))
                      ;
                    }
                    if (param_3 == piVar22) {
LAB_0c9211d8:
                      piVar14 = (int *)*piVar15;
                      piVar23 = piVar15;
                      piVar22 = param_3;
                    }
                    else {
                      if (piRam2013d714[(int)param_3] == 0) {
                        piRam2013d714[(int)param_3] = (int)piVar23;
                        goto LAB_0c9211d8;
                      }
                      *piVar23 = *piVar15;
                      *piVar15 = *(int *)piRam2013d714[(int)param_3];
                      param_3 = (int *)piRam2013d714[(int)param_3];
                      *param_3 = (int)piVar15;
                      piVar14 = (int *)*piVar23;
                    }
                    piVar15 = piVar14;
                  } while (piVar15 != (int *)0x0);
                }
              }
            }
          }
LAB_0c920efe:
          unaff_r5 = piRam2013d718;
          piVar14 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar5 = (int *)((uint)piVar5 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar23 = (int *)((int)piVar5 << 2);
            goto LAB_0c920db0;
          }
          if (piVar5 < piRam2013d718) goto LAB_0c9210b8;
          iVar4 = (int)piVar5 - (int)piRam2013d718 * ((uint)piVar5 / (uint)piRam2013d718);
          piVar23 = (int *)(iVar4 * 4);
          puVar8 = (undefined4 *)piRam2013d714[iVar4];
          if (puVar8 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar22 = piVar7;
          *piVar7 = (int)piRam2013d71c;
          piRam2013d71c = piVar22;
          *(undefined4 *)((int)piVar14 + (int)piVar23) = 0x2013d71c;
          piVar22 = piRam2013d714;
          if (*piVar7 != 0) {
            piVar5 = *(int **)(*piVar7 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar5 = (int *)((uint)piVar5 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar5) {
              piVar5 = (int *)((int)piVar5 - (int)unaff_r5 * ((uint)piVar5 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar5] = (int)piVar7;
            param_3 = piVar22;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar13 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar13);
        if (param_3 == (int *)0x0) {
          piVar22 = (int *)((uint)piVar5 & uVar13);
        }
        else {
          piVar22 = piVar5;
          if (unaff_r5 <= piVar5) {
            piVar22 = (int *)((int)piVar5 - (int)unaff_r5 * ((uint)piVar5 / (uint)unaff_r5));
          }
        }
        piVar23 = (int *)((int)piVar22 << 2);
        if (((int *)piRam2013d714[(int)piVar22] == (int *)0x0) ||
           (piVar7 = *(int **)piRam2013d714[(int)piVar22], piVar7 == (int *)0x0)) goto LAB_0c920d3a;
        if (param_3 == (int *)0x0) {
          do {
            if (piVar5 == (int *)piVar7[1]) {
              param_3 = (int *)piVar7[2];
              if (piVar5 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar7[1] & uVar13);
              if (piVar22 != param_3) break;
            }
            piVar7 = (int *)*piVar7;
          } while (piVar7 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          param_3 = (int *)piVar7[1];
          if (piVar5 != param_3) {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar22 == param_3) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          param_3 = (int *)piVar7[2];
          if (piVar5 == param_3) break;
LAB_0c920d0e:
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar11 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar11 = puVar11 + 7;
      piVar5 = (int *)puVar11[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    param_3 = piRam2013d714;
    piRam2013d714[(int)piVar5] = 0;
    piVar23 = piRam2013d71c;
    piVar5 = (int *)((int)piVar5 + 1);
  } while (piVar22 != piVar5);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar23 == (int *)0x0) goto LAB_0c920cc4;
  puVar11 = unaff_r7 + 0x42;
  do {
    piVar7 = piVar23 + 2;
    piVar23[2] = puVar11[-7];
    piVar23[3] = puVar11[-6];
    piVar23[4] = puVar11[-5];
    unaff_r7[3] = puVar11;
    FUN_0c15daf8(piVar23 + 5,puVar11 + -4);
    piVar22 = (int *)*piVar7;
    *(undefined1 *)(piVar23 + 8) = *(undefined1 *)(puVar11 + -1);
    unaff_r5 = (int *)*piVar23;
    piVar23[1] = (int)piVar22;
    piVar5 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar14 = (int *)((int)piRam2013d718 + -1);
      uVar13 = (uint)piRam2013d718 & (uint)piVar14;
      if (uVar13 == 0) {
        piVar15 = (int *)((uint)piVar22 & (uint)piVar14);
        piVar6 = (int *)piRam2013d714[(int)piVar15];
        if (piVar6 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar21 = (float)(uRam2013d720 + 1);
        param_3 = piVar14;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar21) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar7 = (int *)((int)piVar5 * 2);
        if (piVar5 < (int *)0x3) {
          fVar21 = (float)FPRoundInt(fVar21 / fRam2013d724,0x20,1,0);
          piVar15 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
          if (piVar15 < (int *)((int)piVar7 + 1)) {
            piVar15 = (int *)((int)piVar7 + 1);
          }
          piVar22 = (int *)((int)piVar15 + -1);
          if (((uint)piVar22 & (uint)piVar15) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar15 = (int *)FUN_0c14b6ec(piVar15);
          piVar5 = piRam2013d718;
LAB_0c9218bc:
          if (piVar5 < piVar15) goto LAB_0c92175c;
          if (piVar15 < piVar5) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar21 = (float)FPRoundInt(fVar21 / fRam2013d724,0x20,1,0);
        piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (uVar13 != 0) {
          piVar7 = (int *)((int)piVar7 + 1);
        }
        piVar15 = piVar7;
        if (piVar7 < piVar22) {
          piVar15 = piVar22;
        }
        if (piVar15 != (int *)0x1) {
          piVar22 = (int *)((int)piVar15 + -1);
          if (((uint)piVar22 & (uint)piVar15) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar15 = (int *)0x2;
LAB_0c9218c4:
        fVar21 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar7 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
        if (((int *)0x2 < piVar5) &&
           (piVar22 = (int *)((int)piVar5 + -1), ((uint)piVar22 & (uint)piVar5) == 0)) {
          if ((int *)0x1 < piVar7) {
            piVar22 = (int *)(0x20 - LZCOUNT((int)piVar7 + -1));
            piVar7 = (int *)(1 << ((uint)piVar22 & 0xff));
            if (piVar15 < piVar7) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar7 <= piVar15) goto LAB_0c921900;
          piVar15 = (int *)0x1;
LAB_0c921c2a:
          piVar5 = (int *)FUN_0c689664((int)piVar15 * 4);
          piVar22 = piRam2013d714;
          bVar16 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar5;
          if (bVar16) {
            FUN_0c688864(piVar22,(int)piRam2013d718 << 2);
          }
          uVar13 = 0;
          piRam2013d718 = piVar15;
          *piRam2013d714 = 0;
          if (piVar15 == (int *)0x1) {
            piVar5 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar7 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar22 = piRam2013d71c;
              piRam2013d714[(uint)piVar7 & uVar13] = 0x2013d71c;
              uVar10 = (uint)piVar7 & uVar13;
              piVar5 = (int *)*piVar22;
              while (piVar7 = piVar5, piVar5 = piRam2013d718, piVar7 != (int *)0x0) {
                uVar12 = piVar7[1] & uVar13;
                if (uVar12 != uVar10) {
                  if (piRam2013d714[uVar12] == 0) {
                    piRam2013d714[uVar12] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar7;
                    *piVar7 = *(int *)piRam2013d714[uVar12];
                    *(int **)piRam2013d714[uVar12] = piVar7;
                    piVar7 = piVar22;
                    uVar12 = uVar10;
                  }
                }
                uVar10 = uVar12;
                piVar22 = piVar7;
                piVar5 = (int *)*piVar7;
              }
            }
          }
          else {
            iVar4 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
              piVar22 = piRam2013d71c;
              iVar4 = iVar4 + 4;
            } while ((int)piVar15 * 4 != iVar4);
            piVar5 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar13 = (int)piVar15 - 1;
              piVar7 = (int *)piRam2013d71c[1];
              if ((uVar13 & (uint)piVar15) == 0) goto LAB_0c9222c2;
              if (piVar15 <= piVar7) {
                piVar7 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
              }
              piRam2013d714[(int)piVar7] = 0x2013d71c;
              piVar14 = (int *)*piVar22;
              piVar5 = piRam2013d718;
              while (piVar6 = piVar14, piRam2013d718 = piVar5, piVar6 != (int *)0x0) {
                piVar5 = (int *)piVar6[1];
                if (piVar15 <= piVar5) {
                  piVar5 = (int *)((int)piVar5 - (int)piVar15 * ((uint)piVar5 / (uint)piVar15));
                }
                if (piVar5 != piVar7) {
                  if (piRam2013d714[(int)piVar5] == 0) {
                    piRam2013d714[(int)piVar5] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar6;
                    *piVar6 = *(int *)piRam2013d714[(int)piVar5];
                    *(int **)piRam2013d714[(int)piVar5] = piVar6;
                    piVar5 = piVar7;
                    piVar6 = piVar22;
                  }
                }
                piVar7 = piVar5;
                piVar5 = piRam2013d718;
                piVar22 = piVar6;
                piVar14 = (int *)*piVar6;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar7 = (int *)FUN_0c14b6ec();
        if (piVar15 < piVar7) {
LAB_0c921c1c:
          bVar16 = piVar5 <= piVar7;
          piVar5 = piRam2013d718;
          piVar15 = piVar7;
          if (bVar16) goto LAB_0c921818;
LAB_0c921c22:
          uVar17 = (int *)0x3fffffff < piVar15;
          cVar18 = SBORROW4((int)piVar15,0x40000000);
          if ((bool)uVar17) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar5 = piRam2013d714;
        if (piVar15 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar7 = (int *)0x0;
          piRam2013d714 = piVar15;
        }
        else {
          piRam2013d714 = piVar15;
          FUN_0c688864(piVar5,(int)piRam2013d718 << 2);
          piVar7 = piRam2013d714;
        }
        piVar5 = (int *)0x0;
        piVar14 = (int *)0xffffffff;
        piVar22 = (int *)piVar23[1];
        piRam2013d718 = piVar15;
        goto LAB_0c921930;
      }
      piVar15 = piVar22;
      if (piRam2013d718 <= piVar22) {
        piVar15 = (int *)((int)piVar22 - (int)piRam2013d718 * ((uint)piVar22 / (uint)piRam2013d718))
        ;
      }
      piVar6 = (int *)piRam2013d714[(int)piVar15];
      if (piVar6 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) goto LAB_0c921b20;
      if (uVar13 == 0) {
        do {
          while (piVar22 != (int *)piVar6[1]) {
            param_3 = (int *)((uint)piVar14 & (uint)piVar6[1]);
            if ((piVar15 != param_3) || (piVar6 = (int *)*piVar6, piVar6 == (int *)0x0))
            goto LAB_0c92185e;
          }
          param_3 = (int *)*piVar7;
          if ((int *)piVar6[2] == param_3) goto LAB_0c920ab0;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
LAB_0c92185e:
        fVar21 = (float)(uRam2013d720 + 1);
        fVar19 = (float)piVar5 * fRam2013d724;
        if (fVar21 != fVar19 && fVar21 < fVar19 == (NAN(fVar21) || NAN(fVar19))) goto LAB_0c921886;
        uVar13 = (uint)piVar5 & (uint)piVar14;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar13;
      do {
        param_3 = (int *)piVar6[1];
        if (piVar22 != param_3) {
          if (piVar5 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar5 * ((uint)param_3 / (uint)piVar5));
          }
          if (piVar15 == param_3) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar13 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        param_3 = (int *)piVar6[2];
        if ((int *)*piVar7 == param_3) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar21 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar15 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
    if (piVar15 < (int *)0x2) {
      piVar22 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar15 = (int *)0x2;
        piVar5 = piRam2013d714;
        piRam2013d714 = piVar22;
LAB_0c921772:
        FUN_0c688864(piVar5,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar15 = (int *)0x2;
      piRam2013d714 = piVar22;
      *piVar22 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar4 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar4) = 0;
        piVar22 = piRam2013d71c;
        iVar4 = iVar4 + 4;
      } while (iVar4 != (int)piVar15 * 4);
      piVar5 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar13 = (int)piVar15 - 1;
        piVar7 = (int *)piRam2013d71c[1];
        if ((uVar13 & (uint)piVar15) == 0) goto LAB_0c921dbc;
        if (piVar15 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar15 * ((uint)piVar7 / (uint)piVar15));
        }
        piRam2013d714[(int)piVar7] = 0x2013d71c;
        piVar14 = (int *)*piVar22;
        piVar5 = piRam2013d718;
        if (piVar14 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar5 = (int *)piVar14[1];
          if (piVar15 <= piVar5) {
            piVar5 = (int *)((int)piVar5 - (int)piVar15 * ((uint)piVar5 / (uint)piVar15));
          }
          if (piVar5 == piVar7) {
LAB_0c92180c:
            piVar6 = (int *)*piVar14;
            piVar7 = piVar5;
            piVar22 = piVar14;
            piVar5 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar5] == 0) {
              piRam2013d714[(int)piVar5] = (int)piVar22;
              goto LAB_0c92180c;
            }
            *piVar22 = *piVar14;
            *piVar14 = *(int *)piRam2013d714[(int)piVar5];
            *(int **)piRam2013d714[(int)piVar5] = piVar14;
            piVar6 = (int *)*piVar22;
            piVar5 = piRam2013d718;
          }
          piVar14 = piVar6;
          piRam2013d718 = piVar5;
        } while (piVar14 != (int *)0x0);
      }
    }
    else {
      if (piVar15 == (int *)0x0) {
        piVar15 = (int *)0x1;
      }
      piVar22 = (int *)((int)piVar15 + -1);
      if (((uint)piVar22 & (uint)piVar15) != 0) goto LAB_0c921bae;
LAB_0c92175c:
      uVar17 = (int *)0x3fffffff < piVar15;
      cVar18 = SBORROW4((int)piVar15,0x40000000);
      if ((bool)uVar17) goto LAB_0c9223ae;
      piVar22 = (int *)FUN_0c689664((int)piVar15 << 2);
      bVar16 = piRam2013d714 != (int *)0x0;
      piVar5 = piRam2013d714;
      piRam2013d714 = piVar22;
      if (bVar16) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar15;
      *piRam2013d714 = 0;
      if (piVar15 != (int *)0x1) goto LAB_0c921788;
      piVar5 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar13 = 0;
        piVar7 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar22 = piRam2013d71c;
        piRam2013d714[(uint)piVar7 & uVar13] = 0x2013d71c;
        uVar10 = (uint)piVar7 & uVar13;
        piVar5 = (int *)*piVar22;
        while (piVar7 = piVar5, piVar5 = piRam2013d718, piVar7 != (int *)0x0) {
          uVar12 = piVar7[1] & uVar13;
          if (uVar12 != uVar10) {
            if (piRam2013d714[uVar12] == 0) {
              piRam2013d714[uVar12] = (int)piVar22;
            }
            else {
              *piVar22 = *piVar7;
              *piVar7 = *(int *)piRam2013d714[uVar12];
              *(int **)piRam2013d714[uVar12] = piVar7;
              piVar7 = piVar22;
              uVar12 = uVar10;
            }
          }
          uVar10 = uVar12;
          piVar22 = piVar7;
          piVar5 = (int *)*piVar7;
        }
      }
    }
LAB_0c921818:
    piVar14 = (int *)((int)piVar5 + -1);
    piVar22 = (int *)piVar23[1];
    uVar13 = (uint)piVar14 & (uint)piVar5;
LAB_0c921828:
    piVar7 = piRam2013d714;
    if (uVar13 == 0) {
LAB_0c921930:
      piVar22 = (int *)((uint)piVar22 & (uint)piVar14);
      puVar8 = (undefined4 *)piVar7[(int)piVar22];
      uVar13 = 0;
      if (puVar8 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar23 = (int)piRam2013d71c;
      piRam2013d71c = piVar23;
      piRam2013d714[(int)piVar22] = 0x2013d71c;
      piVar22 = piRam2013d714;
      param_3 = piVar14;
      if (*piVar23 != 0) {
        piVar7 = *(int **)(*piVar23 + 4);
        if (uVar13 == 0) {
          piVar7 = (int *)((uint)piVar7 & (uint)piVar14);
        }
        else if (piVar5 <= piVar7) {
          piVar7 = (int *)((int)piVar7 - (int)piVar5 * ((uint)piVar7 / (uint)piVar5));
        }
        piRam2013d714[(int)piVar7] = (int)piVar23;
        param_3 = piVar22;
      }
    }
    else {
      if (piVar5 <= piVar22) {
        piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
      }
      puVar8 = (undefined4 *)piRam2013d714[(int)piVar22];
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar8;
      *piVar23 = (int)param_3;
      *puVar8 = piVar23;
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
    piVar23 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar11);
  do {
    while (piVar22 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar22;
      if (piVar22 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar22;
  } while (piVar22 != (int *)0x0);
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    piVar22 = (int *)(uRam2013d708 & 0xff);
    if (-1 < (int)piVar22 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
    uVar2 = uRam2013d710;
    piVar5 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar4 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar17 = (int *)0xffffffee < piRam2013d70c;
      cVar18 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar22 = piRam2013d70c + 4;
      iVar4 = FUN_0c689664((uint)piVar22 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar22 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar5;
      unaff_r7[0x4b] = iVar4;
    }
    func_0x0ca00680(iVar4,uVar2,(int)piVar5 + 1);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar22 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar22 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar22 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar22;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar5 = piRam2013d70c;
  piVar22 = (int *)(uRam2013d708 & 0xff);
  param_3 = (int *)((int)piVar22 << 0x1f);
  if (-1 < (int)param_3) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar5;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar4 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar17 = (int *)0xffffffee < piRam2013d70c;
    cVar18 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar22 = piRam2013d70c + 4;
    iVar4 = FUN_0c689664((uint)piVar22 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar22 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar5;
    unaff_r7[0x4b] = iVar4;
  }
  func_0x0ca00680(iVar4,uVar2,(int)piVar5 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    return;
  }
  return;
code_r0x0c92082a:
  uVar13 = (int)unaff_r4 - 1;
  param_2 = (uint)unaff_r4 & uVar13;
  if (param_2 == 0) {
    param_3 = (int *)*unaff_r11;
    piVar7 = (int *)((uint)piVar22 & uVar13);
    puVar11 = (undefined4 *)param_3[(int)piVar7];
  }
  else {
    piVar7 = piVar22;
    if (unaff_r4 <= piVar22) {
      piVar7 = (int *)((int)piVar22 - (int)unaff_r4 * ((uint)piVar22 / (uint)unaff_r4));
    }
    param_3 = (int *)*unaff_r11;
    puVar11 = (undefined4 *)param_3[(int)piVar7];
  }
  if ((puVar11 != (undefined4 *)0x0) && (piVar14 = (int *)*puVar11, piVar14 != (int *)0x0)) {
    piVar5 = unaff_r8;
    if (param_2 != 0) {
      unaff_r7[2] = param_2;
LAB_0c9208dc:
      param_3 = (int *)piVar14[1];
      if (piVar22 != param_3) {
        if (unaff_r4 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        if (piVar7 == param_3) goto LAB_0c9208d4;
        goto LAB_0c92197a;
      }
      param_3 = (int *)piVar14[2];
      if ((int *)*piVar23 != param_3) goto LAB_0c9208d4;
      goto LAB_0c9208ea;
    }
    do {
      if (piVar22 == (int *)piVar14[1]) {
        param_3 = (int *)*piVar23;
        if ((int *)piVar14[2] == param_3) goto LAB_0c9208ea;
        piVar14 = (int *)*piVar14;
      }
      else {
        param_3 = (int *)(uVar13 & (uint)piVar14[1]);
        if (piVar7 != param_3) goto LAB_0c92197c;
        piVar14 = (int *)*piVar14;
      }
      if (piVar14 == (int *)0x0) goto LAB_0c92197c;
    } while( true );
  }
  fVar21 = (float)unaff_r11[4];
  fVar20 = (float)(unaff_r11[3] + 1);
  fVar19 = (float)unaff_r4 * fVar21;
  if (fVar20 == fVar19 || fVar20 < fVar19 != (NAN(fVar20) || NAN(fVar19))) goto LAB_0c9216f4;
  goto LAB_0c9219a6;
LAB_0c9208d4:
  piVar14 = (int *)*piVar14;
  if (piVar14 == (int *)0x0) {
LAB_0c92197a:
    param_2 = unaff_r7[2];
    goto LAB_0c92197c;
  }
  goto LAB_0c9208dc;
LAB_0c92197c:
  fVar21 = (float)unaff_r11[4];
  fVar20 = (float)(unaff_r11[3] + 1);
  fVar19 = (float)unaff_r4 * fVar21;
  if (fVar20 != fVar19 && fVar20 < fVar19 == (NAN(fVar20) || NAN(fVar19))) goto LAB_0c9219a6;
  param_3 = (int *)*unaff_r11;
  param_2 = (uint)unaff_r4 & uVar13;
  goto LAB_0c9216f4;
LAB_0c9219a6:
  unaff_r6 = (int *)((int)unaff_r4 * 2);
  if ((int *)0x2 < unaff_r4) {
    in_s14 = fVar20 / fVar21;
    goto code_r0x0c9219b4;
  }
  fVar21 = (float)FPRoundInt(fVar20 / fVar21,0x20,1,0);
  piVar22 = (int *)((uint)(0.0 < fVar21) * (int)fVar21);
  piVar5 = (int *)((int)unaff_r6 + 1);
  if ((int *)((int)unaff_r6 + 1) < piVar22) {
    piVar5 = piVar22;
  }
  piVar22 = (int *)((int)piVar5 + -1);
  uVar13 = (uint)piVar22 & (uint)piVar5;
joined_r0x0c921b7a:
  if (uVar13 != 0) goto LAB_0c921b7e;
LAB_0c92161e:
  uVar17 = (int *)0x3fffffff < piVar5;
  cVar18 = SBORROW4((int)piVar5,0x40000000);
  if ((bool)uVar17) goto LAB_0c9223ae;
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
  if (piVar5 == (int *)0x1) {
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9216e0;
    uVar13 = 0;
    piVar23 = (int *)piVar22[1];
  }
  else {
LAB_0c921654:
    iVar4 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar4) = 0;
      iVar4 = iVar4 + 4;
    } while ((int)piVar5 * 4 - iVar4 != 0);
    piVar22 = (int *)unaff_r11[2];
    if (piVar22 == (int *)0x0) goto LAB_0c9216e0;
    uVar13 = (int)piVar5 - 1;
    piVar23 = (int *)piVar22[1];
    if ((uVar13 & (uint)piVar5) != 0) {
      if (piVar5 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar5 * ((uint)piVar23 / (uint)piVar5));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar23 * 4) = 0x2013d730;
      piVar7 = (int *)*piVar22;
joined_r0x0c921692:
      if (piVar7 != (int *)0x0) {
        do {
          piVar14 = (int *)piVar7[1];
          if (piVar5 <= piVar14) {
            piVar14 = (int *)((int)piVar14 - (int)piVar5 * ((uint)piVar14 / (uint)piVar5));
          }
          if (piVar14 != piVar23) {
            if (*(int *)(*unaff_r11 + (int)piVar14 * 4) != 0) goto code_r0x0c9216a4;
            *(int **)(*unaff_r11 + (int)piVar14 * 4) = piVar22;
          }
          piVar15 = (int *)*piVar7;
          piVar23 = piVar14;
          piVar22 = piVar7;
          piVar7 = piVar15;
          if (piVar15 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9216e0;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar23 & uVar13) * 4) = 0x2013d730;
  uVar10 = (uint)piVar23 & uVar13;
  piVar5 = (int *)*piVar22;
  while (piVar23 = piVar5, piVar23 != (int *)0x0) {
    uVar12 = piVar23[1] & uVar13;
    if (uVar12 != uVar10) {
      if (*(int *)(*unaff_r11 + uVar12 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar12 * 4) = piVar22;
      }
      else {
        *piVar22 = *piVar23;
        *piVar23 = **(int **)(*unaff_r11 + uVar12 * 4);
        **(undefined4 **)(*unaff_r11 + uVar12 * 4) = piVar23;
        uVar12 = uVar10;
        piVar23 = piVar22;
      }
    }
    uVar10 = uVar12;
    piVar22 = piVar23;
    piVar5 = (int *)*piVar23;
  }
  goto LAB_0c9216e0;
LAB_0c921b7e:
  piVar5 = (int *)FUN_0c14b6ec(piVar5);
  unaff_r4 = (int *)unaff_r11[1];
  goto LAB_0c9219da;
code_r0x0c9216a4:
  *piVar22 = *piVar7;
  *piVar7 = **(int **)(*unaff_r11 + (int)piVar14 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar14 * 4) = piVar7;
  piVar7 = (int *)*piVar22;
  goto joined_r0x0c921692;
}


