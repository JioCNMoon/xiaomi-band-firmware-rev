// FUN_0c9219c0 @ 0xc9219c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9219c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  uint uVar14;
  int *unaff_r10;
  int *unaff_r11;
  int *piVar15;
  int *piVar16;
  char in_ZR;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float fVar20;
  float fVar21;
  int *in_s15;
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
  
code_r0x0c9219c0:
  if (in_ZR == '\0') {
    unaff_r6 = (int *)((int)unaff_r6 + 1);
  }
  piVar4 = unaff_r6;
  if (unaff_r6 < in_s15) {
    piVar4 = in_s15;
  }
  if (piVar4 == (int *)0x1) {
    piVar4 = (int *)0x2;
    goto LAB_0c9219e4;
  }
  in_s15 = (int *)((int)piVar4 + -1);
  if (((uint)in_s15 & (uint)piVar4) != 0) goto LAB_0c921b7e;
LAB_0c9219da:
  if (unaff_r4 < piVar4) goto LAB_0c92161e;
  if (unaff_r4 <= piVar4) goto LAB_0c9216e4;
LAB_0c9219e4:
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  if ((unaff_r4 < (int *)0x3) ||
     (in_s15 = (int *)((int)unaff_r4 + -1), ((uint)in_s15 & (uint)unaff_r4) != 0)) {
    piVar23 = (int *)FUN_0c14b6ec();
    if (piVar23 <= piVar4) {
LAB_0c921a1a:
      if (piVar4 == (int *)0x0) {
        iVar7 = *unaff_r11;
        *unaff_r11 = 0;
        if (iVar7 == 0) {
          unaff_r11[1] = 0;
          param_3 = (int *)0x0;
        }
        else {
          FUN_0c688864(iVar7,unaff_r11[1] << 2);
          param_3 = (int *)*unaff_r11;
          unaff_r11[1] = 0;
        }
        unaff_r4 = (int *)0x0;
        uVar14 = 0xffffffff;
        piVar4 = (int *)unaff_r10[1];
        goto LAB_0c921a4c;
      }
LAB_0c921cee:
      uVar18 = (int *)0x3fffffff < piVar4;
      cVar19 = SBORROW4((int)piVar4,0x40000000);
      if (!(bool)uVar18) goto LAB_0c921cf6;
LAB_0c9223ae:
      uVar24 = heapcheck();
      iVar7 = iRam0000001f;
      piVar4 = piRam0000001b;
      piVar3 = piRam00000017;
      piVar23 = piRam00000013;
      if (cVar19 == '\0') {
LAB_0c922418:
        piVar4 = (int *)uVar24;
        in_s15 = (int *)((uint)in_s15 & (uint)((ulonglong)uVar24 >> 0x20));
        puVar12 = unaff_r7;
LAB_0c92241a:
        *(int **)(*piVar4 + (int)in_s15 * 4) = unaff_r4;
      }
      else {
        bVar17 = false;
        if (cVar19 == '\0') {
LAB_0c9223f4:
          piVar23 = unaff_r5;
          if (!(bool)uVar18 || bVar17) {
            in_s15 = (int *)((int)in_s15 - (int)param_3 * ((uint)in_s15 / (uint)param_3));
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
          piStack_24 = piVar23;
          piStack_20 = piRam00000017;
          piRam00000017 = (int *)0x0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar7;
          if (iVar7 == 0) goto LAB_0c922422;
          in_s15 = (int *)piVar4[1];
          if (((uint)piVar3 & (int)piVar3 - 1U) != 0) {
            uVar18 = in_s15 <= piVar3;
            bVar17 = piVar3 == in_s15;
            param_3 = piVar3;
            unaff_r5 = piVar23;
            unaff_r7 = &uStack_28;
            goto LAB_0c9223f4;
          }
          in_s15 = (int *)((uint)in_s15 & (int)piVar3 - 1U);
        }
        piVar4 = (int *)0x13;
        piVar23[(int)in_s15] = (int)(unaff_r7 + 3);
        puVar12 = unaff_r7;
        if (iRam0000001f != 0) {
          uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
          in_s15 = (int *)piRam0000001b[1];
          unaff_r4 = (int *)0x1b;
          if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
          if (piRam00000017 <= in_s15) {
            in_s15 = (int *)((int)in_s15 - (int)piRam00000017 * ((uint)in_s15 / (uint)piRam00000017)
                            );
          }
          goto LAB_0c92241a;
        }
      }
      piVar4 = (int *)puVar12[3];
LAB_0c922422:
      if (piVar4 != (int *)0x0) {
        bVar1 = *(byte *)(piVar4 + 5);
        piVar23 = (int *)*piVar4;
        while( true ) {
          piVar3 = piVar23;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
            FUN_0c688864(piVar4,0x24);
          }
          else {
            FUN_0c688864(piVar4,0x24);
          }
          if (piVar3 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar3 + 5);
          piVar23 = (int *)*piVar3;
          piVar4 = piVar3;
        }
      }
      iVar7 = puVar12[1];
      puVar12[1] = 0;
      if (iVar7 != 0) {
        FUN_0c688864(iVar7,puVar12[2] << 2);
      }
      return;
    }
FUN_0c921ce8:
    piVar4 = piVar23;
    if (piVar23 < unaff_r4) goto LAB_0c921cee;
  }
  else {
    if ((int *)0x1 < piVar23) {
      in_s15 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
      piVar23 = (int *)(1 << ((uint)in_s15 & 0xff));
      if (piVar4 < piVar23) goto FUN_0c921ce8;
      goto LAB_0c921cee;
    }
    if (piVar23 <= piVar4) goto LAB_0c921a1a;
    piVar4 = (int *)0x1;
LAB_0c921cf6:
    puVar12 = (undefined4 *)FUN_0c689664((int)piVar4 * 4);
    iVar7 = *unaff_r11;
    *unaff_r11 = (int)puVar12;
    if (iVar7 == 0) {
      unaff_r11[1] = (int)piVar4;
    }
    else {
      FUN_0c688864(iVar7,unaff_r11[1] << 2);
      puVar12 = (undefined4 *)*unaff_r11;
      unaff_r11[1] = (int)piVar4;
    }
    uVar14 = 0;
    *puVar12 = 0;
    if (piVar4 == (int *)0x1) {
      piVar23 = (int *)unaff_r11[2];
      if (piVar23 != (int *)0x0) {
        piVar3 = (int *)piVar23[1];
LAB_0c92232e:
        *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & uVar14) * 4) = 0x2013d730;
        uVar5 = (uint)piVar3 & uVar14;
        piVar4 = (int *)*piVar23;
        while (piVar3 = piVar4, piVar3 != (int *)0x0) {
          uVar13 = piVar3[1] & uVar14;
          if (uVar13 != uVar5) {
            if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
              *(int **)(*unaff_r11 + uVar13 * 4) = piVar23;
            }
            else {
              *piVar23 = *piVar3;
              *piVar3 = **(undefined4 **)(*unaff_r11 + uVar13 * 4);
              **(int **)(*unaff_r11 + uVar13 * 4) = (int)piVar3;
              uVar13 = uVar5;
              piVar3 = piVar23;
            }
          }
          uVar5 = uVar13;
          piVar23 = piVar3;
          piVar4 = (int *)*piVar3;
        }
      }
    }
    else {
      iVar7 = 4;
      do {
        *(undefined4 *)(*unaff_r11 + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while ((int)piVar4 * 4 != iVar7);
      piVar23 = (int *)unaff_r11[2];
      if (piVar23 != (int *)0x0) {
        uVar14 = (int)piVar4 - 1;
        piVar3 = (int *)piVar23[1];
        if ((uVar14 & (uint)piVar4) == 0) goto LAB_0c92232e;
        if (piVar4 <= piVar3) {
          piVar3 = (int *)((int)piVar3 - (int)piVar4 * ((uint)piVar3 / (uint)piVar4));
        }
        *(undefined4 *)(*unaff_r11 + (int)piVar3 * 4) = 0x2013d730;
LAB_0c921d64:
        piVar15 = piVar23;
        piVar9 = piVar3;
        piVar23 = (int *)*piVar15;
        if (piVar23 != (int *)0x0) {
          while( true ) {
            piVar3 = (int *)piVar23[1];
            if (piVar4 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar4 * ((uint)piVar3 / (uint)piVar4));
            }
            if (piVar3 == piVar9) goto LAB_0c921d64;
            if (*(int *)(*unaff_r11 + (int)piVar3 * 4) == 0) break;
            *piVar15 = *piVar23;
            *piVar23 = **(int **)(*unaff_r11 + (int)piVar3 * 4);
            **(undefined4 **)(*unaff_r11 + (int)piVar3 * 4) = piVar23;
            piVar23 = (int *)*piVar15;
            if (piVar23 == (int *)0x0) goto LAB_0c9216e0;
          }
          *(int **)(*unaff_r11 + (int)piVar3 * 4) = piVar15;
          goto LAB_0c921d64;
        }
      }
    }
  }
LAB_0c9216e0:
  unaff_r4 = (int *)unaff_r11[1];
LAB_0c9216e4:
  uVar14 = (int)unaff_r4 - 1;
  piVar4 = (int *)unaff_r10[1];
  param_3 = (int *)*unaff_r11;
  uVar5 = uVar14 & (uint)unaff_r4;
LAB_0c9216f4:
  if (uVar5 == 0) {
LAB_0c921a4c:
    piVar4 = (int *)((uint)piVar4 & uVar14);
    puVar12 = (undefined4 *)param_3[(int)piVar4];
    uVar5 = 0;
    if (puVar12 != (undefined4 *)0x0) goto LAB_0c921710;
LAB_0c921a5c:
    param_3 = (int *)0x2013d730;
    *unaff_r10 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r10;
    *(undefined4 *)(*unaff_r11 + (int)piVar4 * 4) = 0x2013d730;
    if (*unaff_r10 != 0) {
      piVar4 = *(int **)(*unaff_r10 + 4);
      if (uVar5 == 0) {
        piVar4 = (int *)((uint)piVar4 & uVar14);
      }
      else if (unaff_r4 <= piVar4) {
        piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar4] = (int)unaff_r10;
    }
  }
  else {
    if (unaff_r4 <= piVar4) {
      piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
    }
    puVar12 = (undefined4 *)param_3[(int)piVar4];
    if (puVar12 == (undefined4 *)0x0) goto LAB_0c921a5c;
LAB_0c921710:
    param_3 = (int *)*puVar12;
    *unaff_r10 = (int)param_3;
    *puVar12 = unaff_r10;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar23 = unaff_r8;
LAB_0c9208ea:
  unaff_r10 = unaff_r5;
  if (unaff_r10 != (int *)0x0) {
    unaff_r8 = piVar23 + 7;
    if (unaff_r8 != unaff_r7 + 0x9d) {
      piVar3 = unaff_r10 + 2;
      unaff_r10[2] = *piVar23;
      unaff_r10[3] = piVar23[1];
      unaff_r10[4] = piVar23[2];
      unaff_r7[3] = unaff_r8;
      FUN_0c15daf8(unaff_r10 + 5,piVar23 + 3);
      piVar4 = (int *)*piVar3;
      *(char *)(unaff_r10 + 8) = (char)piVar23[6];
      unaff_r5 = (int *)*unaff_r10;
      unaff_r10[1] = (int)piVar4;
      unaff_r4 = (int *)unaff_r11[1];
      if (unaff_r4 != (int *)0x0) goto code_r0x0c92082a;
      fVar22 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
      piVar4 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (piVar4 < (int *)0x2) {
        puVar12 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar12;
        if (iVar7 == 0) {
          piVar4 = (int *)0x2;
          *puVar12 = 0;
          unaff_r11[1] = 2;
          goto LAB_0c921654;
        }
        piVar4 = (int *)0x2;
        goto LAB_0c921638;
      }
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x1;
      }
      in_s15 = (int *)((int)piVar4 + -1);
      uVar14 = (uint)in_s15 & (uint)piVar4;
      goto joined_r0x0c921b7a;
    }
    bVar1 = *(byte *)(unaff_r10 + 5);
    piVar4 = (int *)*unaff_r10;
    while( true ) {
      piVar23 = piVar4;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(unaff_r10[7],unaff_r10[5] & 0xfffffffe);
        FUN_0c688864(unaff_r10,0x24);
      }
      else {
        FUN_0c688864(unaff_r10,0x24);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 5);
      piVar4 = (int *)*piVar23;
      unaff_r10 = piVar23;
    }
  }
  param_3 = unaff_r7 + 0x96;
  if ((int *)unaff_r7[3] != param_3) {
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    unaff_r5 = *(int **)unaff_r7[3];
    unaff_r4 = (int *)unaff_r11[1];
    while (piVar4 = unaff_r4, unaff_r4 != (int *)0x0) {
      uVar14 = (int)unaff_r4 - 1;
      param_3 = (int *)((uint)unaff_r4 & uVar14);
      if (param_3 == (int *)0x0) {
        piVar23 = (int *)((uint)unaff_r5 & uVar14);
      }
      else {
        piVar23 = unaff_r5;
        if (unaff_r4 <= unaff_r5) {
          piVar23 = (int *)((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4));
        }
      }
      piVar4 = (int *)((int)piVar23 << 2);
      piVar3 = *(int **)(*unaff_r11 + (int)piVar23 * 4);
      if ((piVar3 == (int *)0x0) || (piVar3 = (int *)*piVar3, piVar3 == (int *)0x0)) break;
      if (param_3 == (int *)0x0) {
        do {
          if (unaff_r5 == (int *)piVar3[1]) {
            param_3 = (int *)piVar3[2];
            if (unaff_r5 == param_3) goto joined_r0x0c920ca2;
          }
          else {
            param_3 = (int *)((uint)piVar3[1] & uVar14);
            if (piVar23 != param_3) break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        break;
      }
      while( true ) {
        param_3 = (int *)piVar3[1];
        if (unaff_r5 != param_3) {
          if (unaff_r4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
          }
          if (piVar23 == param_3) goto LAB_0c920bb2;
          goto LAB_0c920be0;
        }
        param_3 = (int *)piVar3[2];
        if (unaff_r5 == param_3) break;
LAB_0c920bb2:
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0c920be0;
      }
joined_r0x0c920ca2:
      if (puVar12 == unaff_r7 + 0x96) goto LAB_0c920944;
      puVar12 = puVar12 + 7;
      unaff_r5 = (int *)puVar12[-7];
      unaff_r4 = (int *)unaff_r11[1];
    }
LAB_0c920be0:
    piVar23 = (int *)FUN_0c689664(0x24);
    in_s15 = piVar23 + 2;
    if (in_s15 != (int *)0x0) {
      iVar7 = puVar12[-6];
      piVar23[2] = puVar12[-7];
      iVar6 = puVar12[-5];
      piVar23[3] = iVar7;
      piVar23[4] = iVar6;
      if (-1 < (int)((uint)*(byte *)(puVar12 + -4) << 0x1f)) {
        iVar7 = puVar12[-3];
        iVar6 = puVar12[-2];
        piVar23[5] = puVar12[-4];
        piVar23[6] = iVar7;
        piVar23[7] = iVar6;
LAB_0c920c18:
        param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
        *(byte *)(in_s15 + 6) = *(byte *)(puVar12 + -1);
        goto LAB_0c920c1e;
      }
      param_3 = (int *)puVar12[-3];
      unaff_r7[3] = puVar12[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(piVar23 + 5) = (char)((int)param_3 << 1);
        iVar7 = (int)piVar23 + 0x15;
LAB_0c9213c4:
        unaff_r7[2] = in_s15;
        func_0x0ca00680(iVar7,unaff_r7[3],(int)param_3 + 1);
        in_s15 = (int *)unaff_r7[2];
        goto LAB_0c920c18;
      }
      uVar18 = (int *)0xffffffee < param_3;
      cVar19 = SCARRY4((int)param_3,0x11);
      *unaff_r7 = in_s15;
      if (param_3 < (int *)0xfffffff0) {
        unaff_r7[1] = param_3;
        unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar14 = unaff_r7[2];
        in_s15 = (int *)*unaff_r7;
        param_3 = (int *)unaff_r7[1];
        in_s15[4] = (int)param_3;
        in_s15[5] = iVar7;
        in_s15[3] = uVar14 | 1;
        goto LAB_0c9213c4;
      }
      goto LAB_0c9223ae;
    }
LAB_0c920c1e:
    fVar22 = (float)unaff_r11[4];
    fVar21 = (float)(unaff_r11[3] + 1);
    fVar20 = (float)unaff_r4 * fVar22;
    piVar23[1] = (int)unaff_r5;
    *piVar23 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (unaff_r4 == (int *)0x0) {
        piVar4 = (int *)0x1;
        goto LAB_0c920f60;
      }
      iVar7 = *unaff_r11;
LAB_0c920c58:
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar4);
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c921080;
LAB_0c920c62:
      param_3 = (int *)*puVar10;
      *piVar23 = (int)param_3;
      *puVar10 = piVar23;
    }
    else {
      piVar4 = (int *)((int)unaff_r4 * 2);
      if (unaff_r4 < (int *)0x3) {
        piVar4 = (int *)((int)piVar4 + 1);
      }
      else if (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0) {
        piVar4 = (int *)((int)piVar4 + 1);
      }
LAB_0c920f60:
      fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
      piVar3 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (piVar3 < piVar4) {
        piVar3 = piVar4;
      }
      if (piVar3 == (int *)0x1) {
        unaff_r4 = (int *)unaff_r11[1];
        if ((int *)0x1 < unaff_r4) {
          piVar3 = (int *)0x2;
          goto LAB_0c921202;
        }
        puVar10 = (undefined4 *)FUN_0c689664(8);
        iVar7 = *unaff_r11;
        *unaff_r11 = (int)puVar10;
        if (iVar7 != 0) {
          piVar3 = (int *)0x2;
LAB_0c920fae:
          FUN_0c688864(iVar7,unaff_r11[1] << 2);
          puVar10 = (undefined4 *)*unaff_r11;
          goto LAB_0c920fbc;
        }
        *puVar10 = 0;
        piVar3 = (int *)0x2;
        unaff_r11[1] = 2;
LAB_0c920fcc:
        iVar7 = 4;
        do {
          param_3 = (int *)*unaff_r11;
          *(undefined4 *)((int)param_3 + iVar7) = 0;
          iVar7 = iVar7 + 4;
        } while ((int)piVar3 * 4 != iVar7);
        piVar4 = (int *)unaff_r11[2];
        if (piVar4 != (int *)0x0) {
          param_3 = (int *)((int)piVar3 + -1);
          piVar9 = (int *)piVar4[1];
          if (((uint)param_3 & (uint)piVar3) != 0) {
            if (piVar3 <= piVar9) {
              piVar9 = (int *)((int)piVar9 - (int)piVar3 * ((uint)piVar9 / (uint)piVar3));
            }
            param_3 = (int *)0x2013d730;
            *(undefined4 *)(*unaff_r11 + (int)piVar9 * 4) = 0x2013d730;
            piVar15 = (int *)*piVar4;
joined_r0x0c92100a:
            do {
              piVar16 = piVar15;
              if (piVar16 == (int *)0x0) goto LAB_0c921058;
              piVar8 = (int *)piVar16[1];
              if (piVar3 <= piVar8) {
                param_3 = (int *)((uint)piVar8 / (uint)piVar3);
                piVar8 = (int *)((int)piVar8 - (int)piVar3 * (int)param_3);
              }
              if (piVar8 != piVar9) {
                param_3 = (int *)*unaff_r11;
                if (param_3[(int)piVar8] != 0) {
                  *piVar4 = *piVar16;
                  *piVar16 = **(int **)(*unaff_r11 + (int)piVar8 * 4);
                  param_3 = (int *)*unaff_r11;
                  *(int **)param_3[(int)piVar8] = piVar16;
                  piVar15 = (int *)*piVar4;
                  goto joined_r0x0c92100a;
                }
                param_3[(int)piVar8] = (int)piVar4;
              }
              piVar15 = (int *)*piVar16;
              piVar4 = piVar16;
              piVar9 = piVar8;
            } while( true );
          }
LAB_0c9213f4:
          *(undefined4 *)(*unaff_r11 + ((uint)piVar9 & (uint)param_3) * 4) = 0x2013d730;
          uVar14 = (uint)piVar9 & (uint)param_3;
          piVar3 = (int *)*piVar4;
          while (piVar9 = piVar3, piVar9 != (int *)0x0) {
            uVar5 = piVar9[1] & (uint)param_3;
            if (uVar14 != uVar5) {
              if (*(int *)(*unaff_r11 + uVar5 * 4) == 0) {
                *(int **)(*unaff_r11 + uVar5 * 4) = piVar4;
              }
              else {
                *piVar4 = *piVar9;
                *piVar9 = **(undefined4 **)(*unaff_r11 + uVar5 * 4);
                **(int **)(*unaff_r11 + uVar5 * 4) = (int)piVar9;
                uVar5 = uVar14;
                piVar9 = piVar4;
              }
            }
            uVar14 = uVar5;
            piVar4 = piVar9;
            piVar3 = (int *)*piVar9;
          }
        }
LAB_0c921058:
        unaff_r4 = (int *)unaff_r11[1];
      }
      else {
        in_s15 = (int *)((int)piVar3 + -1);
        if (((uint)in_s15 & (uint)piVar3) != 0) {
          piVar3 = (int *)FUN_0c14b6ec(piVar3);
        }
        unaff_r4 = (int *)unaff_r11[1];
        if (unaff_r4 < piVar3) {
          uVar18 = (int *)0x3fffffff < piVar3;
          cVar19 = SBORROW4((int)piVar3,0x40000000);
          if ((bool)uVar18) goto LAB_0c9223ae;
          puVar10 = (undefined4 *)FUN_0c689664((int)piVar3 << 2);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar10;
          if (iVar7 != 0) goto LAB_0c920fae;
LAB_0c920fbc:
          param_3 = (int *)0x0;
          unaff_r11[1] = (int)piVar3;
          *puVar10 = 0;
          if (piVar3 != (int *)0x1) goto LAB_0c920fcc;
          piVar4 = (int *)unaff_r11[2];
          if (piVar4 != (int *)0x0) {
            param_3 = (int *)0x0;
            piVar9 = (int *)piVar4[1];
            goto LAB_0c9213f4;
          }
          goto LAB_0c921058;
        }
LAB_0c921202:
        in_s15 = piVar3;
        if (in_s15 < unaff_r4) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
          piVar4 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r4 < (int *)0x3) || (((int)unaff_r4 - 1U & (uint)unaff_r4) != 0)) {
            piVar4 = (int *)FUN_0c14b6ec();
            if (in_s15 < piVar4) {
LAB_0c921330:
              in_s15 = piVar4;
              if (unaff_r4 <= piVar4) goto LAB_0c921058;
            }
            else {
LAB_0c92156e:
              if (in_s15 == (int *)0x0) {
                iVar7 = *unaff_r11;
                *unaff_r11 = 0;
                if (iVar7 == 0) {
                  unaff_r11[1] = 0;
                  iVar7 = 0;
                }
                else {
                  FUN_0c688864(iVar7,unaff_r11[1] << 2);
                  iVar7 = *unaff_r11;
                  unaff_r11[1] = 0;
                }
                unaff_r4 = (int *)0x0;
                piVar4 = (int *)((int)unaff_r5 << 2);
                goto LAB_0c920c58;
              }
            }
LAB_0c921248:
            uVar18 = (int *)0x3fffffff < in_s15;
            cVar19 = SBORROW4((int)in_s15,0x40000000);
            if ((bool)uVar18) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar4) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar4 + -1));
              piVar4 = (int *)(1 << ((uint)param_3 & 0xff));
              if (in_s15 < piVar4) goto LAB_0c921330;
              goto LAB_0c921248;
            }
            if (piVar4 <= in_s15) goto LAB_0c92156e;
            in_s15 = (int *)0x1;
          }
          unaff_r7[3] = in_s15;
          puVar10 = (undefined4 *)FUN_0c689664((int)in_s15 * 4);
          iVar7 = *unaff_r11;
          piVar4 = (int *)unaff_r7[3];
          *unaff_r11 = (int)puVar10;
          if (iVar7 == 0) {
            unaff_r11[1] = (int)piVar4;
          }
          else {
            iVar6 = unaff_r11[1];
            unaff_r7[3] = piVar4;
            FUN_0c688864(iVar7,iVar6 << 2);
            piVar4 = (int *)unaff_r7[3];
            puVar10 = (undefined4 *)*unaff_r11;
            unaff_r11[1] = (int)piVar4;
          }
          param_3 = (int *)0x0;
          *puVar10 = 0;
          if (piVar4 == (int *)0x1) {
            piVar3 = (int *)unaff_r11[2];
            if (piVar3 != (int *)0x0) {
              piVar9 = (int *)piVar3[1];
LAB_0c9221d6:
              *(undefined4 *)(*unaff_r11 + ((uint)piVar9 & (uint)param_3) * 4) = 0x2013d730;
              uVar14 = (uint)piVar9 & (uint)param_3;
              piVar4 = (int *)*piVar3;
              while (piVar9 = piVar4, piVar9 != (int *)0x0) {
                uVar5 = piVar9[1] & (uint)param_3;
                if (uVar5 != uVar14) {
                  if (*(int *)(*unaff_r11 + uVar5 * 4) == 0) {
                    *(int **)(*unaff_r11 + uVar5 * 4) = piVar3;
                  }
                  else {
                    *piVar3 = *piVar9;
                    *piVar9 = **(int **)(*unaff_r11 + uVar5 * 4);
                    **(undefined4 **)(*unaff_r11 + uVar5 * 4) = piVar9;
                    piVar9 = piVar3;
                    uVar5 = uVar14;
                  }
                }
                uVar14 = uVar5;
                piVar3 = piVar9;
                piVar4 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)(*unaff_r11 + iVar7) = 0;
              iVar7 = iVar7 + 4;
            } while ((int)in_s15 * 4 - iVar7 != 0);
            piVar3 = (int *)unaff_r11[2];
            if (piVar3 != (int *)0x0) {
              param_3 = (int *)((int)piVar4 + -1);
              piVar9 = (int *)piVar3[1];
              if (((uint)param_3 & (uint)piVar4) == 0) goto LAB_0c9221d6;
              if (piVar4 <= piVar9) {
                piVar9 = (int *)((int)piVar9 - (int)piVar4 * ((uint)piVar9 / (uint)piVar4));
              }
              param_3 = (int *)*unaff_r11;
              param_3[(int)piVar9] = 0x2013d730;
              piVar15 = (int *)*piVar3;
              if (piVar15 == (int *)0x0) goto LAB_0c921058;
              do {
                param_3 = (int *)piVar15[1];
                if (piVar4 <= param_3) {
                  param_3 = (int *)((int)param_3 - (int)piVar4 * ((uint)param_3 / (uint)piVar4));
                }
                if (param_3 == piVar9) {
LAB_0c92131a:
                  piVar16 = (int *)*piVar15;
                  piVar3 = piVar15;
                  piVar9 = param_3;
                }
                else {
                  if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) {
                    *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar3;
                    goto LAB_0c92131a;
                  }
                  *piVar3 = *piVar15;
                  *piVar15 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                  param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                  *param_3 = (int)piVar15;
                  piVar16 = (int *)*piVar3;
                }
                piVar15 = piVar16;
              } while (piVar15 != (int *)0x0);
            }
          }
          goto LAB_0c921058;
        }
      }
      iVar7 = *unaff_r11;
      if (((int)unaff_r4 - 1U & (uint)unaff_r4) == 0) {
        unaff_r5 = (int *)((uint)unaff_r5 & (int)unaff_r4 - 1U);
LAB_0c9210b0:
        piVar4 = (int *)((int)unaff_r5 << 2);
        goto LAB_0c920c58;
      }
      if (unaff_r5 < unaff_r4) goto LAB_0c9210b0;
      piVar4 = (int *)(((int)unaff_r5 - (int)unaff_r4 * ((uint)unaff_r5 / (uint)unaff_r4)) * 4);
      puVar10 = *(undefined4 **)(iVar7 + (int)piVar4);
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c920c62;
LAB_0c921080:
      iVar6 = unaff_r11[2];
      unaff_r11[2] = (int)piVar23;
      *piVar23 = iVar6;
      *(undefined4 *)(iVar7 + (int)piVar4) = 0x2013d730;
      if (*piVar23 != 0) {
        piVar4 = *(int **)(*piVar23 + 4);
        if (((uint)unaff_r4 & (int)unaff_r4 - 1U) == 0) {
          piVar4 = (int *)((uint)piVar4 & (int)unaff_r4 - 1U);
        }
        else if (unaff_r4 <= piVar4) {
          piVar4 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
        }
        param_3 = (int *)*unaff_r11;
        param_3[(int)piVar4] = (int)piVar23;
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
  piVar23 = (int *)0x0;
  unaff_r7[0x42] = 0x112;
  unaff_r4 = (int *)0x2013d714;
  unaff_r7[0x43] = &UNK_0c9de689;
  unaff_r7[0x44] = &UNK_0c9ddf21;
  unaff_r7[0x45] = 0;
  *(undefined1 *)(unaff_r7 + 0x41) = 2;
  *(undefined1 *)(unaff_r7 + 0x48) = 2;
  piVar4 = piRam2013d718;
  param_3 = (int *)&UNK_0c9de325;
  unaff_r7[0x3b] = 0xe7;
  unaff_r7[0x3c] = &UNK_0c9de86d;
  unaff_r7[0x3e] = 0;
  unaff_r7[0x3d] = &UNK_0c9de325;
  if (piVar4 == (int *)0x0) {
LAB_0c920cc4:
    unaff_r7[3] = unaff_r7 + 0x3b;
LAB_0c920cca:
    puVar12 = (undefined4 *)unaff_r7[3] + 7;
    piVar4 = *(int **)unaff_r7[3];
    unaff_r5 = piRam2013d718;
    do {
      piVar23 = unaff_r5;
      piRam2013d718 = unaff_r5;
      if (unaff_r5 == (int *)0x0) {
LAB_0c920d3a:
        piVar3 = (int *)FUN_0c689664(0x24);
        in_s15 = piVar3 + 2;
        if (in_s15 != (int *)0x0) {
          piVar3[2] = puVar12[-7];
          piVar3[4] = puVar12[-5];
          piVar3[3] = puVar12[-6];
          if ((int)((uint)*(byte *)(puVar12 + -4) << 0x1f) < 0) {
            param_3 = (int *)puVar12[-3];
            unaff_r7[3] = puVar12[-2];
            if (param_3 < (int *)0xb) {
              *(char *)(piVar3 + 5) = (char)((int)param_3 << 1);
              iVar7 = (int)piVar3 + 0x15;
            }
            else {
              uVar18 = (int *)0xffffffee < param_3;
              cVar19 = SCARRY4((int)param_3,0x11);
              *unaff_r7 = in_s15;
              if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
              unaff_r7[1] = param_3;
              unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
              iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar14 = unaff_r7[2];
              in_s15 = (int *)*unaff_r7;
              param_3 = (int *)unaff_r7[1];
              in_s15[4] = (int)param_3;
              in_s15[5] = iVar7;
              in_s15[3] = uVar14 | 1;
            }
            unaff_r7[2] = in_s15;
            func_0x0ca00680(iVar7,unaff_r7[3],(int)param_3 + 1);
            in_s15 = (int *)unaff_r7[2];
          }
          else {
            iVar7 = puVar12[-3];
            iVar6 = puVar12[-2];
            piVar3[5] = puVar12[-4];
            piVar3[6] = iVar7;
            piVar3[7] = iVar6;
          }
          param_3 = (int *)(uint)*(byte *)(puVar12 + -1);
          *(byte *)(in_s15 + 6) = *(byte *)(puVar12 + -1);
        }
        fVar22 = fRam2013d724;
        fVar21 = (float)(uRam2013d720 + 1);
        fVar20 = (float)unaff_r5 * fRam2013d724;
        piVar3[1] = (int)piVar4;
        *piVar3 = 0;
        if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
          piVar9 = piRam2013d714;
          if (unaff_r5 == (int *)0x0) {
            piVar23 = (int *)0x1;
            goto LAB_0c920e1a;
          }
LAB_0c920db0:
          puVar10 = *(undefined4 **)((int)piVar9 + (int)piVar23);
          if (puVar10 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
          param_3 = (int *)*puVar10;
          *piVar3 = (int)param_3;
          *puVar10 = piVar3;
        }
        else {
          piVar23 = (int *)((int)unaff_r5 * 2);
          if (unaff_r5 < (int *)0x3) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
          else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
LAB_0c920e1a:
          fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar9 < piVar23) {
            piVar9 = piVar23;
          }
          if (piVar9 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d718) {
              piVar9 = (int *)0x2;
              goto LAB_0c9210ca;
            }
            piVar23 = (int *)FUN_0c689664(8);
            if (piRam2013d714 != (int *)0x0) {
              piVar9 = (int *)0x2;
              piVar15 = piRam2013d714;
              piRam2013d714 = piVar23;
LAB_0c920e62:
              FUN_0c688864(piVar15,(int)piRam2013d718 << 2);
              goto LAB_0c920e6c;
            }
            piRam2013d714 = piVar23;
            *piVar23 = 0;
            piVar9 = (int *)0x2;
            piRam2013d718 = (int *)0x2;
LAB_0c920e7c:
            iVar7 = 4;
            do {
              param_3 = piRam2013d714;
              *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
              piVar23 = piRam2013d71c;
              iVar7 = iVar7 + 4;
            } while ((int)piVar9 * 4 != iVar7);
            if (piRam2013d71c != (int *)0x0) {
              param_3 = (int *)((int)piVar9 + -1);
              piVar15 = (int *)piRam2013d71c[1];
              if (((uint)param_3 & (uint)piVar9) == 0) goto LAB_0c921464;
              if (piVar9 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
              }
              param_3 = (int *)0x2013d71c;
              piRam2013d714[(int)piVar15] = 0x2013d71c;
              piVar16 = (int *)*piVar23;
              while (piVar8 = piVar16, piVar8 != (int *)0x0) {
                while( true ) {
                  piVar16 = piRam2013d714;
                  piVar11 = (int *)piVar8[1];
                  if (piVar9 <= piVar11) {
                    param_3 = (int *)((uint)piVar11 / (uint)piVar9);
                    piVar11 = (int *)((int)piVar11 - (int)piVar9 * (int)param_3);
                  }
                  if (piVar11 == piVar15) goto LAB_0c920ef4;
                  if (piRam2013d714[(int)piVar11] == 0) break;
                  *piVar23 = *piVar8;
                  *piVar8 = *(int *)piRam2013d714[(int)piVar11];
                  param_3 = piRam2013d714;
                  *(int **)piRam2013d714[(int)piVar11] = piVar8;
                  piVar8 = (int *)*piVar23;
                  if (piVar8 == (int *)0x0) goto LAB_0c920efe;
                }
                piRam2013d714[(int)piVar11] = (int)piVar23;
                param_3 = piVar16;
LAB_0c920ef4:
                piVar15 = piVar11;
                piVar23 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
          }
          else {
            in_s15 = (int *)((int)piVar9 + -1);
            if (((uint)in_s15 & (uint)piVar9) != 0) {
              piVar9 = (int *)FUN_0c14b6ec(piVar9);
            }
            if (piRam2013d718 < piVar9) {
              uVar18 = (int *)0x3fffffff < piVar9;
              cVar19 = SBORROW4((int)piVar9,0x40000000);
              unaff_r5 = piRam2013d718;
              if ((bool)uVar18) goto LAB_0c9223ae;
              piVar23 = (int *)FUN_0c689664((int)piVar9 << 2);
              bVar17 = piRam2013d714 != (int *)0x0;
              piVar15 = piRam2013d714;
              piRam2013d714 = piVar23;
              if (bVar17) goto LAB_0c920e62;
LAB_0c920e6c:
              piRam2013d718 = piVar9;
              *piRam2013d714 = 0;
              if (piVar9 != (int *)0x1) goto LAB_0c920e7c;
              param_3 = (int *)0x0;
              if (piRam2013d71c != (int *)0x0) {
                param_3 = (int *)0x0;
                piVar15 = (int *)piRam2013d71c[1];
LAB_0c921464:
                piVar23 = piRam2013d71c;
                piRam2013d714[(uint)piVar15 & (uint)param_3] = 0x2013d71c;
                uVar14 = (uint)piVar15 & (uint)param_3;
                piVar9 = (int *)*piVar23;
                while (piVar15 = piVar9, piVar15 != (int *)0x0) {
                  uVar5 = piVar15[1] & (uint)param_3;
                  if (uVar5 != uVar14) {
                    if (piRam2013d714[uVar5] == 0) {
                      piRam2013d714[uVar5] = (int)piVar23;
                    }
                    else {
                      *piVar23 = *piVar15;
                      *piVar15 = *(int *)piRam2013d714[uVar5];
                      *(int **)piRam2013d714[uVar5] = piVar15;
                      uVar5 = uVar14;
                      piVar15 = piVar23;
                    }
                  }
                  uVar14 = uVar5;
                  piVar23 = piVar15;
                  piVar9 = (int *)*piVar15;
                }
              }
              goto LAB_0c920efe;
            }
LAB_0c9210ca:
            in_s15 = piVar9;
            unaff_r5 = piRam2013d718;
            if (in_s15 < piRam2013d718) {
              fVar22 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
              piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
              if ((piRam2013d718 < (int *)0x3) ||
                 (((int)piRam2013d718 - 1U & (uint)piRam2013d718) != 0)) {
                piVar23 = (int *)FUN_0c14b6ec();
                if (in_s15 < piVar23) {
LAB_0c9211ee:
                  in_s15 = piVar23;
                  if (unaff_r5 <= piVar23) goto LAB_0c920efe;
                }
                else {
LAB_0c9215a8:
                  piVar23 = piRam2013d714;
                  if (in_s15 == (int *)0x0) {
                    if (piRam2013d714 == (int *)0x0) {
                      piVar9 = (int *)0x0;
                      piRam2013d714 = in_s15;
                    }
                    else {
                      piRam2013d714 = in_s15;
                      FUN_0c688864(piVar23,(int)piRam2013d718 << 2);
                      piVar9 = piRam2013d714;
                    }
                    unaff_r5 = (int *)0x0;
                    piVar23 = (int *)((int)piVar4 << 2);
                    piRam2013d718 = (int *)0x0;
                    goto LAB_0c920db0;
                  }
                }
LAB_0c921110:
                uVar18 = (int *)0x3fffffff < in_s15;
                cVar19 = SBORROW4((int)in_s15,0x40000000);
                if ((bool)uVar18) goto LAB_0c9223ae;
              }
              else {
                if ((int *)0x1 < piVar23) {
                  param_3 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
                  piVar23 = (int *)(1 << ((uint)param_3 & 0xff));
                  if (in_s15 < piVar23) goto LAB_0c9211ee;
                  goto LAB_0c921110;
                }
                if (piVar23 <= in_s15) goto LAB_0c9215a8;
                in_s15 = (int *)0x1;
              }
              unaff_r7[3] = in_s15;
              piVar15 = (int *)FUN_0c689664((int)in_s15 * 4);
              piVar9 = piRam2013d718;
              piVar23 = piRam2013d714;
              piVar16 = (int *)unaff_r7[3];
              bVar17 = piRam2013d714 != (int *)0x0;
              piRam2013d714 = piVar15;
              if (bVar17) {
                unaff_r7[3] = piVar16;
                FUN_0c688864(piVar23,(int)piVar9 << 2);
                piVar16 = (int *)unaff_r7[3];
              }
              param_3 = (int *)0x0;
              piRam2013d718 = piVar16;
              *piRam2013d714 = 0;
              if (piVar16 == (int *)0x1) {
                if (piRam2013d71c != (int *)0x0) {
                  piVar23 = (int *)piRam2013d71c[1];
LAB_0c922244:
                  piVar9 = piRam2013d71c;
                  piRam2013d714[(uint)piVar23 & (uint)param_3] = 0x2013d71c;
                  uVar14 = (uint)piVar23 & (uint)param_3;
                  piVar23 = (int *)*piVar9;
                  while (piVar15 = piVar23, piVar15 != (int *)0x0) {
                    uVar5 = piVar15[1] & (uint)param_3;
                    if (uVar5 != uVar14) {
                      if (piRam2013d714[uVar5] == 0) {
                        piRam2013d714[uVar5] = (int)piVar9;
                      }
                      else {
                        *piVar9 = *piVar15;
                        *piVar15 = *(int *)piRam2013d714[uVar5];
                        *(int **)piRam2013d714[uVar5] = piVar15;
                        piVar15 = piVar9;
                        uVar5 = uVar14;
                      }
                    }
                    uVar14 = uVar5;
                    piVar9 = piVar15;
                    piVar23 = (int *)*piVar15;
                  }
                }
              }
              else {
                iVar7 = 4;
                do {
                  *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
                  piVar9 = piRam2013d71c;
                  piVar15 = piRam2013d714;
                  iVar7 = iVar7 + 4;
                } while ((int)in_s15 * 4 - iVar7 != 0);
                if (piRam2013d71c != (int *)0x0) {
                  param_3 = (int *)((int)piVar16 + -1);
                  piVar23 = (int *)piRam2013d71c[1];
                  if (((uint)param_3 & (uint)piVar16) == 0) goto LAB_0c922244;
                  if (piVar16 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar16 * ((uint)piVar23 / (uint)piVar16))
                    ;
                  }
                  piRam2013d714[(int)piVar23] = 0x2013d71c;
                  piVar8 = (int *)*piVar9;
                  param_3 = piVar15;
                  if (piVar8 == (int *)0x0) goto LAB_0c920efe;
                  do {
                    param_3 = (int *)piVar8[1];
                    if (piVar16 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar16 * ((uint)param_3 / (uint)piVar16));
                    }
                    if (param_3 == piVar23) {
LAB_0c9211d8:
                      piVar15 = (int *)*piVar8;
                      piVar9 = piVar8;
                      piVar23 = param_3;
                    }
                    else {
                      if (piRam2013d714[(int)param_3] == 0) {
                        piRam2013d714[(int)param_3] = (int)piVar9;
                        goto LAB_0c9211d8;
                      }
                      *piVar9 = *piVar8;
                      *piVar8 = *(int *)piRam2013d714[(int)param_3];
                      param_3 = (int *)piRam2013d714[(int)param_3];
                      *param_3 = (int)piVar8;
                      piVar15 = (int *)*piVar9;
                    }
                    piVar8 = piVar15;
                  } while (piVar8 != (int *)0x0);
                }
              }
            }
          }
LAB_0c920efe:
          unaff_r5 = piRam2013d718;
          piVar9 = piRam2013d714;
          if (((int)piRam2013d718 - 1U & (uint)piRam2013d718) == 0) {
            piVar4 = (int *)((uint)piVar4 & (int)piRam2013d718 - 1U);
LAB_0c9210b8:
            piVar23 = (int *)((int)piVar4 << 2);
            goto LAB_0c920db0;
          }
          if (piVar4 < piRam2013d718) goto LAB_0c9210b8;
          iVar7 = (int)piVar4 - (int)piRam2013d718 * ((uint)piVar4 / (uint)piRam2013d718);
          piVar23 = (int *)(iVar7 * 4);
          puVar10 = (undefined4 *)piRam2013d714[iVar7];
          if (puVar10 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
          piVar4 = piVar3;
          *piVar3 = (int)piRam2013d71c;
          piRam2013d71c = piVar4;
          *(undefined4 *)((int)piVar9 + (int)piVar23) = 0x2013d71c;
          piVar4 = piRam2013d714;
          if (*piVar3 != 0) {
            piVar23 = *(int **)(*piVar3 + 4);
            if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
              piVar23 = (int *)((uint)piVar23 & (int)unaff_r5 - 1U);
            }
            else if (unaff_r5 <= piVar23) {
              piVar23 = (int *)((int)piVar23 - (int)unaff_r5 * ((uint)piVar23 / (uint)unaff_r5));
            }
            piRam2013d714[(int)piVar23] = (int)piVar3;
            param_3 = piVar4;
          }
        }
        uRam2013d720 = uRam2013d720 + 1;
      }
      else {
        uVar14 = (int)unaff_r5 - 1;
        param_3 = (int *)((uint)unaff_r5 & uVar14);
        if (param_3 == (int *)0x0) {
          piVar3 = (int *)((uint)piVar4 & uVar14);
        }
        else {
          piVar3 = piVar4;
          if (unaff_r5 <= piVar4) {
            piVar3 = (int *)((int)piVar4 - (int)unaff_r5 * ((uint)piVar4 / (uint)unaff_r5));
          }
        }
        piVar23 = (int *)((int)piVar3 << 2);
        if (((int *)piRam2013d714[(int)piVar3] == (int *)0x0) ||
           (piVar9 = *(int **)piRam2013d714[(int)piVar3], piVar9 == (int *)0x0)) goto LAB_0c920d3a;
        if (param_3 == (int *)0x0) {
          do {
            if (piVar4 == (int *)piVar9[1]) {
              param_3 = (int *)piVar9[2];
              if (piVar4 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar9[1] & uVar14);
              if (piVar3 != param_3) break;
            }
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
          goto LAB_0c920d3a;
        }
        while( true ) {
          param_3 = (int *)piVar9[1];
          if (piVar4 != param_3) {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar3 == param_3) goto LAB_0c920d0e;
            goto LAB_0c920d3a;
          }
          param_3 = (int *)piVar9[2];
          if (piVar4 == param_3) break;
LAB_0c920d0e:
          piVar9 = (int *)*piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0c920d3a;
        }
      }
joined_r0x0c920dfa:
      if (puVar12 == unaff_r7 + 0x49) goto LAB_0c920ae6;
      puVar12 = puVar12 + 7;
      piVar4 = (int *)puVar12[-7];
      unaff_r5 = piRam2013d718;
    } while( true );
  }
  do {
    param_3 = piRam2013d714;
    piRam2013d714[(int)piVar23] = 0;
    piVar3 = piRam2013d71c;
    piVar23 = (int *)((int)piVar23 + 1);
  } while (piVar4 != piVar23);
  piRam2013d71c = (int *)0x0;
  uRam2013d720 = 0;
  if (piVar3 == (int *)0x0) goto LAB_0c920cc4;
  puVar12 = unaff_r7 + 0x42;
  do {
    piVar9 = piVar3 + 2;
    piVar3[2] = puVar12[-7];
    piVar3[3] = puVar12[-6];
    piVar3[4] = puVar12[-5];
    unaff_r7[3] = puVar12;
    FUN_0c15daf8(piVar3 + 5,puVar12 + -4);
    piVar23 = (int *)*piVar9;
    *(undefined1 *)(piVar3 + 8) = *(undefined1 *)(puVar12 + -1);
    unaff_r5 = (int *)*piVar3;
    piVar3[1] = (int)piVar23;
    piVar4 = piRam2013d718;
    if (piRam2013d718 != (int *)0x0) {
      piVar15 = (int *)((int)piRam2013d718 + -1);
      uVar14 = (uint)piRam2013d718 & (uint)piVar15;
      if (uVar14 == 0) {
        piVar16 = (int *)((uint)piVar23 & (uint)piVar15);
        piVar8 = (int *)piRam2013d714[(int)piVar16];
        if (piVar8 != (int *)0x0) goto LAB_0c920a74;
LAB_0c921b20:
        fVar22 = (float)(uRam2013d720 + 1);
        param_3 = piVar15;
        if (-1 < (int)((uint)((float)piRam2013d718 * fRam2013d724 < fVar22) << 0x1f))
        goto LAB_0c921828;
LAB_0c921886:
        piVar23 = (int *)((int)piVar4 * 2);
        if (piVar4 < (int *)0x3) {
          fVar22 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
          piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if (piVar9 < (int *)((int)piVar23 + 1)) {
            piVar9 = (int *)((int)piVar23 + 1);
          }
          in_s15 = (int *)((int)piVar9 + -1);
          if (((uint)in_s15 & (uint)piVar9) == 0) goto LAB_0c92175c;
LAB_0c921bae:
          piVar9 = (int *)FUN_0c14b6ec(piVar9);
          piVar4 = piRam2013d718;
LAB_0c9218bc:
          if (piVar4 < piVar9) goto LAB_0c92175c;
          if (piVar9 < piVar4) goto LAB_0c9218c4;
          goto LAB_0c921818;
        }
        fVar22 = (float)FPRoundInt(fVar22 / fRam2013d724,0x20,1,0);
        in_s15 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (uVar14 != 0) {
          piVar23 = (int *)((int)piVar23 + 1);
        }
        piVar9 = piVar23;
        if (piVar23 < in_s15) {
          piVar9 = in_s15;
        }
        if (piVar9 != (int *)0x1) {
          in_s15 = (int *)((int)piVar9 + -1);
          if (((uint)in_s15 & (uint)piVar9) != 0) goto LAB_0c921bae;
          goto LAB_0c9218bc;
        }
        piVar9 = (int *)0x2;
LAB_0c9218c4:
        fVar22 = (float)FPRoundInt((float)uRam2013d720 / fRam2013d724,0x20,1,0);
        piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
        if (((int *)0x2 < piVar4) &&
           (in_s15 = (int *)((int)piVar4 + -1), ((uint)in_s15 & (uint)piVar4) == 0)) {
          if ((int *)0x1 < piVar23) {
            in_s15 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
            piVar23 = (int *)(1 << ((uint)in_s15 & 0xff));
            if (piVar9 < piVar23) goto LAB_0c921c1c;
            goto LAB_0c921c22;
          }
          if (piVar23 <= piVar9) goto LAB_0c921900;
          piVar9 = (int *)0x1;
LAB_0c921c2a:
          piVar23 = (int *)FUN_0c689664((int)piVar9 * 4);
          piVar4 = piRam2013d714;
          bVar17 = piRam2013d714 != (int *)0x0;
          piRam2013d714 = piVar23;
          if (bVar17) {
            FUN_0c688864(piVar4,(int)piRam2013d718 << 2);
          }
          uVar14 = 0;
          piRam2013d718 = piVar9;
          *piRam2013d714 = 0;
          if (piVar9 == (int *)0x1) {
            piVar4 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              piVar15 = (int *)piRam2013d71c[1];
LAB_0c9222c2:
              piVar23 = piRam2013d71c;
              piRam2013d714[(uint)piVar15 & uVar14] = 0x2013d71c;
              uVar5 = (uint)piVar15 & uVar14;
              piVar4 = (int *)*piVar23;
              while (piVar9 = piVar4, piVar4 = piRam2013d718, piVar9 != (int *)0x0) {
                uVar13 = piVar9[1] & uVar14;
                if (uVar13 != uVar5) {
                  if (piRam2013d714[uVar13] == 0) {
                    piRam2013d714[uVar13] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar9;
                    *piVar9 = *(int *)piRam2013d714[uVar13];
                    *(int **)piRam2013d714[uVar13] = piVar9;
                    piVar9 = piVar23;
                    uVar13 = uVar5;
                  }
                }
                uVar5 = uVar13;
                piVar23 = piVar9;
                piVar4 = (int *)*piVar9;
              }
            }
          }
          else {
            iVar7 = 4;
            do {
              *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
              piVar23 = piRam2013d71c;
              iVar7 = iVar7 + 4;
            } while ((int)piVar9 * 4 != iVar7);
            piVar4 = piRam2013d718;
            if (piRam2013d71c != (int *)0x0) {
              uVar14 = (int)piVar9 - 1;
              piVar15 = (int *)piRam2013d71c[1];
              if ((uVar14 & (uint)piVar9) == 0) goto LAB_0c9222c2;
              if (piVar9 <= piVar15) {
                piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
              }
              piRam2013d714[(int)piVar15] = 0x2013d71c;
              piVar16 = (int *)*piVar23;
              piVar4 = piRam2013d718;
              while (piVar8 = piVar16, piRam2013d718 = piVar4, piVar8 != (int *)0x0) {
                piVar4 = (int *)piVar8[1];
                if (piVar9 <= piVar4) {
                  piVar4 = (int *)((int)piVar4 - (int)piVar9 * ((uint)piVar4 / (uint)piVar9));
                }
                if (piVar4 != piVar15) {
                  if (piRam2013d714[(int)piVar4] == 0) {
                    piRam2013d714[(int)piVar4] = (int)piVar23;
                  }
                  else {
                    *piVar23 = *piVar8;
                    *piVar8 = *(int *)piRam2013d714[(int)piVar4];
                    *(int **)piRam2013d714[(int)piVar4] = piVar8;
                    piVar4 = piVar15;
                    piVar8 = piVar23;
                  }
                }
                piVar15 = piVar4;
                piVar4 = piRam2013d718;
                piVar23 = piVar8;
                piVar16 = (int *)*piVar8;
              }
            }
          }
          goto LAB_0c921818;
        }
        piVar23 = (int *)FUN_0c14b6ec();
        if (piVar9 < piVar23) {
LAB_0c921c1c:
          bVar17 = piVar4 <= piVar23;
          piVar4 = piRam2013d718;
          piVar9 = piVar23;
          if (bVar17) goto LAB_0c921818;
LAB_0c921c22:
          uVar18 = (int *)0x3fffffff < piVar9;
          cVar19 = SBORROW4((int)piVar9,0x40000000);
          if ((bool)uVar18) goto LAB_0c9223ae;
          goto LAB_0c921c2a;
        }
LAB_0c921900:
        piVar4 = piRam2013d714;
        if (piVar9 != (int *)0x0) goto LAB_0c921c22;
        if (piRam2013d714 == (int *)0x0) {
          piVar16 = (int *)0x0;
          piRam2013d714 = piVar9;
        }
        else {
          piRam2013d714 = piVar9;
          FUN_0c688864(piVar4,(int)piRam2013d718 << 2);
          piVar16 = piRam2013d714;
        }
        piVar4 = (int *)0x0;
        piVar15 = (int *)0xffffffff;
        piVar23 = (int *)piVar3[1];
        piRam2013d718 = piVar9;
        goto LAB_0c921930;
      }
      piVar16 = piVar23;
      if (piRam2013d718 <= piVar23) {
        piVar16 = (int *)((int)piVar23 - (int)piRam2013d718 * ((uint)piVar23 / (uint)piRam2013d718))
        ;
      }
      piVar8 = (int *)piRam2013d714[(int)piVar16];
      if (piVar8 == (int *)0x0) goto LAB_0c921b20;
LAB_0c920a74:
      piVar8 = (int *)*piVar8;
      if (piVar8 == (int *)0x0) goto LAB_0c921b20;
      if (uVar14 == 0) {
        do {
          while (piVar23 != (int *)piVar8[1]) {
            param_3 = (int *)((uint)piVar15 & (uint)piVar8[1]);
            if ((piVar16 != param_3) || (piVar8 = (int *)*piVar8, piVar8 == (int *)0x0))
            goto LAB_0c92185e;
          }
          param_3 = (int *)*piVar9;
          if ((int *)piVar8[2] == param_3) goto LAB_0c920ab0;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
LAB_0c92185e:
        fVar22 = (float)(uRam2013d720 + 1);
        fVar20 = (float)piVar4 * fRam2013d724;
        if (fVar22 != fVar20 && fVar22 < fVar20 == (NAN(fVar22) || NAN(fVar20))) goto LAB_0c921886;
        uVar14 = (uint)piVar4 & (uint)piVar15;
        goto LAB_0c921828;
      }
      unaff_r7[2] = uVar14;
      do {
        param_3 = (int *)piVar8[1];
        if (piVar23 != param_3) {
          if (piVar4 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar4 * ((uint)param_3 / (uint)piVar4));
          }
          if (piVar16 == param_3) goto LAB_0c920a9a;
LAB_0c92185c:
          uVar14 = unaff_r7[2];
          goto LAB_0c92185e;
        }
        param_3 = (int *)piVar8[2];
        if ((int *)*piVar9 == param_3) goto LAB_0c920ab0;
LAB_0c920a9a:
        piVar8 = (int *)*piVar8;
        if (piVar8 == (int *)0x0) goto LAB_0c92185c;
      } while( true );
    }
    fVar22 = (float)FPRoundInt((float)(uRam2013d720 + 1) / fRam2013d724,0x20,1,0);
    piVar9 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    if (piVar9 < (int *)0x2) {
      piVar4 = (int *)FUN_0c689664(8);
      if (piRam2013d714 != (int *)0x0) {
        piVar9 = (int *)0x2;
        piVar23 = piRam2013d714;
        piRam2013d714 = piVar4;
LAB_0c921772:
        FUN_0c688864(piVar23,(int)piRam2013d718 << 2);
        goto LAB_0c92177c;
      }
      piVar9 = (int *)0x2;
      piRam2013d714 = piVar4;
      *piVar4 = 0;
      piRam2013d718 = (int *)0x2;
LAB_0c921788:
      iVar7 = 4;
      do {
        *(undefined4 *)((int)piRam2013d714 + iVar7) = 0;
        piVar23 = piRam2013d71c;
        iVar7 = iVar7 + 4;
      } while (iVar7 != (int)piVar9 * 4);
      piVar4 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar14 = (int)piVar9 - 1;
        piVar15 = (int *)piRam2013d71c[1];
        if ((uVar14 & (uint)piVar9) == 0) goto LAB_0c921dbc;
        if (piVar9 <= piVar15) {
          piVar15 = (int *)((int)piVar15 - (int)piVar9 * ((uint)piVar15 / (uint)piVar9));
        }
        piRam2013d714[(int)piVar15] = 0x2013d71c;
        piVar16 = (int *)*piVar23;
        piVar4 = piRam2013d718;
        if (piVar16 == (int *)0x0) goto LAB_0c921818;
        do {
          piVar4 = (int *)piVar16[1];
          if (piVar9 <= piVar4) {
            piVar4 = (int *)((int)piVar4 - (int)piVar9 * ((uint)piVar4 / (uint)piVar9));
          }
          if (piVar4 == piVar15) {
LAB_0c92180c:
            piVar8 = (int *)*piVar16;
            piVar15 = piVar4;
            piVar23 = piVar16;
            piVar4 = piRam2013d718;
          }
          else {
            if (piRam2013d714[(int)piVar4] == 0) {
              piRam2013d714[(int)piVar4] = (int)piVar23;
              goto LAB_0c92180c;
            }
            *piVar23 = *piVar16;
            *piVar16 = *(int *)piRam2013d714[(int)piVar4];
            *(int **)piRam2013d714[(int)piVar4] = piVar16;
            piVar8 = (int *)*piVar23;
            piVar4 = piRam2013d718;
          }
          piVar16 = piVar8;
          piRam2013d718 = piVar4;
        } while (piVar16 != (int *)0x0);
      }
    }
    else {
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)0x1;
      }
      in_s15 = (int *)((int)piVar9 + -1);
      if (((uint)in_s15 & (uint)piVar9) != 0) goto LAB_0c921bae;
LAB_0c92175c:
      uVar18 = (int *)0x3fffffff < piVar9;
      cVar19 = SBORROW4((int)piVar9,0x40000000);
      if ((bool)uVar18) goto LAB_0c9223ae;
      piVar4 = (int *)FUN_0c689664((int)piVar9 << 2);
      bVar17 = piRam2013d714 != (int *)0x0;
      piVar23 = piRam2013d714;
      piRam2013d714 = piVar4;
      if (bVar17) goto LAB_0c921772;
LAB_0c92177c:
      piRam2013d718 = piVar9;
      *piRam2013d714 = 0;
      if (piVar9 != (int *)0x1) goto LAB_0c921788;
      piVar4 = piRam2013d718;
      if (piRam2013d71c != (int *)0x0) {
        uVar14 = 0;
        piVar15 = (int *)piRam2013d71c[1];
LAB_0c921dbc:
        piVar23 = piRam2013d71c;
        piRam2013d714[(uint)piVar15 & uVar14] = 0x2013d71c;
        uVar5 = (uint)piVar15 & uVar14;
        piVar4 = (int *)*piVar23;
        while (piVar9 = piVar4, piVar4 = piRam2013d718, piVar9 != (int *)0x0) {
          uVar13 = piVar9[1] & uVar14;
          if (uVar13 != uVar5) {
            if (piRam2013d714[uVar13] == 0) {
              piRam2013d714[uVar13] = (int)piVar23;
            }
            else {
              *piVar23 = *piVar9;
              *piVar9 = *(int *)piRam2013d714[uVar13];
              *(int **)piRam2013d714[uVar13] = piVar9;
              piVar9 = piVar23;
              uVar13 = uVar5;
            }
          }
          uVar5 = uVar13;
          piVar23 = piVar9;
          piVar4 = (int *)*piVar9;
        }
      }
    }
LAB_0c921818:
    piVar15 = (int *)((int)piVar4 + -1);
    piVar23 = (int *)piVar3[1];
    uVar14 = (uint)piVar15 & (uint)piVar4;
LAB_0c921828:
    piVar16 = piRam2013d714;
    if (uVar14 == 0) {
LAB_0c921930:
      piVar23 = (int *)((uint)piVar23 & (uint)piVar15);
      puVar10 = (undefined4 *)piVar16[(int)piVar23];
      uVar14 = 0;
      if (puVar10 != (undefined4 *)0x0) goto LAB_0c921842;
LAB_0c92193c:
      *piVar3 = (int)piRam2013d71c;
      piRam2013d71c = piVar3;
      piRam2013d714[(int)piVar23] = 0x2013d71c;
      piVar23 = piRam2013d714;
      param_3 = piVar15;
      if (*piVar3 != 0) {
        piVar9 = *(int **)(*piVar3 + 4);
        if (uVar14 == 0) {
          piVar9 = (int *)((uint)piVar9 & (uint)piVar15);
        }
        else if (piVar4 <= piVar9) {
          piVar9 = (int *)((int)piVar9 - (int)piVar4 * ((uint)piVar9 / (uint)piVar4));
        }
        piRam2013d714[(int)piVar9] = (int)piVar3;
        param_3 = piVar23;
      }
    }
    else {
      if (piVar4 <= piVar23) {
        piVar23 = (int *)((int)piVar23 - (int)piVar4 * ((uint)piVar23 / (uint)piVar4));
      }
      puVar10 = (undefined4 *)piRam2013d714[(int)piVar23];
      if (puVar10 == (undefined4 *)0x0) goto LAB_0c92193c;
LAB_0c921842:
      param_3 = (int *)*puVar10;
      *piVar3 = (int)param_3;
      *puVar10 = piVar3;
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
    piVar3 = unaff_r5;
  } while (unaff_r7 + 0x50 != puVar12);
  do {
    while (piVar4 = (int *)*unaff_r5, -1 < (int)((uint)*(byte *)(unaff_r5 + 5) << 0x1f)) {
      FUN_0c688864(unaff_r5,0x24);
      unaff_r5 = piVar4;
      if (piVar4 == (int *)0x0) goto LAB_0c920ada;
    }
    FUN_0c688864(unaff_r5[7],unaff_r5[5] & 0xfffffffe);
    FUN_0c688864(unaff_r5,0x24);
    unaff_r5 = piVar4;
  } while (piVar4 != (int *)0x0);
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) goto LAB_0c920cca;
LAB_0c920ae6:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
    FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
    in_s15 = (int *)(uRam2013d708 & 0xff);
    if (-1 < (int)in_s15 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
    uVar2 = uRam2013d710;
    piVar4 = piRam2013d70c;
    unaff_r4 = (int *)0x2013d708;
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar7 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar23 = piRam2013d70c + 4;
      iVar7 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar23 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar4;
      unaff_r7[0x4b] = iVar7;
    }
    func_0x0ca00680(iVar7,uVar2,(int)piVar4 + 1);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    in_s15 = (int *)(uRam2013d708 & 0xff);
    if ((int)in_s15 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar4 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar4;
    unaff_r7[0x4b] = uVar2;
  }
  unaff_r4 = (int *)0x2013d708;
  uVar2 = FUN_0c8cb898();
  FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
  }
  uVar2 = uRam2013d710;
  piVar4 = piRam2013d70c;
  in_s15 = (int *)(uRam2013d708 & 0xff);
  param_3 = (int *)((int)in_s15 << 0x1f);
  if (-1 < (int)param_3) {
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar4;
    unaff_r7[0x4b] = uVar2;
    goto LAB_0c920b3e;
  }
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar7 = (int)unaff_r7 + 0x125;
  }
  else {
    uVar18 = (int *)0xffffffee < piRam2013d70c;
    cVar19 = SCARRY4((int)piRam2013d70c,0x11);
    unaff_r5 = piRam2013d70c;
    if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
    piVar23 = piRam2013d70c + 4;
    iVar7 = FUN_0c689664((uint)piVar23 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar23 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar4;
    unaff_r7[0x4b] = iVar7;
  }
  func_0x0ca00680(iVar7,uVar2,(int)piVar4 + 1);
LAB_0c920b3e:
  uVar2 = FUN_0c8cb898();
  FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    return;
  }
  return;
code_r0x0c92082a:
  uVar14 = (int)unaff_r4 - 1;
  uVar5 = (uint)unaff_r4 & uVar14;
  if (uVar5 == 0) {
    param_3 = (int *)*unaff_r11;
    piVar9 = (int *)((uint)piVar4 & uVar14);
    puVar12 = (undefined4 *)param_3[(int)piVar9];
  }
  else {
    piVar9 = piVar4;
    if (unaff_r4 <= piVar4) {
      piVar9 = (int *)((int)piVar4 - (int)unaff_r4 * ((uint)piVar4 / (uint)unaff_r4));
    }
    param_3 = (int *)*unaff_r11;
    puVar12 = (undefined4 *)param_3[(int)piVar9];
  }
  if ((puVar12 != (undefined4 *)0x0) && (piVar15 = (int *)*puVar12, piVar15 != (int *)0x0)) {
    piVar23 = unaff_r8;
    if (uVar5 != 0) {
      unaff_r7[2] = uVar5;
LAB_0c9208dc:
      param_3 = (int *)piVar15[1];
      if (piVar4 != param_3) {
        if (unaff_r4 <= param_3) {
          param_3 = (int *)((int)param_3 - (int)unaff_r4 * ((uint)param_3 / (uint)unaff_r4));
        }
        if (piVar9 == param_3) goto LAB_0c9208d4;
        goto LAB_0c92197a;
      }
      param_3 = (int *)piVar15[2];
      if ((int *)*piVar3 != param_3) goto LAB_0c9208d4;
      goto LAB_0c9208ea;
    }
    do {
      if (piVar4 == (int *)piVar15[1]) {
        param_3 = (int *)*piVar3;
        if ((int *)piVar15[2] == param_3) goto LAB_0c9208ea;
        piVar15 = (int *)*piVar15;
      }
      else {
        param_3 = (int *)(uVar14 & (uint)piVar15[1]);
        if (piVar9 != param_3) goto LAB_0c92197c;
        piVar15 = (int *)*piVar15;
      }
      if (piVar15 == (int *)0x0) goto LAB_0c92197c;
    } while( true );
  }
  fVar22 = (float)unaff_r11[4];
  fVar21 = (float)(unaff_r11[3] + 1);
  fVar20 = (float)unaff_r4 * fVar22;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c9216f4;
  goto LAB_0c9219a6;
LAB_0c9208d4:
  piVar15 = (int *)*piVar15;
  if (piVar15 == (int *)0x0) {
LAB_0c92197a:
    uVar5 = unaff_r7[2];
    goto LAB_0c92197c;
  }
  goto LAB_0c9208dc;
LAB_0c92197c:
  fVar22 = (float)unaff_r11[4];
  fVar21 = (float)(unaff_r11[3] + 1);
  fVar20 = (float)unaff_r4 * fVar22;
  if (fVar21 != fVar20 && fVar21 < fVar20 == (NAN(fVar21) || NAN(fVar20))) goto LAB_0c9219a6;
  param_3 = (int *)*unaff_r11;
  uVar5 = (uint)unaff_r4 & uVar14;
  goto LAB_0c9216f4;
LAB_0c9219a6:
  unaff_r6 = (int *)((int)unaff_r4 * 2);
  if ((int *)0x2 < unaff_r4) {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    in_s15 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    in_ZR = uVar5 == 0;
    goto code_r0x0c9219c0;
  }
  fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  piVar4 = (int *)((int)unaff_r6 + 1);
  if ((int *)((int)unaff_r6 + 1) < piVar23) {
    piVar4 = piVar23;
  }
  in_s15 = (int *)((int)piVar4 + -1);
  uVar14 = (uint)in_s15 & (uint)piVar4;
joined_r0x0c921b7a:
  if (uVar14 != 0) goto LAB_0c921b7e;
LAB_0c92161e:
  uVar18 = (int *)0x3fffffff < piVar4;
  cVar19 = SBORROW4((int)piVar4,0x40000000);
  if ((bool)uVar18) goto LAB_0c9223ae;
  puVar12 = (undefined4 *)FUN_0c689664((int)piVar4 << 2);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar12;
  if (iVar7 != 0) {
LAB_0c921638:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar12 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar4;
  *puVar12 = 0;
  if (piVar4 == (int *)0x1) {
    piVar23 = (int *)unaff_r11[2];
    if (piVar23 == (int *)0x0) goto LAB_0c9216e0;
    uVar14 = 0;
    piVar3 = (int *)piVar23[1];
  }
  else {
LAB_0c921654:
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while ((int)piVar4 * 4 - iVar7 != 0);
    piVar23 = (int *)unaff_r11[2];
    if (piVar23 == (int *)0x0) goto LAB_0c9216e0;
    uVar14 = (int)piVar4 - 1;
    piVar3 = (int *)piVar23[1];
    if ((uVar14 & (uint)piVar4) != 0) {
      if (piVar4 <= piVar3) {
        piVar3 = (int *)((int)piVar3 - (int)piVar4 * ((uint)piVar3 / (uint)piVar4));
      }
      *(undefined4 *)(*unaff_r11 + (int)piVar3 * 4) = 0x2013d730;
      piVar9 = (int *)*piVar23;
joined_r0x0c921692:
      if (piVar9 != (int *)0x0) {
        do {
          piVar15 = (int *)piVar9[1];
          if (piVar4 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)piVar4 * ((uint)piVar15 / (uint)piVar4));
          }
          if (piVar15 != piVar3) {
            if (*(int *)(*unaff_r11 + (int)piVar15 * 4) != 0) goto code_r0x0c9216a4;
            *(int **)(*unaff_r11 + (int)piVar15 * 4) = piVar23;
          }
          piVar16 = (int *)*piVar9;
          piVar3 = piVar15;
          piVar23 = piVar9;
          piVar9 = piVar16;
          if (piVar16 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c9216e0;
    }
  }
  *(undefined4 *)(*unaff_r11 + ((uint)piVar3 & uVar14) * 4) = 0x2013d730;
  uVar5 = (uint)piVar3 & uVar14;
  piVar4 = (int *)*piVar23;
  while (piVar3 = piVar4, piVar3 != (int *)0x0) {
    uVar13 = piVar3[1] & uVar14;
    if (uVar13 != uVar5) {
      if (*(int *)(*unaff_r11 + uVar13 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar13 * 4) = piVar23;
      }
      else {
        *piVar23 = *piVar3;
        *piVar3 = **(int **)(*unaff_r11 + uVar13 * 4);
        **(undefined4 **)(*unaff_r11 + uVar13 * 4) = piVar3;
        uVar13 = uVar5;
        piVar3 = piVar23;
      }
    }
    uVar5 = uVar13;
    piVar23 = piVar3;
    piVar4 = (int *)*piVar3;
  }
  goto LAB_0c9216e0;
LAB_0c921b7e:
  piVar4 = (int *)FUN_0c14b6ec(piVar4);
  unaff_r4 = (int *)unaff_r11[1];
  goto LAB_0c9219da;
code_r0x0c9216a4:
  *piVar23 = *piVar9;
  *piVar9 = **(int **)(*unaff_r11 + (int)piVar15 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar15 * 4) = piVar9;
  piVar9 = (int *)*piVar23;
  goto joined_r0x0c921692;
}


