// FUN_0c8d8bc0 @ 0xc8d8bc0  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8d8bc0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  undefined1 uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int *piVar28;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar29;
  int unaff_r10;
  int *unaff_r11;
  int *piVar30;
  char cVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 auStack_28 [6];
  int *piStack_10;
  int *piStack_c;
  
LAB_0c8d6a2a:
  unaff_r7[0xb] = param_3;
  puVar6 = (undefined4 *)FUN_0c689664((int)param_3 * 4);
  iVar7 = *unaff_r11;
  uVar20 = unaff_r7[0xb];
  *unaff_r11 = (int)puVar6;
  if (iVar7 == 0) {
    unaff_r11[1] = uVar20;
  }
  else {
    iVar13 = unaff_r11[1];
    unaff_r7[0xb] = uVar20;
    FUN_0c688864(iVar7,iVar13 << 2);
    uVar20 = unaff_r7[0xb];
    puVar6 = (undefined4 *)*unaff_r11;
    unaff_r11[1] = uVar20;
  }
  uVar14 = 0;
  *puVar6 = 0;
  if (uVar20 == 1) {
    piVar30 = (int *)unaff_r11[2];
    if (piVar30 == (int *)0x0) goto LAB_0c8d6ae6;
    uVar27 = piVar30[1];
  }
  else {
    iVar7 = 4;
    do {
      *(undefined4 *)(*unaff_r11 + iVar7) = 0;
      iVar7 = iVar7 + 4;
    } while ((int)param_3 * 4 - iVar7 != 0);
    piVar30 = (int *)unaff_r11[2];
    if (piVar30 == (int *)0x0) goto LAB_0c8d6ae6;
    uVar14 = uVar20 - 1;
    uVar27 = piVar30[1];
    if ((uVar14 & uVar20) != 0) {
      if (uVar20 <= uVar27) {
        uVar27 = uVar27 - uVar20 * (uVar27 / uVar20);
      }
      *(undefined4 *)(*unaff_r11 + uVar27 * 4) = 0x2013d3fc;
LAB_0c8d6a9a:
      piVar28 = piVar30;
      uVar14 = uVar27;
      piVar30 = (int *)*piVar28;
      if (piVar30 != (int *)0x0) {
        while( true ) {
          uVar27 = piVar30[1];
          if (uVar20 <= uVar27) {
            uVar27 = uVar27 - uVar20 * (uVar27 / uVar20);
          }
          if (uVar27 == uVar14) goto LAB_0c8d6a9a;
          if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) break;
          *piVar28 = *piVar30;
          *piVar30 = **(int **)(*unaff_r11 + uVar27 * 4);
          **(undefined4 **)(*unaff_r11 + uVar27 * 4) = piVar30;
          piVar30 = (int *)*piVar28;
          if (piVar30 == (int *)0x0) goto LAB_0c8d6ae6;
        }
        *(int **)(*unaff_r11 + uVar27 * 4) = piVar28;
        goto LAB_0c8d6a9a;
      }
      goto LAB_0c8d6ae6;
    }
  }
  *(undefined4 *)(*unaff_r11 + (uVar27 & uVar14) * 4) = 0x2013d3fc;
  uVar20 = uVar27 & uVar14;
  piVar28 = (int *)*piVar30;
  while (piVar22 = piVar28, piVar22 != (int *)0x0) {
    uVar27 = piVar22[1] & uVar14;
    if (uVar20 != uVar27) {
      if (*(int *)(*unaff_r11 + uVar27 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar27 * 4) = piVar30;
      }
      else {
        *piVar30 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar27 * 4);
        **(int **)(*unaff_r11 + uVar27 * 4) = (int)piVar22;
        uVar27 = uVar20;
        piVar22 = piVar30;
      }
    }
    uVar20 = uVar27;
    piVar30 = piVar22;
    piVar28 = (int *)*piVar22;
  }
LAB_0c8d6ae6:
  piVar30 = (int *)unaff_r11[1];
LAB_0c8d6aea:
  pcVar15 = (char *)((int)piVar30 + -1);
  uVar20 = (uint)pcVar15 & (uint)piVar30;
  param_3 = (int *)unaff_r8[1];
  iVar7 = *unaff_r11;
  unaff_r7[0xb] = uVar20;
LAB_0c8d6afa:
  if (uVar20 == 0) goto LAB_0c8d73c6;
  if (piVar30 <= param_3) {
    param_3 = (int *)((int)param_3 - (int)piVar30 * ((uint)param_3 / (uint)piVar30));
  }
  puVar6 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
joined_r0x0c8d6b12:
  if (puVar6 == (undefined4 *)0x0) {
    *unaff_r8 = unaff_r11[2];
    unaff_r11[2] = (int)unaff_r8;
    *(undefined4 *)(*unaff_r11 + (int)param_3 * 4) = 0x2013d3fc;
    if (*unaff_r8 != 0) {
      piVar28 = *(int **)(*unaff_r8 + 4);
      if (unaff_r7[0xb] == 0) {
        piVar28 = (int *)((uint)piVar28 & (uint)pcVar15);
      }
      else if (piVar30 <= piVar28) {
        piVar28 = (int *)((int)piVar28 - (int)piVar30 * ((uint)piVar28 / (uint)piVar30));
      }
      param_3 = (int *)*unaff_r11;
      param_3[(int)piVar28] = (int)unaff_r8;
    }
  }
  else {
    param_3 = (int *)*puVar6;
    *unaff_r8 = (int)param_3;
    *puVar6 = unaff_r8;
  }
  unaff_r11[3] = unaff_r11[3] + 1;
  piVar28 = unaff_r6;
LAB_0c8d3f12:
  unaff_r8 = unaff_r9;
  if (unaff_r8 != (int *)0x0) {
    unaff_r6 = piVar28 + 7;
    if (unaff_r7 + 0x30e == unaff_r6) {
      piVar30 = (int *)*unaff_r8;
      param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
      if ((int)param_3 << 0x1f < 0) goto LAB_0c8d3f48;
      goto LAB_0c8d3f30;
    }
    piVar22 = unaff_r8 + 2;
    unaff_r8[2] = *piVar28;
    unaff_r8[3] = piVar28[1];
    unaff_r8[4] = piVar28[2];
    unaff_r7[10] = unaff_r6;
    FUN_0c15daf8(unaff_r8 + 5,piVar28 + 3);
    param_3 = (int *)*piVar22;
    *(char *)(unaff_r8 + 8) = (char)piVar28[6];
    unaff_r9 = (int *)*unaff_r8;
    unaff_r8[1] = (int)param_3;
    piVar30 = (int *)unaff_r11[1];
    if (piVar30 != (int *)0x0) {
      pcVar15 = (char *)((int)piVar30 + -1);
      unaff_r7[0xb] = (uint)piVar30 & (uint)pcVar15;
      if (((uint)piVar30 & (uint)pcVar15) == 0) {
        iVar7 = *unaff_r11;
        piVar24 = (int *)((uint)param_3 & (uint)pcVar15);
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar24 * 4);
      }
      else {
        piVar24 = param_3;
        if (piVar30 <= param_3) {
          piVar24 = (int *)((int)param_3 - (int)piVar30 * ((uint)param_3 / (uint)piVar30));
        }
        iVar7 = *unaff_r11;
        puVar6 = *(undefined4 **)(iVar7 + (int)piVar24 * 4);
      }
      if ((puVar6 != (undefined4 *)0x0) && (piVar26 = (int *)*puVar6, piVar26 != (int *)0x0)) {
        piVar28 = unaff_r6;
        if (unaff_r7[0xb] != 0) {
          do {
            piVar29 = (int *)piVar26[1];
            if (param_3 == piVar29) {
              if (*piVar22 == piVar26[2]) goto LAB_0c8d3f12;
            }
            else {
              if (piVar30 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar30 * ((uint)piVar29 / (uint)piVar30));
              }
              if (piVar24 != piVar29) goto LAB_0c8d6972;
            }
            piVar26 = (int *)*piVar26;
            if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
          } while( true );
        }
        do {
          if (param_3 == (int *)piVar26[1]) {
            if (piVar26[2] == *piVar22) goto LAB_0c8d3f12;
            piVar26 = (int *)*piVar26;
          }
          else {
            if (piVar24 != (int *)((uint)pcVar15 & (uint)piVar26[1])) goto LAB_0c8d6972;
            piVar26 = (int *)*piVar26;
          }
          if (piVar26 == (int *)0x0) goto LAB_0c8d6972;
        } while( true );
      }
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar30 * fVar34;
      if (fVar35 != fVar33 && fVar35 < fVar33 == (NAN(fVar35) || NAN(fVar33))) goto LAB_0c8d699c;
      uVar20 = unaff_r7[0xb];
      goto LAB_0c8d6afa;
    }
    fVar34 = (float)FPRoundInt((float)(unaff_r11[3] + 1) / (float)unaff_r11[4],0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar22 < (int *)0x2) {
      puVar6 = (undefined4 *)FUN_0c689664(8);
      iVar7 = *unaff_r11;
      *unaff_r11 = (int)puVar6;
      if (iVar7 != 0) {
        piVar22 = (int *)0x2;
        goto LAB_0c8d6ea6;
      }
      piVar22 = (int *)0x2;
      *puVar6 = 0;
      unaff_r11[1] = 2;
      goto LAB_0c8d6ec2;
    }
    if (piVar22 == (int *)0x0) {
      piVar22 = (int *)0x1;
    }
    piVar24 = (int *)((int)piVar22 + -1);
    uVar20 = (uint)piVar24 & (uint)piVar22;
    goto joined_r0x0c8d77ca;
  }
  goto LAB_0c8d3f60;
LAB_0c8d3f30:
  FUN_0c688864(unaff_r8,0x24);
  unaff_r8 = piVar30;
  while( true ) {
    if (unaff_r8 == (int *)0x0) goto LAB_0c8d3f60;
    piVar30 = (int *)*unaff_r8;
    param_3 = (int *)(uint)*(byte *)(unaff_r8 + 5);
    if (-1 < (int)param_3 << 0x1f) break;
LAB_0c8d3f48:
    FUN_0c688864(unaff_r8[7],unaff_r8[5] & 0xfffffffe);
    FUN_0c688864(unaff_r8,0x24);
    unaff_r8 = piVar30;
  }
  goto LAB_0c8d3f30;
LAB_0c8d6972:
  fVar34 = (float)unaff_r11[4];
  fVar35 = (float)(unaff_r11[3] + 1);
  fVar33 = (float)piVar30 * fVar34;
  if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) goto LAB_0c8d8580;
LAB_0c8d699c:
  piVar28 = (int *)((int)piVar30 * 2);
  if (piVar30 < (int *)0x3) {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar22 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (piVar22 < (int *)((int)piVar28 + 1)) {
      piVar22 = (int *)((int)piVar28 + 1);
    }
    piVar24 = (int *)((int)piVar22 + -1);
    uVar20 = (uint)piVar24 & (uint)piVar22;
joined_r0x0c8d77ca:
    if (uVar20 == 0) goto LAB_0c8d6e8c;
LAB_0c8d77ce:
    piVar22 = (int *)FUN_0c14b6ec(piVar22);
    piVar30 = (int *)unaff_r11[1];
LAB_0c8d69d2:
    if (piVar30 < piVar22) goto LAB_0c8d6e8c;
    if (piVar30 <= piVar22) goto LAB_0c8d6aea;
  }
  else {
    fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
    piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
    if (unaff_r7[0xb] != 0) {
      piVar28 = (int *)((int)piVar28 + 1);
    }
    piVar22 = piVar28;
    if (piVar28 < piVar24) {
      piVar22 = piVar24;
    }
    if (piVar22 != (int *)0x1) {
      piVar24 = (int *)((int)piVar22 + -1);
      if (((uint)piVar24 & (uint)piVar22) != 0) goto LAB_0c8d77ce;
      goto LAB_0c8d69d2;
    }
    piVar22 = (int *)0x2;
  }
  fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
  piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
  param_3 = piVar22;
  if ((piVar30 < (int *)0x3) ||
     (piVar24 = (int *)((int)piVar30 + -1), ((uint)piVar24 & (uint)piVar30) != 0)) {
    piVar28 = (int *)FUN_0c14b6ec();
    if (piVar22 < piVar28) goto LAB_0c8d7a2a;
  }
  else {
    if ((int *)0x1 < piVar28) {
      piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
      piVar28 = (int *)(1 << ((uint)piVar24 & 0xff));
      if (piVar28 <= piVar22) goto LAB_0c8d6a22;
LAB_0c8d7a2a:
      param_3 = piVar28;
      if (piVar30 <= piVar28) goto LAB_0c8d6ae6;
LAB_0c8d6a22:
      cVar31 = (int)(param_3 + -0x10000000) < 0;
      if (param_3 < (int *)0x40000000) goto LAB_0c8d6a2a;
      goto LAB_0c8d8c1a;
    }
    if (piVar22 < piVar28) {
      param_3 = (int *)0x1;
      goto LAB_0c8d6a2a;
    }
  }
  if (piVar22 == (int *)0x0) {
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
    piVar30 = (int *)0x0;
    pcVar15 = (char *)0xffffffff;
    param_3 = (int *)unaff_r8[1];
LAB_0c8d73c6:
    param_3 = (int *)((uint)param_3 & (uint)pcVar15);
    unaff_r7[0xb] = 0;
    puVar6 = *(undefined4 **)(iVar7 + (int)param_3 * 4);
    goto joined_r0x0c8d6b12;
  }
  goto LAB_0c8d6a22;
LAB_0c8d8580:
  uVar20 = (uint)piVar30 & (uint)pcVar15;
  iVar7 = *unaff_r11;
  unaff_r7[0xb] = uVar20;
  goto LAB_0c8d6afa;
LAB_0c8d6e8c:
  cVar31 = (int)(piVar22 + -0x10000000) < 0;
  if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
  puVar6 = (undefined4 *)FUN_0c689664((int)piVar22 << 2);
  iVar7 = *unaff_r11;
  *unaff_r11 = (int)puVar6;
  if (iVar7 != 0) {
LAB_0c8d6ea6:
    FUN_0c688864(iVar7,unaff_r11[1] << 2);
    puVar6 = (undefined4 *)*unaff_r11;
  }
  unaff_r11[1] = (int)piVar22;
  *puVar6 = 0;
  if (piVar22 == (int *)0x1) {
    piVar30 = (int *)unaff_r11[2];
    if (piVar30 == (int *)0x0) goto LAB_0c8d6ae6;
    pcVar15 = (char *)0x0;
    piVar28 = (int *)piVar30[1];
    goto LAB_0c8d7b0c;
  }
LAB_0c8d6ec2:
  iVar7 = 4;
  do {
    *(undefined4 *)(*unaff_r11 + iVar7) = 0;
    iVar7 = iVar7 + 4;
  } while (iVar7 != (int)piVar22 * 4);
  piVar30 = (int *)unaff_r11[2];
  if (piVar30 == (int *)0x0) goto LAB_0c8d6ae6;
  pcVar15 = (char *)((int)piVar22 + -1);
  piVar28 = (int *)piVar30[1];
  if (((uint)pcVar15 & (uint)piVar22) != 0) {
    if (piVar22 <= piVar28) {
      piVar28 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
    }
    *(undefined4 *)(*unaff_r11 + (int)piVar28 * 4) = 0x2013d3fc;
    piVar24 = (int *)*piVar30;
joined_r0x0c8d6f02:
    if (piVar24 != (int *)0x0) {
      do {
        piVar26 = piVar24;
        piVar29 = (int *)piVar26[1];
        if (piVar22 <= piVar29) {
          piVar29 = (int *)((int)piVar29 - (int)piVar22 * ((uint)piVar29 / (uint)piVar22));
        }
        if (piVar29 != piVar28) {
          if (*(int *)(*unaff_r11 + (int)piVar29 * 4) != 0) goto code_r0x0c8d6f14;
          *(int **)(*unaff_r11 + (int)piVar29 * 4) = piVar30;
        }
        piVar24 = (int *)*piVar26;
        piVar30 = piVar26;
        piVar28 = piVar29;
        if ((int *)*piVar26 == (int *)0x0) break;
      } while( true );
    }
    goto LAB_0c8d6ae6;
  }
LAB_0c8d7b0c:
  *(undefined4 *)(*unaff_r11 + ((uint)piVar28 & (uint)pcVar15) * 4) = 0x2013d3fc;
  uVar20 = (uint)piVar28 & (uint)pcVar15;
  piVar28 = (int *)*piVar30;
  while (piVar22 = piVar28, piVar22 != (int *)0x0) {
    uVar14 = piVar22[1] & (uint)pcVar15;
    if (uVar14 != uVar20) {
      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
        *(int **)(*unaff_r11 + uVar14 * 4) = piVar30;
      }
      else {
        *piVar30 = *piVar22;
        *piVar22 = **(undefined4 **)(*unaff_r11 + uVar14 * 4);
        **(int **)(*unaff_r11 + uVar14 * 4) = (int)piVar22;
        piVar22 = piVar30;
        uVar14 = uVar20;
      }
    }
    uVar20 = uVar14;
    piVar30 = piVar22;
    piVar28 = (int *)*piVar22;
  }
  goto LAB_0c8d6ae6;
code_r0x0c8d6f14:
  *piVar30 = *piVar26;
  *piVar26 = **(int **)(*unaff_r11 + (int)piVar29 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar29 * 4) = piVar26;
  piVar24 = (int *)*piVar30;
  goto joined_r0x0c8d6f02;
LAB_0c8d3f60:
  if (unaff_r7[10] != unaff_r10) {
    piVar30 = (int *)unaff_r11[1];
    puVar6 = (undefined4 *)unaff_r7[10] + 7;
    unaff_r7[0xb] = puVar6;
    piVar22 = *(int **)unaff_r7[10];
    do {
      piVar28 = piVar30;
      if (piVar30 != (int *)0x0) {
        pcVar15 = (char *)((int)piVar30 + -1);
        param_3 = (int *)((uint)piVar30 & (uint)pcVar15);
        if (param_3 == (int *)0x0) {
          piVar24 = (int *)((uint)piVar22 & (uint)pcVar15);
        }
        else {
          piVar24 = piVar22;
          if (piVar30 <= piVar22) {
            piVar24 = (int *)((int)piVar22 - (int)piVar30 * ((uint)piVar22 / (uint)piVar30));
          }
        }
        piVar28 = (int *)((int)piVar24 << 2);
        piVar26 = *(int **)(*unaff_r11 + (int)piVar24 * 4);
        if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
          if (param_3 == (int *)0x0) {
LAB_0c8d42ac:
            if (piVar22 == (int *)piVar26[1]) {
              param_3 = (int *)piVar26[2];
              if (piVar22 != param_3) goto LAB_0c8d42a6;
              iVar7 = unaff_r7[0xb];
joined_r0x0c8d42c0:
              if (iVar7 != unaff_r10) goto LAB_0c8d41e2;
              break;
            }
            param_3 = (int *)((uint)piVar26[1] & (uint)pcVar15);
            if (piVar24 == param_3) goto LAB_0c8d42a6;
            goto LAB_0c8d41f4;
          }
          do {
            param_3 = (int *)piVar26[1];
            if (piVar22 == param_3) {
              param_3 = (int *)piVar26[2];
              if (piVar22 == param_3) {
                iVar7 = unaff_r7[0xb];
                goto joined_r0x0c8d42c0;
              }
            }
            else {
              if (piVar30 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar30 * ((uint)param_3 / (uint)piVar30));
              }
              if (piVar24 != param_3) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
LAB_0c8d41f4:
      piVar26 = (int *)FUN_0c689664(0x24);
      piVar24 = piVar26 + 2;
      if (piVar24 != (int *)0x0) {
        piVar26[2] = puVar6[-7];
        piVar26[4] = puVar6[-5];
        piVar26[3] = puVar6[-6];
        if ((int)((uint)*(byte *)(puVar6 + -4) << 0x1f) < 0) {
          param_3 = (int *)puVar6[-3];
          unaff_r7[10] = puVar6[-2];
          if (param_3 < (int *)0xb) {
            *(char *)(piVar26 + 5) = (char)((int)param_3 << 1);
            iVar7 = (int)piVar26 + 0x15;
          }
          else {
            cVar31 = (int)((int)param_3 + 0x11) < 0;
            unaff_r7[7] = piVar24;
            if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
            unaff_r7[8] = param_3;
            unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
            iVar7 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
            uVar20 = unaff_r7[9];
            piVar24 = (int *)unaff_r7[7];
            param_3 = (int *)unaff_r7[8];
            piVar24[4] = (int)param_3;
            piVar24[5] = iVar7;
            piVar24[3] = uVar20 | 1;
          }
          unaff_r7[9] = piVar24;
          func_0x0ca00680(iVar7,unaff_r7[10],(char *)((int)param_3 + 1));
          piVar24 = (int *)unaff_r7[9];
        }
        else {
          iVar7 = puVar6[-3];
          iVar13 = puVar6[-2];
          piVar26[5] = puVar6[-4];
          piVar26[6] = iVar7;
          piVar26[7] = iVar13;
        }
        param_3 = (int *)(uint)*(byte *)(puVar6 + -1);
        *(byte *)(piVar24 + 6) = *(byte *)(puVar6 + -1);
      }
      *piVar26 = 0;
      fVar34 = (float)unaff_r11[4];
      fVar35 = (float)(unaff_r11[3] + 1);
      fVar33 = (float)piVar30 * fVar34;
      piVar26[1] = (int)piVar22;
      if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
        if (piVar30 == (int *)0x0) {
          piVar28 = (int *)0x1;
          goto LAB_0c8d55d8;
        }
        iVar7 = *unaff_r11;
LAB_0c8d426c:
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar28);
        if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4276;
LAB_0c8d570a:
        iVar13 = unaff_r11[2];
        unaff_r11[2] = (int)piVar26;
        *piVar26 = iVar13;
        pcVar15 = (char *)(iVar7 + (int)piVar28);
        pcVar15[0] = -4;
        pcVar15[1] = -0x2d;
        pcVar15[2] = '\x13';
        pcVar15[3] = ' ';
        if (*piVar26 != 0) {
          piVar28 = *(int **)(*piVar26 + 4);
          if (((uint)piVar30 & (uint)((int)piVar30 + -1)) == 0) {
            piVar28 = (int *)((uint)piVar28 & (uint)((int)piVar30 + -1));
          }
          else if (piVar30 <= piVar28) {
            piVar28 = (int *)((int)piVar28 - (int)piVar30 * ((uint)piVar28 / (uint)piVar30));
          }
          param_3 = (int *)*unaff_r11;
          param_3[(int)piVar28] = (int)piVar26;
        }
      }
      else {
        piVar28 = (int *)((int)piVar30 * 2);
        if (piVar30 < (int *)0x3) {
          piVar28 = (int *)((int)piVar28 + 1);
        }
        else if (((uint)((int)piVar30 + -1) & (uint)piVar30) != 0) {
          piVar28 = (int *)((int)piVar28 + 1);
        }
LAB_0c8d55d8:
        fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
        piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
        if (piVar29 < piVar28) {
          piVar29 = piVar28;
        }
        if (piVar29 == (int *)0x1) {
          piVar30 = (int *)unaff_r11[1];
          if ((int *)0x1 < piVar30) {
            piVar29 = (int *)0x2;
            goto LAB_0c8d5f4c;
          }
          puVar11 = (undefined4 *)FUN_0c689664(8);
          iVar7 = *unaff_r11;
          *unaff_r11 = (int)puVar11;
          if (iVar7 != 0) {
            piVar29 = (int *)0x2;
            goto LAB_0c8d5626;
          }
          *puVar11 = 0;
          piVar29 = (int *)0x2;
          unaff_r11[1] = 2;
LAB_0c8d5644:
          iVar7 = 4;
          do {
            *(undefined4 *)(*unaff_r11 + iVar7) = 0;
            iVar7 = iVar7 + 4;
          } while ((int)piVar29 * 4 != iVar7);
          param_3 = (int *)unaff_r11[2];
          if (param_3 != (int *)0x0) {
            pcVar15 = (char *)((int)piVar29 + -1);
            piVar30 = (int *)param_3[1];
            if (((uint)pcVar15 & (uint)piVar29) != 0) {
              if (piVar29 <= piVar30) {
                piVar30 = (int *)((int)piVar30 - (int)piVar29 * ((uint)piVar30 / (uint)piVar29));
              }
              *(undefined4 *)(*unaff_r11 + (int)piVar30 * 4) = 0x2013d3fc;
              piVar28 = (int *)*param_3;
joined_r0x0c8d5682:
              piVar24 = param_3;
              if (piVar28 != (int *)0x0) {
                do {
                  param_3 = piVar28;
                  piVar23 = (int *)param_3[1];
                  if (piVar29 <= piVar23) {
                    piVar23 = (int *)((int)piVar23 - (int)piVar29 * ((uint)piVar23 / (uint)piVar29))
                    ;
                  }
                  if (piVar23 != piVar30) {
                    if (*(int *)(*unaff_r11 + (int)piVar23 * 4) != 0) goto code_r0x0c8d56a2;
                    *(int **)(*unaff_r11 + (int)piVar23 * 4) = piVar24;
                  }
                  piVar28 = (int *)*param_3;
                  piVar24 = param_3;
                  piVar30 = piVar23;
                  if ((int *)*param_3 == (int *)0x0) break;
                } while( true );
              }
              goto LAB_0c8d56de;
            }
LAB_0c8d6420:
            *(undefined4 *)(*unaff_r11 + ((uint)piVar30 & (uint)pcVar15) * 4) = 0x2013d3fc;
            uVar20 = (uint)piVar30 & (uint)pcVar15;
            piVar30 = (int *)*param_3;
            while (piVar28 = piVar30, piVar28 != (int *)0x0) {
              while (uVar14 = piVar28[1] & (uint)pcVar15, uVar14 != uVar20) {
                if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                  *(int **)(*unaff_r11 + uVar14 * 4) = param_3;
                  break;
                }
                *param_3 = *piVar28;
                *piVar28 = **(int **)(*unaff_r11 + uVar14 * 4);
                **(undefined4 **)(*unaff_r11 + uVar14 * 4) = piVar28;
                piVar28 = (int *)*param_3;
                if (piVar28 == (int *)0x0) goto LAB_0c8d56de;
              }
              uVar20 = uVar14;
              param_3 = piVar28;
              piVar30 = (int *)*piVar28;
            }
          }
LAB_0c8d56de:
          piVar30 = (int *)unaff_r11[1];
        }
        else {
          piVar24 = (int *)((int)piVar29 + -1);
          if (((uint)piVar24 & (uint)piVar29) != 0) {
            piVar29 = (int *)FUN_0c14b6ec(piVar29);
          }
          piVar30 = (int *)unaff_r11[1];
          if (piVar30 < piVar29) {
            cVar31 = (int)(piVar29 + -0x10000000) < 0;
            if (piVar29 < (int *)0x40000000) {
              puVar11 = (undefined4 *)FUN_0c689664((int)piVar29 << 2);
              iVar7 = *unaff_r11;
              *unaff_r11 = (int)puVar11;
              if (iVar7 != 0) {
LAB_0c8d5626:
                FUN_0c688864(iVar7,unaff_r11[1] << 2);
                puVar11 = (undefined4 *)*unaff_r11;
              }
              unaff_r11[1] = (int)piVar29;
              *puVar11 = 0;
              if (piVar29 != (int *)0x1) goto LAB_0c8d5644;
              param_3 = (int *)unaff_r11[2];
              if (param_3 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar30 = (int *)param_3[1];
                goto LAB_0c8d6420;
              }
              goto LAB_0c8d56de;
            }
            goto LAB_0c8d8c1a;
          }
LAB_0c8d5f4c:
          piVar24 = piVar29;
          if (piVar24 < piVar30) {
            fVar34 = (float)FPRoundInt((float)(uint)unaff_r11[3] / (float)unaff_r11[4],0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piVar30 < (int *)0x3) || (((uint)((int)piVar30 + -1) & (uint)piVar30) != 0)) {
              piVar28 = (int *)FUN_0c14b6ec();
              if (piVar24 < piVar28) {
LAB_0c8d6072:
                piVar24 = piVar28;
                if (piVar30 <= piVar28) goto LAB_0c8d56de;
              }
              else {
LAB_0c8d6728:
                if (piVar24 == (int *)0x0) {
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
                  piVar30 = (int *)0x0;
                  piVar28 = (int *)((int)piVar22 << 2);
                  goto LAB_0c8d426c;
                }
              }
LAB_0c8d5f92:
              cVar31 = (int)(piVar24 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar24) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar28) {
                param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar28 + -1)));
                piVar28 = (int *)(1 << ((uint)param_3 & 0xff));
                if (piVar24 < piVar28) goto LAB_0c8d6072;
                goto LAB_0c8d5f92;
              }
              if (piVar28 < piVar24 || (int)piVar28 - (int)piVar24 == 0) goto LAB_0c8d6728;
              piVar24 = (int *)0x1;
            }
            unaff_r7[10] = piVar24;
            param_3 = (int *)FUN_0c689664((int)piVar24 * 4);
            iVar7 = *unaff_r11;
            piVar30 = (int *)unaff_r7[10];
            *unaff_r11 = (int)param_3;
            if (iVar7 == 0) {
              unaff_r11[1] = (int)piVar30;
            }
            else {
              iVar13 = unaff_r11[1];
              unaff_r7[10] = piVar30;
              FUN_0c688864(iVar7,iVar13 << 2);
              piVar30 = (int *)unaff_r7[10];
              param_3 = (int *)*unaff_r11;
              unaff_r11[1] = (int)piVar30;
            }
            pcVar15 = (char *)0x0;
            *param_3 = 0;
            if (piVar30 == (int *)0x1) {
              piVar28 = (int *)unaff_r11[2];
              if (piVar28 != (int *)0x0) {
                piVar24 = (int *)piVar28[1];
LAB_0c8d88aa:
                *(undefined4 *)(*unaff_r11 + ((uint)piVar24 & (uint)pcVar15) * 4) = 0x2013d3fc;
                param_3 = (int *)*piVar28;
                uVar20 = (uint)piVar24 & (uint)pcVar15;
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)0x0;
                }
                else {
                  do {
                    uVar14 = param_3[1] & (uint)pcVar15;
                    piVar30 = param_3;
                    if (uVar14 != uVar20) {
                      if (*(int *)(*unaff_r11 + uVar14 * 4) == 0) {
                        *(int **)(*unaff_r11 + uVar14 * 4) = piVar28;
                      }
                      else {
                        *piVar28 = *param_3;
                        *param_3 = **(int **)(*unaff_r11 + uVar14 * 4);
                        **(undefined4 **)(*unaff_r11 + uVar14 * 4) = param_3;
                        uVar14 = uVar20;
                        piVar30 = piVar28;
                      }
                    }
                    param_3 = (int *)*piVar30;
                    uVar20 = uVar14;
                    piVar28 = piVar30;
                  } while (param_3 != (int *)0x0);
                }
              }
            }
            else {
              param_3 = (int *)0x4;
              do {
                pcVar15 = (char *)(*unaff_r11 + (int)param_3);
                pcVar15[0] = '\0';
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                param_3 = param_3 + 1;
              } while ((int)piVar24 * 4 - (int)param_3 != 0);
              piVar28 = (int *)unaff_r11[2];
              if (piVar28 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar30 + -1);
                piVar24 = (int *)piVar28[1];
                if (((uint)pcVar15 & (uint)piVar30) == 0) goto LAB_0c8d88aa;
                if (piVar30 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar30 * ((uint)piVar24 / (uint)piVar30));
                }
                param_3 = (int *)*unaff_r11;
                param_3[(int)piVar24] = 0x2013d3fc;
LAB_0c8d6012:
                piVar23 = piVar28;
                piVar29 = piVar24;
                piVar28 = (int *)*piVar23;
                if (piVar28 != (int *)0x0) {
                  while( true ) {
                    param_3 = (int *)piVar28[1];
                    if (piVar30 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar30 * ((uint)param_3 / (uint)piVar30));
                    }
                    piVar24 = param_3;
                    if (param_3 == piVar29) goto LAB_0c8d6012;
                    if (*(int *)(*unaff_r11 + (int)param_3 * 4) == 0) break;
                    *piVar23 = *piVar28;
                    *piVar28 = **(int **)(*unaff_r11 + (int)param_3 * 4);
                    param_3 = *(int **)(*unaff_r11 + (int)param_3 * 4);
                    *param_3 = (int)piVar28;
                    piVar28 = (int *)*piVar23;
                    if (piVar28 == (int *)0x0) goto LAB_0c8d56de;
                  }
                  *(int **)(*unaff_r11 + (int)param_3 * 4) = piVar23;
                  goto LAB_0c8d6012;
                }
              }
            }
            goto LAB_0c8d56de;
          }
        }
        iVar7 = *unaff_r11;
        if (((uint)((int)piVar30 + -1) & (uint)piVar30) == 0) {
          piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar30 + -1));
LAB_0c8d5a3e:
          piVar28 = (int *)((int)piVar22 << 2);
          goto LAB_0c8d426c;
        }
        if (piVar22 < piVar30) goto LAB_0c8d5a3e;
        piVar28 = (int *)(((int)piVar22 - (int)piVar30 * ((uint)piVar22 / (uint)piVar30)) * 4);
        puVar11 = *(undefined4 **)(iVar7 + (int)piVar28);
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d570a;
LAB_0c8d4276:
        param_3 = (int *)*puVar11;
        *piVar26 = (int)param_3;
        *puVar11 = piVar26;
      }
      unaff_r11[3] = unaff_r11[3] + 1;
      if (unaff_r7[0xb] == unaff_r10) break;
LAB_0c8d41e2:
      puVar6 = puVar6 + 7;
      piVar30 = (int *)unaff_r11[1];
      piVar22 = (int *)puVar6[-7];
      unaff_r7[0xb] = puVar6;
    } while( true );
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x303) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x305],unaff_r7[0x303] & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x2fc) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2fe],unaff_r7[0x2fc] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f) < 0) goto LAB_0c8d844a;
LAB_0c8d3f86:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f)) goto LAB_0c8d3f90;
LAB_0c8d8464:
    FUN_0c688864(unaff_r7[0x2f0],unaff_r7[0x2ee] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f) < 0) goto LAB_0c8d847e;
LAB_0c8d3f9a:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f)) goto LAB_0c8d3fa4;
FUN_0c8d8498:
    FUN_0c688864(unaff_r7[0x2e2],unaff_r7[0x2e0] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f) < 0) goto LAB_0c8d84b2;
LAB_0c8d3fae:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f)) goto LAB_0c8d3fb8;
LAB_0c8d84cc:
    FUN_0c688864(unaff_r7[0x2d4],unaff_r7[0x2d2] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f) < 0) goto LAB_0c8d84e6;
LAB_0c8d3fc2:
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  else {
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2f5) << 0x1f)) goto LAB_0c8d3f86;
LAB_0c8d844a:
    FUN_0c688864(unaff_r7[0x2f7],unaff_r7[0x2f5] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2ee) << 0x1f) < 0) goto LAB_0c8d8464;
LAB_0c8d3f90:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2e7) << 0x1f)) goto LAB_0c8d3f9a;
LAB_0c8d847e:
    FUN_0c688864(unaff_r7[0x2e9],unaff_r7[0x2e7] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2e0) << 0x1f) < 0) goto FUN_0c8d8498;
LAB_0c8d3fa4:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2d9) << 0x1f)) goto LAB_0c8d3fae;
LAB_0c8d84b2:
    FUN_0c688864(unaff_r7[0x2db],unaff_r7[0x2d9] & 0xfffffffe);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x2d2) << 0x1f) < 0) goto LAB_0c8d84cc;
LAB_0c8d3fb8:
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x2cb) << 0x1f)) goto LAB_0c8d3fc2;
LAB_0c8d84e6:
    FUN_0c688864(unaff_r7[0x2cd],unaff_r7[0x2cb] & 0xfffffffe);
    bVar1 = *(byte *)(unaff_r7 + 0x2c4);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0x2c6],unaff_r7[0x2c4] & 0xfffffffe);
  }
  uVar4 = uRam2cdb3964;
  uVar16 = uRam2cdb3960;
  uVar8 = uRam2cdb395c;
  unaff_r7[0x286] = uRam2cdb3958;
  unaff_r7[0x287] = uVar8;
  unaff_r7[0x288] = uVar16;
  unaff_r7[0x289] = uVar4;
  uVar4 = uRam2cdb3974;
  uVar16 = uRam2cdb3970;
  uVar8 = uRam2cdb396c;
  unaff_r7[0x28a] = uRam2cdb3968;
  unaff_r7[0x28b] = uVar8;
  unaff_r7[0x28c] = uVar16;
  unaff_r7[0x28d] = uVar4;
  uVar4 = uRam2cdb3984;
  uVar16 = uRam2cdb3980;
  uVar8 = uRam2cdb397c;
  unaff_r7[0x28e] = uRam2cdb3978;
  unaff_r7[0x28f] = uVar8;
  unaff_r7[0x290] = uVar16;
  unaff_r7[0x291] = uVar4;
  uVar8 = uRam2cdb398c;
  piVar30 = (int *)0x2013d3e0;
  unaff_r7[0x292] = uRam2cdb3988;
  unaff_r7[0x293] = uVar8;
  piVar28 = piRam2013d3e4;
  if (piRam2013d3e4 != (int *)0x0) {
    piVar22 = (int *)0x0;
    do {
      piRam2013d3e0[(int)piVar22] = 0;
      piVar26 = piRam2013d3e8;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar28 != piVar22);
    uRam2013d3ec = 0;
    piRam2013d3e8 = (int *)0x0;
    if (piVar26 != (int *)0x0) {
      puVar6 = unaff_r7 + 0x288;
      do {
        uVar2 = *(ushort *)(puVar6 + -2);
        iVar7 = puVar6[-1];
        *(ushort *)(piVar26 + 2) = uVar2;
        piVar26[3] = iVar7;
        param_3 = (int *)(uint)uVar2;
        piVar28 = (int *)*piVar26;
        piVar26[1] = (int)param_3;
        piVar22 = piRam2013d3e4;
        unaff_r7[10] = puVar6;
        if (piVar22 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3ec + 1) / fRam2013d3f0,0x20,1,0);
          piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar29 < (int *)0x2) {
            piVar22 = (int *)FUN_0c689664(8);
            if (piRam2013d3e0 != (int *)0x0) {
              piVar29 = (int *)0x2;
              piVar24 = piRam2013d3e0;
              piRam2013d3e0 = piVar22;
              goto LAB_0c8d6db2;
            }
            piRam2013d3e0 = piVar22;
            *piVar22 = 0;
            piVar29 = (int *)0x2;
            piRam2013d3e4 = (int *)0x2;
LAB_0c8d6dcc:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3e0 + iVar7);
              pcVar15[0] = '\0';
              piVar22 = piRam2013d3e8;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar29 * 4);
            piVar23 = piRam2013d3e4;
            if (piRam2013d3e8 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar29 + -1);
              piVar24 = (int *)piRam2013d3e8[1];
              if (((uint)pcVar15 & (uint)piVar29) != 0) {
                if (piVar29 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar29 * ((uint)piVar24 / (uint)piVar29));
                }
                piRam2013d3e0[(int)piVar24] = 0x2013d3e8;
                piVar5 = (int *)*piVar22;
joined_r0x0c8d6e0c:
                piVar23 = piRam2013d3e4;
                if (piVar5 != (int *)0x0) {
                  do {
                    piVar25 = piVar5;
                    piVar23 = (int *)piVar25[1];
                    if (piVar29 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar29 * ((uint)piVar23 / (uint)piVar29));
                    }
                    if (piVar23 != piVar24) {
                      if (piRam2013d3e0[(int)piVar23] != 0) goto code_r0x0c8d6e1c;
                      piRam2013d3e0[(int)piVar23] = (int)piVar22;
                    }
                    piVar5 = (int *)*piVar25;
                    piVar22 = piVar25;
                    piVar24 = piVar23;
                    piVar23 = piRam2013d3e4;
                    if ((int *)*piVar25 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d6908;
              }
              goto LAB_0c8d7b74;
            }
          }
          else {
            if (piVar29 == (int *)0x0) {
              piVar29 = (int *)0x1;
            }
            piVar24 = (int *)((int)piVar29 + -1);
            if (((uint)piVar24 & (uint)piVar29) != 0) goto LAB_0c8d779e;
LAB_0c8d6d9a:
            cVar31 = (int)(piVar29 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar29) goto LAB_0c8d8c1a;
            piVar22 = (int *)FUN_0c689664((int)piVar29 << 2);
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piVar24 = piRam2013d3e0;
            piRam2013d3e0 = piVar22;
            if (bVar32) {
LAB_0c8d6db2:
              FUN_0c688864(piVar24,(int)piRam2013d3e4 << 2);
            }
            piRam2013d3e4 = piVar29;
            *piRam2013d3e0 = 0;
            if (piVar29 != (int *)0x1) goto LAB_0c8d6dcc;
            piVar23 = piRam2013d3e4;
            if (piRam2013d3e8 == (int *)0x0) goto LAB_0c8d6908;
            pcVar15 = (char *)0x0;
            piVar24 = (int *)piRam2013d3e8[1];
LAB_0c8d7b74:
            piVar22 = piRam2013d3e8;
            piRam2013d3e0[(uint)piVar24 & (uint)pcVar15] = _FUN_0c8d7ba4;
            uVar20 = (uint)piVar24 & (uint)pcVar15;
            piVar24 = (int *)*piVar22;
            while (piVar29 = piVar24, piVar23 = piRam2013d3e4, piVar29 != (int *)0x0) {
              while (uVar14 = piVar29[1] & (uint)pcVar15, uVar20 != uVar14) {
                if (piRam2013d3e0[uVar14] == 0) {
                  piRam2013d3e0[uVar14] = (int)piVar22;
                  break;
                }
                *piVar22 = *piVar29;
                *piVar29 = *(int *)piRam2013d3e0[uVar14];
                *(int **)piRam2013d3e0[uVar14] = piVar29;
                piVar29 = (int *)*piVar22;
                piVar23 = piRam2013d3e4;
                if (piVar29 == (int *)0x0) goto LAB_0c8d6908;
              }
              uVar20 = uVar14;
              piVar22 = piVar29;
              piVar24 = (int *)*piVar29;
            }
          }
LAB_0c8d6908:
          piVar24 = piRam2013d3e0;
          pcVar15 = (char *)((int)piVar23 + -1);
          uVar20 = (uint)pcVar15 & (uint)piVar23;
          param_3 = (int *)piVar26[1];
          unaff_r7[0xb] = uVar20;
          piVar22 = piVar23;
LAB_0c8d6918:
          if (uVar20 == 0) goto LAB_0c8d722c;
          if (piVar22 <= param_3) {
            param_3 = (int *)((int)param_3 - (int)piVar22 * ((uint)param_3 / (uint)piVar22));
          }
          piVar24 = (int *)piVar24[(int)param_3];
          if (piVar24 == (int *)0x0) goto LAB_0c8d723e;
LAB_0c8d6934:
          *piVar26 = *piVar24;
          *piVar24 = (int)piVar26;
        }
        else {
          pcVar15 = (char *)((int)piVar22 + -1);
          unaff_r7[0xb] = (uint)piVar22 & (uint)pcVar15;
          piVar24 = piRam2013d3e0;
          if (((uint)piVar22 & (uint)pcVar15) == 0) {
            piVar29 = (int *)((uint)param_3 & (uint)pcVar15);
            piVar23 = (int *)piRam2013d3e0[(int)piVar29];
            if (piVar23 == (int *)0x0) goto LAB_0c8d76b2;
LAB_0c8d405a:
            piVar23 = (int *)*piVar23;
            if (piVar23 == (int *)0x0) goto LAB_0c8d76b2;
            if (unaff_r7[0xb] == 0) {
              do {
                while (param_3 != (int *)piVar23[1]) {
                  if ((piVar29 != (int *)((uint)pcVar15 & (uint)piVar23[1])) ||
                     (piVar23 = (int *)*piVar23, piVar23 == (int *)0x0)) goto LAB_0c8d67a2;
                }
                if ((short)piVar23[2] == (short)piVar26[2]) goto LAB_0c8d4098;
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
            else {
              do {
                piVar5 = (int *)piVar23[1];
                if (param_3 == piVar5) {
                  if ((short)piVar26[2] == (short)piVar23[2]) goto LAB_0c8d4098;
                }
                else {
                  if (piVar22 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar22 * ((uint)piVar5 / (uint)piVar22));
                  }
                  if (piVar29 != piVar5) break;
                }
                piVar23 = (int *)*piVar23;
              } while (piVar23 != (int *)0x0);
            }
LAB_0c8d67a2:
            fVar33 = (float)(uRam2013d3ec + 1);
            fVar34 = (float)piVar22 * fRam2013d3f0;
            if (fVar33 != fVar34 && fVar33 < fVar34 == (NAN(fVar33) || NAN(fVar34)))
            goto LAB_0c8d67ca;
            uVar20 = (uint)piVar22 & (uint)pcVar15;
            unaff_r7[0xb] = uVar20;
            goto LAB_0c8d6918;
          }
          piVar29 = param_3;
          if (piVar22 <= param_3) {
            piVar29 = (int *)((int)param_3 - (int)piVar22 * ((uint)param_3 / (uint)piVar22));
          }
          piVar23 = (int *)piRam2013d3e0[(int)piVar29];
          if (piVar23 != (int *)0x0) goto LAB_0c8d405a;
LAB_0c8d76b2:
          fVar33 = (float)(uRam2013d3ec + 1);
          if (-1 < (int)((uint)((float)piVar22 * fRam2013d3f0 < fVar33) << 0x1f)) {
            uVar20 = unaff_r7[0xb];
            goto LAB_0c8d6918;
          }
LAB_0c8d67ca:
          piVar23 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) {
            fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
            piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (piVar29 < (int *)((int)piVar23 + 1)) {
              piVar29 = (int *)((int)piVar23 + 1);
            }
            piVar24 = (int *)((int)piVar29 + -1);
            if (((uint)piVar24 & (uint)piVar29) == 0) goto LAB_0c8d6d9a;
LAB_0c8d779e:
            piVar29 = (int *)FUN_0c14b6ec(piVar29);
            piVar22 = piRam2013d3e4;
LAB_0c8d6808:
            if (piVar22 < piVar29) goto LAB_0c8d6d9a;
            piVar23 = piVar22;
            param_3 = piVar29;
            if (piVar29 < piVar22) goto LAB_0c8d6810;
            goto LAB_0c8d6908;
          }
          fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3f0,0x20,1,0);
          piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (unaff_r7[0xb] != 0) {
            piVar23 = (int *)((int)piVar23 + 1);
          }
          piVar29 = piVar23;
          if (piVar23 < piVar24) {
            piVar29 = piVar24;
          }
          if (piVar29 != (int *)0x1) {
            piVar24 = (int *)((int)piVar29 + -1);
            if (((uint)piVar24 & (uint)piVar29) != 0) goto LAB_0c8d779e;
            goto LAB_0c8d6808;
          }
          param_3 = (int *)0x2;
LAB_0c8d6810:
          fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
          piVar29 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (((int *)0x2 < piVar22) &&
             (piVar24 = (int *)((int)piVar22 + -1), ((uint)piVar24 & (uint)piVar22) == 0)) {
            if ((int *)0x1 < piVar29) {
              piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar29 + -1)));
              piVar29 = (int *)(1 << ((uint)piVar24 & 0xff));
              if (param_3 < piVar29) goto LAB_0c8d7a14;
              goto LAB_0c8d6856;
            }
            if (piVar29 <= param_3) goto LAB_0c8d7200;
            param_3 = (int *)0x1;
LAB_0c8d685e:
            unaff_r7[0xb] = param_3;
            piVar29 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar24 = piRam2013d3e4;
            piVar22 = piRam2013d3e0;
            piVar5 = (int *)unaff_r7[0xb];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar29;
            if (bVar32) {
              unaff_r7[0xb] = piVar5;
              FUN_0c688864(piVar22,(int)piVar24 << 2);
              piVar5 = (int *)unaff_r7[0xb];
            }
            pcVar15 = (char *)0x0;
            piRam2013d3e4 = piVar5;
            *piRam2013d3e0 = 0;
            if (piVar5 == (int *)0x1) {
              piVar23 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                piVar22 = (int *)piRam2013d3e8[1];
LAB_0c8d8a18:
                piVar24 = piRam2013d3e8;
                piRam2013d3e0[(uint)piVar22 & (uint)pcVar15] = 0x2013d3e8;
                uVar20 = (uint)piVar22 & (uint)pcVar15;
                piVar22 = (int *)*piVar24;
                while (piVar29 = piVar22, piVar23 = piRam2013d3e4, piVar29 != (int *)0x0) {
                  uVar14 = piVar29[1] & (uint)pcVar15;
                  if (uVar20 != uVar14) {
                    if (piRam2013d3e0[uVar14] == 0) {
                      piRam2013d3e0[uVar14] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar29;
                      *piVar29 = *(int *)piRam2013d3e0[uVar14];
                      *(int **)piRam2013d3e0[uVar14] = piVar29;
                      piVar29 = piVar24;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar24 = piVar29;
                  piVar22 = (int *)*piVar29;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3e0 + iVar7);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3e8;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              piVar23 = piRam2013d3e4;
              if (piRam2013d3e8 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar5 + -1);
                piVar22 = (int *)piRam2013d3e8[1];
                if (((uint)pcVar15 & (uint)piVar5) == 0) goto LAB_0c8d8a18;
                if (piVar5 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5));
                }
                piRam2013d3e0[(int)piVar22] = 0x2013d3e8;
LAB_0c8d68c0:
                piVar25 = piVar22;
                piVar29 = piVar24;
                piVar24 = (int *)*piVar29;
                piVar23 = piRam2013d3e4;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar22 = (int *)piVar24[1];
                    if (piVar5 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 - (int)piVar5 * ((uint)piVar22 / (uint)piVar5))
                      ;
                    }
                    if (piVar22 == piVar25) goto LAB_0c8d68c0;
                    if (piRam2013d3e0[(int)piVar22] == 0) break;
                    *piVar29 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[(int)piVar22];
                    *(int **)piRam2013d3e0[(int)piVar22] = piVar24;
                    piVar24 = (int *)*piVar29;
                    piVar23 = piRam2013d3e4;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d6908;
                  }
                  piRam2013d3e0[(int)piVar22] = (int)piVar29;
                  goto LAB_0c8d68c0;
                }
              }
            }
            goto LAB_0c8d6908;
          }
          piVar29 = (int *)FUN_0c14b6ec();
          if (param_3 < piVar29) {
LAB_0c8d7a14:
            param_3 = piVar29;
            piVar23 = piRam2013d3e4;
            if (piVar22 <= piVar29) goto LAB_0c8d6908;
LAB_0c8d6856:
            cVar31 = (int)(param_3 + -0x10000000) < 0;
            if (param_3 < (int *)0x40000000) goto LAB_0c8d685e;
            goto LAB_0c8d8c1a;
          }
LAB_0c8d7200:
          piVar29 = piRam2013d3e0;
          if (param_3 != (int *)0x0) goto LAB_0c8d6856;
          if (piRam2013d3e0 == (int *)0x0) {
            piVar24 = (int *)0x0;
            piRam2013d3e0 = param_3;
          }
          else {
            piRam2013d3e0 = param_3;
            FUN_0c688864(piVar29,(int)piRam2013d3e4 << 2);
            piVar24 = piRam2013d3e0;
          }
          piVar22 = (int *)0x0;
          pcVar15 = (char *)0xffffffff;
          param_3 = (int *)piVar26[1];
          piRam2013d3e4 = (int *)0x0;
LAB_0c8d722c:
          param_3 = (int *)((uint)param_3 & (uint)pcVar15);
          unaff_r7[0xb] = 0;
          piVar24 = (int *)piVar24[(int)param_3];
          if (piVar24 != (int *)0x0) goto LAB_0c8d6934;
LAB_0c8d723e:
          *piVar26 = (int)piRam2013d3e8;
          piRam2013d3e8 = piVar26;
          piRam2013d3e0[(int)param_3] = 0x2013d3e8;
          if (*piVar26 != 0) {
            piVar24 = *(int **)(*piVar26 + 4);
            if (unaff_r7[0xb] == 0) {
              piVar24 = (int *)((uint)piVar24 & (uint)pcVar15);
            }
            else if (piVar22 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar22 * ((uint)piVar24 / (uint)piVar22));
            }
            piRam2013d3e0[(int)piVar24] = (int)piVar26;
          }
        }
        uRam2013d3ec = uRam2013d3ec + 1;
LAB_0c8d4098:
        if (piVar28 == (int *)0x0) goto LAB_0c8d40b4;
        puVar6 = puVar6 + 2;
        piVar26 = piVar28;
      } while (puVar6 != unaff_r7 + 0x296);
      do {
        piVar22 = (int *)*piVar28;
        FUN_0c688864(piVar28,0x10);
        piVar28 = piVar22;
      } while (piVar22 != (int *)0x0);
LAB_0c8d40b4:
      unaff_r7[6] = unaff_r7 + 0x294;
      if ((undefined4 *)unaff_r7[10] != unaff_r7 + 0x294) goto LAB_0c8d42ca;
      goto LAB_0c8d434a;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x286;
LAB_0c8d42ca:
  iVar7 = unaff_r7[10] + 8;
LAB_0c8d42d4:
  do {
    piVar28 = piRam2013d3e4;
    piVar22 = (int *)(uint)*(ushort *)(iVar7 + -8);
    unaff_r7[0xb] = iVar7;
    if (piVar28 == (int *)0x0) {
      iVar13 = 0;
    }
    else {
      pcVar15 = (char *)((int)piVar28 + -1);
      if (((uint)piVar28 & (uint)pcVar15) == 0) {
        piVar24 = (int *)((uint)piVar22 & (uint)pcVar15);
      }
      else {
        piVar24 = piVar22;
        if (piVar28 <= piVar22) {
          piVar24 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
        }
      }
      iVar13 = (int)piVar24 << 2;
      if (((int *)piRam2013d3e0[(int)piVar24] != (int *)0x0) &&
         (piVar26 = *(int **)piRam2013d3e0[(int)piVar24], piVar26 != (int *)0x0)) {
        if (((uint)piVar28 & (uint)pcVar15) == 0) {
          do {
            while (piVar22 != (int *)piVar26[1]) {
              if ((piVar24 != (int *)((uint)pcVar15 & (uint)piVar26[1])) ||
                 (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4b9c;
            }
            if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar22) goto LAB_0c8d433a;
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
        else {
          do {
            piVar29 = (int *)piVar26[1];
            if (piVar22 == piVar29) {
              if ((int *)(uint)*(ushort *)(piVar26 + 2) == piVar22) goto LAB_0c8d433a;
            }
            else {
              if (piVar28 <= piVar29) {
                piVar29 = (int *)((int)piVar29 - (int)piVar28 * ((uint)piVar29 / (uint)piVar28));
              }
              if (piVar24 != piVar29) break;
            }
            piVar26 = (int *)*piVar26;
          } while (piVar26 != (int *)0x0);
        }
      }
    }
LAB_0c8d4b9c:
    unaff_r7[10] = piVar28;
    piVar26 = (int *)FUN_0c689664(0x10);
    piVar28 = (int *)unaff_r7[10];
    if (piVar26 + 2 != (int *)0x0) {
      iVar12 = *(int *)(iVar7 + -4);
      piVar26[2] = *(int *)(iVar7 + -8);
      piVar26[3] = iVar12;
    }
    fVar34 = fRam2013d3f0;
    param_3 = (int *)(uRam2013d3ec + 1);
    fVar35 = (float)param_3;
    fVar33 = (float)piVar28 * fRam2013d3f0;
    *piVar26 = 0;
    piVar26[1] = (int)piVar22;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar24 = piRam2013d3e0;
      if (piVar28 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5746;
      }
LAB_0c8d4bea:
      piVar22 = *(int **)((int)piVar24 + iVar13);
      if (piVar22 != (int *)0x0) goto LAB_0c8d4bf2;
LAB_0c8d5840:
      piVar22 = piVar26;
      *piVar26 = (int)piRam2013d3e8;
      piRam2013d3e8 = piVar22;
      pcVar15 = (char *)((int)piVar24 + iVar13);
      pcVar15[0] = -0x18;
      pcVar15[1] = -0x2d;
      pcVar15[2] = '\x13';
      pcVar15[3] = ' ';
      if (*piVar26 != 0) {
        piVar22 = *(int **)(*piVar26 + 4);
        if (((uint)piVar28 & (uint)((int)piVar28 + -1)) == 0) {
          piVar22 = (int *)((uint)piVar22 & (uint)((int)piVar28 + -1));
        }
        else if (piVar28 <= piVar22) {
          piVar22 = (int *)((int)piVar22 - (int)piVar28 * ((uint)piVar22 / (uint)piVar28));
        }
        piRam2013d3e0[(int)piVar22] = (int)piVar26;
      }
    }
    else {
      piVar24 = (int *)((int)piVar28 * 2);
      if (piVar28 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else {
        param_3 = (int *)((int)piVar28 + -1);
        if (((uint)piVar28 & (uint)param_3) != 0) {
          piVar24 = (int *)((int)piVar24 + 1);
        }
      }
LAB_0c8d5746:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar28 < piVar24) {
        piVar28 = piVar24;
      }
      if (piVar28 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3e4) {
          piVar28 = (int *)0x2;
          goto LAB_0c8d5cd0;
        }
        piVar24 = (int *)FUN_0c689664(8);
        if (piRam2013d3e0 != (int *)0x0) {
          piVar28 = (int *)0x2;
          piVar29 = piRam2013d3e0;
          piRam2013d3e0 = piVar24;
          goto LAB_0c8d578a;
        }
        piVar28 = (int *)0x2;
        piRam2013d3e0 = piVar24;
        *piVar24 = 0;
        piRam2013d3e4 = (int *)0x2;
LAB_0c8d57a0:
        iVar13 = 4;
        do {
          pcVar15 = (char *)((int)piRam2013d3e0 + iVar13);
          pcVar15[0] = '\0';
          piVar24 = piRam2013d3e8;
          pcVar15[1] = '\0';
          pcVar15[2] = '\0';
          pcVar15[3] = '\0';
          iVar13 = iVar13 + 4;
        } while (iVar13 != (int)piVar28 * 4);
        if (piRam2013d3e8 != (int *)0x0) {
          pcVar15 = (char *)((int)piVar28 + -1);
          piVar29 = (int *)piRam2013d3e8[1];
          if (((uint)pcVar15 & (uint)piVar28) != 0) {
            if (piVar28 <= piVar29) {
              piVar29 = (int *)((int)piVar29 - (int)piVar28 * ((uint)piVar29 / (uint)piVar28));
            }
            piRam2013d3e0[(int)piVar29] = 0x2013d3e8;
            piVar23 = (int *)*piVar24;
joined_r0x0c8d57d4:
            if (piVar23 != (int *)0x0) {
              do {
                piVar5 = piVar23;
                piVar25 = (int *)piVar5[1];
                if (piVar28 <= piVar25) {
                  piVar25 = (int *)((int)piVar25 - (int)piVar28 * ((uint)piVar25 / (uint)piVar28));
                }
                if (piVar25 != piVar29) {
                  if (piRam2013d3e0[(int)piVar25] != 0) goto code_r0x0c8d57e4;
                  piRam2013d3e0[(int)piVar25] = (int)piVar24;
                }
                piVar23 = (int *)*piVar5;
                piVar24 = piVar5;
                piVar29 = piVar25;
                if ((int *)*piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d581e;
          }
LAB_0c8d63be:
          piVar28 = piRam2013d3e8;
          piRam2013d3e0[(uint)pcVar15 & (uint)piVar29] = 0x2013d3e8;
          uVar20 = (uint)pcVar15 & (uint)piVar29;
          piVar24 = (int *)*piVar28;
          while (piVar29 = piVar24, piVar29 != (int *)0x0) {
            uVar14 = piVar29[1] & (uint)pcVar15;
            if (uVar20 != uVar14) {
              if (piRam2013d3e0[uVar14] == 0) {
                piRam2013d3e0[uVar14] = (int)piVar28;
              }
              else {
                *piVar28 = *piVar29;
                *piVar29 = *(int *)piRam2013d3e0[uVar14];
                *(int **)piRam2013d3e0[uVar14] = piVar29;
                piVar29 = piVar28;
                uVar14 = uVar20;
              }
            }
            uVar20 = uVar14;
            piVar28 = piVar29;
            piVar24 = (int *)*piVar29;
          }
        }
      }
      else {
        if (((uint)((int)piVar28 + -1) & (uint)piVar28) != 0) {
          piVar28 = (int *)FUN_0c14b6ec(piVar28);
        }
        if (piRam2013d3e4 < piVar28) {
          cVar31 = (int)(piVar28 + -0x10000000) < 0;
          piVar24 = piRam2013d3e4;
          if ((int *)0x3fffffff < piVar28) goto LAB_0c8d8c1a;
          piVar24 = (int *)FUN_0c689664((int)piVar28 << 2);
          bVar32 = piRam2013d3e0 != (int *)0x0;
          piVar29 = piRam2013d3e0;
          piRam2013d3e0 = piVar24;
          if (bVar32) {
LAB_0c8d578a:
            FUN_0c688864(piVar29,(int)piRam2013d3e4 << 2);
          }
          piRam2013d3e4 = piVar28;
          *piRam2013d3e0 = 0;
          if (piVar28 != (int *)0x1) goto LAB_0c8d57a0;
          if (piRam2013d3e8 != (int *)0x0) {
            pcVar15 = (char *)0x0;
            piVar29 = (int *)piRam2013d3e8[1];
            goto LAB_0c8d63be;
          }
        }
        else {
LAB_0c8d5cd0:
          param_3 = piVar28;
          if (param_3 < piRam2013d3e4) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3ec / fRam2013d3f0,0x20,1,0);
            piVar28 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3e4 < (int *)0x3) ||
               (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) != 0)) {
              unaff_r7[10] = piRam2013d3e4;
              piVar28 = (int *)FUN_0c14b6ec();
              piVar24 = (int *)unaff_r7[10];
              if (param_3 < piVar28) {
LAB_0c8d5de6:
                param_3 = piVar28;
                if (piVar24 <= piVar28) goto LAB_0c8d581e;
              }
              else {
LAB_0c8d6704:
                piVar28 = piRam2013d3e0;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3e0 == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d3e0 = param_3;
                  }
                  else {
                    piRam2013d3e0 = param_3;
                    FUN_0c688864(piVar28,(int)piRam2013d3e4 << 2);
                    piVar24 = piRam2013d3e0;
                  }
                  piVar28 = (int *)0x0;
                  iVar13 = (int)piVar22 << 2;
                  piRam2013d3e4 = (int *)0x0;
                  goto LAB_0c8d4bea;
                }
              }
LAB_0c8d5d16:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              piVar24 = piRam2013d3e4;
              if ((int *)0x1 < piVar28) {
                piVar28 = (int *)(1 << (0x20U - LZCOUNT((char *)((int)piVar28 + -1)) & 0xff));
                if (param_3 < piVar28) goto LAB_0c8d5de6;
                goto LAB_0c8d5d16;
              }
              if (piVar28 < param_3 || (int)piVar28 - (int)param_3 == 0) goto LAB_0c8d6704;
              param_3 = (int *)0x1;
            }
            unaff_r7[10] = param_3;
            piVar29 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar24 = piRam2013d3e4;
            piVar28 = piRam2013d3e0;
            piVar23 = (int *)unaff_r7[10];
            bVar32 = piRam2013d3e0 != (int *)0x0;
            piRam2013d3e0 = piVar29;
            if (bVar32) {
              unaff_r7[10] = piVar23;
              FUN_0c688864(piVar28,(int)piVar24 << 2);
              piVar23 = (int *)unaff_r7[10];
            }
            piRam2013d3e4 = piVar23;
            *piRam2013d3e0 = 0;
            piVar28 = piRam2013d3e8;
            if (piVar23 == (int *)0x1) {
              unaff_r7[10] = piRam2013d3e8;
              if (piVar28 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar28 = (int *)piVar28[1];
LAB_0c8d87c0:
                piRam2013d3e0[(uint)pcVar15 & (uint)piVar28] = 0x2013d3e8;
                piVar24 = *(int **)unaff_r7[10];
                if (piVar24 != (int *)0x0) {
                  uVar20 = (uint)pcVar15 & (uint)piVar28;
                  piVar28 = (int *)unaff_r7[10];
                  do {
                    uVar14 = (uint)pcVar15 & piVar24[1];
                    piVar29 = piVar24;
                    if (uVar14 != uVar20) {
                      if (piRam2013d3e0[uVar14] == 0) {
                        piRam2013d3e0[uVar14] = (int)piVar28;
                      }
                      else {
                        *piVar28 = *piVar24;
                        *piVar24 = *(int *)piRam2013d3e0[uVar14];
                        *(int **)piRam2013d3e0[uVar14] = piVar24;
                        uVar14 = uVar20;
                        piVar29 = piVar28;
                      }
                    }
                    piVar24 = (int *)*piVar29;
                    uVar20 = uVar14;
                    piVar28 = piVar29;
                  } while (piVar24 != (int *)0x0);
                }
              }
            }
            else {
              iVar13 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3e0 + iVar13);
                pcVar15[0] = '\0';
                piVar28 = piRam2013d3e8;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar13 = iVar13 + 4;
              } while ((int)param_3 * 4 - iVar13 != 0);
              unaff_r7[10] = piRam2013d3e8;
              if (piVar28 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar23 + -1);
                piVar28 = (int *)piVar28[1];
                if (((uint)pcVar15 & (uint)piVar23) == 0) goto LAB_0c8d87c0;
                if (piVar23 <= piVar28) {
                  piVar28 = (int *)((int)piVar28 - (int)piVar23 * ((uint)piVar28 / (uint)piVar23));
                }
                piRam2013d3e0[(int)piVar28] = 0x2013d3e8;
                piVar24 = (int *)unaff_r7[10];
                while (piVar24 = (int *)*piVar24, piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar29 = (int *)piVar24[1];
                    if (piVar23 <= piVar29) {
                      piVar29 = (int *)((int)piVar29 -
                                       (int)piVar23 * ((uint)piVar29 / (uint)piVar23));
                    }
                    if (piVar29 == piVar28) goto LAB_0c8d8648;
                    if (piRam2013d3e0[(int)piVar29] == 0) break;
                    piVar5 = (int *)unaff_r7[10];
                    *piVar5 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3e0[(int)piVar29];
                    *(int **)piRam2013d3e0[(int)piVar29] = piVar24;
                    piVar24 = (int *)*piVar5;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d581e;
                  }
                  piRam2013d3e0[(int)piVar29] = unaff_r7[10];
LAB_0c8d8648:
                  unaff_r7[10] = piVar24;
                  piVar28 = piVar29;
                }
              }
            }
          }
        }
      }
LAB_0c8d581e:
      piVar24 = piRam2013d3e0;
      piVar28 = piRam2013d3e4;
      if (((uint)((int)piRam2013d3e4 + -1) & (uint)piRam2013d3e4) == 0) {
        piVar22 = (int *)((uint)piVar22 & (uint)((int)piRam2013d3e4 + -1));
LAB_0c8d5a48:
        iVar13 = (int)piVar22 << 2;
        goto LAB_0c8d4bea;
      }
      if (piVar22 < piRam2013d3e4) goto LAB_0c8d5a48;
      iVar12 = (int)piVar22 - (int)piRam2013d3e4 * ((uint)piVar22 / (uint)piRam2013d3e4);
      iVar13 = iVar12 * 4;
      piVar22 = (int *)piRam2013d3e0[iVar12];
      if (piVar22 == (int *)0x0) goto LAB_0c8d5840;
LAB_0c8d4bf2:
      *piVar26 = *piVar22;
      *piVar22 = (int)piVar26;
    }
    uRam2013d3ec = uRam2013d3ec + 1;
    iVar7 = iVar7 + 8;
  } while ((undefined4 *)unaff_r7[0xb] != unaff_r7 + 0x294);
  goto LAB_0c8d4348;
LAB_0c8d42a6:
  piVar26 = (int *)*piVar26;
  if (piVar26 == (int *)0x0) goto LAB_0c8d41f4;
  goto LAB_0c8d42ac;
code_r0x0c8d56a2:
  *piVar24 = *param_3;
  *param_3 = **(int **)(*unaff_r11 + (int)piVar23 * 4);
  **(undefined4 **)(*unaff_r11 + (int)piVar23 * 4) = param_3;
  piVar28 = (int *)*piVar24;
  param_3 = piVar24;
  goto joined_r0x0c8d5682;
code_r0x0c8d6e1c:
  *piVar22 = *piVar25;
  *piVar25 = *(int *)piRam2013d3e0[(int)piVar23];
  *(int **)piRam2013d3e0[(int)piVar23] = piVar25;
  piVar5 = (int *)*piVar22;
  goto joined_r0x0c8d6e0c;
LAB_0c8d433a:
  iVar7 = iVar7 + 8;
  if ((undefined4 *)unaff_r7[0xb] == unaff_r7 + 0x294) goto LAB_0c8d4348;
  goto LAB_0c8d42d4;
code_r0x0c8d57e4:
  *piVar24 = *piVar5;
  *piVar5 = *(int *)piRam2013d3e0[(int)piVar25];
  *(int **)piRam2013d3e0[(int)piVar25] = piVar5;
  piVar23 = (int *)*piVar24;
  goto joined_r0x0c8d57d4;
LAB_0c8d4348:
  unaff_r7[6] = unaff_r7 + 0x294;
LAB_0c8d434a:
  uVar8 = uRam2cc99928;
  uVar3 = uRam2cbdf0f4;
  unaff_r7[0xac] = 8;
  *(undefined2 *)((int)unaff_r7 + 0x2c1) = uVar3;
  piVar28 = (int *)0x0;
  unaff_r7[0xaf] = 0xc;
  uVar21 = uRam2cb98324;
  unaff_r7[0xb2] = 10;
  *(undefined1 *)((int)unaff_r7 + 0x2cd) = uVar21;
  *(undefined1 *)((int)unaff_r7 + 0x2b5) = 0;
  unaff_r7[0x2ab] = &UNK_0c98455d;
  *(undefined4 *)((int)unaff_r7 + 0x2b1) = uVar8;
  unaff_r7[0x2b0] = &UNK_0c988289;
  unaff_r7[0xb] = unaff_r7 + 0xb5;
  *(undefined1 *)(unaff_r7 + 0x2ac) = 2;
  unaff_r7[0x2a8] = unaff_r7[0xac];
  unaff_r7[0x2a9] = unaff_r7[0xad];
  unaff_r7[0x2aa] = unaff_r7[0xae];
  uVar8 = uRam2cbdf0f0;
  *(undefined1 *)((int)unaff_r7 + 0x2c3) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2bd) = uVar8;
  *(undefined1 *)(unaff_r7 + 0x2b1) = 2;
  unaff_r7[0x2ad] = unaff_r7[0xaf];
  unaff_r7[0x2ae] = unaff_r7[0xb0];
  unaff_r7[0x2af] = unaff_r7[0xb1];
  uVar8 = uRam2cb98320;
  *(undefined1 *)((int)unaff_r7 + 0x2ce) = 0;
  *(undefined4 *)((int)unaff_r7 + 0x2c9) = uVar8;
  unaff_r7[0x2b2] = unaff_r7[0xb2];
  unaff_r7[0x2b3] = unaff_r7[0xb3];
  unaff_r7[0x2b4] = unaff_r7[0xb4];
  puVar6 = (undefined4 *)unaff_r7[0xb];
  *puVar6 = 0xc;
  unaff_r7[0xb8] = 0xe;
  *(undefined1 *)((int)puVar6 + 7) = 0;
  unaff_r7[0x2b5] = &UNK_0c988295;
  *(undefined1 *)(unaff_r7 + 699) = 2;
  unaff_r7[0x2ba] = &UNK_0c9882a1;
  uVar3 = uRam2cbb9ca8;
  *(undefined4 *)((int)unaff_r7 + 0x2d5) = uRam2cbb9ca4;
  *(undefined2 *)((int)unaff_r7 + 0x2d9) = uVar3;
  *(undefined2 *)((int)unaff_r7 + 0x2e5) = uRam2cca6214;
  uVar21 = uRam2cca6216;
  *(undefined1 *)(unaff_r7 + 0xba) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x2e7) = uVar21;
  uVar8 = puVar6[1];
  uVar16 = puVar6[2];
  unaff_r7[0x2b7] = *puVar6;
  unaff_r7[0x2b8] = uVar8;
  unaff_r7[0x2b9] = uVar16;
  *(undefined4 *)((int)unaff_r7 + 0x2e1) = uRam2cca6210;
  *(undefined1 *)(unaff_r7 + 0x2b6) = 2;
  unaff_r7[700] = unaff_r7[0xb8];
  unaff_r7[0x2bd] = unaff_r7[0xb9];
  unaff_r7[0x2be] = unaff_r7[0xba];
  piVar30 = piRam2013d3d0;
  unaff_r7[0x2bf] = &UNK_0c9882ad;
  *(undefined1 *)(unaff_r7 + 0x2c0) = 2;
  if (piVar30 != (int *)0x0) {
    do {
      piRam2013d3cc[(int)piVar28] = 0;
      piVar22 = piRam2013d3d4;
      piVar28 = (int *)((int)piVar28 + 1);
    } while (piVar30 != piVar28);
    uRam2013d3d8 = 0;
    piRam2013d3d4 = (int *)0x0;
    if (piVar22 != (int *)0x0) {
      unaff_r7[10] = unaff_r7 + 0x2a8;
      unaff_r7[9] = piVar22;
      do {
        puVar6 = (undefined4 *)unaff_r7[9];
        iVar7 = unaff_r7[10];
        pbVar18 = (byte *)(puVar6 + 2);
        FUN_0c15daf8(pbVar18,iVar7);
        uVar8 = *puVar6;
        puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
        uVar21 = *(undefined1 *)(iVar7 + 0x10);
        unaff_r7[0xb] = puVar6;
        *(undefined1 *)(puVar6 + 6) = uVar21;
        bVar1 = *pbVar18;
        unaff_r7[9] = uVar8;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          piVar30 = (int *)puVar6[3];
          pbVar9 = (byte *)puVar6[4];
        }
        else {
          piVar30 = (int *)(uint)(bVar1 >> 1);
          pbVar9 = (byte *)((int)puVar6 + 9);
        }
        piVar22 = piVar30;
        if ((int *)0x3 < piVar30) {
          pbVar19 = pbVar9;
          piVar28 = piVar30;
          do {
            pbVar10 = pbVar19 + 4;
            piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                             (*(int *)pbVar19 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar19 = pbVar10;
          } while (pbVar10 != pbVar9 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4);
          piVar22 = (int *)((uint)piVar30 & 3);
          pbVar9 = pbVar9 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
          piVar30 = piVar28;
        }
        if (piVar22 == (int *)0x2) {
LAB_0c8d7134:
          piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4510:
          piVar30 = (int *)(((uint)piVar30 ^ (uint)*pbVar9) * 0x5bd1e995);
        }
        else {
          if (piVar22 == (int *)0x3) {
            piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d7134;
          }
          if (piVar22 == (int *)0x1) goto LAB_0c8d4510;
        }
        uVar20 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
        piVar24 = (int *)unaff_r7[0xb];
        piVar26 = (int *)(uVar20 ^ uVar20 >> 0xf);
        piVar24[1] = (int)piVar26;
        piVar28 = piRam2013d3d0;
        if (piRam2013d3d0 == (int *)0x0) {
          fVar34 = (float)FPRoundInt((float)(uRam2013d3d8 + 1) / fRam2013d3dc,0x20,1,0);
          piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar30 < (int *)0x2) {
            piVar28 = (int *)FUN_0c689664(8);
            if (piRam2013d3cc != (int *)0x0) {
              piVar30 = (int *)0x2;
              piVar22 = piRam2013d3cc;
              piRam2013d3cc = piVar28;
              goto LAB_0c8d6c56;
            }
            piVar30 = (int *)0x2;
            piRam2013d3cc = piVar28;
            *piVar28 = 0;
            piRam2013d3d0 = (int *)0x2;
LAB_0c8d6c72:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
              pcVar15[0] = '\0';
              piVar22 = piRam2013d3d4;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)piVar30 * 4 - iVar7 != 0);
            piVar28 = piRam2013d3d0;
            if (piRam2013d3d4 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar30 + -1);
              piVar28 = (int *)piRam2013d3d4[1];
              if (((uint)pcVar15 & (uint)piVar30) == 0) goto LAB_0c8d7aa6;
              if (piVar30 <= piVar28) {
                piVar28 = (int *)((int)piVar28 - (int)piVar30 * ((uint)piVar28 / (uint)piVar30));
              }
              piRam2013d3cc[(int)piVar28] = 0x2013d3d4;
LAB_0c8d6cac:
              piVar26 = piVar28;
              piVar24 = piVar22;
              piVar22 = (int *)*piVar24;
              piVar28 = piRam2013d3d0;
              if (piVar22 != (int *)0x0) {
                while( true ) {
                  piVar28 = (int *)piVar22[1];
                  if (piVar30 <= piVar28) {
                    piVar28 = (int *)((int)piVar28 - (int)piVar30 * ((uint)piVar28 / (uint)piVar30))
                    ;
                  }
                  if (piVar28 == piVar26) goto LAB_0c8d6cac;
                  if (piRam2013d3cc[(int)piVar28] == 0) break;
                  *piVar24 = *piVar22;
                  *piVar22 = *(int *)piRam2013d3cc[(int)piVar28];
                  *(int **)piRam2013d3cc[(int)piVar28] = piVar22;
                  piVar22 = (int *)*piVar24;
                  piVar28 = piRam2013d3d0;
                  if (piVar22 == (int *)0x0) goto LAB_0c8d6cf6;
                }
                piRam2013d3cc[(int)piVar28] = (int)piVar24;
                goto LAB_0c8d6cac;
              }
            }
          }
          else {
            if (piVar30 == (int *)0x0) {
              piVar30 = (int *)0x1;
            }
            param_3 = (int *)((int)piVar30 + -1);
            if (((uint)param_3 & (uint)piVar30) != 0) goto LAB_0c8d776a;
LAB_0c8d6c3c:
            cVar31 = (int)(piVar30 + -0x10000000) < 0;
            if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            piVar28 = (int *)FUN_0c689664((int)piVar30 << 2);
            bVar32 = piRam2013d3cc != (int *)0x0;
            piVar22 = piRam2013d3cc;
            piRam2013d3cc = piVar28;
            if (bVar32) {
LAB_0c8d6c56:
              FUN_0c688864(piVar22,(int)piRam2013d3d0 << 2);
            }
            pcVar15 = (char *)0x0;
            piRam2013d3d0 = piVar30;
            *piRam2013d3cc = 0;
            if (piVar30 != (int *)0x1) goto LAB_0c8d6c72;
            piVar28 = piRam2013d3d0;
            if (piRam2013d3d4 == (int *)0x0) goto LAB_0c8d6cf6;
            piVar28 = (int *)piRam2013d3d4[1];
LAB_0c8d7aa6:
            piVar30 = piRam2013d3d4;
            piRam2013d3cc[(uint)piVar28 & (uint)pcVar15] = 0x2013d3d4;
            uVar20 = (uint)piVar28 & (uint)pcVar15;
            piVar28 = (int *)*piVar30;
            while (piVar22 = piVar28, piVar28 = piRam2013d3d0, piVar22 != (int *)0x0) {
              uVar14 = piVar22[1] & (uint)pcVar15;
              if (uVar14 != uVar20) {
                if (piRam2013d3cc[uVar14] == 0) {
                  piRam2013d3cc[uVar14] = (int)piVar30;
                }
                else {
                  *piVar30 = *piVar22;
                  *piVar22 = *(int *)piRam2013d3cc[uVar14];
                  *(int **)piRam2013d3cc[uVar14] = piVar22;
                  piVar22 = piVar30;
                  uVar14 = uVar20;
                }
              }
              uVar20 = uVar14;
              piVar30 = piVar22;
              piVar28 = (int *)*piVar22;
            }
          }
LAB_0c8d6cf6:
          param_3 = (int *)((int)piVar28 + -1);
          uVar20 = (uint)piVar28 & (uint)param_3;
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          piVar24 = piRam2013d3cc;
          if (uVar20 != 0) goto LAB_0c8d45fc;
LAB_0c8d6d0c:
          piVar26 = (int *)((uint)piVar26 & (uint)param_3);
LAB_0c8d6d12:
          uVar20 = 0;
          puVar6 = (undefined4 *)piVar24[(int)piVar26];
          if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d6d1c;
LAB_0c8d4612:
          puVar11 = (undefined4 *)unaff_r7[0xb];
          *puVar11 = *puVar6;
          *puVar6 = puVar11;
        }
        else {
          param_3 = (int *)((int)piRam2013d3d0 + -1);
          uVar20 = (uint)piRam2013d3d0 & (uint)param_3;
          unaff_r7[5] = param_3;
          piVar24 = piRam2013d3cc;
          if (uVar20 != 0) {
            if (piVar26 < piVar28) {
              unaff_r7[8] = piVar26;
              piVar30 = piVar26;
              goto LAB_0c8d4544;
            }
            iVar7 = (int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28);
            unaff_r7[8] = iVar7;
            puVar11 = (undefined4 *)piVar24[iVar7];
            if (puVar11 != (undefined4 *)0x0) goto LAB_0c8d4552;
LAB_0c8d752c:
            fVar34 = (float)(uRam2013d3d8 + 1);
            if (-1 < (int)((uint)((float)piVar28 * fRam2013d3dc < fVar34) << 0x1f))
            goto LAB_0c8d45f4;
LAB_0c8d7556:
            piVar30 = (int *)((int)piVar28 * 2);
            if (piVar28 < (int *)0x3) {
              fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if (piVar24 < (int *)((int)piVar30 + 1)) {
                piVar24 = (int *)((int)piVar30 + 1);
              }
              param_3 = (int *)((int)piVar24 + -1);
              piVar30 = piVar24;
              if (((uint)param_3 & (uint)piVar24) == 0) goto LAB_0c8d6c3c;
LAB_0c8d776a:
              piVar30 = (int *)FUN_0c14b6ec(piVar30);
              piVar28 = piRam2013d3d0;
LAB_0c8d758c:
              if (piVar28 < piVar30) goto LAB_0c8d6c3c;
              if (piVar30 < piVar28) goto LAB_0c8d7596;
              goto LAB_0c8d6cf6;
            }
            fVar34 = (float)FPRoundInt(fVar34 / fRam2013d3dc,0x20,1,0);
            piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if (uVar20 != 0) {
              piVar30 = (int *)((int)piVar30 + 1);
            }
            if (piVar30 < piVar24) {
              piVar30 = piVar24;
            }
            if (piVar30 != (int *)0x1) {
              param_3 = (int *)((int)piVar30 + -1);
              if (((uint)param_3 & (uint)piVar30) != 0) goto LAB_0c8d776a;
              goto LAB_0c8d758c;
            }
            piVar30 = (int *)0x2;
LAB_0c8d7596:
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            piVar22 = piVar30;
            if ((piVar28 < (int *)0x3) ||
               (param_3 = (int *)((int)piVar28 + -1), ((uint)param_3 & (uint)piVar28) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (piVar30 < piVar26) {
LAB_0c8d792e:
                bVar32 = piVar26 < piVar28;
                piVar22 = piVar26;
                piVar28 = piRam2013d3d0;
                if (bVar32) goto LAB_0c8d75dc;
                goto LAB_0c8d6cf6;
              }
LAB_0c8d7dfa:
              piVar28 = piRam2013d3cc;
              if (piVar30 != (int *)0x0) goto LAB_0c8d75dc;
              if (piRam2013d3cc == (int *)0x0) {
                piVar24 = (int *)0x0;
                piRam2013d3cc = piVar30;
              }
              else {
                piRam2013d3cc = piVar30;
                FUN_0c688864(piVar28,(int)piRam2013d3d0 << 2);
                piVar24 = piRam2013d3cc;
              }
              param_3 = (int *)0xffffffff;
              piVar28 = (int *)0x0;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3d0 = piVar30;
              goto LAB_0c8d6d12;
            }
            if (piVar26 < (int *)0x2) {
              if (piVar26 < piVar30 || (int)piVar26 - (int)piVar30 == 0) goto LAB_0c8d7dfa;
              piVar22 = (int *)0x1;
            }
            else {
              param_3 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
              piVar26 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar30 < piVar26) goto LAB_0c8d792e;
LAB_0c8d75dc:
              cVar31 = (int)(piVar22 + -0x10000000) < 0;
              if ((int *)0x3fffffff < piVar22) goto LAB_0c8d8c1a;
            }
            piVar28 = (int *)FUN_0c689664((int)piVar22 * 4);
            piVar30 = piRam2013d3cc;
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar28;
            if (bVar32) {
              FUN_0c688864(piVar30,(int)piRam2013d3d0 << 2);
            }
            pcVar15 = (char *)0x0;
            piRam2013d3d0 = piVar22;
            *piRam2013d3cc = 0;
            if (piVar22 == (int *)0x1) {
              piVar28 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                piVar30 = (int *)piRam2013d3d4[1];
LAB_0c8d8a7c:
                piVar22 = piRam2013d3d4;
                piRam2013d3cc[(uint)piVar30 & (uint)pcVar15] = 0x2013d3d4;
                uVar20 = (uint)piVar30 & (uint)pcVar15;
                piVar30 = (int *)*piVar22;
                while (piVar24 = piVar30, piVar28 = piRam2013d3d0, piVar24 != (int *)0x0) {
                  uVar14 = piVar24[1] & (uint)pcVar15;
                  if (uVar20 != uVar14) {
                    if (piRam2013d3cc[uVar14] == 0) {
                      piRam2013d3cc[uVar14] = (int)piVar22;
                    }
                    else {
                      *piVar22 = *piVar24;
                      *piVar24 = *(int *)piRam2013d3cc[uVar14];
                      *(int **)piRam2013d3cc[uVar14] = piVar24;
                      piVar24 = piVar22;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar22 = piVar24;
                  piVar30 = (int *)*piVar24;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3d4;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)piVar22 * 4 - iVar7 != 0);
              piVar28 = piRam2013d3d0;
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar22 + -1);
                piVar30 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar15 & (uint)piVar22) == 0) goto LAB_0c8d8a7c;
                if (piVar22 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                }
                piRam2013d3cc[(int)piVar30] = 0x2013d3d4;
LAB_0c8d764a:
                piVar29 = piVar30;
                piVar26 = piVar24;
                piVar24 = (int *)*piVar26;
                piVar28 = piRam2013d3d0;
                if (piVar24 != (int *)0x0) {
                  while( true ) {
                    piVar30 = (int *)piVar24[1];
                    if (piVar22 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                    }
                    if (piVar30 == piVar29) goto LAB_0c8d764a;
                    if (piRam2013d3cc[(int)piVar30] == 0) break;
                    *piVar26 = *piVar24;
                    *piVar24 = *(int *)piRam2013d3cc[(int)piVar30];
                    *(int **)piRam2013d3cc[(int)piVar30] = piVar24;
                    piVar24 = (int *)*piVar26;
                    piVar28 = piRam2013d3d0;
                    if (piVar24 == (int *)0x0) goto LAB_0c8d6cf6;
                  }
                  piRam2013d3cc[(int)piVar30] = (int)piVar26;
                  goto LAB_0c8d764a;
                }
              }
            }
            goto LAB_0c8d6cf6;
          }
          unaff_r7[8] = (int *)((uint)param_3 & (uint)piVar26);
          piVar30 = (int *)((uint)param_3 & (uint)piVar26);
LAB_0c8d4544:
          puVar11 = (undefined4 *)piRam2013d3cc[(int)piVar30];
          piVar24 = piRam2013d3cc;
          if (puVar11 == (undefined4 *)0x0) goto LAB_0c8d752c;
LAB_0c8d4552:
          piVar22 = (int *)*puVar11;
          if (piVar22 == (int *)0x0) goto LAB_0c8d752c;
          unaff_r7[7] = uVar20;
          do {
            piVar30 = (int *)piVar22[1];
            if (piVar26 != piVar30) {
              if (unaff_r7[7] == 0) {
                do {
                  if ((unaff_r7[8] != ((uint)piVar30 & unaff_r7[5])) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar22[1];
                } while (piVar26 != piVar30);
              }
              else {
                do {
                  if (piVar28 <= piVar30) {
                    piVar30 = (int *)((int)piVar30 - (int)piVar28 * ((uint)piVar30 / (uint)piVar28))
                    ;
                  }
                  if (((int *)unaff_r7[8] != piVar30) ||
                     (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d45bc;
                  piVar30 = (int *)piVar22[1];
                } while (piVar26 != piVar30);
              }
            }
            bVar1 = *(byte *)(piVar22 + 2);
            if ((bVar1 & 1) == 0) {
              uVar20 = (uint)(bVar1 >> 1);
              if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8d6b74;
              if (uVar20 != *pbVar18 >> 1) goto LAB_0c8d45b6;
              iVar7 = (int)puVar6 + 9;
LAB_0c8d6b48:
              if (uVar20 == 0) goto LAB_0c8d4624;
              pcVar15 = (char *)(iVar7 + -1);
              piVar30 = piVar22 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                pcVar15 = pcVar15 + 1;
                if (*(char *)piVar30 != *pcVar15) break;
                if ((char *)((int)piVar22 + (uVar20 - (int)piVar30) + 8) == (char *)0x0)
                goto LAB_0c8d4624;
              }
            }
            else {
              uVar20 = piVar22[3];
              if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8d6b74:
                if (uVar20 == puVar6[3]) {
                  iVar7 = puVar6[4];
                  if ((bVar1 & 1) == 0) goto LAB_0c8d6b48;
                  iVar13 = piVar22[4];
                  goto LAB_0c8d45ae;
                }
              }
              else if (uVar20 == *pbVar18 >> 1) {
                iVar13 = piVar22[4];
                iVar7 = (int)puVar6 + 9;
LAB_0c8d45ae:
                iVar7 = FUN_0c130b48(iVar13,iVar7);
                if (iVar7 == 0) goto LAB_0c8d4624;
              }
            }
LAB_0c8d45b6:
            piVar22 = (int *)*piVar22;
          } while (piVar22 != (int *)0x0);
LAB_0c8d45bc:
          param_3 = (int *)(uRam2013d3d8 + 1);
          fVar34 = (float)param_3;
          fVar33 = (float)piVar28 * fRam2013d3dc;
          uVar20 = unaff_r7[7];
          if (fVar34 != fVar33 && fVar34 < fVar33 == (NAN(fVar34) || NAN(fVar33)))
          goto LAB_0c8d7556;
          param_3 = (int *)unaff_r7[5];
          uVar20 = (uint)piVar28 & (uint)param_3;
          piVar24 = piRam2013d3cc;
LAB_0c8d45f4:
          if (uVar20 == 0) goto LAB_0c8d6d0c;
LAB_0c8d45fc:
          if (piVar28 <= piVar26) {
            piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
          }
          puVar6 = (undefined4 *)piVar24[(int)piVar26];
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4612;
LAB_0c8d6d1c:
          piVar30 = (int *)unaff_r7[0xb];
          *piVar30 = (int)piRam2013d3d4;
          piRam2013d3d4 = piVar30;
          piRam2013d3cc[(int)piVar26] = 0x2013d3d4;
          if (*piVar30 != 0) {
            piVar30 = *(int **)(*piVar30 + 4);
            if (uVar20 == 0) {
              piVar30 = (int *)((uint)piVar30 & (uint)param_3);
            }
            else if (piVar28 <= piVar30) {
              piVar30 = (int *)((int)piVar30 - (int)piVar28 * ((uint)piVar30 / (uint)piVar28));
            }
            piRam2013d3cc[(int)piVar30] = unaff_r7[0xb];
          }
        }
        uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4624:
        puVar6 = (undefined4 *)(unaff_r7[10] + 0x14);
        unaff_r7[10] = puVar6;
        if (unaff_r7[9] == 0) {
          if (puVar6 == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
          goto LAB_0c8d4c22;
        }
      } while (puVar6 != unaff_r7 + 0x2c1);
      piVar30 = (int *)unaff_r7[9];
      bVar1 = *(byte *)(piVar30 + 2);
      piVar28 = (int *)*piVar30;
      while( true ) {
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          FUN_0c688864(piVar30[4],piVar30[2] & 0xfffffffe);
          FUN_0c688864(piVar30,0x1c);
        }
        else {
          FUN_0c688864(piVar30,0x1c);
        }
        if (piVar28 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar28 + 2);
        piVar30 = piVar28;
        piVar28 = (int *)*piVar28;
      }
LAB_0c8d46b6:
      if ((int)((uint)*(byte *)(unaff_r7 + 700) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2be],unaff_r7[700] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b7) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b9],unaff_r7[0x2b7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2b2) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2b4],unaff_r7[0x2b2] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2ad) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2af],unaff_r7[0x2ad] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x2a8) << 0x1f) < 0) {
        FUN_0c688864(unaff_r7[0x2aa],unaff_r7[0x2a8] & 0xfffffffe);
      }
      puVar6 = (undefined4 *)FUN_0c689664(0x20);
      piVar28 = (int *)0x0;
      *(undefined1 *)((int)puVar6 + 0x15) = 0;
      uVar4 = uRam2cc99238;
      uVar16 = uRam2cc99234;
      uVar8 = uRam2cc99230;
      *puVar6 = uRam2cc9922c;
      puVar6[3] = uVar4;
      uVar21 = uRam2cc99240;
      uVar4 = uRam2cc9923c;
      puVar6[1] = uVar8;
      puVar6[2] = uVar16;
      puVar6[4] = uVar4;
      *(undefined1 *)(puVar6 + 5) = uVar21;
      puVar11 = (undefined4 *)FUN_0c689664(0x20);
      puVar17 = (undefined4 *)unaff_r7[6];
      *puVar17 = 0x21;
      puVar17[1] = 0x15;
      puVar17[2] = puVar11;
      uVar8 = *puVar6;
      *(undefined1 *)(puVar17 + 4) = 0;
      *puVar11 = uVar8;
      puVar11[1] = puVar6[1];
      puVar11[2] = puVar6[2];
      puVar11[3] = puVar6[3];
      puVar11[4] = puVar6[4];
      *(undefined2 *)(puVar11 + 5) = *(undefined2 *)(puVar6 + 5);
      puVar17[3] = &UNK_0c986aa9;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)((int)puVar11 + 0xd) = 0;
      uVar21 = uRam2cc99228;
      uVar16 = uRam2cc99224;
      uVar8 = uRam2cc99220;
      *puVar11 = uRam2cc9921c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar16;
      *(undefined1 *)(puVar11 + 3) = uVar21;
      unaff_r7[3] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined4 *)(unaff_r7[6] + 0x18) = 0xd;
      unaff_r7[0xbb] = 10;
      iVar13 = unaff_r7[6];
      *puVar11 = *(undefined4 *)unaff_r7[3];
      *(undefined4 *)(iVar13 + 0x14) = 0x11;
      iVar7 = unaff_r7[6];
      *(undefined1 *)(iVar13 + 0x24) = 0;
      *(undefined4 **)(iVar7 + 0x1c) = puVar11;
      uVar21 = uRam2cb9ec50;
      *(undefined4 *)((int)unaff_r7 + 0x2ed) = uRam2cb9ec4c;
      iVar7 = unaff_r7[3];
      *(undefined1 *)((int)unaff_r7 + 0x2f1) = uVar21;
      uVar8 = *(undefined4 *)(iVar7 + 4);
      *(undefined1 *)((int)unaff_r7 + 0x2f2) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = *(undefined4 *)(iVar7 + 8);
      *(undefined2 *)(puVar11 + 3) = *(undefined2 *)(iVar7 + 0xc);
      *(undefined **)(unaff_r7[6] + 0x20) = &UNK_0c986b19;
      unaff_r7[0x29e] = unaff_r7[0xbb];
      unaff_r7[0x29f] = unaff_r7[0xbc];
      unaff_r7[0x2a0] = unaff_r7[0xbd];
      iVar7 = unaff_r7[6];
      *(undefined **)(iVar7 + 0x34) = &UNK_0c9878d1;
      *(undefined1 *)(iVar7 + 0x38) = 0;
      puVar11 = (undefined4 *)FUN_0c689664(0x10);
      *(undefined1 *)(puVar11 + 3) = 0;
      uVar16 = uRam2cc99274;
      uVar8 = uRam2cc99270;
      *puVar11 = uRam2cc9926c;
      puVar11[1] = uVar8;
      puVar11[2] = uVar16;
      unaff_r7[2] = puVar11;
      puVar11 = (undefined4 *)FUN_0c689664(0x10,uVar8,uVar16,0x2cc99278);
      iVar7 = unaff_r7[6];
      puVar17 = (undefined4 *)unaff_r7[2];
      *(undefined4 *)(iVar7 + 0x40) = 0xc;
      *(undefined4 **)(iVar7 + 0x44) = puVar11;
      uVar8 = *puVar17;
      *(undefined4 *)(iVar7 + 0x3c) = 0x11;
      *puVar11 = uVar8;
      uVar8 = puVar17[1];
      *(undefined1 *)(iVar7 + 0x4c) = 0;
      puVar11[1] = uVar8;
      puVar11[2] = puVar17[2];
      *(undefined1 *)(puVar11 + 3) = *(undefined1 *)(puVar17 + 3);
      *(undefined **)(iVar7 + 0x48) = &UNK_0c9878b1;
      piVar30 = piRam2013d3bc;
      if (piRam2013d3bc != (int *)0x0) {
        do {
          piRam2013d3b8[(int)piVar28] = 0;
          piVar24 = piRam2013d3c0;
          piVar28 = (int *)((int)piVar28 + 1);
        } while (piVar30 != piVar28);
        uRam2013d3c4 = 0;
        piRam2013d3c0 = (int *)0x0;
        if (piVar24 != (int *)0x0) {
          unaff_r7[10] = unaff_r7[6];
          *unaff_r7 = puVar6;
LAB_0c8d4846:
          iVar7 = unaff_r7[10];
          pbVar18 = (byte *)(piVar24 + 2);
          unaff_r7[0xb] = piVar24;
          FUN_0c15daf8(pbVar18,iVar7);
          puVar6 = (undefined4 *)unaff_r7[0xb];
          puVar6[5] = *(undefined4 *)(iVar7 + 0xc);
          *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar7 + 0x10);
          param_3 = (int *)*puVar6;
          if ((int)((uint)*pbVar18 << 0x1f) < 0) {
            piVar30 = (int *)piVar24[3];
            pbVar9 = (byte *)piVar24[4];
          }
          else {
            piVar30 = (int *)(uint)(*pbVar18 >> 1);
            pbVar9 = (byte *)((int)piVar24 + 9);
          }
          piVar22 = piVar30;
          if ((int *)0x3 < piVar30) {
            pbVar19 = pbVar9;
            piVar28 = piVar30;
            do {
              pbVar10 = pbVar19 + 4;
              piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                               (*(int *)pbVar19 * 0x5bd1e995 ^
                               (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
              pbVar19 = pbVar10;
            } while (pbVar10 != pbVar9 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4);
            piVar22 = (int *)((uint)piVar30 & 3);
            pbVar9 = pbVar9 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
            piVar30 = piVar28;
          }
          if (piVar22 == (int *)0x2) {
LAB_0c8d7124:
            piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[1] << 8);
LAB_0c8d48b6:
            piVar30 = (int *)(((uint)piVar30 ^ (uint)*pbVar9) * 0x5bd1e995);
          }
          else {
            if (piVar22 == (int *)0x3) {
              piVar30 = (int *)((uint)piVar30 ^ (uint)pbVar9[2] << 0x10);
              goto LAB_0c8d7124;
            }
            if (piVar22 == (int *)0x1) goto LAB_0c8d48b6;
          }
          uVar20 = ((uint)piVar30 ^ (uint)piVar30 >> 0xd) * 0x5bd1e995;
          piVar26 = (int *)(uVar20 ^ uVar20 >> 0xf);
          *(int **)(unaff_r7[0xb] + 4) = piVar26;
          piVar28 = piRam2013d3bc;
          if (piRam2013d3bc != (int *)0x0) {
            pcVar15 = (char *)((int)piRam2013d3bc + -1);
            uVar20 = (uint)piRam2013d3bc & (uint)pcVar15;
            unaff_r7[7] = pcVar15;
            if (uVar20 == 0) {
              unaff_r7[9] = (int *)((uint)pcVar15 & (uint)piVar26);
              piVar30 = (int *)((uint)pcVar15 & (uint)piVar26);
            }
            else if (piVar26 < piVar28) {
              unaff_r7[9] = piVar26;
              piVar30 = piVar26;
            }
            else {
              piVar30 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
              unaff_r7[9] = piVar30;
            }
            piVar29 = piRam2013d3b8;
            if (((undefined4 *)piRam2013d3b8[(int)piVar30] != (undefined4 *)0x0) &&
               (piVar22 = *(int **)piRam2013d3b8[(int)piVar30], piVar22 != (int *)0x0)) {
              unaff_r7[4] = pcVar15;
              unaff_r7[5] = param_3;
              unaff_r7[1] = piVar29;
              unaff_r7[8] = uVar20;
              do {
                piVar30 = (int *)piVar22[1];
                if (piVar26 != piVar30) {
                  if (unaff_r7[8] == 0) {
                    do {
                      if ((unaff_r7[9] != ((uint)piVar30 & unaff_r7[7])) ||
                         (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar30 = (int *)piVar22[1];
                    } while (piVar30 != piVar26);
                  }
                  else {
                    do {
                      if (piVar28 <= piVar30) {
                        piVar30 = (int *)((int)piVar30 -
                                         (int)piVar28 * ((uint)piVar30 / (uint)piVar28));
                      }
                      if (((int *)unaff_r7[9] != piVar30) ||
                         (piVar22 = (int *)*piVar22, piVar22 == (int *)0x0)) goto LAB_0c8d4968;
                      piVar30 = (int *)piVar22[1];
                    } while (piVar26 != piVar30);
                  }
                }
                bVar1 = *(byte *)(piVar22 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar20 = (uint)(bVar1 >> 1);
                  if ((int)((uint)*pbVar18 << 0x1f) < 0) goto LAB_0c8d6b90;
                  if (uVar20 != *pbVar18 >> 1) goto LAB_0c8d4962;
                  pcVar15 = (char *)((int)piVar24 + 9);
LAB_0c8d6bc6:
                  if (uVar20 != 0) {
                    pcVar15 = pcVar15 + -1;
                    piVar30 = piVar22 + 2;
                    while( true ) {
                      piVar30 = (int *)((int)piVar30 + 1);
                      pcVar15 = pcVar15 + 1;
                      if (*(char *)piVar30 != *pcVar15) break;
                      if ((char *)((int)piVar22 + (uVar20 - (int)piVar30) + 8) == (char *)0x0)
                      goto LAB_0c8d6be8;
                    }
                    goto LAB_0c8d4962;
                  }
LAB_0c8d6be8:
                  puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
                  unaff_r7[10] = puVar11;
                  piVar24 = (int *)unaff_r7[5];
                  goto joined_r0x0c8d6bf2;
                }
                uVar20 = piVar22[3];
                if ((int)((uint)*pbVar18 << 0x1f) < 0) {
LAB_0c8d6b90:
                  if (uVar20 == piVar24[3]) {
                    pcVar15 = (char *)piVar24[4];
                    if ((bVar1 & 1) == 0) goto LAB_0c8d6bc6;
                    iVar7 = piVar22[4];
                    goto LAB_0c8d4958;
                  }
                }
                else if (uVar20 == *pbVar18 >> 1) {
                  iVar7 = piVar22[4];
                  pcVar15 = (char *)((int)piVar24 + 9);
LAB_0c8d4958:
                  iVar7 = FUN_0c130b48(iVar7,pcVar15);
                  if (iVar7 == 0) goto LAB_0c8d6be8;
                }
LAB_0c8d4962:
                piVar22 = (int *)*piVar22;
              } while (piVar22 != (int *)0x0);
LAB_0c8d4968:
              piVar29 = (int *)unaff_r7[1];
              uVar20 = unaff_r7[8];
              pcVar15 = (char *)unaff_r7[4];
              param_3 = (int *)unaff_r7[5];
            }
            fVar33 = (float)(uRam2013d3c4 + 1);
            fVar34 = (float)piVar28 * fRam2013d3c8;
            if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
LAB_0c8d4ae6:
              if (uVar20 == 0) goto LAB_0c8d71b2;
              if (piVar28 <= piVar26) {
                piVar26 = (int *)((int)piVar26 - (int)piVar28 * ((uint)piVar26 / (uint)piVar28));
              }
              puVar6 = (undefined4 *)piVar29[(int)piVar26];
              if (puVar6 != (undefined4 *)0x0) goto LAB_0c8d4b04;
LAB_0c8d71c2:
              piVar30 = (int *)unaff_r7[0xb];
              *piVar30 = (int)piRam2013d3c0;
              piRam2013d3c0 = piVar30;
              piRam2013d3b8[(int)piVar26] = 0x2013d3c0;
              if (*piVar30 != 0) {
                piVar30 = *(int **)(*piVar30 + 4);
                if (uVar20 == 0) {
                  piVar30 = (int *)((uint)piVar30 & (uint)pcVar15);
                }
                else if (piVar28 <= piVar30) {
                  piVar30 = (int *)((int)piVar30 - (int)piVar28 * ((uint)piVar30 / (uint)piVar28));
                }
                piRam2013d3b8[(int)piVar30] = unaff_r7[0xb];
              }
            }
            else {
              piVar30 = (int *)((int)piVar28 * 2);
              if (piVar28 < (int *)0x3) goto LAB_0c8d76e2;
              fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
              piVar24 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              if ((unaff_r7[7] & (uint)piVar28) != 0) {
                piVar30 = (int *)((int)piVar30 + 1);
              }
              if (piVar30 < piVar24) {
                piVar30 = piVar24;
              }
              if (piVar30 != (int *)0x1) goto LAB_0c8d49cc;
              piVar30 = (int *)0x2;
LAB_0c8d7146:
              fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
              piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
              piVar22 = piVar30;
              if (((int *)0x2 < piVar28) &&
                 (piVar24 = (int *)((int)piVar28 + -1), ((uint)piVar24 & (uint)piVar28) == 0)) {
                if ((int *)0x1 < piVar26) {
                  piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                  piVar26 = (int *)(1 << ((uint)piVar24 & 0xff));
                  if (piVar30 < piVar26) goto LAB_0c8d7852;
                  goto LAB_0c8d7858;
                }
                if (piVar26 < piVar30 || (int)piVar26 - (int)piVar30 == 0) goto LAB_0c8d717c;
                piVar22 = (int *)0x1;
LAB_0c8d7860:
                unaff_r7[9] = param_3;
                piVar24 = (int *)FUN_0c689664((int)piVar22 * 4);
                piVar28 = piRam2013d3bc;
                piVar30 = piRam2013d3b8;
                param_3 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar24;
                if (bVar32) {
                  unaff_r7[9] = param_3;
                  FUN_0c688864(piVar30,(int)piVar28 << 2);
                  param_3 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar22;
                *piRam2013d3b8 = 0;
                if (piVar22 == (int *)0x1) {
                  piVar28 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)0x0;
                    piVar30 = (int *)piRam2013d3c0[1];
LAB_0c8d8ae4:
                    piVar22 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar30 & (uint)pcVar15] = 0x2013d3c0;
                    uVar20 = (uint)piVar30 & (uint)pcVar15;
                    piVar30 = (int *)*piVar22;
                    while (piVar24 = piVar30, piVar28 = piRam2013d3bc, piVar24 != (int *)0x0) {
                      uVar14 = piVar24[1] & (uint)pcVar15;
                      if (uVar14 != uVar20) {
                        if (piRam2013d3b8[uVar14] == 0) {
                          piRam2013d3b8[uVar14] = (int)piVar22;
                        }
                        else {
                          *piVar22 = *piVar24;
                          *piVar24 = *(int *)piRam2013d3b8[uVar14];
                          *(int **)piRam2013d3b8[uVar14] = piVar24;
                          piVar24 = piVar22;
                          uVar14 = uVar20;
                        }
                      }
                      uVar20 = uVar14;
                      piVar22 = piVar24;
                      piVar30 = (int *)*piVar24;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar15[0] = '\0';
                    piVar24 = piRam2013d3c0;
                    pcVar15[1] = '\0';
                    pcVar15[2] = '\0';
                    pcVar15[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)piVar22 * 4 - iVar7 != 0);
                  piVar28 = piRam2013d3bc;
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)((int)piVar22 + -1);
                    piVar30 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar15 & (uint)piVar22) == 0) goto LAB_0c8d8ae4;
                    if (piVar22 <= piVar30) {
                      piVar30 = (int *)((int)piVar30 -
                                       (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                    }
                    piRam2013d3b8[(int)piVar30] = 0x2013d3c0;
LAB_0c8d78d4:
                    piVar29 = piVar30;
                    piVar26 = piVar24;
                    piVar24 = (int *)*piVar26;
                    piVar28 = piRam2013d3bc;
                    if (piVar24 != (int *)0x0) {
                      while( true ) {
                        piVar30 = (int *)piVar24[1];
                        if (piVar22 <= piVar30) {
                          piVar30 = (int *)((int)piVar30 -
                                           (int)piVar22 * ((uint)piVar30 / (uint)piVar22));
                        }
                        if (piVar30 == piVar29) goto LAB_0c8d78d4;
                        if (piRam2013d3b8[(int)piVar30] == 0) break;
                        *piVar26 = *piVar24;
                        *piVar24 = *(int *)piRam2013d3b8[(int)piVar30];
                        *(int **)piRam2013d3b8[(int)piVar30] = piVar24;
                        piVar24 = (int *)*piVar26;
                        piVar28 = piRam2013d3bc;
                        if (piVar24 == (int *)0x0) goto LAB_0c8d4ad8;
                      }
                      piRam2013d3b8[(int)piVar30] = (int)piVar26;
                      goto LAB_0c8d78d4;
                    }
                  }
                }
                goto LAB_0c8d4ad8;
              }
              unaff_r7[9] = param_3;
              piVar26 = (int *)FUN_0c14b6ec();
              param_3 = (int *)unaff_r7[9];
              if (piVar30 < piVar26) {
LAB_0c8d7852:
                bVar32 = piVar28 <= piVar26;
                piVar22 = piVar26;
                piVar28 = piRam2013d3bc;
                if (bVar32) goto LAB_0c8d4ad8;
LAB_0c8d7858:
                cVar31 = (int)(piVar22 + -0x10000000) < 0;
                if (piVar22 < (int *)0x40000000) goto LAB_0c8d7860;
                goto LAB_0c8d8c1a;
              }
LAB_0c8d717c:
              piVar28 = piRam2013d3b8;
              if (piVar30 != (int *)0x0) goto LAB_0c8d7858;
              if (piRam2013d3b8 == (int *)0x0) {
                piVar29 = (int *)0x0;
                piRam2013d3b8 = piVar30;
              }
              else {
                iVar7 = (int)piRam2013d3bc << 2;
                piRam2013d3b8 = piVar30;
                unaff_r7[9] = param_3;
                FUN_0c688864(piVar28,iVar7);
                param_3 = (int *)unaff_r7[9];
                piVar29 = piRam2013d3b8;
              }
              piVar28 = (int *)0x0;
              pcVar15 = (char *)0xffffffff;
              piVar26 = *(int **)(unaff_r7[0xb] + 4);
              piRam2013d3bc = piVar30;
LAB_0c8d71b2:
              piVar26 = (int *)((uint)piVar26 & (uint)pcVar15);
              puVar6 = (undefined4 *)piVar29[(int)piVar26];
              uVar20 = 0;
              if (puVar6 == (undefined4 *)0x0) goto LAB_0c8d71c2;
LAB_0c8d4b04:
              puVar11 = (undefined4 *)unaff_r7[0xb];
              *puVar11 = *puVar6;
              *puVar6 = puVar11;
            }
            uRam2013d3c4 = uRam2013d3c4 + 1;
            puVar11 = (undefined4 *)(unaff_r7[10] + 0x14);
            unaff_r7[10] = puVar11;
            piVar24 = param_3;
joined_r0x0c8d6bf2:
            if (piVar24 == (int *)0x0) {
              puVar6 = (undefined4 *)*unaff_r7;
              if (puVar11 == unaff_r7 + 0x2a8) goto LAB_0c8d4f84;
              goto LAB_0c8d4dea;
            }
            if (puVar11 == unaff_r7 + 0x2a8) goto code_r0x0c8d4b2c;
            goto LAB_0c8d4846;
          }
          fVar34 = fRam2013d3c8 * 0.0;
          fVar33 = (float)(uRam2013d3c4 + 1);
          if (fVar33 == fVar34 || fVar33 < fVar34 != (NAN(fVar33) || NAN(fVar34))) {
            piVar24 = (int *)0x1;
          }
          else {
            piVar30 = (int *)0x0;
LAB_0c8d76e2:
            piVar24 = (int *)((int)piVar30 + 1);
          }
          fVar34 = (float)FPRoundInt(fVar33 / fRam2013d3c8,0x20,1,0);
          piVar30 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar30 < piVar24) {
            piVar30 = piVar24;
          }
          if (piVar30 == (int *)0x1) {
            if ((int *)0x1 < piVar28) {
              piVar30 = (int *)0x2;
              piVar24 = (int *)0x1;
              goto LAB_0c8d7140;
            }
            unaff_r7[9] = param_3;
            piVar28 = (int *)FUN_0c689664(8);
            param_3 = (int *)unaff_r7[9];
            if (piRam2013d3b8 != (int *)0x0) {
              piVar30 = (int *)0x2;
              piVar22 = piRam2013d3b8;
              piRam2013d3b8 = piVar28;
              goto LAB_0c8d4a28;
            }
            piVar30 = (int *)0x2;
            piRam2013d3b8 = piVar28;
            *piVar28 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d4a48:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar15[0] = '\0';
              piVar22 = piRam2013d3c0;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while ((int)piVar30 * 4 - iVar7 != 0);
            piVar28 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar30 + -1);
              piVar24 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar15 & (uint)piVar30) != 0) {
                if (piVar30 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar30 * ((uint)piVar24 / (uint)piVar30));
                }
                piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
                piVar26 = (int *)*piVar22;
joined_r0x0c8d4a86:
                piVar28 = piRam2013d3bc;
                if (piVar26 != (int *)0x0) {
                  do {
                    piVar28 = (int *)piVar26[1];
                    if (piVar30 <= piVar28) {
                      piVar28 = (int *)((int)piVar28 -
                                       (int)piVar30 * ((uint)piVar28 / (uint)piVar30));
                    }
                    if (piVar28 != piVar24) {
                      if (piRam2013d3b8[(int)piVar28] != 0) goto code_r0x0c8d4a98;
                      piRam2013d3b8[(int)piVar28] = (int)piVar22;
                    }
                    piVar29 = (int *)*piVar26;
                    piVar22 = piVar26;
                    piVar26 = piVar29;
                    piVar24 = piVar28;
                    piVar28 = piRam2013d3bc;
                    if (piVar29 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d4ad8;
              }
LAB_0c8d7a40:
              piVar30 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar15] = 0x2013d3c0;
              uVar20 = (uint)piVar24 & (uint)pcVar15;
              piVar28 = (int *)*piVar30;
              while (piVar22 = piVar28, piVar28 = piRam2013d3bc, piVar22 != (int *)0x0) {
                uVar14 = piVar22[1] & (uint)pcVar15;
                if (uVar14 != uVar20) {
                  if (piRam2013d3b8[uVar14] == 0) {
                    piRam2013d3b8[uVar14] = (int)piVar30;
                  }
                  else {
                    *piVar30 = *piVar22;
                    *piVar22 = *(int *)piRam2013d3b8[uVar14];
                    *(int **)piRam2013d3b8[uVar14] = piVar22;
                    piVar22 = piVar30;
                    uVar14 = uVar20;
                  }
                }
                uVar20 = uVar14;
                piVar30 = piVar22;
                piVar28 = (int *)*piVar22;
              }
            }
          }
          else {
LAB_0c8d49cc:
            piVar24 = (int *)((int)piVar30 + -1);
            if (((uint)piVar24 & (uint)piVar30) != 0) {
              unaff_r7[9] = param_3;
              piVar30 = (int *)FUN_0c14b6ec(piVar30);
              param_3 = (int *)unaff_r7[9];
              piVar28 = piRam2013d3bc;
            }
            if (piVar30 <= piVar28) {
LAB_0c8d7140:
              if (piVar30 < piVar28) goto LAB_0c8d7146;
              goto LAB_0c8d4ad8;
            }
            cVar31 = (int)(piVar30 + -0x10000000) < 0;
            unaff_r7[9] = param_3;
            if ((int *)0x3fffffff < piVar30) goto LAB_0c8d8c1a;
            piVar28 = (int *)FUN_0c689664((int)piVar30 << 2);
            param_3 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3b8 != (int *)0x0;
            piVar22 = piRam2013d3b8;
            piRam2013d3b8 = piVar28;
            if (bVar32) {
LAB_0c8d4a28:
              piVar28 = piRam2013d3bc;
              unaff_r7[9] = param_3;
              FUN_0c688864(piVar22,(int)piVar28 << 2);
              param_3 = (int *)unaff_r7[9];
            }
            pcVar15 = (char *)0x0;
            piRam2013d3bc = piVar30;
            *piRam2013d3b8 = 0;
            if (piVar30 != (int *)0x1) goto LAB_0c8d4a48;
            piVar28 = piRam2013d3bc;
            if (piRam2013d3c0 != (int *)0x0) {
              piVar24 = (int *)piRam2013d3c0[1];
              goto LAB_0c8d7a40;
            }
          }
LAB_0c8d4ad8:
          pcVar15 = (char *)((int)piVar28 + -1);
          piVar26 = *(int **)(unaff_r7[0xb] + 4);
          uVar20 = (uint)pcVar15 & (uint)piVar28;
          piVar29 = piRam2013d3b8;
          goto LAB_0c8d4ae6;
        }
      }
      unaff_r7[10] = unaff_r7[6];
LAB_0c8d4dea:
      unaff_r7[0xb] = unaff_r7[10] + 1;
      unaff_r7[1] = puVar6;
      do {
        piVar22 = piRam2013d3bc;
        pbVar18 = (byte *)unaff_r7[0xb];
        if ((int)((uint)pbVar18[-1] << 0x1f) < 0) {
          piVar30 = *(int **)(pbVar18 + 3);
          pbVar18 = *(byte **)(pbVar18 + 7);
        }
        else {
          piVar30 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
        }
        pbVar9 = pbVar18;
        param_3 = piVar30;
        piVar28 = piVar30;
        if ((int *)0x3 < piVar30) {
          do {
            pbVar19 = pbVar9 + 4;
            piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                             (*(int *)pbVar9 * 0x5bd1e995 ^
                             (uint)(*(int *)pbVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995);
            pbVar9 = pbVar19;
          } while (pbVar19 != pbVar18 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4);
          pbVar9 = pbVar18 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
          param_3 = (int *)((uint)piVar30 & 3);
        }
        if (param_3 == (int *)0x2) {
LAB_0c8d52fe:
          piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar9[1] << 8);
LAB_0c8d4e4e:
          param_3 = (int *)(uint)*pbVar9;
          piVar28 = (int *)(((uint)piVar28 ^ (uint)param_3) * 0x5bd1e995);
        }
        else {
          if (param_3 == (int *)0x3) {
            piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar9[2] << 0x10);
            goto LAB_0c8d52fe;
          }
          if (param_3 == (int *)0x1) goto LAB_0c8d4e4e;
        }
        uVar20 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
        piVar28 = (int *)(uVar20 ^ uVar20 >> 0xf);
        if (piRam2013d3bc == (int *)0x0) {
          unaff_r7[8] = 0;
        }
        else {
          pcVar15 = (char *)((int)piRam2013d3bc + -1);
          uVar20 = (uint)piRam2013d3bc & (uint)pcVar15;
          unaff_r7[4] = pcVar15;
          unaff_r7[7] = uVar20;
          if (uVar20 == 0) {
            piVar24 = (int *)((uint)piVar28 & (uint)pcVar15);
          }
          else {
            piVar24 = piVar28;
            if (piVar22 <= piVar28) {
              piVar24 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
            }
          }
          param_3 = (int *)((int)piVar24 << 2);
          piVar26 = (int *)piRam2013d3b8[(int)piVar24];
          unaff_r7[8] = param_3;
          if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
            unaff_r7[9] = piVar30;
            unaff_r7[5] = pbVar18;
            do {
              piVar30 = (int *)piVar26[1];
              if (piVar28 != piVar30) {
                param_3 = (int *)unaff_r7[7];
                if (param_3 == (int *)0x0) {
                  param_3 = (int *)unaff_r7[4];
                  do {
                    if ((piVar24 != (int *)((uint)piVar30 & (uint)param_3)) ||
                       (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar30 = (int *)piVar26[1];
                  } while (piVar28 != piVar30);
                }
                else {
                  do {
                    while (piVar30 < piVar22) {
                      if ((piVar24 != piVar30) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)
                         ) goto LAB_0c8d4ee4;
                      piVar30 = (int *)piVar26[1];
                      if (piVar28 == piVar30) goto LAB_0c8d4eba;
                    }
                    param_3 = (int *)((uint)piVar30 / (uint)piVar22);
                    if ((piVar24 != (int *)((int)piVar30 - (int)piVar22 * (int)param_3)) ||
                       (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4ee4;
                    piVar30 = (int *)piVar26[1];
                  } while (piVar30 != piVar28);
                }
              }
LAB_0c8d4eba:
              bVar1 = *(byte *)(piVar26 + 2);
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                param_3 = (int *)unaff_r7[9];
                if (((int *)piVar26[3] == param_3) &&
                   (iVar7 = FUN_0c130b48(piVar26[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4f6c;
              }
              else {
                param_3 = (int *)unaff_r7[9];
                if (param_3 == (int *)(uint)(bVar1 >> 1)) {
                  if (param_3 == (int *)0x0) goto LAB_0c8d4f6c;
                  param_3 = (int *)(unaff_r7[5] + -1);
                  piVar30 = piVar26 + 2;
                  while( true ) {
                    piVar30 = (int *)((int)piVar30 + 1);
                    param_3 = (int *)((int)param_3 + 1);
                    if (*(char *)piVar30 != *(char *)param_3) break;
                    if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) ==
                        (char *)0x0) goto LAB_0c8d4f6c;
                  }
                }
              }
              piVar26 = (int *)*piVar26;
            } while (piVar26 != (int *)0x0);
          }
        }
LAB_0c8d4ee4:
        piVar30 = (int *)FUN_0c689664(0x1c);
        if (piVar30 + 2 != (int *)0x0) {
          piVar24 = (int *)unaff_r7[0xb];
          if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
            param_3 = *(int **)((int)piVar24 + 3);
            uVar8 = *(undefined4 *)((int)piVar24 + 7);
            if (param_3 < (int *)0xb) {
              *(char *)(piVar30 + 2) = (char)((int)param_3 << 1);
              pcVar15 = (char *)((int)piVar30 + 9);
            }
            else {
              cVar31 = (int)((int)param_3 + 0x11) < 0;
              unaff_r7[5] = uVar8;
              if ((int *)0xffffffef < param_3) {
LAB_0c8d8c1a:
                uVar36 = heapcheck();
                if (cVar31 == '\0') {
                  uVar36 = CONCAT44(uRam00000023,0x13);
                  piStack_c = piVar22;
                  piStack_10 = piVar30;
                  unaff_r7 = auStack_28;
                  piVar24 = (int *)0x0;
                  param_3 = (int *)0x3f800000;
                  piVar22 = piRam00000013;
                }
                piVar28 = (int *)uVar36;
                unaff_r7[5] = (int)((ulonglong)uVar36 >> 0x20);
                iVar7 = piVar28[3];
                piVar28[4] = (int)param_3;
                *piVar28 = (int)piVar24;
                uVar20 = piVar28[1];
                piVar30 = (int *)piVar28[2];
                piVar28[3] = (int)piVar24;
                unaff_r7[1] = piVar22;
                unaff_r7[2] = uVar20;
                piVar28[1] = (int)piVar24;
                unaff_r7[3] = piVar30;
                piVar28[2] = (int)piVar24;
                unaff_r7[4] = iVar7;
                if (iVar7 != 0) {
                  uVar14 = piVar30[1];
                  if ((uVar20 & uVar20 - 1) == 0) {
                    uVar14 = uVar14 & uVar20 - 1;
                  }
                  else if (uVar20 <= uVar14) {
                    uVar14 = uVar14 - uVar20 * (uVar14 / uVar20);
                  }
                  piVar22[uVar14] = (int)(unaff_r7 + 3);
                  if (piVar28[3] != 0) {
                    uVar20 = piVar28[1];
                    uVar14 = *(uint *)(piVar28[2] + 4);
                    if ((uVar20 & uVar20 - 1) == 0) {
                      uVar14 = uVar14 & uVar20 - 1;
                    }
                    else if (uVar20 <= uVar14) {
                      uVar14 = uVar14 - uVar20 * (uVar14 / uVar20);
                    }
                    *(int **)(*piVar28 + uVar14 * 4) = piVar28 + 2;
                  }
                  piVar30 = (int *)unaff_r7[3];
                }
                if (piVar30 != (int *)0x0) {
                  bVar1 = *(byte *)(piVar30 + 5);
                  piVar28 = (int *)*piVar30;
                  while( true ) {
                    piVar22 = piVar28;
                    if ((int)((uint)bVar1 << 0x1f) < 0) {
                      FUN_0c688864(piVar30[7],piVar30[5] & 0xfffffffe);
                      FUN_0c688864(piVar30,0x24);
                    }
                    else {
                      FUN_0c688864(piVar30,0x24);
                    }
                    if (piVar22 == (int *)0x0) break;
                    bVar1 = *(byte *)(piVar22 + 5);
                    piVar28 = (int *)*piVar22;
                    piVar30 = piVar22;
                  }
                }
                iVar7 = unaff_r7[1];
                unaff_r7[1] = 0;
                if (iVar7 != 0) {
                  FUN_0c688864(iVar7,unaff_r7[2] << 2);
                }
                return;
              }
              unaff_r7[7] = param_3;
              unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
              pcVar15 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
              uVar20 = unaff_r7[9];
              param_3 = (int *)unaff_r7[7];
              piVar30[4] = (int)pcVar15;
              uVar8 = unaff_r7[5];
              piVar30[2] = uVar20 | 1;
              piVar30[3] = (int)param_3;
            }
            param_3 = (int *)((int)param_3 + 1);
            func_0x0ca00680(pcVar15,uVar8);
          }
          else {
            iVar7 = *(int *)((int)piVar24 + 3);
            param_3 = *(int **)((int)piVar24 + 7);
            piVar30[2] = *(int *)((int)piVar24 + -1);
            piVar30[3] = iVar7;
            piVar30[4] = (int)param_3;
          }
          iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
          piVar30[5] = *(int *)(unaff_r7[0xb] + 0xb);
          piVar30[6] = iVar7;
        }
        fVar34 = fRam2013d3c8;
        fVar35 = (float)(uRam2013d3c4 + 1);
        fVar33 = (float)piVar22 * fRam2013d3c8;
        piVar30[1] = (int)piVar28;
        *piVar30 = 0;
        if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
          if (piVar22 == (int *)0x0) {
            piVar24 = (int *)0x1;
            goto LAB_0c8d5480;
          }
          iVar7 = unaff_r7[8];
          piVar24 = piRam2013d3b8;
LAB_0c8d4f54:
          piVar28 = *(int **)((int)piVar24 + iVar7);
          if (piVar28 != (int *)0x0) goto LAB_0c8d4f5c;
LAB_0c8d559c:
          *piVar30 = (int)piRam2013d3c0;
          pcVar15 = (char *)((int)piVar24 + unaff_r7[8]);
          piRam2013d3c0 = piVar30;
          pcVar15[0] = -0x40;
          pcVar15[1] = -0x2d;
          pcVar15[2] = '\x13';
          pcVar15[3] = ' ';
          if (*piVar30 != 0) {
            piVar28 = *(int **)(*piVar30 + 4);
            if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
              piVar28 = (int *)((uint)piVar28 & (uint)((int)piVar22 + -1));
            }
            else if (piVar22 <= piVar28) {
              piVar28 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
            }
            piRam2013d3b8[(int)piVar28] = (int)piVar30;
          }
        }
        else {
          piVar24 = (int *)((int)piVar22 * 2);
          if (piVar22 < (int *)0x3) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
          else if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
            piVar24 = (int *)((int)piVar24 + 1);
          }
LAB_0c8d5480:
          fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
          piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
          if (piVar26 < piVar24) {
            piVar26 = piVar24;
          }
          if (piVar26 == (int *)0x1) {
            if ((int *)0x1 < piRam2013d3bc) {
              piVar24 = (int *)0x1;
              piVar26 = (int *)0x2;
              goto LAB_0c8d5a5a;
            }
            piVar22 = (int *)FUN_0c689664(8);
            if (piRam2013d3b8 != (int *)0x0) {
              piVar26 = (int *)0x2;
              piVar24 = piRam2013d3b8;
              piRam2013d3b8 = piVar22;
              goto LAB_0c8d54ca;
            }
            piVar26 = (int *)0x2;
            piRam2013d3b8 = piVar22;
            *piVar22 = 0;
            piRam2013d3bc = (int *)0x2;
LAB_0c8d54e6:
            iVar7 = 4;
            do {
              pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
              pcVar15[0] = '\0';
              piVar22 = piRam2013d3c0;
              pcVar15[1] = '\0';
              pcVar15[2] = '\0';
              pcVar15[3] = '\0';
              iVar7 = iVar7 + 4;
            } while (iVar7 != (int)piVar26 * 4);
            if (piRam2013d3c0 != (int *)0x0) {
              pcVar15 = (char *)((int)piVar26 + -1);
              piVar24 = (int *)piRam2013d3c0[1];
              if (((uint)pcVar15 & (uint)piVar26) != 0) {
                if (piVar26 <= piVar24) {
                  piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
                }
                piRam2013d3b8[(int)piVar24] = 0x2013d3c0;
                piVar29 = (int *)*piVar22;
joined_r0x0c8d5524:
                if (piVar29 != (int *)0x0) {
                  do {
                    piVar23 = (int *)piVar29[1];
                    if (piVar26 <= piVar23) {
                      piVar23 = (int *)((int)piVar23 -
                                       (int)piVar26 * ((uint)piVar23 / (uint)piVar26));
                    }
                    if (piVar23 != piVar24) {
                      if (piRam2013d3b8[(int)piVar23] != 0) goto code_r0x0c8d5536;
                      piRam2013d3b8[(int)piVar23] = (int)piVar22;
                    }
                    piVar5 = (int *)*piVar29;
                    piVar24 = piVar23;
                    piVar22 = piVar29;
                    piVar29 = piVar5;
                    if (piVar5 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c8d5576;
              }
LAB_0c8d631c:
              piVar22 = piRam2013d3c0;
              piRam2013d3b8[(uint)piVar24 & (uint)pcVar15] = 0x2013d3c0;
              uVar20 = (uint)piVar24 & (uint)pcVar15;
              piVar24 = (int *)*piVar22;
              while (piVar26 = piVar24, piVar26 != (int *)0x0) {
                uVar14 = piVar26[1] & (uint)pcVar15;
                if (uVar14 != uVar20) {
                  if (piRam2013d3b8[uVar14] == 0) {
                    piRam2013d3b8[uVar14] = (int)piVar22;
                  }
                  else {
                    *piVar22 = *piVar26;
                    *piVar26 = *(int *)piRam2013d3b8[uVar14];
                    *(int **)piRam2013d3b8[uVar14] = piVar26;
                    piVar26 = piVar22;
                    uVar14 = uVar20;
                  }
                }
                uVar20 = uVar14;
                piVar22 = piVar26;
                piVar24 = (int *)*piVar26;
              }
            }
          }
          else {
            piVar24 = (int *)((int)piVar26 + -1);
            if (((uint)piVar24 & (uint)piVar26) != 0) {
              piVar26 = (int *)FUN_0c14b6ec(piVar26);
            }
            if (piRam2013d3bc < piVar26) {
              cVar31 = (int)(piVar26 + -0x10000000) < 0;
              piVar22 = piRam2013d3bc;
              if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
              piVar22 = (int *)FUN_0c689664((int)piVar26 << 2);
              bVar32 = piRam2013d3b8 != (int *)0x0;
              piVar24 = piRam2013d3b8;
              piRam2013d3b8 = piVar22;
              if (bVar32) {
LAB_0c8d54ca:
                FUN_0c688864(piVar24,(int)piRam2013d3bc << 2);
              }
              pcVar15 = (char *)0x0;
              piRam2013d3bc = piVar26;
              *piRam2013d3b8 = 0;
              if (piVar26 != (int *)0x1) goto LAB_0c8d54e6;
              if (piRam2013d3c0 != (int *)0x0) {
                piVar24 = (int *)piRam2013d3c0[1];
                goto LAB_0c8d631c;
              }
            }
            else {
LAB_0c8d5a5a:
              param_3 = piVar26;
              piVar22 = piRam2013d3bc;
              if (param_3 < piRam2013d3bc) {
                fVar34 = (float)FPRoundInt((float)uRam2013d3c4 / fRam2013d3c8,0x20,1,0);
                piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
                if ((piRam2013d3bc < (int *)0x3) ||
                   (piVar24 = (int *)((int)piRam2013d3bc + -1),
                   ((uint)piVar24 & (uint)piRam2013d3bc) != 0)) {
                  piVar26 = (int *)FUN_0c14b6ec();
                  if (param_3 < piVar26) {
LAB_0c8d5b88:
                    param_3 = piVar26;
                    if (piVar22 <= piVar26) goto LAB_0c8d5576;
                  }
                  else {
LAB_0c8d6670:
                    piVar26 = piRam2013d3b8;
                    if (param_3 == (int *)0x0) {
                      if (piRam2013d3b8 == (int *)0x0) {
                        piVar24 = (int *)0x0;
                        piRam2013d3b8 = param_3;
                      }
                      else {
                        piRam2013d3b8 = param_3;
                        FUN_0c688864(piVar26,(int)piRam2013d3bc << 2);
                        piVar24 = piRam2013d3b8;
                      }
                      iVar7 = (int)piVar28 << 2;
                      piVar22 = (int *)0x0;
                      piRam2013d3bc = param_3;
                      unaff_r7[8] = iVar7;
                      goto LAB_0c8d4f54;
                    }
                  }
LAB_0c8d5aa0:
                  cVar31 = (int)(param_3 + -0x10000000) < 0;
                  if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
                }
                else {
                  if ((int *)0x1 < piVar26) {
                    piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                    piVar26 = (int *)(1 << ((uint)piVar24 & 0xff));
                    if (param_3 < piVar26) goto LAB_0c8d5b88;
                    goto LAB_0c8d5aa0;
                  }
                  if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d6670;
                  param_3 = (int *)0x1;
                }
                unaff_r7[9] = param_3;
                piVar26 = (int *)FUN_0c689664((int)param_3 * 4);
                piVar24 = piRam2013d3bc;
                piVar22 = piRam2013d3b8;
                piVar29 = (int *)unaff_r7[9];
                bVar32 = piRam2013d3b8 != (int *)0x0;
                piRam2013d3b8 = piVar26;
                if (bVar32) {
                  unaff_r7[9] = piVar29;
                  FUN_0c688864(piVar22,(int)piVar24 << 2);
                  piVar29 = (int *)unaff_r7[9];
                }
                piRam2013d3bc = piVar29;
                *piRam2013d3b8 = 0;
                if (piVar29 == (int *)0x1) {
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)0x0;
                    piVar22 = (int *)piRam2013d3c0[1];
LAB_0c8d8750:
                    piVar24 = piRam2013d3c0;
                    piRam2013d3b8[(uint)piVar22 & (uint)pcVar15] = 0x2013d3c0;
                    uVar20 = (uint)piVar22 & (uint)pcVar15;
                    piVar22 = (int *)*piVar24;
                    while (piVar26 = piVar22, piVar26 != (int *)0x0) {
                      uVar14 = (uint)pcVar15 & piVar26[1];
                      if (uVar14 != uVar20) {
                        if (piRam2013d3b8[uVar14] == 0) {
                          piRam2013d3b8[uVar14] = (int)piVar24;
                        }
                        else {
                          *piVar24 = *piVar26;
                          *piVar26 = *(int *)piRam2013d3b8[uVar14];
                          *(int **)piRam2013d3b8[uVar14] = piVar26;
                          piVar26 = piVar24;
                          uVar14 = uVar20;
                        }
                      }
                      uVar20 = uVar14;
                      piVar24 = piVar26;
                      piVar22 = (int *)*piVar26;
                    }
                  }
                }
                else {
                  iVar7 = 4;
                  do {
                    pcVar15 = (char *)((int)piRam2013d3b8 + iVar7);
                    pcVar15[0] = '\0';
                    piVar24 = piRam2013d3c0;
                    pcVar15[1] = '\0';
                    pcVar15[2] = '\0';
                    pcVar15[3] = '\0';
                    iVar7 = iVar7 + 4;
                  } while ((int)param_3 * 4 - iVar7 != 0);
                  if (piRam2013d3c0 != (int *)0x0) {
                    pcVar15 = (char *)((int)piVar29 + -1);
                    piVar22 = (int *)piRam2013d3c0[1];
                    if (((uint)pcVar15 & (uint)piVar29) == 0) goto LAB_0c8d8750;
                    if (piVar29 <= piVar22) {
                      piVar22 = (int *)((int)piVar22 -
                                       (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
                    }
                    piRam2013d3b8[(int)piVar22] = 0x2013d3c0;
                    piVar26 = (int *)*piVar24;
                    while (piVar23 = piVar26, piVar23 != (int *)0x0) {
                      piVar5 = (int *)piVar23[1];
                      if (piVar29 <= piVar5) {
                        piVar5 = (int *)((int)piVar5 - (int)piVar29 * ((uint)piVar5 / (uint)piVar29)
                                        );
                      }
                      if (piVar5 != piVar22) {
                        if (piRam2013d3b8[(int)piVar5] == 0) {
                          piRam2013d3b8[(int)piVar5] = (int)piVar24;
                        }
                        else {
                          *piVar24 = *piVar23;
                          *piVar23 = *(int *)piRam2013d3b8[(int)piVar5];
                          *(int **)piRam2013d3b8[(int)piVar5] = piVar23;
                          piVar23 = piVar24;
                          piVar5 = piVar22;
                        }
                      }
                      piVar22 = piVar5;
                      piVar24 = piVar23;
                      piVar26 = (int *)*piVar23;
                    }
                  }
                }
              }
            }
          }
LAB_0c8d5576:
          piVar22 = piRam2013d3bc;
          piVar24 = piRam2013d3b8;
          if (((uint)((int)piRam2013d3bc + -1) & (uint)piRam2013d3bc) == 0) {
            piVar28 = (int *)((uint)piVar28 & (uint)((int)piRam2013d3bc + -1));
LAB_0c8d59d0:
            iVar7 = (int)piVar28 << 2;
            unaff_r7[8] = iVar7;
            goto LAB_0c8d4f54;
          }
          if (piVar28 < piRam2013d3bc) goto LAB_0c8d59d0;
          iVar7 = (int)piVar28 - (int)piRam2013d3bc * ((uint)piVar28 / (uint)piRam2013d3bc);
          unaff_r7[8] = iVar7 * 4;
          piVar28 = (int *)piVar24[iVar7];
          if (piVar28 == (int *)0x0) goto LAB_0c8d559c;
LAB_0c8d4f5c:
          *piVar30 = *piVar28;
          *piVar28 = (int)piVar30;
        }
        uRam2013d3c4 = uRam2013d3c4 + 1;
LAB_0c8d4f6c:
        iVar7 = unaff_r7[10];
        unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
        unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
      } while ((undefined4 *)(iVar7 + 0x14) != unaff_r7 + 0x2a8);
      puVar6 = (undefined4 *)unaff_r7[1];
LAB_0c8d4f84:
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x3c) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x44),*(uint *)(unaff_r7[6] + 0x3c) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x30),*(uint *)(unaff_r7[6] + 0x28) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)(unaff_r7[6] + 0x14) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7[6] + 0x1c),*(uint *)(unaff_r7[6] + 0x14) & 0xfffffffe)
        ;
      }
      if ((int)((uint)*(byte *)unaff_r7[6] << 0x1f) < 0) {
        FUN_0c688864(((uint *)unaff_r7[6])[2],*(uint *)unaff_r7[6] & 0xfffffffe);
      }
      FUN_0c688864(unaff_r7[2],0x10);
      FUN_0c688864(unaff_r7[3],0x10);
      FUN_0c688864(puVar6,0x20);
      if (piRam2013d410 != (int *)0x0) {
        piVar28 = (int *)0x2013d3b0;
        piVar30 = piRam2013d410;
        do {
          piVar24 = piVar28;
          piVar22 = piVar28;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar24 = piRam2013d3b0;
            do {
              if (piVar30[2] < iVar7) {
                piVar26 = (int *)*piVar24;
                piVar22 = piVar24;
              }
              else {
                if (piVar30[2] <= iVar7) {
                  if (*piVar22 != 0) {
                    piVar30 = (int *)*piVar30;
                    goto joined_r0x0c8d6144;
                  }
                  break;
                }
                piVar26 = (int *)piVar24[1];
                piVar22 = piVar24 + 1;
              }
              if (piVar26 == (int *)0x0) break;
              iVar7 = piVar26[4];
              piVar24 = piVar26;
            } while( true );
          }
          piVar26 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar30[2];
          *piVar26 = 0;
          piVar26[1] = 0;
          piVar26[4] = iVar7;
          piVar26[2] = (int)piVar24;
          *piVar22 = (int)piVar26;
          piVar24 = piRam2013d3b0;
          piVar29 = (int *)*piRam2013d3ac;
          if (piVar29 != (int *)0x0) {
            piVar26 = (int *)*piVar22;
            piRam2013d3ac = piVar29;
          }
          bVar32 = piVar26 == piRam2013d3b0;
          if (bVar32) {
            piVar29 = (int *)0x1;
          }
          uVar21 = SUB41(piVar29,0);
          if (!bVar32) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar26 + 3) = uVar21;
          if (!bVar32) {
            do {
              piVar22 = (int *)piVar26[2];
              if ((char)piVar22[3] != '\0') break;
              piVar23 = (int *)piVar22[2];
              piVar29 = (int *)*piVar23;
              if (piVar22 == piVar29) {
                piVar29 = (int *)piVar23[1];
                if ((piVar29 == (int *)0x0) || ((char)piVar29[3] != '\0')) {
                  if ((int *)*piVar22 != piVar26) {
                    piVar24 = (int *)piVar22[1];
                    iVar7 = *piVar24;
                    piVar22[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar22;
                      piVar23 = (int *)piVar22[2];
                    }
                    piVar24[2] = (int)piVar23;
                    piVar26 = (int *)*piVar23;
                    if (piVar22 == piVar26) {
                      *piVar23 = (int)piVar24;
                    }
                    if (piVar22 != piVar26) {
                      piVar23[1] = (int)piVar24;
                    }
                    *piVar24 = (int)piVar22;
                    piVar22[2] = (int)piVar24;
                    piVar23 = (int *)piVar24[2];
                    piVar22 = piVar24;
                  }
                  *(undefined1 *)(piVar22 + 3) = 1;
                  iVar13 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar7 = *(int *)(iVar13 + 4);
                  *piVar23 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar23;
                  }
                  piVar24 = (int *)piVar23[2];
                  *(int **)(iVar13 + 8) = piVar24;
                  piVar22 = (int *)*piVar24;
                  if (piVar23 == piVar22) {
                    *piVar24 = iVar13;
                  }
                  if (piVar23 != piVar22) {
                    piVar24[1] = iVar13;
                  }
                  *(int **)(iVar13 + 4) = piVar23;
                  piVar23[2] = iVar13;
                  break;
                }
              }
              else if ((piVar29 == (int *)0x0) || ((char)piVar29[3] != '\0')) {
                if ((int *)*piVar22 == piVar26) {
                  iVar7 = piVar26[1];
                  *piVar22 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar22;
                    piVar23 = (int *)piVar22[2];
                  }
                  piVar26[2] = (int)piVar23;
                  piVar24 = (int *)*piVar23;
                  if (piVar22 == piVar24) {
                    *piVar23 = (int)piVar26;
                  }
                  if (piVar22 != piVar24) {
                    piVar23[1] = (int)piVar26;
                  }
                  piVar26[1] = (int)piVar22;
                  piVar22[2] = (int)piVar26;
                  piVar23 = (int *)piVar26[2];
                  piVar22 = piVar26;
                }
                *(undefined1 *)(piVar22 + 3) = 1;
                piVar22 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar7 = *piVar22;
                piVar23[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar23;
                }
                puVar6 = (undefined4 *)piVar23[2];
                piVar22[2] = (int)puVar6;
                piVar24 = (int *)*puVar6;
                if (piVar23 == piVar24) {
                  *puVar6 = piVar22;
                }
                if (piVar23 != piVar24) {
                  puVar6[1] = piVar22;
                }
                *piVar22 = (int)piVar23;
                piVar23[2] = (int)piVar22;
                break;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar24 == piVar23;
              *(undefined1 *)(piVar29 + 3) = 1;
              piVar26 = piVar23;
            } while (piVar24 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar30 = (int *)*piVar30;
joined_r0x0c8d6144:
        } while (piVar30 != (int *)0x0);
      }
      piVar30 = (int *)unaff_r11[2];
      if (piVar30 != (int *)0x0) {
        piVar28 = (int *)0x2013d3b0;
        do {
          piVar24 = piVar28;
          piVar22 = piVar28;
          if (piRam2013d3b0 != (int *)0x0) {
            iVar7 = piRam2013d3b0[4];
            piVar24 = piRam2013d3b0;
            do {
              if (piVar30[2] < iVar7) {
                piVar26 = (int *)*piVar24;
                piVar22 = piVar24;
              }
              else {
                if (piVar30[2] <= iVar7) {
                  if (*piVar22 != 0) {
                    piVar30 = (int *)*piVar30;
                    goto joined_r0x0c8d6160;
                  }
                  break;
                }
                piVar26 = (int *)piVar24[1];
                piVar22 = piVar24 + 1;
              }
              if (piVar26 == (int *)0x0) break;
              iVar7 = piVar26[4];
              piVar24 = piVar26;
            } while( true );
          }
          piVar26 = (int *)FUN_0c689664(0x14);
          iVar7 = piVar30[2];
          *piVar26 = 0;
          piVar26[1] = 0;
          piVar26[4] = iVar7;
          piVar26[2] = (int)piVar24;
          *piVar22 = (int)piVar26;
          piVar24 = piRam2013d3b0;
          piVar29 = (int *)*piRam2013d3ac;
          if (piVar29 != (int *)0x0) {
            piVar26 = (int *)*piVar22;
            piRam2013d3ac = piVar29;
          }
          bVar32 = piVar26 == piRam2013d3b0;
          if (bVar32) {
            piVar29 = (int *)0x1;
          }
          uVar21 = SUB41(piVar29,0);
          if (!bVar32) {
            uVar21 = 0;
          }
          *(undefined1 *)(piVar26 + 3) = uVar21;
          if (!bVar32) {
            do {
              piVar22 = (int *)piVar26[2];
              if ((char)piVar22[3] != '\0') break;
              piVar23 = (int *)piVar22[2];
              piVar29 = (int *)*piVar23;
              if (piVar22 == piVar29) {
                piVar29 = (int *)piVar23[1];
                if ((piVar29 == (int *)0x0) || ((char)piVar29[3] != '\0')) {
                  if (piVar26 != (int *)*piVar22) {
                    piVar24 = (int *)piVar22[1];
                    iVar7 = *piVar24;
                    piVar22[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar22;
                      piVar23 = (int *)piVar22[2];
                    }
                    piVar24[2] = (int)piVar23;
                    piVar26 = (int *)*piVar23;
                    if (piVar22 == piVar26) {
                      *piVar23 = (int)piVar24;
                    }
                    if (piVar22 != piVar26) {
                      piVar23[1] = (int)piVar24;
                    }
                    *piVar24 = (int)piVar22;
                    piVar22[2] = (int)piVar24;
                    piVar23 = (int *)piVar24[2];
                    piVar22 = piVar24;
                  }
                  *(undefined1 *)(piVar22 + 3) = 1;
                  iVar13 = *piVar23;
                  *(undefined1 *)(piVar23 + 3) = 0;
                  iVar7 = *(int *)(iVar13 + 4);
                  *piVar23 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar23;
                  }
                  piVar24 = (int *)piVar23[2];
                  *(int **)(iVar13 + 8) = piVar24;
                  piVar22 = (int *)*piVar24;
                  if (piVar23 == piVar22) {
                    *piVar24 = iVar13;
                  }
                  if (piVar23 != piVar22) {
                    piVar24[1] = iVar13;
                  }
                  *(int **)(iVar13 + 4) = piVar23;
                  piVar23[2] = iVar13;
                  break;
                }
              }
              else if ((piVar29 == (int *)0x0) || ((char)piVar29[3] != '\0')) {
                piVar24 = (int *)*piVar22;
                if (piVar26 == piVar24) {
                  iVar7 = piVar24[1];
                  *piVar22 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar22;
                    piVar23 = (int *)piVar22[2];
                  }
                  piVar24[2] = (int)piVar23;
                  piVar26 = (int *)*piVar23;
                  if (piVar22 == piVar26) {
                    *piVar23 = (int)piVar24;
                  }
                  if (piVar22 != piVar26) {
                    piVar23[1] = (int)piVar24;
                  }
                  piVar24[1] = (int)piVar22;
                  piVar22[2] = (int)piVar24;
                  piVar23 = (int *)piVar24[2];
                  piVar22 = piVar24;
                }
                *(undefined1 *)(piVar22 + 3) = 1;
                piVar22 = (int *)piVar23[1];
                *(undefined1 *)(piVar23 + 3) = 0;
                iVar7 = *piVar22;
                piVar23[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar23;
                }
                puVar6 = (undefined4 *)piVar23[2];
                piVar22[2] = (int)puVar6;
                piVar24 = (int *)*puVar6;
                if (piVar23 == piVar24) {
                  *puVar6 = piVar22;
                }
                if (piVar23 != piVar24) {
                  puVar6[1] = piVar22;
                }
                *piVar22 = (int)piVar23;
                piVar23[2] = (int)piVar22;
                break;
              }
              *(undefined1 *)(piVar22 + 3) = 1;
              *(bool *)(piVar23 + 3) = piVar24 == piVar23;
              *(undefined1 *)(piVar29 + 3) = 1;
              piVar26 = piVar23;
            } while (piVar24 != piVar23);
          }
          iRam2013d3b4 = iRam2013d3b4 + 1;
          piVar30 = (int *)*piVar30;
joined_r0x0c8d6160:
        } while (piVar30 != (int *)0x0);
      }
      FUN_0c8d1d60(0x2013d3cc,0x2013d38c);
      FUN_0c8d2058(0x2013d3b8,0x2013d38c);
      return;
    }
  }
  unaff_r7[10] = unaff_r7 + 0x2a8;
LAB_0c8d4c22:
  unaff_r7[0xb] = unaff_r7[10] + 1;
  pbVar18 = (byte *)unaff_r7[0xb];
  if (-1 < (int)((uint)pbVar18[-1] << 0x1f)) goto LAB_0c8d4dc4;
LAB_0c8d4c38:
  piVar30 = *(int **)(pbVar18 + 3);
  pbVar18 = *(byte **)(pbVar18 + 7);
  param_3 = piVar30;
  if (piVar30 < (int *)0x4) goto LAB_0c8d4dd2;
LAB_0c8d4c46:
  pbVar9 = pbVar18 + ((uint)(piVar30 + -1) & 0xfffffffc) + 4;
  pbVar19 = pbVar18;
  piVar28 = piVar30;
  do {
    pbVar10 = pbVar19 + 4;
    piVar28 = (int *)((int)piVar28 * 0x5bd1e995 ^
                     (*(int *)pbVar19 * 0x5bd1e995 ^ (uint)(*(int *)pbVar19 * 0x5bd1e995) >> 0x18) *
                     0x5bd1e995);
    pbVar19 = pbVar10;
  } while (pbVar10 != pbVar9);
  param_3 = (int *)((uint)piVar30 & 3);
  if (param_3 == (int *)0x2) goto LAB_0c8d4dde;
LAB_0c8d4c7a:
  if (param_3 == (int *)0x3) {
    piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar9[2] << 0x10 ^ (uint)pbVar9[1] << 8);
  }
  else if (param_3 != (int *)0x1) goto LAB_0c8d4c8c;
  do {
    param_3 = (int *)(uint)*pbVar9;
    piVar28 = (int *)(((uint)piVar28 ^ (uint)param_3) * 0x5bd1e995);
LAB_0c8d4c8c:
    piVar22 = piRam2013d3d0;
    uVar20 = ((uint)piVar28 ^ (uint)piVar28 >> 0xd) * 0x5bd1e995;
    piVar28 = (int *)(uVar20 ^ uVar20 >> 0xf);
    if (piRam2013d3d0 == (int *)0x0) {
      unaff_r7[8] = 0;
    }
    else {
      pcVar15 = (char *)((int)piRam2013d3d0 + -1);
      uVar20 = (uint)piRam2013d3d0 & (uint)pcVar15;
      unaff_r7[4] = pcVar15;
      unaff_r7[7] = uVar20;
      if (uVar20 == 0) {
        piVar24 = (int *)((uint)piVar28 & (uint)pcVar15);
      }
      else {
        piVar24 = piVar28;
        if (piVar22 <= piVar28) {
          piVar24 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
        }
      }
      param_3 = (int *)((int)piVar24 << 2);
      piVar26 = (int *)piRam2013d3cc[(int)piVar24];
      unaff_r7[8] = param_3;
      if ((piVar26 != (int *)0x0) && (piVar26 = (int *)*piVar26, piVar26 != (int *)0x0)) {
        unaff_r7[9] = piVar30;
        unaff_r7[5] = pbVar18;
        do {
          piVar30 = (int *)piVar26[1];
          if (piVar28 != piVar30) {
            param_3 = (int *)unaff_r7[7];
            if (param_3 == (int *)0x0) {
              param_3 = (int *)unaff_r7[4];
              do {
                if ((piVar24 != (int *)((uint)piVar30 & (uint)param_3)) ||
                   (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0)) goto LAB_0c8d4d1a;
                piVar30 = (int *)piVar26[1];
              } while (piVar28 != piVar30);
            }
            else {
              do {
                if (piVar22 <= piVar30) {
                  param_3 = (int *)((uint)piVar30 / (uint)piVar22);
                  piVar30 = (int *)((int)piVar30 - (int)piVar22 * (int)param_3);
                }
                if ((piVar24 != piVar30) || (piVar26 = (int *)*piVar26, piVar26 == (int *)0x0))
                goto LAB_0c8d4d1a;
                piVar30 = (int *)piVar26[1];
              } while (piVar28 != piVar30);
            }
          }
          bVar1 = *(byte *)(piVar26 + 2);
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            param_3 = (int *)unaff_r7[9];
            if (((int *)piVar26[3] == param_3) &&
               (iVar7 = FUN_0c130b48(piVar26[4],unaff_r7[5]), iVar7 == 0)) goto LAB_0c8d4da2;
          }
          else {
            param_3 = (int *)unaff_r7[9];
            if (param_3 == (int *)(uint)(bVar1 >> 1)) {
              if (param_3 == (int *)0x0) goto LAB_0c8d4da2;
              param_3 = (int *)(unaff_r7[5] + -1);
              piVar30 = piVar26 + 2;
              while( true ) {
                piVar30 = (int *)((int)piVar30 + 1);
                param_3 = (int *)((int)param_3 + 1);
                if (*(char *)piVar30 != *(char *)param_3) break;
                if ((char *)((int)(piVar26 + 2) + ((uint)(bVar1 >> 1) - (int)piVar30)) ==
                    (char *)0x0) goto LAB_0c8d4da2;
              }
            }
          }
          piVar26 = (int *)*piVar26;
        } while (piVar26 != (int *)0x0);
      }
    }
LAB_0c8d4d1a:
    piVar30 = (int *)FUN_0c689664(0x1c);
    if (piVar30 + 2 != (int *)0x0) {
      piVar24 = (int *)unaff_r7[0xb];
      if ((int)((uint)*(byte *)((int)piVar24 + -1) << 0x1f) < 0) {
        param_3 = *(int **)((int)piVar24 + 3);
        uVar8 = *(undefined4 *)((int)piVar24 + 7);
        if (param_3 < (int *)0xb) {
          *(char *)(piVar30 + 2) = (char)((int)param_3 << 1);
          pcVar15 = (char *)((int)piVar30 + 9);
        }
        else {
          cVar31 = (int)((int)param_3 + 0x11) < 0;
          unaff_r7[5] = uVar8;
          if ((int *)0xffffffef < param_3) goto LAB_0c8d8c1a;
          unaff_r7[7] = param_3;
          unaff_r7[9] = (uint)(param_3 + 4) & 0xfffffff0;
          pcVar15 = (char *)FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar20 = unaff_r7[9];
          param_3 = (int *)unaff_r7[7];
          piVar30[4] = (int)pcVar15;
          uVar8 = unaff_r7[5];
          piVar30[2] = uVar20 | 1;
          piVar30[3] = (int)param_3;
        }
        param_3 = (int *)((int)param_3 + 1);
        func_0x0ca00680(pcVar15,uVar8);
      }
      else {
        iVar7 = *(int *)((int)piVar24 + 3);
        param_3 = *(int **)((int)piVar24 + 7);
        piVar30[2] = *(int *)((int)piVar24 + -1);
        piVar30[3] = iVar7;
        piVar30[4] = (int)param_3;
      }
      iVar7 = *(int *)(unaff_r7[0xb] + 0xf);
      piVar30[5] = *(int *)(unaff_r7[0xb] + 0xb);
      piVar30[6] = iVar7;
    }
    fVar34 = fRam2013d3dc;
    fVar35 = (float)(uRam2013d3d8 + 1);
    fVar33 = (float)piVar22 * fRam2013d3dc;
    piVar30[1] = (int)piVar28;
    *piVar30 = 0;
    if (fVar35 == fVar33 || fVar35 < fVar33 != (NAN(fVar35) || NAN(fVar33))) {
      piVar24 = piRam2013d3cc;
      if (piVar22 == (int *)0x0) {
        piVar24 = (int *)0x1;
        goto LAB_0c8d5328;
      }
LAB_0c8d4d88:
      piVar28 = *(int **)((int)piVar24 + unaff_r7[8]);
      if (piVar28 != (int *)0x0) goto LAB_0c8d4d92;
LAB_0c8d5446:
      *piVar30 = (int)piRam2013d3d4;
      pcVar15 = (char *)((int)piVar24 + unaff_r7[8]);
      piRam2013d3d4 = piVar30;
      pcVar15[0] = -0x2c;
      pcVar15[1] = -0x2d;
      pcVar15[2] = '\x13';
      pcVar15[3] = ' ';
      if (*piVar30 != 0) {
        piVar28 = *(int **)(*piVar30 + 4);
        if (((uint)piVar22 & (uint)((int)piVar22 + -1)) == 0) {
          piVar28 = (int *)((uint)piVar28 & (uint)((int)piVar22 + -1));
        }
        else if (piVar22 <= piVar28) {
          piVar28 = (int *)((int)piVar28 - (int)piVar22 * ((uint)piVar28 / (uint)piVar22));
        }
        piRam2013d3cc[(int)piVar28] = (int)piVar30;
      }
    }
    else {
      piVar24 = (int *)((int)piVar22 * 2);
      if (piVar22 < (int *)0x3) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
      else if (((uint)((int)piVar22 + -1) & (uint)piVar22) != 0) {
        piVar24 = (int *)((int)piVar24 + 1);
      }
LAB_0c8d5328:
      fVar34 = (float)FPRoundInt(fVar35 / fVar34,0x20,1,0);
      piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
      if (piVar26 < piVar24) {
        piVar26 = piVar24;
      }
      if (piVar26 == (int *)0x1) {
        if ((int *)0x1 < piRam2013d3d0) {
          piVar24 = (int *)0x1;
          piVar26 = (int *)0x2;
          goto LAB_0c8d5b9a;
        }
        piVar22 = (int *)FUN_0c689664(8);
        if (piRam2013d3cc != (int *)0x0) {
          piVar26 = (int *)0x2;
          piVar24 = piRam2013d3cc;
          piRam2013d3cc = piVar22;
          goto LAB_0c8d5372;
        }
        piVar26 = (int *)0x2;
        piRam2013d3cc = piVar22;
        *piVar22 = 0;
        piRam2013d3d0 = (int *)0x2;
LAB_0c8d538e:
        iVar7 = 4;
        do {
          pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
          pcVar15[0] = '\0';
          piVar22 = piRam2013d3d4;
          pcVar15[1] = '\0';
          pcVar15[2] = '\0';
          pcVar15[3] = '\0';
          iVar7 = iVar7 + 4;
        } while ((int)piVar26 * 4 - iVar7 != 0);
        if (piRam2013d3d4 != (int *)0x0) {
          pcVar15 = (char *)((int)piVar26 + -1);
          piVar24 = (int *)piRam2013d3d4[1];
          if (((uint)pcVar15 & (uint)piVar26) != 0) {
            if (piVar26 <= piVar24) {
              piVar24 = (int *)((int)piVar24 - (int)piVar26 * ((uint)piVar24 / (uint)piVar26));
            }
            piRam2013d3cc[(int)piVar24] = 0x2013d3d4;
            piVar29 = (int *)*piVar22;
joined_r0x0c8d53cc:
            if (piVar29 != (int *)0x0) {
              do {
                piVar23 = (int *)piVar29[1];
                if (piVar26 <= piVar23) {
                  piVar23 = (int *)((int)piVar23 - (int)piVar26 * ((uint)piVar23 / (uint)piVar26));
                }
                if (piVar23 != piVar24) {
                  if (piRam2013d3cc[(int)piVar23] != 0) goto code_r0x0c8d53de;
                  piRam2013d3cc[(int)piVar23] = (int)piVar22;
                }
                piVar5 = (int *)*piVar29;
                piVar24 = piVar23;
                piVar22 = piVar29;
                piVar29 = piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c8d541e;
          }
LAB_0c8d62b4:
          piVar22 = piRam2013d3d4;
          piRam2013d3cc[(uint)piVar24 & (uint)pcVar15] = 0x2013d3d4;
          uVar20 = (uint)piVar24 & (uint)pcVar15;
          piVar24 = (int *)*piVar22;
          while (piVar26 = piVar24, piVar26 != (int *)0x0) {
            uVar14 = piVar26[1] & (uint)pcVar15;
            if (uVar14 != uVar20) {
              if (piRam2013d3cc[uVar14] == 0) {
                piRam2013d3cc[uVar14] = (int)piVar22;
              }
              else {
                *piVar22 = *piVar26;
                *piVar26 = *(int *)piRam2013d3cc[uVar14];
                *(int **)piRam2013d3cc[uVar14] = piVar26;
                piVar26 = piVar22;
                uVar14 = uVar20;
              }
            }
            uVar20 = uVar14;
            piVar22 = piVar26;
            piVar24 = (int *)*piVar26;
          }
        }
      }
      else {
        piVar24 = (int *)((int)piVar26 + -1);
        if (((uint)piVar24 & (uint)piVar26) != 0) {
          piVar26 = (int *)FUN_0c14b6ec(piVar26);
        }
        if (piRam2013d3d0 < piVar26) {
          cVar31 = (int)(piVar26 + -0x10000000) < 0;
          piVar22 = piRam2013d3d0;
          if ((int *)0x3fffffff < piVar26) goto LAB_0c8d8c1a;
          piVar22 = (int *)FUN_0c689664((int)piVar26 << 2);
          bVar32 = piRam2013d3cc != (int *)0x0;
          piVar24 = piRam2013d3cc;
          piRam2013d3cc = piVar22;
          if (bVar32) {
LAB_0c8d5372:
            FUN_0c688864(piVar24,(int)piRam2013d3d0 << 2);
          }
          pcVar15 = (char *)0x0;
          piRam2013d3d0 = piVar26;
          *piRam2013d3cc = 0;
          if (piVar26 != (int *)0x1) goto LAB_0c8d538e;
          if (piRam2013d3d4 != (int *)0x0) {
            piVar24 = (int *)piRam2013d3d4[1];
            goto LAB_0c8d62b4;
          }
        }
        else {
LAB_0c8d5b9a:
          param_3 = piVar26;
          piVar22 = piRam2013d3d0;
          if (param_3 < piRam2013d3d0) {
            fVar34 = (float)FPRoundInt((float)uRam2013d3d8 / fRam2013d3dc,0x20,1,0);
            piVar26 = (int *)((uint)(0.0 < fVar34) * (int)fVar34);
            if ((piRam2013d3d0 < (int *)0x3) ||
               (piVar24 = (int *)((int)piRam2013d3d0 + -1),
               ((uint)piVar24 & (uint)piRam2013d3d0) != 0)) {
              piVar26 = (int *)FUN_0c14b6ec();
              if (param_3 < piVar26) {
LAB_0c8d5cbe:
                param_3 = piVar26;
                if (piVar22 <= piVar26) goto LAB_0c8d541e;
              }
              else {
LAB_0c8d66a2:
                piVar26 = piRam2013d3cc;
                if (param_3 == (int *)0x0) {
                  if (piRam2013d3cc == (int *)0x0) {
                    piVar24 = (int *)0x0;
                    piRam2013d3cc = param_3;
                  }
                  else {
                    piRam2013d3cc = param_3;
                    FUN_0c688864(piVar26,(int)piRam2013d3d0 << 2);
                    piVar24 = piRam2013d3cc;
                  }
                  piVar22 = (int *)0x0;
                  piRam2013d3d0 = param_3;
                  unaff_r7[8] = (int)piVar28 << 2;
                  goto LAB_0c8d4d88;
                }
              }
LAB_0c8d5be0:
              cVar31 = (int)(param_3 + -0x10000000) < 0;
              if ((int *)0x3fffffff < param_3) goto LAB_0c8d8c1a;
            }
            else {
              if ((int *)0x1 < piVar26) {
                piVar24 = (int *)(0x20 - LZCOUNT((char *)((int)piVar26 + -1)));
                piVar26 = (int *)(1 << ((uint)piVar24 & 0xff));
                if (param_3 < piVar26) goto LAB_0c8d5cbe;
                goto LAB_0c8d5be0;
              }
              if (piVar26 < param_3 || (int)piVar26 - (int)param_3 == 0) goto LAB_0c8d66a2;
              param_3 = (int *)0x1;
            }
            unaff_r7[9] = param_3;
            piVar26 = (int *)FUN_0c689664((int)param_3 * 4);
            piVar24 = piRam2013d3d0;
            piVar22 = piRam2013d3cc;
            piVar29 = (int *)unaff_r7[9];
            bVar32 = piRam2013d3cc != (int *)0x0;
            piRam2013d3cc = piVar26;
            if (bVar32) {
              unaff_r7[9] = piVar29;
              FUN_0c688864(piVar22,(int)piVar24 << 2);
              piVar29 = (int *)unaff_r7[9];
            }
            piRam2013d3d0 = piVar29;
            *piRam2013d3cc = 0;
            if (piVar29 == (int *)0x1) {
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)0x0;
                piVar22 = (int *)piRam2013d3d4[1];
FUN_0c8d882c:
                piVar24 = piRam2013d3d4;
                piRam2013d3cc[(uint)pcVar15 & (uint)piVar22] = 0x2013d3d4;
                uVar20 = (uint)pcVar15 & (uint)piVar22;
                piVar22 = (int *)*piVar24;
                while (piVar26 = piVar22, piVar26 != (int *)0x0) {
                  uVar14 = (uint)pcVar15 & piVar26[1];
                  if (uVar20 != uVar14) {
                    if (piRam2013d3cc[uVar14] == 0) {
                      piRam2013d3cc[uVar14] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar26;
                      *piVar26 = *(int *)piRam2013d3cc[uVar14];
                      *(int **)piRam2013d3cc[uVar14] = piVar26;
                      piVar26 = piVar24;
                      uVar14 = uVar20;
                    }
                  }
                  uVar20 = uVar14;
                  piVar24 = piVar26;
                  piVar22 = (int *)*piVar26;
                }
              }
            }
            else {
              iVar7 = 4;
              do {
                pcVar15 = (char *)((int)piRam2013d3cc + iVar7);
                pcVar15[0] = '\0';
                piVar24 = piRam2013d3d4;
                pcVar15[1] = '\0';
                pcVar15[2] = '\0';
                pcVar15[3] = '\0';
                iVar7 = iVar7 + 4;
              } while ((int)param_3 * 4 - iVar7 != 0);
              if (piRam2013d3d4 != (int *)0x0) {
                pcVar15 = (char *)((int)piVar29 + -1);
                piVar22 = (int *)piRam2013d3d4[1];
                if (((uint)pcVar15 & (uint)piVar29) == 0) goto FUN_0c8d882c;
                if (piVar29 <= piVar22) {
                  piVar22 = (int *)((int)piVar22 - (int)piVar29 * ((uint)piVar22 / (uint)piVar29));
                }
                piRam2013d3cc[(int)piVar22] = 0x2013d3d4;
                piVar26 = (int *)*piVar24;
                while (piVar23 = piVar26, piVar23 != (int *)0x0) {
                  piVar5 = (int *)piVar23[1];
                  if (piVar29 <= piVar5) {
                    piVar5 = (int *)((int)piVar5 - (int)piVar29 * ((uint)piVar5 / (uint)piVar29));
                  }
                  if (piVar5 != piVar22) {
                    if (piRam2013d3cc[(int)piVar5] == 0) {
                      piRam2013d3cc[(int)piVar5] = (int)piVar24;
                    }
                    else {
                      *piVar24 = *piVar23;
                      *piVar23 = *(int *)piRam2013d3cc[(int)piVar5];
                      *(int **)piRam2013d3cc[(int)piVar5] = piVar23;
                      piVar23 = piVar24;
                      piVar5 = piVar22;
                    }
                  }
                  piVar22 = piVar5;
                  piVar24 = piVar23;
                  piVar26 = (int *)*piVar23;
                }
              }
            }
          }
        }
      }
LAB_0c8d541e:
      piVar22 = piRam2013d3d0;
      piVar24 = piRam2013d3cc;
      if (((uint)((int)piRam2013d3d0 + -1) & (uint)piRam2013d3d0) == 0) {
        piVar28 = (int *)((uint)piVar28 & (uint)((int)piRam2013d3d0 + -1));
LAB_0c8d59f0:
        unaff_r7[8] = (int)piVar28 << 2;
        goto LAB_0c8d4d88;
      }
      if (piVar28 < piRam2013d3d0) goto LAB_0c8d59f0;
      unaff_r7[8] = ((int)piVar28 - (int)piRam2013d3d0 * ((uint)piVar28 / (uint)piRam2013d3d0)) * 4;
      piVar28 = *(int **)((int)piVar24 + unaff_r7[8]);
      if (piVar28 == (int *)0x0) goto LAB_0c8d5446;
LAB_0c8d4d92:
      *piVar30 = *piVar28;
      *piVar28 = (int)piVar30;
    }
    uRam2013d3d8 = uRam2013d3d8 + 1;
LAB_0c8d4da2:
    iVar7 = unaff_r7[10];
    unaff_r7[0xb] = unaff_r7[0xb] + 0x14;
    unaff_r7[10] = (undefined4 *)(iVar7 + 0x14);
    if ((undefined4 *)(iVar7 + 0x14) == unaff_r7 + 0x2c1) goto LAB_0c8d46b6;
    pbVar18 = (byte *)unaff_r7[0xb];
    if ((int)((uint)pbVar18[-1] << 0x1f) < 0) goto LAB_0c8d4c38;
LAB_0c8d4dc4:
    piVar30 = (int *)(uint)(*(byte *)unaff_r7[10] >> 1);
    param_3 = piVar30;
    if ((int *)0x3 < piVar30) goto LAB_0c8d4c46;
LAB_0c8d4dd2:
    pbVar9 = pbVar18;
    piVar28 = param_3;
    piVar30 = param_3;
    if (param_3 != (int *)0x2) goto LAB_0c8d4c7a;
LAB_0c8d4dde:
    piVar28 = (int *)((uint)piVar28 ^ (uint)pbVar9[1] << 8);
  } while( true );
code_r0x0c8d53de:
  *piVar22 = *piVar29;
  *piVar29 = *(int *)piRam2013d3cc[(int)piVar23];
  *(int **)piRam2013d3cc[(int)piVar23] = piVar29;
  piVar29 = (int *)*piVar22;
  goto joined_r0x0c8d53cc;
code_r0x0c8d4a98:
  *piVar22 = *piVar26;
  *piVar26 = *(int *)piRam2013d3b8[(int)piVar28];
  *(int **)piRam2013d3b8[(int)piVar28] = piVar26;
  piVar26 = (int *)*piVar22;
  goto joined_r0x0c8d4a86;
code_r0x0c8d4b2c:
  bVar1 = *(byte *)(piVar24 + 2);
  puVar6 = (undefined4 *)*unaff_r7;
  piVar30 = (int *)*piVar24;
  while( true ) {
    piVar28 = piVar30;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      FUN_0c688864(piVar24[4],piVar24[2] & 0xfffffffe);
      FUN_0c688864(piVar24,0x1c);
    }
    else {
      FUN_0c688864(piVar24,0x1c);
    }
    if (piVar28 == (int *)0x0) break;
    bVar1 = *(byte *)(piVar28 + 2);
    piVar30 = (int *)*piVar28;
    piVar24 = piVar28;
  }
  goto LAB_0c8d4f84;
code_r0x0c8d5536:
  *piVar22 = *piVar29;
  *piVar29 = *(int *)piRam2013d3b8[(int)piVar23];
  *(int **)piRam2013d3b8[(int)piVar23] = piVar29;
  piVar29 = (int *)*piVar22;
  goto joined_r0x0c8d5524;
}


