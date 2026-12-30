// FUN_0c921ba0 @ 0xc921ba0  (thumb)

void FUN_0c921ba0(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *unaff_r4;
  int *piVar13;
  int *piVar14;
  int *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int *piVar15;
  int *unaff_r9;
  int iVar16;
  int *unaff_r11;
  char in_CY;
  bool bVar17;
  undefined1 uVar18;
  char cVar19;
  float fVar20;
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
  
code_r0x0c921ba0:
  if (in_CY == '\0') {
    param_4 = unaff_r6;
  }
  piVar11 = (int *)((int)param_4 + -1);
  uVar4 = (uint)piVar11 & (uint)param_4;
joined_r0x0c921baa:
  if (uVar4 != 0) goto LAB_0c921bae;
LAB_0c92175c:
  uVar18 = (int *)0x3fffffff < param_4;
  cVar19 = SBORROW4((int)param_4,0x40000000);
  if (!(bool)uVar18) {
    puVar10 = (undefined4 *)FUN_0c689664((int)param_4 << 2);
    iVar16 = *unaff_r4;
    *unaff_r4 = (int)puVar10;
    if (iVar16 != 0) goto LAB_0c921772;
    do {
      unaff_r4[1] = (int)param_4;
      *puVar10 = 0;
      if (param_4 != (int *)0x1) goto LAB_0c921788;
      piVar11 = (int *)unaff_r4[2];
      if (piVar11 == (int *)0x0) goto LAB_0c921814;
      uVar4 = 0;
      piVar15 = (int *)piVar11[1];
LAB_0c921dbc:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar4) * 4) = 0x2013d71c;
      uVar9 = (uint)piVar15 & uVar4;
      piVar15 = (int *)*piVar11;
      while (piVar23 = piVar15, piVar23 != (int *)0x0) {
        uVar12 = piVar23[1] & uVar4;
        if (uVar12 != uVar9) {
          if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar12 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar23;
            *piVar23 = **(int **)(*unaff_r4 + uVar12 * 4);
            **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar23;
            piVar23 = piVar11;
            uVar12 = uVar9;
          }
        }
        uVar9 = uVar12;
        piVar11 = piVar23;
        piVar15 = (int *)*piVar23;
      }
LAB_0c921814:
      piVar15 = (int *)unaff_r4[1];
LAB_0c921818:
      piVar23 = (int *)((int)piVar15 + -1);
      piVar11 = (int *)unaff_r11[1];
      iVar16 = *unaff_r4;
      uVar4 = (uint)piVar23 & (uint)piVar15;
LAB_0c921828:
      if (uVar4 == 0) goto LAB_0c921930;
      if (piVar15 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piVar15 * ((uint)piVar11 / (uint)piVar15));
      }
      puVar10 = *(undefined4 **)(iVar16 + (int)piVar11 * 4);
      param_3 = piVar23;
joined_r0x0c921840:
      if (puVar10 == (undefined4 *)0x0) {
        *unaff_r11 = unaff_r4[2];
        unaff_r4[2] = (int)unaff_r11;
        *(undefined4 *)(*unaff_r4 + (int)piVar11 * 4) = 0x2013d71c;
        if (*unaff_r11 != 0) {
          piVar11 = *(int **)(*unaff_r11 + 4);
          if (uVar4 == 0) {
            piVar11 = (int *)((uint)piVar11 & (uint)param_3);
          }
          else if (piVar15 <= piVar11) {
            piVar11 = (int *)((int)piVar11 - (int)piVar15 * ((uint)piVar11 / (uint)piVar15));
          }
          param_3 = (int *)*unaff_r4;
          param_3[(int)piVar11] = (int)unaff_r11;
        }
      }
      else {
        param_3 = (int *)*puVar10;
        *unaff_r11 = (int)param_3;
        *puVar10 = unaff_r11;
      }
      unaff_r4[3] = unaff_r4[3] + 1;
      piVar6 = unaff_r9;
LAB_0c920ab0:
      unaff_r11 = unaff_r5;
      if (unaff_r11 == (int *)0x0) goto LAB_0c920ada;
      unaff_r9 = piVar6 + 7;
      if (unaff_r7 + 0x50 == unaff_r9) goto LAB_0c920abe;
      piVar3 = unaff_r11 + 2;
      unaff_r11[2] = *piVar6;
      unaff_r11[3] = piVar6[1];
      unaff_r11[4] = piVar6[2];
      unaff_r7[3] = unaff_r9;
      FUN_0c15daf8(unaff_r11 + 5,piVar6 + 3);
      piVar11 = (int *)*piVar3;
      *(char *)(unaff_r11 + 8) = (char)piVar6[6];
      unaff_r5 = (int *)*unaff_r11;
      unaff_r11[1] = (int)piVar11;
      piVar15 = (int *)unaff_r4[1];
      if (piVar15 != (int *)0x0) {
        piVar23 = (int *)((int)piVar15 + -1);
        uVar4 = (uint)piVar15 & (uint)piVar23;
        if (uVar4 == 0) {
          iVar16 = *unaff_r4;
          piVar13 = (int *)((uint)piVar11 & (uint)piVar23);
          puVar10 = *(undefined4 **)(iVar16 + (int)piVar13 * 4);
        }
        else {
          piVar13 = piVar11;
          if (piVar15 <= piVar11) {
            piVar13 = (int *)((int)piVar11 - (int)piVar15 * ((uint)piVar11 / (uint)piVar15));
          }
          iVar16 = *unaff_r4;
          puVar10 = *(undefined4 **)(iVar16 + (int)piVar13 * 4);
        }
        if ((puVar10 != (undefined4 *)0x0) && (piVar8 = (int *)*puVar10, piVar8 != (int *)0x0)) {
          piVar6 = unaff_r9;
          if (uVar4 != 0) {
            unaff_r7[2] = uVar4;
LAB_0c920aa2:
            param_3 = (int *)piVar8[1];
            if (piVar11 != param_3) {
              if (piVar15 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)piVar15 * ((uint)param_3 / (uint)piVar15));
              }
              if (piVar13 == param_3) goto LAB_0c920a9a;
              goto LAB_0c92185c;
            }
            param_3 = (int *)piVar8[2];
            if ((int *)*piVar3 != param_3) goto LAB_0c920a9a;
            goto LAB_0c920ab0;
          }
          do {
            if (piVar11 == (int *)piVar8[1]) {
              param_3 = (int *)*piVar3;
              if ((int *)piVar8[2] == param_3) goto LAB_0c920ab0;
              piVar8 = (int *)*piVar8;
            }
            else {
              param_3 = (int *)((uint)piVar23 & (uint)piVar8[1]);
              if (piVar13 != param_3) goto LAB_0c92185e;
              piVar8 = (int *)*piVar8;
            }
            if (piVar8 == (int *)0x0) goto LAB_0c92185e;
          } while( true );
        }
        fVar22 = (float)unaff_r4[4];
        fVar21 = (float)(unaff_r4[3] + 1);
        param_3 = piVar23;
        if ((int)((uint)((float)piVar15 * fVar22 < fVar21) << 0x1f) < 0) goto LAB_0c921886;
        goto LAB_0c921828;
      }
      fVar22 = (float)FPRoundInt((float)(unaff_r4[3] + 1) / (float)unaff_r4[4],0x20,1,0);
      param_4 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if ((int *)0x1 < param_4) {
        if (param_4 == (int *)0x0) {
          param_4 = (int *)0x1;
        }
        piVar11 = (int *)((int)param_4 + -1);
        uVar4 = (uint)piVar11 & (uint)param_4;
        goto joined_r0x0c921baa;
      }
      puVar10 = (undefined4 *)FUN_0c689664(8);
      iVar16 = *unaff_r4;
      *unaff_r4 = (int)puVar10;
      if (iVar16 == 0) {
        param_4 = (int *)0x2;
        *puVar10 = 0;
        unaff_r4[1] = 2;
LAB_0c921788:
        iVar16 = 4;
        do {
          *(undefined4 *)(*unaff_r4 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != (int)param_4 * 4);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 == (int *)0x0) goto LAB_0c921814;
        uVar4 = (int)param_4 - 1;
        piVar15 = (int *)piVar11[1];
        if ((uVar4 & (uint)param_4) != 0) {
          if (param_4 <= piVar15) {
            piVar15 = (int *)((int)piVar15 - (int)param_4 * ((uint)piVar15 / (uint)param_4));
          }
          *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013d71c;
          piVar23 = (int *)*piVar11;
joined_r0x0c9217c4:
          if (piVar23 != (int *)0x0) {
            do {
              piVar6 = piVar23;
              piVar3 = (int *)piVar6[1];
              if (param_4 <= piVar3) {
                piVar3 = (int *)((int)piVar3 - (int)param_4 * ((uint)piVar3 / (uint)param_4));
              }
              if (piVar3 != piVar15) {
                if (*(int *)(*unaff_r4 + (int)piVar3 * 4) != 0) goto code_r0x0c9217da;
                *(int **)(*unaff_r4 + (int)piVar3 * 4) = piVar11;
              }
              piVar23 = (int *)*piVar6;
              piVar15 = piVar3;
              piVar11 = piVar6;
              if ((int *)*piVar6 == (int *)0x0) break;
            } while( true );
          }
          goto LAB_0c921814;
        }
        goto LAB_0c921dbc;
      }
      param_4 = (int *)0x2;
LAB_0c921772:
      FUN_0c688864(iVar16,unaff_r4[1] << 2);
      puVar10 = (undefined4 *)*unaff_r4;
    } while( true );
  }
  goto LAB_0c9223ae;
joined_r0x0c920dfa:
  if (puVar10 == unaff_r7 + 0x49) goto LAB_0c920ae6;
LAB_0c920d2c:
  puVar10 = puVar10 + 7;
  unaff_r5 = (int *)unaff_r4[1];
  piVar15 = (int *)puVar10[-7];
  goto joined_r0x0c920cd8;
code_r0x0c920ec4:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)piVar8 * 4);
  param_3 = (int *)*unaff_r4;
  *(int **)param_3[(int)piVar8] = piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c920eb4;
code_r0x0c9211a6:
  *piVar11 = *piVar13;
  *piVar13 = **(int **)(*unaff_r4 + (int)param_3 * 4);
  param_3 = *(int **)(*unaff_r4 + (int)param_3 * 4);
  *param_3 = (int)piVar13;
  piVar13 = (int *)*piVar11;
  goto joined_r0x0c921184;
LAB_0c920a9a:
  piVar8 = (int *)*piVar8;
  if (piVar8 == (int *)0x0) {
LAB_0c92185c:
    uVar4 = unaff_r7[2];
    goto LAB_0c92185e;
  }
  goto LAB_0c920aa2;
LAB_0c92185e:
  fVar22 = (float)unaff_r4[4];
  fVar21 = (float)(unaff_r4[3] + 1);
  fVar20 = (float)piVar15 * fVar22;
  if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) goto LAB_0c922108;
LAB_0c921886:
  piVar23 = (int *)((int)piVar15 * 2);
  if (piVar15 < (int *)0x3) {
    fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
    param_4 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
    unaff_r6 = (int *)((int)piVar23 + 1);
    in_CY = unaff_r6 <= param_4;
    goto code_r0x0c921ba0;
  }
  fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
  piVar11 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  if (uVar4 != 0) {
    piVar23 = (int *)((int)piVar23 + 1);
  }
  param_4 = piVar23;
  if (piVar23 < piVar11) {
    param_4 = piVar11;
  }
  if (param_4 == (int *)0x1) {
    param_4 = (int *)0x2;
  }
  else {
    piVar11 = (int *)((int)param_4 + -1);
    if (((uint)piVar11 & (uint)param_4) != 0) {
LAB_0c921bae:
      param_4 = (int *)FUN_0c14b6ec(param_4);
      piVar15 = (int *)unaff_r4[1];
    }
    if (piVar15 < param_4) goto LAB_0c92175c;
    if (piVar15 <= param_4) goto LAB_0c921818;
  }
  fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
  piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
  if ((piVar15 < (int *)0x3) ||
     (piVar11 = (int *)((int)piVar15 + -1), ((uint)piVar11 & (uint)piVar15) != 0)) {
    piVar23 = (int *)FUN_0c14b6ec();
    if (piVar23 <= param_4) goto LAB_0c921900;
LAB_0c921c1c:
    param_4 = piVar23;
    if (piVar15 <= piVar23) goto LAB_0c921814;
  }
  else if (piVar23 < (int *)0x2) {
    if (param_4 < piVar23) {
      param_4 = (int *)0x1;
      goto LAB_0c921c2a;
    }
LAB_0c921900:
    if (param_4 == (int *)0x0) {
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
      piVar15 = (int *)0x0;
      piVar23 = (int *)0xffffffff;
      piVar11 = (int *)unaff_r11[1];
LAB_0c921930:
      piVar11 = (int *)((uint)piVar11 & (uint)piVar23);
      puVar10 = *(undefined4 **)(iVar16 + (int)piVar11 * 4);
      uVar4 = 0;
      param_3 = piVar23;
      goto joined_r0x0c921840;
    }
  }
  else {
    piVar11 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
    piVar23 = (int *)(1 << ((uint)piVar11 & 0xff));
    if (param_4 < piVar23) goto LAB_0c921c1c;
  }
  uVar18 = (int *)0x3fffffff < param_4;
  cVar19 = SBORROW4((int)param_4,0x40000000);
  if ((bool)uVar18) goto LAB_0c9223ae;
LAB_0c921c2a:
  puVar10 = (undefined4 *)FUN_0c689664((int)param_4 * 4);
  iVar16 = *unaff_r4;
  *unaff_r4 = (int)puVar10;
  if (iVar16 == 0) {
    unaff_r4[1] = (int)param_4;
  }
  else {
    FUN_0c688864(iVar16,unaff_r4[1] << 2);
    puVar10 = (undefined4 *)*unaff_r4;
    unaff_r4[1] = (int)param_4;
  }
  uVar4 = 0;
  *puVar10 = 0;
  if (param_4 == (int *)0x1) {
    piVar11 = (int *)unaff_r4[2];
    if (piVar11 == (int *)0x0) goto LAB_0c921814;
    piVar15 = (int *)piVar11[1];
    goto LAB_0c9222c2;
  }
  iVar16 = 4;
  do {
    *(undefined4 *)(*unaff_r4 + iVar16) = 0;
    iVar16 = iVar16 + 4;
  } while ((int)param_4 * 4 != iVar16);
  piVar11 = (int *)unaff_r4[2];
  if (piVar11 != (int *)0x0) {
    uVar4 = (int)param_4 - 1;
    piVar15 = (int *)piVar11[1];
    if ((uVar4 & (uint)param_4) == 0) {
LAB_0c9222c2:
      *(undefined4 *)(*unaff_r4 + ((uint)piVar15 & uVar4) * 4) = 0x2013d71c;
      uVar9 = (uint)piVar15 & uVar4;
      piVar15 = (int *)*piVar11;
      while (piVar23 = piVar15, piVar23 != (int *)0x0) {
        uVar12 = piVar23[1] & uVar4;
        if (uVar12 != uVar9) {
          if (*(int *)(*unaff_r4 + uVar12 * 4) == 0) {
            *(int **)(*unaff_r4 + uVar12 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar23;
            *piVar23 = **(int **)(*unaff_r4 + uVar12 * 4);
            **(undefined4 **)(*unaff_r4 + uVar12 * 4) = piVar23;
            piVar23 = piVar11;
            uVar12 = uVar9;
          }
        }
        uVar9 = uVar12;
        piVar11 = piVar23;
        piVar15 = (int *)*piVar23;
      }
    }
    else {
      if (param_4 <= piVar15) {
        piVar15 = (int *)((int)piVar15 - (int)param_4 * ((uint)piVar15 / (uint)param_4));
      }
      *(undefined4 *)(*unaff_r4 + (int)piVar15 * 4) = 0x2013d71c;
      for (piVar23 = (int *)*piVar11; piVar23 != (int *)0x0; piVar23 = (int *)*piVar23) {
        piVar6 = (int *)piVar23[1];
        if (param_4 <= piVar6) {
          piVar6 = (int *)((int)piVar6 - (int)param_4 * ((uint)piVar6 / (uint)param_4));
        }
        if (piVar6 != piVar15) {
          if (*(int *)(*unaff_r4 + (int)piVar6 * 4) == 0) {
            *(int **)(*unaff_r4 + (int)piVar6 * 4) = piVar11;
          }
          else {
            *piVar11 = *piVar23;
            *piVar23 = **(undefined4 **)(*unaff_r4 + (int)piVar6 * 4);
            **(int **)(*unaff_r4 + (int)piVar6 * 4) = (int)piVar23;
            piVar6 = piVar15;
            piVar23 = piVar11;
          }
        }
        piVar11 = piVar23;
        piVar15 = piVar6;
      }
    }
  }
  goto LAB_0c921814;
LAB_0c922108:
  iVar16 = *unaff_r4;
  uVar4 = (uint)piVar15 & (uint)piVar23;
  goto LAB_0c921828;
code_r0x0c9217da:
  *piVar11 = *piVar6;
  *piVar6 = **(int **)(*unaff_r4 + (int)piVar3 * 4);
  **(undefined4 **)(*unaff_r4 + (int)piVar3 * 4) = piVar6;
  piVar23 = (int *)*piVar11;
  goto joined_r0x0c9217c4;
  while (FUN_0c688864(unaff_r11,0x24), unaff_r11 = piVar11, piVar11 != (int *)0x0) {
LAB_0c920abe:
    piVar11 = (int *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r11[7],unaff_r11[5] & 0xfffffffe);
      FUN_0c688864(unaff_r11,0x24);
      unaff_r11 = piVar11;
      if (piVar11 == (int *)0x0) {
        param_3 = unaff_r7 + 0x49;
        if ((int *)unaff_r7[3] == param_3) goto LAB_0c920ae6;
        goto LAB_0c920cca;
      }
      goto LAB_0c920abe;
    }
  }
LAB_0c920ada:
  param_3 = unaff_r7 + 0x49;
  if ((int *)unaff_r7[3] != param_3) {
LAB_0c920cca:
    param_3 = unaff_r7 + 0x49;
    unaff_r5 = (int *)unaff_r4[1];
    puVar10 = (undefined4 *)unaff_r7[3] + 7;
    piVar15 = *(int **)unaff_r7[3];
joined_r0x0c920cd8:
    piVar23 = unaff_r5;
    if (unaff_r5 != (int *)0x0) {
      uVar4 = (int)unaff_r5 - 1;
      param_3 = (int *)((uint)unaff_r5 & uVar4);
      if (param_3 == (int *)0x0) {
        piVar11 = (int *)((uint)piVar15 & uVar4);
      }
      else {
        piVar11 = piVar15;
        if (unaff_r5 <= piVar15) {
          piVar11 = (int *)((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5));
        }
      }
      piVar23 = (int *)((int)piVar11 << 2);
      piVar6 = *(int **)(*unaff_r4 + (int)piVar11 * 4);
      if ((piVar6 != (int *)0x0) && (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0)) {
        if (param_3 == (int *)0x0) {
          do {
            if (piVar15 == (int *)piVar6[1]) {
              param_3 = (int *)piVar6[2];
              if (piVar15 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              param_3 = (int *)((uint)piVar6[1] & uVar4);
              if (piVar11 != param_3) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
        else {
          do {
            param_3 = (int *)piVar6[1];
            if (piVar15 == param_3) {
              param_3 = (int *)piVar6[2];
              if (piVar15 == param_3) goto joined_r0x0c920dfa;
            }
            else {
              if (unaff_r5 <= param_3) {
                param_3 = (int *)((int)param_3 - (int)unaff_r5 * ((uint)param_3 / (uint)unaff_r5));
              }
              if (piVar11 != param_3) break;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar6 != (int *)0x0);
        }
      }
    }
    piVar6 = (int *)FUN_0c689664(0x24);
    piVar11 = piVar6 + 2;
    if (piVar11 != (int *)0x0) {
      piVar6[2] = puVar10[-7];
      piVar6[4] = puVar10[-5];
      piVar6[3] = puVar10[-6];
      if ((int)((uint)*(byte *)(puVar10 + -4) << 0x1f) < 0) {
        param_3 = (int *)puVar10[-3];
        unaff_r7[3] = puVar10[-2];
        if (param_3 < (int *)0xb) {
          *(char *)(piVar6 + 5) = (char)((int)param_3 << 1);
          iVar16 = (int)piVar6 + 0x15;
        }
        else {
          uVar18 = (int *)0xffffffee < param_3;
          cVar19 = SCARRY4((int)param_3,0x11);
          *unaff_r7 = piVar11;
          if ((int *)0xffffffef < param_3) goto LAB_0c9223ae;
          unaff_r7[1] = param_3;
          unaff_r7[2] = (uint)(param_3 + 4) & 0xfffffff0;
          iVar16 = FUN_0c689664((uint)(param_3 + 4) & 0xfffffff0);
          uVar4 = unaff_r7[2];
          piVar11 = (int *)*unaff_r7;
          param_3 = (int *)unaff_r7[1];
          piVar11[4] = (int)param_3;
          piVar11[5] = iVar16;
          piVar11[3] = uVar4 | 1;
        }
        unaff_r7[2] = piVar11;
        func_0x0ca00680(iVar16,unaff_r7[3],(int)param_3 + 1);
        piVar11 = (int *)unaff_r7[2];
      }
      else {
        iVar16 = puVar10[-3];
        iVar5 = puVar10[-2];
        piVar6[5] = puVar10[-4];
        piVar6[6] = iVar16;
        piVar6[7] = iVar5;
      }
      param_3 = (int *)(uint)*(byte *)(puVar10 + -1);
      *(byte *)(piVar11 + 6) = *(byte *)(puVar10 + -1);
    }
    fVar22 = (float)unaff_r4[4];
    fVar21 = (float)(unaff_r4[3] + 1);
    fVar20 = (float)unaff_r5 * fVar22;
    piVar6[1] = (int)piVar15;
    *piVar6 = 0;
    if (fVar21 == fVar20 || fVar21 < fVar20 != (NAN(fVar21) || NAN(fVar20))) {
      if (unaff_r5 == (int *)0x0) {
        piVar11 = (int *)0x1;
        goto LAB_0c920e1a;
      }
      iVar16 = *unaff_r4;
LAB_0c920db0:
      puVar7 = *(undefined4 **)(iVar16 + (int)piVar23);
      if (puVar7 == (undefined4 *)0x0) goto LAB_0c920f24;
LAB_0c920dba:
      param_3 = (int *)*puVar7;
      *piVar6 = (int)param_3;
      *puVar7 = piVar6;
    }
    else {
      piVar11 = (int *)((int)unaff_r5 * 2);
      if (unaff_r5 < (int *)0x3) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
      else if (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0) {
        piVar11 = (int *)((int)piVar11 + 1);
      }
LAB_0c920e1a:
      fVar22 = (float)FPRoundInt(fVar21 / fVar22,0x20,1,0);
      piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
      if (piVar23 < piVar11) {
        piVar23 = piVar11;
      }
      if (piVar23 == (int *)0x1) {
        unaff_r5 = (int *)unaff_r4[1];
        if ((int *)0x1 < unaff_r5) {
          piVar23 = (int *)0x2;
          goto LAB_0c9210ca;
        }
        puVar7 = (undefined4 *)FUN_0c689664(8);
        iVar16 = *unaff_r4;
        *unaff_r4 = (int)puVar7;
        if (iVar16 != 0) {
          piVar23 = (int *)0x2;
          goto LAB_0c920e62;
        }
        *puVar7 = 0;
        piVar23 = (int *)0x2;
        unaff_r4[1] = 2;
LAB_0c920e7c:
        iVar16 = 4;
        do {
          param_3 = (int *)*unaff_r4;
          *(undefined4 *)((int)param_3 + iVar16) = 0;
          iVar16 = iVar16 + 4;
        } while ((int)piVar23 * 4 != iVar16);
        piVar11 = (int *)unaff_r4[2];
        if (piVar11 != (int *)0x0) {
          param_3 = (int *)((int)piVar23 + -1);
          piVar3 = (int *)piVar11[1];
          if (((uint)param_3 & (uint)piVar23) != 0) {
            if (piVar23 <= piVar3) {
              piVar3 = (int *)((int)piVar3 - (int)piVar23 * ((uint)piVar3 / (uint)piVar23));
            }
            param_3 = (int *)0x2013d71c;
            *(undefined4 *)(*unaff_r4 + (int)piVar3 * 4) = 0x2013d71c;
            piVar13 = (int *)*piVar11;
joined_r0x0c920eb4:
            if (piVar13 != (int *)0x0) {
              do {
                piVar8 = (int *)piVar13[1];
                if (piVar23 <= piVar8) {
                  param_3 = (int *)((uint)piVar8 / (uint)piVar23);
                  piVar8 = (int *)((int)piVar8 - (int)piVar23 * (int)param_3);
                }
                if (piVar8 != piVar3) {
                  param_3 = (int *)*unaff_r4;
                  if (param_3[(int)piVar8] != 0) goto code_r0x0c920ec4;
                  param_3[(int)piVar8] = (int)piVar11;
                }
                piVar14 = (int *)*piVar13;
                piVar3 = piVar8;
                piVar11 = piVar13;
                piVar13 = piVar14;
                if (piVar14 == (int *)0x0) break;
              } while( true );
            }
            goto LAB_0c920efc;
          }
LAB_0c921464:
          *(undefined4 *)(*unaff_r4 + ((uint)piVar3 & (uint)param_3) * 4) = 0x2013d71c;
          uVar4 = (uint)piVar3 & (uint)param_3;
          piVar23 = (int *)*piVar11;
          while (piVar3 = piVar23, piVar3 != (int *)0x0) {
            uVar9 = piVar3[1] & (uint)param_3;
            if (uVar9 != uVar4) {
              if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                *(int **)(*unaff_r4 + uVar9 * 4) = piVar11;
              }
              else {
                *piVar11 = *piVar3;
                *piVar3 = **(int **)(*unaff_r4 + uVar9 * 4);
                **(undefined4 **)(*unaff_r4 + uVar9 * 4) = piVar3;
                uVar9 = uVar4;
                piVar3 = piVar11;
              }
            }
            uVar4 = uVar9;
            piVar11 = piVar3;
            piVar23 = (int *)*piVar3;
          }
        }
LAB_0c920efc:
        unaff_r5 = (int *)unaff_r4[1];
      }
      else {
        piVar11 = (int *)((int)piVar23 + -1);
        if (((uint)piVar11 & (uint)piVar23) != 0) {
          piVar23 = (int *)FUN_0c14b6ec(piVar23);
        }
        unaff_r5 = (int *)unaff_r4[1];
        if (unaff_r5 < piVar23) {
          uVar18 = (int *)0x3fffffff < piVar23;
          cVar19 = SBORROW4((int)piVar23,0x40000000);
          if (!(bool)uVar18) {
            puVar7 = (undefined4 *)FUN_0c689664((int)piVar23 << 2);
            iVar16 = *unaff_r4;
            *unaff_r4 = (int)puVar7;
            if (iVar16 != 0) {
LAB_0c920e62:
              FUN_0c688864(iVar16,unaff_r4[1] << 2);
              puVar7 = (undefined4 *)*unaff_r4;
            }
            param_3 = (int *)0x0;
            unaff_r4[1] = (int)piVar23;
            *puVar7 = 0;
            if (piVar23 != (int *)0x1) goto LAB_0c920e7c;
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              param_3 = (int *)0x0;
              piVar3 = (int *)piVar11[1];
              goto LAB_0c921464;
            }
            goto LAB_0c920efc;
          }
          goto LAB_0c9223ae;
        }
LAB_0c9210ca:
        piVar11 = piVar23;
        if (piVar11 < unaff_r5) {
          fVar22 = (float)FPRoundInt((float)(uint)unaff_r4[3] / (float)unaff_r4[4],0x20,1,0);
          piVar23 = (int *)((uint)(0.0 < fVar22) * (int)fVar22);
          if ((unaff_r5 < (int *)0x3) || (((int)unaff_r5 - 1U & (uint)unaff_r5) != 0)) {
            piVar23 = (int *)FUN_0c14b6ec();
            if (piVar11 < piVar23) {
LAB_0c9211ee:
              piVar11 = piVar23;
              if (unaff_r5 <= piVar23) goto LAB_0c920efc;
            }
            else {
LAB_0c9215a8:
              if (piVar11 == (int *)0x0) {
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
                unaff_r5 = (int *)0x0;
                piVar23 = (int *)((int)piVar15 << 2);
                goto LAB_0c920db0;
              }
            }
LAB_0c921110:
            uVar18 = (int *)0x3fffffff < piVar11;
            cVar19 = SBORROW4((int)piVar11,0x40000000);
            if ((bool)uVar18) goto LAB_0c9223ae;
          }
          else {
            if ((int *)0x1 < piVar23) {
              param_3 = (int *)(0x20 - LZCOUNT((int)piVar23 + -1));
              piVar23 = (int *)(1 << ((uint)param_3 & 0xff));
              if (piVar11 < piVar23) goto LAB_0c9211ee;
              goto LAB_0c921110;
            }
            if (piVar23 <= piVar11) goto LAB_0c9215a8;
            piVar11 = (int *)0x1;
          }
          unaff_r7[3] = piVar11;
          puVar7 = (undefined4 *)FUN_0c689664((int)piVar11 * 4);
          iVar16 = *unaff_r4;
          piVar23 = (int *)unaff_r7[3];
          *unaff_r4 = (int)puVar7;
          if (iVar16 == 0) {
            unaff_r4[1] = (int)piVar23;
          }
          else {
            iVar5 = unaff_r4[1];
            unaff_r7[3] = piVar23;
            FUN_0c688864(iVar16,iVar5 << 2);
            piVar23 = (int *)unaff_r7[3];
            puVar7 = (undefined4 *)*unaff_r4;
            unaff_r4[1] = (int)piVar23;
          }
          param_3 = (int *)0x0;
          *puVar7 = 0;
          if (piVar23 == (int *)0x1) {
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              piVar3 = (int *)piVar11[1];
              goto LAB_0c922244;
            }
          }
          else {
            iVar16 = 4;
            do {
              *(undefined4 *)(*unaff_r4 + iVar16) = 0;
              iVar16 = iVar16 + 4;
            } while ((int)piVar11 * 4 - iVar16 != 0);
            piVar11 = (int *)unaff_r4[2];
            if (piVar11 != (int *)0x0) {
              param_3 = (int *)((int)piVar23 + -1);
              piVar3 = (int *)piVar11[1];
              if (((uint)param_3 & (uint)piVar23) != 0) {
                if (piVar23 <= piVar3) {
                  piVar3 = (int *)((int)piVar3 - (int)piVar23 * ((uint)piVar3 / (uint)piVar23));
                }
                param_3 = (int *)*unaff_r4;
                param_3[(int)piVar3] = 0x2013d71c;
                piVar13 = (int *)*piVar11;
joined_r0x0c921184:
                if (piVar13 != (int *)0x0) {
                  do {
                    param_3 = (int *)piVar13[1];
                    if (piVar23 <= param_3) {
                      param_3 = (int *)((int)param_3 -
                                       (int)piVar23 * ((uint)param_3 / (uint)piVar23));
                    }
                    if (param_3 != piVar3) {
                      if (*(int *)(*unaff_r4 + (int)param_3 * 4) != 0) goto code_r0x0c9211a6;
                      *(int **)(*unaff_r4 + (int)param_3 * 4) = piVar11;
                    }
                    piVar8 = (int *)*piVar13;
                    piVar11 = piVar13;
                    piVar13 = piVar8;
                    piVar3 = param_3;
                    if (piVar8 == (int *)0x0) break;
                  } while( true );
                }
                goto LAB_0c920efc;
              }
LAB_0c922244:
              *(undefined4 *)(*unaff_r4 + ((uint)piVar3 & (uint)param_3) * 4) = 0x2013d71c;
              uVar4 = (uint)piVar3 & (uint)param_3;
              piVar23 = (int *)*piVar11;
              while (piVar3 = piVar23, piVar3 != (int *)0x0) {
                uVar9 = piVar3[1] & (uint)param_3;
                if (uVar9 != uVar4) {
                  if (*(int *)(*unaff_r4 + uVar9 * 4) == 0) {
                    *(int **)(*unaff_r4 + uVar9 * 4) = piVar11;
                  }
                  else {
                    *piVar11 = *piVar3;
                    *piVar3 = **(undefined4 **)(*unaff_r4 + uVar9 * 4);
                    **(int **)(*unaff_r4 + uVar9 * 4) = (int)piVar3;
                    piVar3 = piVar11;
                    uVar9 = uVar4;
                  }
                }
                uVar4 = uVar9;
                piVar11 = piVar3;
                piVar23 = (int *)*piVar3;
              }
            }
          }
          goto LAB_0c920efc;
        }
      }
      iVar16 = *unaff_r4;
      if (((int)unaff_r5 - 1U & (uint)unaff_r5) == 0) {
        piVar15 = (int *)((uint)piVar15 & (int)unaff_r5 - 1U);
LAB_0c9210b8:
        piVar23 = (int *)((int)piVar15 << 2);
        goto LAB_0c920db0;
      }
      if (piVar15 < unaff_r5) goto LAB_0c9210b8;
      piVar23 = (int *)(((int)piVar15 - (int)unaff_r5 * ((uint)piVar15 / (uint)unaff_r5)) * 4);
      puVar7 = *(undefined4 **)(iVar16 + (int)piVar23);
      if (puVar7 != (undefined4 *)0x0) goto LAB_0c920dba;
LAB_0c920f24:
      iVar5 = unaff_r4[2];
      unaff_r4[2] = (int)piVar6;
      *piVar6 = iVar5;
      *(undefined4 *)(iVar16 + (int)piVar23) = 0x2013d71c;
      if (*piVar6 != 0) {
        piVar11 = *(int **)(*piVar6 + 4);
        if (((uint)unaff_r5 & (int)unaff_r5 - 1U) == 0) {
          piVar11 = (int *)((uint)piVar11 & (int)unaff_r5 - 1U);
        }
        else if (unaff_r5 <= piVar11) {
          piVar11 = (int *)((int)piVar11 - (int)unaff_r5 * ((uint)piVar11 / (uint)unaff_r5));
        }
        param_3 = (int *)*unaff_r4;
        param_3[(int)piVar11] = (int)piVar6;
      }
    }
    unaff_r4[3] = unaff_r4[3] + 1;
    if (puVar10 != unaff_r7 + 0x49) goto LAB_0c920d2c;
  }
LAB_0c920ae6:
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x45) << 0x1f)) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f) < 0) goto LAB_0c922024;
LAB_0c920afa:
    piVar11 = (int *)(uRam2013d708 & 0xff);
    if ((int)piVar11 << 0x1f < 0) goto LAB_0c92203e;
LAB_0c920b04:
    uVar2 = uRam2013d710;
    piVar11 = piRam2013d70c;
    unaff_r7[0x49] = uRam2013d708;
    unaff_r7[0x4a] = piVar11;
    unaff_r7[0x4b] = uVar2;
LAB_0c920b10:
    unaff_r4 = (int *)0x2013d708;
    uVar2 = FUN_0c8cb898();
    FUN_0c91ede8(unaff_r7 + 0x49,0x2013d728,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
    }
    uVar2 = uRam2013d710;
    piVar15 = piRam2013d70c;
    piVar11 = (int *)(uRam2013d708 & 0xff);
    param_3 = (int *)((int)piVar11 << 0x1f);
    if (-1 < (int)param_3) {
      unaff_r7[0x49] = uRam2013d708;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = uVar2;
      goto LAB_0c920b3e;
    }
    if (piRam2013d70c < (int *)0xb) {
      *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
      iVar16 = (int)unaff_r7 + 0x125;
    }
    else {
      uVar18 = (int *)0xffffffee < piRam2013d70c;
      cVar19 = SCARRY4((int)piRam2013d70c,0x11);
      unaff_r5 = piRam2013d70c;
      if ((int *)0xffffffef < piRam2013d70c) goto LAB_0c9223ae;
      piVar11 = piRam2013d70c + 4;
      iVar16 = FUN_0c689664((uint)piVar11 & 0xfffffff0);
      unaff_r7[0x49] = (uint)piVar11 & 0xfffffff0 | 1;
      unaff_r7[0x4a] = piVar15;
      unaff_r7[0x4b] = iVar16;
    }
    func_0x0ca00680(iVar16,uVar2,(int)piVar15 + 1);
LAB_0c920b3e:
    uVar2 = FUN_0c8cb898();
    FUN_0c91f9ac(unaff_r7 + 0x49,0x2013d714,uVar2);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x49) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0x4b],unaff_r7[0x49] & 0xfffffffe);
      return;
    }
    return;
  }
  FUN_0c688864(unaff_r7[0x47],unaff_r7[0x45] & 0xfffffffe);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x3e) << 0x1f)) goto LAB_0c920afa;
LAB_0c922024:
  FUN_0c688864(unaff_r7[0x40],unaff_r7[0x3e] & 0xfffffffe);
  piVar11 = (int *)(uRam2013d708 & 0xff);
  if (-1 < (int)piVar11 << 0x1f) goto LAB_0c920b04;
LAB_0c92203e:
  uVar2 = uRam2013d710;
  piVar15 = piRam2013d70c;
  unaff_r4 = (int *)0x2013d708;
  if (piRam2013d70c < (int *)0xb) {
    *(char *)(unaff_r7 + 0x49) = (char)((int)piRam2013d70c << 1);
    iVar16 = (int)unaff_r7 + 0x125;
LAB_0c922068:
    func_0x0ca00680(iVar16,uVar2,(int)piVar15 + 1);
    goto LAB_0c920b10;
  }
  uVar18 = (int *)0xffffffee < piRam2013d70c;
  cVar19 = SCARRY4((int)piRam2013d70c,0x11);
  unaff_r5 = piRam2013d70c;
  if (piRam2013d70c < (int *)0xfffffff0) {
    piVar11 = piRam2013d70c + 4;
    iVar16 = FUN_0c689664((uint)piVar11 & 0xfffffff0);
    unaff_r7[0x49] = (uint)piVar11 & 0xfffffff0 | 1;
    unaff_r7[0x4a] = piVar15;
    unaff_r7[0x4b] = iVar16;
    goto LAB_0c922068;
  }
LAB_0c9223ae:
  uVar24 = heapcheck();
  iVar16 = iRam0000001f;
  piVar15 = piRam0000001b;
  piVar6 = piRam00000017;
  piVar23 = piRam00000013;
  if (cVar19 == '\0') {
LAB_0c922418:
    piVar15 = (int *)uVar24;
    piVar11 = (int *)((uint)piVar11 & (uint)((ulonglong)uVar24 >> 0x20));
    puVar10 = unaff_r7;
LAB_0c92241a:
    *(int **)(*piVar15 + (int)piVar11 * 4) = unaff_r4;
  }
  else {
    bVar17 = false;
    if (cVar19 == '\0') {
LAB_0c9223f4:
      piVar23 = unaff_r5;
      if (!(bool)uVar18 || bVar17) {
        piVar11 = (int *)((int)piVar11 - (int)param_3 * ((uint)piVar11 / (uint)param_3));
      }
    }
    else {
      piStack_c = unaff_r5;
      piStack_10 = unaff_r4;
      unaff_r7 = &uStack_28;
      puVar10 = &uStack_28;
      uStack_14 = uRam00000023;
      uRam00000023 = 0x3f800000;
      piRam00000013 = (int *)0x0;
      iRam0000001f = 0;
      piStack_24 = piVar23;
      piStack_20 = piRam00000017;
      piRam00000017 = (int *)0x0;
      piStack_1c = piRam0000001b;
      piRam0000001b = (int *)0x0;
      iStack_18 = iVar16;
      if (iVar16 == 0) goto LAB_0c922422;
      piVar11 = (int *)piVar15[1];
      if (((uint)piVar6 & (int)piVar6 - 1U) != 0) {
        uVar18 = piVar11 <= piVar6;
        bVar17 = piVar6 == piVar11;
        param_3 = piVar6;
        unaff_r5 = piVar23;
        unaff_r7 = &uStack_28;
        goto LAB_0c9223f4;
      }
      piVar11 = (int *)((uint)piVar11 & (int)piVar6 - 1U);
    }
    piVar15 = (int *)0x13;
    piVar23[(int)piVar11] = (int)(unaff_r7 + 3);
    puVar10 = unaff_r7;
    if (iRam0000001f != 0) {
      uVar24 = CONCAT44((int)piRam00000017 - 1U,0x13);
      piVar11 = (int *)piRam0000001b[1];
      unaff_r4 = (int *)0x1b;
      if (((uint)piRam00000017 & (int)piRam00000017 - 1U) == 0) goto LAB_0c922418;
      if (piRam00000017 <= piVar11) {
        piVar11 = (int *)((int)piVar11 - (int)piRam00000017 * ((uint)piVar11 / (uint)piRam00000017))
        ;
      }
      goto LAB_0c92241a;
    }
  }
  piVar15 = (int *)puVar10[3];
LAB_0c922422:
  if (piVar15 != (int *)0x0) {
    bVar1 = *(byte *)(piVar15 + 5);
    piVar11 = (int *)*piVar15;
    while( true ) {
      piVar23 = piVar11;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        FUN_0c688864(piVar15[7],piVar15[5] & 0xfffffffe);
        FUN_0c688864(piVar15,0x24);
      }
      else {
        FUN_0c688864(piVar15,0x24);
      }
      if (piVar23 == (int *)0x0) break;
      bVar1 = *(byte *)(piVar23 + 5);
      piVar11 = (int *)*piVar23;
      piVar15 = piVar23;
    }
  }
  iVar16 = puVar10[1];
  puVar10[1] = 0;
  if (iVar16 != 0) {
    FUN_0c688864(iVar16,puVar10[2] << 2);
  }
  return;
}


