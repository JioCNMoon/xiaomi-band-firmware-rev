// FUN_0c9210c0 @ 0xc9210c0  (thumb)

void FUN_0c9210c0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r4;
  int *piVar10;
  int *unaff_r5;
  int *piVar11;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  int *piVar12;
  bool bVar13;
  undefined1 uVar14;
  char cVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int *piVar19;
  undefined8 uVar20;
  undefined4 uStack_28;
  int *piStack_24;
  int *piStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
code_r0x0c9210c0:
  if (unaff_r5 < (int *)0x2) {
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *unaff_r4;
    *unaff_r4 = (int)puVar2;
    if (iVar3 != 0) {
      piVar19 = (int *)0x2;
      goto LAB_0c920e62;
    }
    *puVar2 = 0;
    piVar19 = (int *)0x2;
    unaff_r4[1] = 2;
    goto LAB_0c920e7c;
  }
  piVar19 = (int *)0x2;
LAB_0c9210ca:
  piVar4 = piVar19;
  if (unaff_r5 <= piVar4) goto LAB_0c920efe;
  fVar18 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar19 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
  if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
    piVar19 = (int *)FUN_0c14b6ec();
    if (piVar4 < piVar19) {
LAB_0c9211ee:
      piVar4 = piVar19;
      if (unaff_r5 <= piVar19) goto LAB_0c920efc;
    }
    else {
LAB_0c9215a8:
      if (piVar4 == (int *)0x0) {
        iVar3 = *unaff_r4;
        *unaff_r4 = 0;
        if (iVar3 == 0) {
          unaff_r4[1] = 0;
          iVar3 = 0;
        }
        else {
          FUN_0c688864(iVar3,unaff_r4[1] << 2);
          iVar3 = *unaff_r4;
          unaff_r4[1] = 0;
        }
        unaff_r5 = (int *)0x0;
        iVar5 = (int)unaff_r6 << 2;
        goto LAB_0c920db0;
      }
    }
LAB_0c921110:
    uVar14 = (int *)0x3fffffff < piVar4;
    cVar15 = SBORROW4((int)piVar4,0x40000000);
    if ((bool)uVar14) {
LAB_0c9223ae:
      uVar20 = heapcheck();
      iVar3 = iRam0000001f;
      piVar19 = piRam0000001b;
      piVar12 = piRam00000017;
      piVar11 = piRam00000013;
      if (cVar15 == '\0') {
LAB_0c922418:
        piVar19 = (int *)uVar20;
        piVar4 = (int *)((uint)piVar4 & (uint)((ulonglong)uVar20 >> 0x20));
        puVar2 = unaff_r7;
LAB_0c92241a:
        *(int **)(*piVar19 + (int)piVar4 * 4) = unaff_r4;
LAB_0c922420:
        piVar19 = (int *)puVar2[3];
      }
      else {
        bVar13 = false;
        if (cVar15 == '\0') {
LAB_0c9223f4:
          piVar11 = unaff_r5;
          if (!(bool)uVar14 || bVar13) {
            piVar4 = (int *)((int)piVar4 - (int)param_3 * ((uint)piVar4 / (uint)param_3));
          }
LAB_0c9223fc:
          piVar19 = (int *)0x13;
          piVar11[(int)piVar4] = (int)(unaff_r7 + 3);
          puVar2 = unaff_r7;
          if (iRam0000001f != 0) {
            uVar20 = CONCAT44((int)piRam00000017 - 1U,0x13);
            piVar4 = (int *)piRam0000001b[1];
            unaff_r4 = (int *)0x1b;
            if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
            if (piRam00000017 <= piVar4) {
              piVar4 = (int *)((int)piVar4 -
                              (int)piRam00000017 * ((uint)piVar4 / (uint)piRam00000017));
            }
            goto LAB_0c92241a;
          }
          goto LAB_0c922420;
        }
        piStack_c = unaff_r5;
        piStack_10 = unaff_r4;
        unaff_r7 = &uStack_28;
        puVar2 = &uStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        piRam00000013 = (int *)0x0;
        iRam0000001f = 0;
        piStack_24 = piVar11;
        piStack_20 = piRam00000017;
        piRam00000017 = (int *)0x0;
        piStack_1c = piRam0000001b;
        piRam0000001b = (int *)0x0;
        iStack_18 = iVar3;
        if (iVar3 != 0) {
          piVar4 = (int *)piVar19[1];
          if (((uint)piVar12 & (int)piVar12 - 1U) != 0) {
            uVar14 = piVar4 <= piVar12;
            bVar13 = piVar12 == piVar4;
            param_3 = piVar12;
            unaff_r5 = piVar11;
            unaff_r7 = &uStack_28;
            goto LAB_0c9223f4;
          }
          piVar4 = (int *)((uint)piVar4 & (int)piVar12 - 1U);
          goto LAB_0c9223fc;
        }
      }
      if (piVar19 == (int *)0x0) goto LAB_0c922460;
      piVar4 = (int *)*piVar19;
      if ((int)((uint)*(byte *)(piVar19 + 5) << 0x1f) < 0) goto LAB_0c922448;
      goto LAB_0c922430;
    }
  }
  else {
    if ((int *)0x1 < piVar19) {
      param_3 = (int *)(0x20 - LZCOUNT((int)piVar19 + -1));
      piVar19 = (int *)(1 << ((uint)param_3 & 0xff));
      if (piVar4 < piVar19) goto LAB_0c9211ee;
      goto LAB_0c921110;
    }
    if (piVar19 <= piVar4) goto LAB_0c9215a8;
    piVar4 = (int *)0x1;
  }
  unaff_r7[3] = piVar4;
  puVar2 = (undefined4 *)FUN_0c689664((int)piVar4 * 4);
  iVar3 = *unaff_r4;
  piVar19 = (int *)unaff_r7[3];
  *unaff_r4 = (int)puVar2;
  if (iVar3 == 0) {
    unaff_r4[1] = (int)piVar19;
  }
  else {
    iVar5 = unaff_r4[1];
    unaff_r7[3] = piVar19;
    FUN_0c688864(iVar3,iVar5 << 2);
    piVar19 = (int *)unaff_r7[3];
    puVar2 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)piVar19;
  }
  param_3 = (int *)0x0;
  *puVar2 = 0;
  if (piVar19 == (int *)0x1) {
    piVar4 = (int *)unaff_r4[2];
    if (piVar4 == (int *)0x0) goto LAB_0c920efc;
    piVar11 = (int *)piVar4[1];
  }
  else {
    iVar3 = 4;
    do {
      *(undefined4 *)(*unaff_r4 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)piVar4 * 4 - iVar3 != 0);
    piVar4 = (int *)unaff_r4[2];
    if (piVar4 == (int *)0x0) goto LAB_0c920efc;
    param_3 = (int *)((int)piVar19 + -1);
    piVar11 = (int *)piVar4[1];
    if (((uint)param_3 & (uint)piVar19) != 0) {
      if (piVar19 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar11] = 0x2013d71c;
      piVar12 = (int *)*piVar4;
joined_r0x0c921184:
      if (piVar12 != (int *)0x0) {
        do {
          param_3 = (int *)piVar12[1];
          if (piVar19 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar19 * ((uint)param_3 / (uint)piVar19));
          }
          if (param_3 != piVar11) {
            if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c9211a6;
            *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar4;
          }
          piVar6 = (int *)*piVar12;
          piVar4 = piVar12;
          piVar12 = piVar6;
          piVar11 = param_3;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
      goto LAB_0c920efc;
    }
  }
  *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & (uint)param_3) * 4) = 0x2013d71c;
  uVar7 = (uint)piVar11 & (uint)param_3;
  piVar19 = (int *)*piVar4;
  while (piVar11 = piVar19, piVar11 != (int *)0x0) {
    uVar9 = piVar11[1] & (uint)param_3;
    if (uVar9 != uVar7) {
      if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r4 + uVar9 * 4) = piVar4;
      }
      else {
        *piVar4 = *piVar11;
        *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
        **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
        piVar11 = piVar4;
        uVar9 = uVar7;
      }
    }
    uVar7 = uVar9;
    piVar4 = piVar11;
    piVar19 = (int *)*piVar11;
  }
LAB_0c920efc:
  do {
    unaff_r5 = (int *)unaff_r4[1];
LAB_0c920efe:
    iVar3 = *unaff_r4;
    if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
      unaff_r6 = (int *)((uint)unaff_r6 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
      iVar5 = (int)unaff_r6 << 2;
      goto LAB_0c920db0;
    }
    if (unaff_r6 < unaff_r5) goto LAB_0c9210b8;
    iVar5 = ((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5)) * 4;
    puVar2 = *(undefined4 **)(iVar3 + iVar5);
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
    iVar8 = unaff_r4[2];
    unaff_r4[2] = (int)unaff_r8;
    *unaff_r8 = iVar8;
    *(undefined4 *)(iVar3 + iVar5) = 0x2013d71c;
    if (*unaff_r8 != 0) {
      piVar19 = *(int **)(*unaff_r8 + 4);
      if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
        piVar19 = (int *)((uint)piVar19 & (int)unaff_r5 - 1U);
      }
      else if (unaff_r5 <= piVar19) {
        piVar19 = (int *)((int)piVar19 - (int)unaff_r5 * ((uint)piVar19 / (uint)unaff_r5));
      }
      param_3 = (int *)*unaff_r4;
      param_3[(int)piVar19] = (int)unaff_r8;
    }
LAB_0c920dc4:
    unaff_r4[3] = unaff_r4[3] + 1;
    bVar13 = unaff_r10 == unaff_r7 + 0x49;
    unaff_r10 = unaff_r11;
    if (bVar13) {
LAB_0c920ae6:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
        if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
        piVar4 = (int *)(uRam2013d708 & 0xff);
        if (-1 < (int)piVar4 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
        uVar1 = uRam2013d710;
        piVar19 = piRam2013d70c;
        unaff_r4 = (int *)0x2013d708;
        if (piRam2013d70c < (int *)0xb) {
          *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
          iVar3 = (int)unaff_r7 + 0x125;
        }
        else {
          uVar14 = (int *)0xffffffee < piRam2013d70c;
          cVar15 = SCARRY4((int)piRam2013d70c,0x11);
          unaff_r5 = piRam2013d70c;
          if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
          piVar4 = piRam2013d70c + 4;
          iVar3 = FUN_0c689664((uint)piVar4 & 0xfffffff0);
          unaff_r7[0x49] = (uint)piVar4 & 0xfffffff0 | 1;
          unaff_r7[0x4a] = piVar19;
          unaff_r7[0x4b] = iVar3;
        }
        func_0x0ca00680(iVar3,uVar1,(int)piVar19 + 1);
      }
      else {
        if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
        FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
        piVar4 = (int *)(uRam2013d708 & 0xff);
        if ((int)piVar4 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
        uVar1 = uRam2013d710;
        piVar19 = piRam2013d70c;
        unaff_r7[0x49] = uRam2013d708;
        unaff_r7[0x4a] = piVar19;
        unaff_r7[0x4b] = uVar1;
      }
      unaff_r4 = (int *)0x2013d708;
      uVar1 = FUN_0c8cb898();
      FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar1);
      if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      }
      uVar1 = uRam2013d710;
      piVar19 = piRam2013d70c;
      piVar4 = (int *)(uRam2013d708 & 0xff);
      param_3 = (int *)((int)piVar4 << 0x1f);
      if ((int)param_3 < 0) {
        if (piRam2013d70c < (int *)0xb) {
          *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
          iVar3 = (int)unaff_r7 + 0x125;
        }
        else {
          uVar14 = (int *)0xffffffee < piRam2013d70c;
          cVar15 = SCARRY4((int)piRam2013d70c,0x11);
          unaff_r5 = piRam2013d70c;
          if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
          piVar4 = piRam2013d70c + 4;
          iVar3 = FUN_0c689664((uint)piVar4 & 0xfffffff0);
          unaff_r7[0x49] = (uint)piVar4 & 0xfffffff0 | 1;
          unaff_r7[0x4a] = piVar19;
          unaff_r7[0x4b] = iVar3;
        }
        func_0x0ca00680(iVar3,uVar1,(int)piVar19 + 1);
      }
      else {
        unaff_r7[0x49] = uRam2013d708;
        unaff_r7[0x4a] = piVar19;
        unaff_r7[0x4b] = uVar1;
      }
      uVar1 = FUN_0c8cb898();
      FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar1);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f)) {
        return;
      }
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
LAB_0c920d2c:
    unaff_r10 = unaff_r10 + 7;
    unaff_r5 = (int *)unaff_r4[1];
    unaff_r6 = (int *)unaff_r10[-7];
    if (unaff_r5 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      uVar7 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar7);
      if (param_3 == (int *)0x0) {
        piVar19 = (int *)((uint)unaff_r6 & uVar7);
      }
      else {
        piVar19 = unaff_r6;
        if (unaff_r5 <= unaff_r6) {
          piVar19 = (int *)((int)unaff_r6 - (int)unaff_r5 * ((uint)unaff_r6 / (uint)unaff_r5));
        }
      }
      iVar5 = (int)piVar19 << 2;
      piVar4 = *(int **)(*unaff_r4 + (int)piVar19 * 4);
      if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (unaff_r6 == (int *)piVar4[1]) {
              param_3 = (int *)piVar4[2];
              if (unaff_r6 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar4[1] & uVar7);
              if (piVar19 != param_3) goto LAB_0c920d3a;
            }
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c920d3a;
          } while( true );
        }
        do {
          param_3 = (int *)piVar4[1];
          if (unaff_r6 == param_3) {
            param_3 = (int *)piVar4[2];
            if (unaff_r6 == param_3) goto joined_r0x0c920dfa;
          }
          else {
            if (unaff_r5 <= param_3) {
              param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
            }
            if (piVar19 != param_3) break;
          }
          piVar4 = (int *)*piVar4;
          if (piVar4 == (int *)0x0) break;
        } while( true );
      }
    }
LAB_0c920d3a:
    unaff_r8 = (int *)FUN_0c689664(0x24);
    piVar4 = unaff_r8 + 2;
    if (piVar4 != (int *)0x0) {
      unaff_r8[2] = unaff_r10[-7];
      unaff_r8[4] = unaff_r10[-5];
      unaff_r8[3] = unaff_r10[-6];
      if (-1 < (int)((uint)*(byte *)(unaff_r10 + -4) << 0x1f)) {
        iVar3 = unaff_r10[-3];
        iVar8 = unaff_r10[-2];
        unaff_r8[5] = unaff_r10[-4];
        unaff_r8[6] = iVar3;
        unaff_r8[7] = iVar8;
LAB_0c920d72:
        param_3 = (int *)(uint)*(byte *)(unaff_r10 + -1);
        *(byte *)(piVar4 + 6) = *(byte *)(unaff_r10 + -1);
        goto LAB_0c920d78;
      }
      param_3 = (int *)unaff_r10[-3];
      unaff_r7[3] = unaff_r10[-2];
      if (param_3 < (int *)0xb) {
        *(char *)(unaff_r8 + 5) = (char)((int)param_3 << 1);
        iVar3 = (int)unaff_r8 + 0x15;
LAB_0c9213a4:
        unaff_r7[2] = piVar4;
        func_0x0ca00680(iVar3,unaff_r7[3],(int)param_3 + 1);
        piVar4 = (int *)unaff_r7[2];
        goto LAB_0c920d72;
      }
      uVar14 = (int *)0xffffffee < param_3;
      cVar15 = SCARRY4((int)param_3,0x11);
      *unaff_r7 = piVar4;
      if (param_3 < (int *)0xfffffff0) {
        unaff_r7[1] = param_3;
        unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
        iVar3 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
        uVar7 = unaff_r7[2];
        piVar4 = (int *)*unaff_r7;
        param_3 = (int *)unaff_r7[1];
        piVar4[4] = (int)param_3;
        piVar4[5] = iVar3;
        piVar4[3] = uVar7 | 1;
        goto LAB_0c9213a4;
      }
      goto LAB_0c9223ae;
    }
LAB_0c920d78:
    fVar18 = (float)unaff_r4[4];
    fVar17 = (float)(unaff_r4[3] + 1);
    fVar16 = (float)unaff_r5 * fVar18;
    unaff_r8[1] = (int)unaff_r6;
    *unaff_r8 = 0;
    unaff_r11 = unaff_r10;
    if (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) {
      if (unaff_r5 == (int *)0x0) {
        piVar4 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar3 = *unaff_r4;
LAB_0c920db0:
      puVar2 = *(undefined4 **)(iVar3 + iVar5);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      param_3 = (int *)*puVar2;
      *unaff_r8 = (int)param_3;
      *puVar2 = unaff_r8;
      goto LAB_0c920dc4;
    }
    piVar4 = (int *)((int)unaff_r5 * 2);
    if (unaff_r5 < (int *)0x3) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
    else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
      piVar4 = (int *)((int)piVar4 + 1);
    }
LAB_0c920e1a:
    fVar18 = (float)FPRoundInt(fVar17 / fVar18,0x20,1,0);
    piVar19 = (int *)((uint)(0.0 < fVar18) * (int)fVar18);
    if (piVar19 < piVar4) {
      piVar19 = piVar4;
    }
    if (piVar19 == (int *)0x1) {
      unaff_r5 = (int *)unaff_r4[1];
      goto code_r0x0c9210c0;
    }
    piVar4 = (int *)((int)piVar19 + -1);
    if (((uint)piVar4 & (uint)piVar19) != 0) {
      piVar19 = (int *)FUN_0c14b6ec(piVar19);
    }
    unaff_r5 = (int *)unaff_r4[1];
    if (piVar19 <= unaff_r5) goto LAB_0c9210ca;
    uVar14 = (int *)0x3fffffff < piVar19;
    cVar15 = SBORROW4((int)piVar19,0x40000000);
    if ((bool)uVar14) goto LAB_0c9223ae;
    puVar2 = (undefined4 *)FUN_0c689664((int)piVar19 << 2);
    iVar3 = *unaff_r4;
    *unaff_r4 = (int)puVar2;
    if (iVar3 != 0) {
LAB_0c920e62:
      FUN_0c688864(iVar3,unaff_r4[1] << 2);
      puVar2 = (undefined4 *)*unaff_r4;
    }
    param_3 = (int *)0x0;
    unaff_r4[1] = (int)piVar19;
    *puVar2 = 0;
    if (piVar19 == (int *)0x1) goto LAB_0c921458;
LAB_0c920e7c:
    iVar3 = 4;
    do {
      param_3 = (int *)*unaff_r4;
      *(undefined4 *)((int)param_3 + iVar3) = 0;
      iVar3 = iVar3 + 4;
    } while ((int)piVar19 * 4 != iVar3);
    piVar4 = (int *)unaff_r4[2];
  } while (piVar4 == (int *)0x0);
  param_3 = (int *)((int)piVar19 + -1);
  piVar11 = (int *)piVar4[1];
  if (((uint)param_3 & (uint)piVar19) != 0) {
    if (piVar19 <= piVar11) {
      piVar11 = (int *)((int)piVar11 - (int)piVar19 * ((uint)piVar11 / (uint)piVar19));
    }
    param_3 = (int *)0x2013d71c;
    *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013d71c;
    piVar12 = (int *)*piVar4;
joined_r0x0c920eb4:
    if (piVar12 != (int *)0x0) {
      do {
        piVar6 = (int *)piVar12[1];
        if (piVar19 <= piVar6) {
          param_3 = (int *)((uint)piVar6 / (uint)piVar19);
          piVar6 = (int *)((int)piVar6 - (int)piVar19 * (int)param_3);
        }
        if (piVar6 != piVar11) {
          param_3 = (int *)*unaff_r4;
          if (param_3[(int)piVar6] != 0) goto code_r0x0c920ec4;
          param_3[(int)piVar6] = (int)piVar4;
        }
        piVar10 = (int *)*piVar12;
        piVar11 = piVar6;
        piVar4 = piVar12;
        piVar12 = piVar10;
        if (piVar10 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c920efc;
  }
  goto LAB_0c921464;
code_r0x0c9211a6:
  *piVar4 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar12;
  piVar12 = (int *)*piVar4;
  goto joined_r0x0c921184;
joined_r0x0c920dfa:
  if (unaff_r10 == unaff_r7 + 0x49) goto LAB_0c920ae6;
  goto LAB_0c920d2c;
LAB_0c922430:
  FUN_0c688864(piVar19,0x24);
  piVar19 = piVar4;
  do {
    if (piVar19 == (int *)0x0) {
LAB_0c922460:
      iVar3 = puVar2[1];
      puVar2[1] = 0;
      if (iVar3 != 0) {
        FUN_0c688864(iVar3,puVar2[2] << 2);
      }
      return;
    }
    piVar4 = (int *)*piVar19;
    if (-1 < (int)((uint)*(byte *)(piVar19 + 5) << 0x1f)) goto LAB_0c922430;
LAB_0c922448:
    FUN_0c688864(piVar19[7],piVar19[5] & 0xfffffffe);
    FUN_0c688864(piVar19,0x24);
    piVar19 = piVar4;
  } while( true );
LAB_0c921458:
  piVar4 = (int *)unaff_r4[2];
  if (piVar4 != (int *)0x0) {
    param_3 = (int *)0x0;
    piVar11 = (int *)piVar4[1];
LAB_0c921464:
    *(undefined4 *)(*unaff_r4 + ((uint)piVar11 & (uint)param_3) * 4) = 0x2013d71c;
    uVar7 = (uint)piVar11 & (uint)param_3;
    piVar19 = (int *)*piVar4;
    while (piVar11 = piVar19, piVar11 != (int *)0x0) {
      uVar9 = piVar11[1] & (uint)param_3;
      if (uVar9 != uVar7) {
        if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
          *(int **)(*unaff_r4 + uVar9 * 4) = piVar4;
        }
        else {
          *piVar4 = *piVar11;
          *piVar11 = **(int **)(*unaff_r4 + uVar9 * 4);
          **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar11;
          uVar9 = uVar7;
          piVar11 = piVar4;
        }
      }
      uVar7 = uVar9;
      piVar4 = piVar11;
      piVar19 = (int *)*piVar11;
    }
  }
  goto LAB_0c920efc;
code_r0x0c920ec4:
  *piVar4 = *piVar12;
  *piVar12 = **(int **)(*unaff_r4 + (int)piVar6 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar6] = piVar12;
  piVar12 = (int *)*piVar4;
  goto joined_r0x0c920eb4;
}


